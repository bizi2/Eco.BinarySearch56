/*
 * <кодировка символов>
 *   Cyrillic (UTF-8 with signature) - Codepage 65001
 * </кодировка символов>
 *
 * <сводка>
 *   CEcoCalculator
 * </сводка>
 *
 * <описание>
 *   Реализация компонента калькулятора
 * </описание>
 *
 */

#include "CEcoCalculator.h"
#include "IdEcoCalculator.h"
#include "IdEcoMemoryManager1.h"
#include "IEcoSystem1.h"

/* Реализация метода Add */
static int ECOCALLMETHOD Add(IEcoCalculatorPtr_t me, int a, int b) {
    (void)me;
    return a + b;
}

/* Реализация метода Sub */
static int ECOCALLMETHOD Sub(IEcoCalculatorPtr_t me, int a, int b) {
    (void)me;
    return a - b;
}

/* Реализация метода Mul */
static int ECOCALLMETHOD Mul(IEcoCalculatorPtr_t me, int a, int b) {
    (void)me;
    return a * b;
}

/* Реализация метода Div */
static int ECOCALLMETHOD Div(IEcoCalculatorPtr_t me, int a, int b) {
    (void)me;
    if (b == 0) return 0;
    return a / b;
}

/* Реализация QueryInterface */
static int16_t ECOCALLMETHOD QueryInterface(IEcoCalculatorPtr_t me, const UGUID* riid, voidptr_t* ppv) {
    CEcoCalculatorPtr pThis = (CEcoCalculatorPtr)me;
    
    if (memcmp(riid, &IID_IEcoCalculator, sizeof(UGUID)) == 0 ||
        memcmp(riid, &IID_IEcoUnknown, sizeof(UGUID)) == 0) {
        *ppv = pThis;
        pThis->m_pVTblIEcoCalculator->AddRef(me);
        return 0;
    }
    
    *ppv = NULL;
    return -1;
}

/* Реализация AddRef */
static uint32_t ECOCALLMETHOD AddRef(IEcoCalculatorPtr_t me) {
    CEcoCalculatorPtr pThis = (CEcoCalculatorPtr)me;
    return ++pThis->m_cRef;
}

/* Реализация Release */
static uint32_t ECOCALLMETHOD Release(IEcoCalculatorPtr_t me) {
    CEcoCalculatorPtr pThis = (CEcoCalculatorPtr)me;
    uint32_t ref = --pThis->m_cRef;
    
    if (ref == 0) {
        IEcoMemoryAllocator1* pIMem = pThis->m_pIMem;
        if (pIMem != NULL) {
            pIMem->pVTbl->Free(pIMem, pThis);
        }
    }
    return ref;
}

/* Таблица виртуальных функций */
static IEcoCalculatorVTbl vtbl = {
    QueryInterface,
    AddRef,
    Release,
    Add,
    Sub,
    Mul,
    Div
};

/* Инициализация */
int16_t ECOCALLMETHOD initCEcoCalculator(IEcoCalculator* me, IEcoUnknown *pIUnkSystem) {
    CEcoCalculatorPtr pThis = (CEcoCalculatorPtr)me;
    IEcoSystem1* pISys = NULL;
    
    if (pIUnkSystem->pVTbl->QueryInterface(pIUnkSystem, &IID_IEcoSystem1, (void**)&pISys) != 0) {
        return -1;
    }
    
    if (pISys->pVTbl->QueryInterface(pISys, &IID_IEcoMemoryAllocator1, (void**)&pThis->m_pIMem) != 0) {
        pISys->pVTbl->Release(pISys);
        return -1;
    }
    
    pThis->m_pISys = pISys;
    pThis->m_cRef = 1;
    pThis->m_pVTblIEcoCalculator = &vtbl;
    
    return 0;
}

/* Создание экземпляра */
int16_t ECOCALLMETHOD createCEcoCalculator(IEcoUnknown* pIUnkSystem, IEcoUnknown* pIUnkOuter, IEcoCalculator** ppIEcoCalculator) {
    CEcoCalculatorPtr pThis;
    IEcoMemoryAllocator1* pIMem = NULL;
    IEcoSystem1* pISys = NULL;
    int16_t result;
    
    if (pIUnkOuter != NULL) {
        return -1;
    }
    
    if (pIUnkSystem->pVTbl->QueryInterface(pIUnkSystem, &IID_IEcoSystem1, (void**)&pISys) != 0) {
        return -1;
    }
    
    if (pISys->pVTbl->QueryInterface(pISys, &IID_IEcoMemoryAllocator1, (void**)&pIMem) != 0) {
        pISys->pVTbl->Release(pISys);
        return -1;
    }
    
    pThis = (CEcoCalculatorPtr)pIMem->pVTbl->Alloc(pIMem, sizeof(CEcoCalculator));
    if (pThis == NULL) {
        pIMem->pVTbl->Release(pIMem);
        pISys->pVTbl->Release(pISys);
        return -1;
    }
    
    pThis->m_pIMem = pIMem;
    pThis->m_pISys = pISys;
    pThis->m_cRef = 1;
    pThis->m_pVTblIEcoCalculator = &vtbl;
    
    result = initCEcoCalculator((IEcoCalculator*)pThis, pIUnkSystem);
    if (result != 0) {
        pIMem->pVTbl->Free(pIMem, pThis);
        pIMem->pVTbl->Release(pIMem);
        pISys->pVTbl->Release(pISys);
        return result;
    }
    
    *ppIEcoCalculator = (IEcoCalculator*)pThis;
    return 0;
}

/* Удаление */
void ECOCALLMETHOD deleteCEcoCalculator(IEcoCalculator* pIEcoCalculator) {
    CEcoCalculatorPtr pThis = (CEcoCalculatorPtr)pIEcoCalculator;
    
    if (pThis != NULL) {
        IEcoMemoryAllocator1* pIMem = pThis->m_pIMem;
        IEcoSystem1* pISys = pThis->m_pISys;
        
        if (pIMem != NULL) {
            pIMem->pVTbl->Free(pIMem, pThis);
            pIMem->pVTbl->Release(pIMem);
        }
        if (pISys != NULL) {
            pISys->pVTbl->Release(pISys);
        }
    }
}