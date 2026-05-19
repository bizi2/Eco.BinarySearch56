/*
 * <кодировка символов>
 *   Cyrillic (UTF-8 with signature) - Codepage 65001
 * </кодировка символов>
 *
 * <сводка>
 *   CEcoBinarySearch56Factory
 * </сводка>
 *
 * <описание>
 *   Реализация фабрики для компонента двоичного поиска
 *   Задание №56
 * </описание>
 *
 * <автор>
 *   Copyright (c) 2018 Vladimir Bashev. All rights reserved.
 * </автор>
 *
 */

#include "CEcoBinarySearch56Factory.h"
#include "CEcoBinarySearch56.h"
#include "IdEcoBinarySearch56.h"

/* QueryInterface для фабрики */
static int16_t ECOCALLMETHOD FactoryQueryInterface(/* in */ IEcoComponentFactory* me, /* in */ const UGUID* riid, /* out */ voidptr_t* ppv) {
    CEcoBinarySearch56Factory* pThis = (CEcoBinarySearch56Factory*)me;
    
    if (memcmp(riid, &IID_IEcoComponentFactory, sizeof(UGUID)) == 0 ||
        memcmp(riid, &IID_IEcoUnknown, sizeof(UGUID)) == 0) {
        *ppv = pThis;
        pThis->m_pVTblICF->AddRef(me);
        return 0;
    }
    
    *ppv = NULL;
    return -1;
}

/* AddRef для фабрики */
static uint32_t ECOCALLMETHOD FactoryAddRef(/* in */ IEcoComponentFactory* me) {
    CEcoBinarySearch56Factory* pThis = (CEcoBinarySearch56Factory*)me;
    return ++pThis->m_cRef;
}

/* Release для фабрики */
static uint32_t ECOCALLMETHOD FactoryRelease(/* in */ IEcoComponentFactory* me) {
    CEcoBinarySearch56Factory* pThis = (CEcoBinarySearch56Factory*)me;
    uint32_t ref = --pThis->m_cRef;
    
    if (ref == 0) {
        /* Освобождаем память */
        /* В данном случае фабрика статическая, ничего не делаем */
    }
    
    return ref;
}

/* CreateComponent - создание компонента */
static int16_t ECOCALLMETHOD CreateComponent(/* in */ IEcoComponentFactory* me, 
                                              /* in */ IEcoUnknown* pIUnkOuter, 
                                              /* in */ IEcoUnknown* pIUnkSystem, 
                                              /* in */ const UGUID* riid,    /* Этот параметр добавлен! */
                                              /* out */ voidptr_t* ppv) {
    CEcoBinarySearch56Factory* pThis = (CEcoBinarySearch56Factory*)me;
    (void)pThis;
    (void)riid;  /* Не используется в простом случае */
    
    return createCEcoBinarySearch56(pIUnkSystem, pIUnkOuter, (IEcoBinarySearch56**)ppv);
}

/* Таблица виртуальных функций фабрики */
static IEcoComponentFactoryVTbl factory_vtbl = {
    FactoryQueryInterface,
    FactoryAddRef,
    FactoryRelease,
    CreateComponent,
    NULL,  /* DestroyComponent - не используется */
    NULL   /* GetComponentInfo - не используется */
};

/* Глобальный экземпляр фабрики */
static CEcoBinarySearch56Factory g_Factory = {
    &factory_vtbl,
    1,  /* m_cRef */
    NULL,  /* m_pInstance */
    NULL,  /* m_pInitInstance */
    "Eco.BinarySearch56",  /* m_Name */
    "1.0",  /* m_Version */
    "Student"  /* m_Manufacturer */
};

/* Получение указателя на фабрику */
#ifdef ECO_DLL
ECO_EXPORT IEcoComponentFactory* ECOCALLMETHOD GetIEcoComponentFactoryPtr() {
    return (IEcoComponentFactory*)&g_Factory;
}
#elif ECO_LIB
IEcoComponentFactory* GetIEcoComponentFactoryPtr_8A3F2E5D9C4B4A7EB8F21D6C9E8A7F4B = (IEcoComponentFactory*)&g_Factory;
#endif