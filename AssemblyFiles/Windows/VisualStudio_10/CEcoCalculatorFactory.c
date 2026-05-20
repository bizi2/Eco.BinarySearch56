#include "CEcoCalculatorFactory.h"
#include "CEcoCalculator.h"
#include "IdEcoCalculator.h"

static int16_t ECOCALLMETHOD FactoryQueryInterface(IEcoComponentFactory* me, const UGUID* riid, voidptr_t* ppv) {
    CEcoCalculatorFactory* pThis = (CEcoCalculatorFactory*)me;
    
    if (memcmp(riid, &IID_IEcoComponentFactory, sizeof(UGUID)) == 0 ||
        memcmp(riid, &IID_IEcoUnknown, sizeof(UGUID)) == 0) {
        *ppv = pThis;
        pThis->m_pVTblICF->AddRef(me);
        return 0;
    }
    *ppv = NULL;
    return -1;
}

static uint32_t ECOCALLMETHOD FactoryAddRef(IEcoComponentFactory* me) {
    CEcoCalculatorFactory* pThis = (CEcoCalculatorFactory*)me;
    return ++pThis->m_cRef;
}

static uint32_t ECOCALLMETHOD FactoryRelease(IEcoComponentFactory* me) {
    CEcoCalculatorFactory* pThis = (CEcoCalculatorFactory*)me;
    uint32_t ref = --pThis->m_cRef;
    return ref;
}

static int16_t ECOCALLMETHOD CreateComponent(IEcoComponentFactory* me, IEcoUnknown* pIUnkOuter,
                                              IEcoUnknown* pIUnkSystem, const UGUID* riid, voidptr_t* ppv) {
    CEcoCalculatorFactory* pThis = (CEcoCalculatorFactory*)me;
    (void)pThis;
    (void)riid;
    return createCEcoCalculator(pIUnkSystem, pIUnkOuter, (IEcoCalculator**)ppv);
}

static IEcoComponentFactoryVTbl factory_vtbl = {
    FactoryQueryInterface,
    FactoryAddRef,
    FactoryRelease,
    CreateComponent,
    NULL,
    NULL
};

static CEcoCalculatorFactory g_Factory = {
    &factory_vtbl,
    1,
    NULL,
    NULL,
    "Eco.Calculator",
    "1.0",
    "Student"
};

#ifdef ECO_DLL
ECO_EXPORT IEcoComponentFactory* ECOCALLMETHOD GetIEcoComponentFactoryPtr() {
    return (IEcoComponentFactory*)&g_Factory;
}
#elif ECO_LIB
IEcoComponentFactory* GetIEcoComponentFactoryPtr_B2C3D4E5F6A74B8C9D0E1F2A3B4C5D6E = (IEcoComponentFactory*)&g_Factory;
#endif