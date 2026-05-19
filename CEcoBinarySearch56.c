/*
 * <кодировка символов>
 *   Cyrillic (UTF-8 with signature) - Codepage 65001
 * </кодировка символов>
 *
 * <сводка>
 *   CEcoBinarySearch56
 * </сводка>
 *
 * <описание>
 *   Реализация компонента для двоичного поиска
 *   Задание №56
 * </описание>
 *
 * <автор>
 *   Copyright (c) 2018 Vladimir Bashev. All rights reserved.
 * </автор>
 *
 */

#include "CEcoBinarySearch56.h"
#include "IdEcoBinarySearch56.h"
#include "IdEcoMemoryManager1.h"
#include "IEcoSystem1.h"
#include "IEcoBase1.h"

/* Вспомогательная функция сравнения для int */
static int compare_int(const void* a, const void* b) {
    const int* ia = (const int*)a;
    const int* ib = (const int*)b;
    if (*ia < *ib) return -1;
    if (*ia > *ib) return 1;
    return 0;
}

/* Вспомогательная функция сравнения для long */
static int compare_long(const void* a, const void* b) {
    const long* la = (const long*)a;
    const long* lb = (const long*)b;
    if (*la < *lb) return -1;
    if (*la > *lb) return 1;
    return 0;
}

/* Вспомогательная функция сравнения для float */
static int compare_float(const void* a, const void* b) {
    const float* fa = (const float*)a;
    const float* fb = (const float*)b;
    if (*fa < *fb) return -1;
    if (*fa > *fb) return 1;
    return 0;
}

/* Вспомогательная функция сравнения для double */
static int compare_double(const void* a, const void* b) {
    const double* da = (const double*)a;
    const double* db = (const double*)b;
    if (*da < *db) return -1;
    if (*da > *db) return 1;
    return 0;
}

/* Вспомогательная функция сравнения для long double */
static int compare_long_double(const void* a, const void* b) {
    const long double* lda = (const long double*)a;
    const long double* ldb = (const long double*)b;
    if (*lda < *ldb) return -1;
    if (*lda > *ldb) return 1;
    return 0;
}

