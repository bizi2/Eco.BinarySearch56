#define ECO_BINARY_SEARCH56_EXPORTS

#include "CEcoBinarySearch56.h"
#include "IdEcoBinarySearch56.h"
#include <string.h>

/* Внешние функции создания компонентов A,B,C,D,E */
extern int16_t createCEcoCalculatorA(IEcoCalculatorA** ppv);
extern int16_t createCEcoCalculatorB(IEcoCalculatorB** ppv);
extern int16_t createCEcoCalculatorC(IEcoCalculatorC** ppv);
extern int16_t createCEcoCalculatorD(IEcoCalculatorD** ppv);
extern int16_t createCEcoCalculatorE(IEcoCalculatorE** ppv);

/* Бинарный поиск для int */
static intptr_t binary_search_int(const int* key, const int* base, uint32_t count) {
    intptr_t left = 0, right = count - 1, mid;
    while (left <= right) {
        mid = left + (right - left) / 2;
        if (base[mid] == *key) return mid;
        else if (base[mid] < *key) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

static intptr_t ECOCALLMETHOD bsearch_int(IEcoBinarySearch56Ptr_t me, const int* key, const int* base, uint32_t count, uint32_t size) {
    (void)me; (void)size;
    return binary_search_int(key, base, count);
}

/* QueryInterface - возвращает указатели на встроенные компоненты A,B,C,D,E */
static int16_t ECOCALLMETHOD QueryInterface(IEcoBinarySearch56Ptr_t me, const UGUID* riid, voidptr_t* ppv) {
    CEcoBinarySearch56Ptr pThis = (CEcoBinarySearch56Ptr)me;
    
    if (memcmp(riid, &IID_IEcoBinarySearch56, sizeof(UGUID)) == 0) {
        *ppv = pThis;
        pThis->m_pVTblIEcoBinarySearch56->AddRef(me);
        return 0;
    }
    if (memcmp(riid, &IID_IEcoCalculatorA, sizeof(UGUID)) == 0) {
        *ppv = pThis->m_pCalcA;
        pThis->m_pCalcA->pVTbl->AddRef(pThis->m_pCalcA);
        return 0;
    }
    if (memcmp(riid, &IID_IEcoCalculatorB, sizeof(UGUID)) == 0) {
        *ppv = pThis->m_pCalcB;
        pThis->m_pCalcB->pVTbl->AddRef(pThis->m_pCalcB);
        return 0;
    }
    if (memcmp(riid, &IID_IEcoCalculatorC, sizeof(UGUID)) == 0) {
        *ppv = pThis->m_pCalcC;
        pThis->m_pCalcC->pVTbl->AddRef(pThis->m_pCalcC);
        return 0;
    }
    if (memcmp(riid, &IID_IEcoCalculatorD, sizeof(UGUID)) == 0) {
        *ppv = pThis->m_pCalcD;
        pThis->m_pCalcD->pVTbl->AddRef(pThis->m_pCalcD);
        return 0;
    }
    if (memcmp(riid, &IID_IEcoCalculatorE, sizeof(UGUID)) == 0) {
        *ppv = pThis->m_pCalcE;
        pThis->m_pCalcE->pVTbl->AddRef(pThis->m_pCalcE);
        return 0;
    }
    if (memcmp(riid, &IID_IEcoUnknown, sizeof(UGUID)) == 0) {
        *ppv = pThis;
        pThis->m_pVTblIEcoBinarySearch56->AddRef(me);
        return 0;
    }
    
    *ppv = NULL;
    return -1;
}

static uint32_t ECOCALLMETHOD AddRef(IEcoBinarySearch56Ptr_t me) {
    CEcoBinarySearch56Ptr pThis = (CEcoBinarySearch56Ptr)me;
    return ++pThis->m_cRef;
}

static uint32_t ECOCALLMETHOD Release(IEcoBinarySearch56Ptr_t me) {
    CEcoBinarySearch56Ptr pThis = (CEcoBinarySearch56Ptr)me;
    uint32_t ref = --pThis->m_cRef;
    if (ref == 0) {
        /* Освобождение включённых компонентов */
        if (pThis->m_pCalcA) pThis->m_pCalcA->pVTbl->Release(pThis->m_pCalcA);
        if (pThis->m_pCalcB) pThis->m_pCalcB->pVTbl->Release(pThis->m_pCalcB);
        if (pThis->m_pCalcC) pThis->m_pCalcC->pVTbl->Release(pThis->m_pCalcC);
        if (pThis->m_pCalcD) pThis->m_pCalcD->pVTbl->Release(pThis->m_pCalcD);
        if (pThis->m_pCalcE) pThis->m_pCalcE->pVTbl->Release(pThis->m_pCalcE);
    }
    return ref;
}

static IEcoBinarySearch56VTbl vtbl = { QueryInterface, AddRef, Release, bsearch_int, NULL, NULL, NULL, NULL };

int16_t ECOCALLMETHOD createCEcoBinarySearch56(IEcoUnknown* pIUnkSystem, IEcoUnknown* pIUnkOuter, IEcoBinarySearch56** ppv) {
    static CEcoBinarySearch56 instance;
    (void)pIUnkSystem;
    
    if (pIUnkOuter != NULL) return -1;
    
    instance.m_pVTblIEcoBinarySearch56 = &vtbl;
    instance.m_cRef = 1;
    instance.m_pIMem = NULL;
    instance.m_pISys = NULL;
    
    /* Создание включённых компонентов A,B,C,D,E */
    createCEcoCalculatorA(&instance.m_pCalcA);
    createCEcoCalculatorB(&instance.m_pCalcB);
    createCEcoCalculatorC(&instance.m_pCalcC);
    createCEcoCalculatorD(&instance.m_pCalcD);
    createCEcoCalculatorE(&instance.m_pCalcE);
    
    *ppv = (IEcoBinarySearch56*)&instance;
    return 0;
}

void ECOCALLMETHOD deleteCEcoBinarySearch56(IEcoBinarySearch56* pIEcoBinarySearch56) {
    (void)pIEcoBinarySearch56;
}