/* Обобщенная функция двоичного поиска */
static intptr_t binary_search(const void* key, const void* base, uint32_t count, uint32_t size, int (*compare)(const void*, const void*)) {
    intptr_t left = 0;
    intptr_t right = count - 1;
    
    while (left <= right) {
        intptr_t mid = left + (right - left) / 2;
        const void* mid_ptr = (const char*)base + mid * size;
        int cmp = compare(key, mid_ptr);
        
        if (cmp == 0) {
            return mid;  /* Элемент найден, возвращаем индекс */
        } else if (cmp < 0) {
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }
    
    return -1;  /* Элемент не найден */
}

/* Реализация метода QueryInterface */
static int16_t ECOCALLMETHOD QueryInterface(/* in */ IEcoBinarySearch56Ptr_t me, /* in */ const UGUID* riid, /* out */ voidptr_t* ppv) {
    CEcoBinarySearch56Ptr pThis = (CEcoBinarySearch56Ptr)me;
    
    if (memcmp(riid, &IID_IEcoBinarySearch56, sizeof(UGUID)) == 0 ||
        memcmp(riid, &IID_IEcoUnknown, sizeof(UGUID)) == 0) {
        *ppv = pThis;
        pThis->m_pVTblIEcoBinarySearch56->AddRef(me);
        return 0;
    }
    
    *ppv = NULL;
    return -1;
}

/* Реализация метода AddRef */
static uint32_t ECOCALLMETHOD AddRef(/* in */ IEcoBinarySearch56Ptr_t me) {
    CEcoBinarySearch56Ptr pThis = (CEcoBinarySearch56Ptr)me;
    return ++pThis->m_cRef;
}

/* Реализация метода Release */
static uint32_t ECOCALLMETHOD Release(/* in */ IEcoBinarySearch56Ptr_t me) {
    CEcoBinarySearch56Ptr pThis = (CEcoBinarySearch56Ptr)me;
    uint32_t ref = --pThis->m_cRef;
    
    if (ref == 0) {
        /* Освобождаем память */
        IEcoMemoryAllocator1* pIMem = pThis->m_pIMem;
        if (pIMem != NULL) {
            pIMem->pVTbl->Free(pIMem, pThis);
        }
    }
    
    return ref;
}

/* Реализация bsearch_int */
static intptr_t ECOCALLMETHOD bsearch_int(/* in */ IEcoBinarySearch56Ptr_t me, 
                                          /* in */ const int* key, 
                                          /* in */ const int* base, 
                                          /* in */ uint32_t count, 
                                          /* in */ uint32_t size) {
    /* size может не использоваться, но оставим для единообразия */
    (void)me;
    (void)size;
    return binary_search(key, base, count, sizeof(int), compare_int);
}

/* Реализация bsearch_long */
static intptr_t ECOCALLMETHOD bsearch_long(/* in */ IEcoBinarySearch56Ptr_t me, 
                                           /* in */ const long* key, 
                                           /* in */ const long* base, 
                                           /* in */ uint32_t count, 
                                           /* in */ uint32_t size) {
    (void)me;
    (void)size;
    return binary_search(key, base, count, sizeof(long), compare_long);
}

/* Реализация bsearch_float */
static intptr_t ECOCALLMETHOD bsearch_float(/* in */ IEcoBinarySearch56Ptr_t me, 
                                            /* in */ const float* key, 
                                            /* in */ const float* base, 
                                            /* in */ uint32_t count, 
                                            /* in */ uint32_t size) {
    (void)me;
    (void)size;
    return binary_search(key, base, count, sizeof(float), compare_float);
}

/* Реализация bsearch_double */
static intptr_t ECOCALLMETHOD bsearch_double(/* in */ IEcoBinarySearch56Ptr_t me, 
                                             /* in */ const double* key, 
                                             /* in */ const double* base, 
                                             /* in */ uint32_t count, 
                                             /* in */ uint32_t size) {
    (void)me;
    (void)size;
    return binary_search(key, base, count, sizeof(double), compare_double);
}

/* Реализация bsearch_long_double */
static intptr_t ECOCALLMETHOD bsearch_long_double(/* in */ IEcoBinarySearch56Ptr_t me, 
                                                  /* in */ const long double* key, 
                                                  /* in */ const long double* base, 
                                                  /* in */ uint32_t count, 
                                                  /* in */ uint32_t size) {
    (void)me;
    (void)size;
    return binary_search(key, base, count, sizeof(long double), compare_long_double);
}

/* Таблица виртуальных функций */
static IEcoBinarySearch56VTbl vtbl = {
    QueryInterface,
    AddRef,
    Release,
    bsearch_int,
    bsearch_long,
    bsearch_float,
    bsearch_double,
    bsearch_long_double
};

/* Инициализация экземпляра */
int16_t ECOCALLMETHOD initCEcoBinarySearch56(/*in*/ struct IEcoBinarySearch56* me, /* in */ IEcoUnknown *pIUnkSystem) {
    CEcoBinarySearch56Ptr pThis = (CEcoBinarySearch56Ptr)me;
    IEcoSystem1* pISys = NULL;
    
    /* Получаем системный интерфейс */
    if (pIUnkSystem->pVTbl->QueryInterface(pIUnkSystem, &IID_IEcoSystem1, (void**)&pISys) != 0) {
        return -1;
    }
    
    /* Получаем менеджер памяти */
    if (pISys->pVTbl->QueryInterface(pISys, &IID_IEcoMemoryAllocator1, (void**)&pThis->m_pIMem) != 0) {
        pISys->pVTbl->Release(pISys);
        return -1;
    }
    
    pThis->m_pISys = pISys;
    pThis->m_cRef = 1;
    pThis->m_pVTblIEcoBinarySearch56 = &vtbl;
    
    return 0;
}

/* Создание экземпляра */
int16_t ECOCALLMETHOD createCEcoBinarySearch56(/* in */ IEcoUnknown* pIUnkSystem, /* in */ IEcoUnknown* pIUnkOuter, /* out */ IEcoBinarySearch56** ppIEcoBinarySearch56) {
    CEcoBinarySearch56Ptr pThis;
    IEcoMemoryAllocator1* pIMem = NULL;
    IEcoSystem1* pISys = NULL;
    int16_t result;
    
    if (pIUnkOuter != NULL) {
        return -1;  /* Агрегирование не поддерживается */
    }
    
    /* Получаем системный интерфейс */
    if (pIUnkSystem->pVTbl->QueryInterface(pIUnkSystem, &IID_IEcoSystem1, (void**)&pISys) != 0) {
        return -1;
    }
    
    /* Получаем менеджер памяти */
    if (pISys->pVTbl->QueryInterface(pISys, &IID_IEcoMemoryAllocator1, (void**)&pIMem) != 0) {
        pISys->pVTbl->Release(pISys);
        return -1;
    }
    
    /* Выделяем память под компонент */
    pThis = (CEcoBinarySearch56Ptr)pIMem->pVTbl->Alloc(pIMem, sizeof(CEcoBinarySearch56));
    if (pThis == NULL) {
        pIMem->pVTbl->Release(pIMem);
        pISys->pVTbl->Release(pISys);
        return -1;
    }
    
    /* Инициализируем структуру */
    pThis->m_pIMem = pIMem;
    pThis->m_pISys = pISys;
    pThis->m_cRef = 1;
    pThis->m_pVTblIEcoBinarySearch56 = &vtbl;
    
    result = initCEcoBinarySearch56((IEcoBinarySearch56*)pThis, pIUnkSystem);
    if (result != 0) {
        pIMem->pVTbl->Free(pIMem, pThis);
        pIMem->pVTbl->Release(pIMem);
        pISys->pVTbl->Release(pISys);
        return result;
    }
    
    *ppIEcoBinarySearch56 = (IEcoBinarySearch56*)pThis;
    return 0;
}

/* Удаление */
void ECOCALLMETHOD deleteCEcoBinarySearch56(/* in */ IEcoBinarySearch56* pIEcoBinarySearch56) {
    CEcoBinarySearch56Ptr pThis = (CEcoBinarySearch56Ptr)pIEcoBinarySearch56;
    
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