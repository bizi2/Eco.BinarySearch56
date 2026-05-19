/*
 * <кодировка символов>
 *   Cyrillic (UTF-8 with signature) - Codepage 65001
 * </кодировка символов>
 *
 * <сводка>
 *   IEcoBinarySearch56
 * </сводка>
 *
 * <описание>
 *   Интерфейс для двоичного поиска элемента в отсортированном массиве
 *   Задание №56
 * </описание>
 *
 * <автор>
 *   Copyright (c) 2018 Vladimir Bashev. All rights reserved.
 * </автор>
 *
 */

#ifndef __I_ECOBINARYSEARCH56_H__
#define __I_ECOBINARYSEARCH56_H__

#include "IEcoBase1.h"

/* IEcoBinarySearch56 IID = {8A3F2E5D-9C4B-4A7E-B8F2-1D6C9E8A7F4B} */
#ifndef __IID_IEcoBinarySearch56
static const UGUID IID_IEcoBinarySearch56 = {0x01, 0x10, {0x8A, 0x3F, 0x2E, 0x5D, 0x9C, 0x4B, 0x4A, 0x7E, 0xB8, 0xF2, 0x1D, 0x6C, 0x9E, 0x8A, 0x7F, 0x4B}};
#endif /* __IID_IEcoBinarySearch56 */

typedef struct IEcoBinarySearch56* IEcoBinarySearch56Ptr_t;

typedef struct IEcoBinarySearch56VTbl {

    /* IEcoUnknown */
    int16_t (ECOCALLMETHOD *QueryInterface)(/* in */ IEcoBinarySearch56Ptr_t me, /* in */ const UGUID* riid, /* out */ voidptr_t* ppv);
    uint32_t (ECOCALLMETHOD *AddRef)(/* in */ IEcoBinarySearch56Ptr_t me);
    uint32_t (ECOCALLMETHOD *Release)(/* in */ IEcoBinarySearch56Ptr_t me);

    /* IEcoBinarySearch56 - методы для двоичного поиска */
    
    /* Поиск для типа int */
    intptr_t (ECOCALLMETHOD *bsearch_int)(/* in */ IEcoBinarySearch56Ptr_t me, 
                                          /* in */ const int* key, 
                                          /* in */ const int* base, 
                                          /* in */ uint32_t count, 
                                          /* in */ uint32_t size);
    
    /* Поиск для типа long */
    intptr_t (ECOCALLMETHOD *bsearch_long)(/* in */ IEcoBinarySearch56Ptr_t me, 
                                           /* in */ const long* key, 
                                           /* in */ const long* base, 
                                           /* in */ uint32_t count, 
                                           /* in */ uint32_t size);
    
    /* Поиск для типа float */
    intptr_t (ECOCALLMETHOD *bsearch_float)(/* in */ IEcoBinarySearch56Ptr_t me, 
                                            /* in */ const float* key, 
                                            /* in */ const float* base, 
                                            /* in */ uint32_t count, 
                                            /* in */ uint32_t size);
    
    /* Поиск для типа double */
    intptr_t (ECOCALLMETHOD *bsearch_double)(/* in */ IEcoBinarySearch56Ptr_t me, 
                                             /* in */ const double* key, 
                                             /* in */ const double* base, 
                                             /* in */ uint32_t count, 
                                             /* in */ uint32_t size);
    
    /* Поиск для типа long double */
    intptr_t (ECOCALLMETHOD *bsearch_long_double)(/* in */ IEcoBinarySearch56Ptr_t me, 
                                                  /* in */ const long double* key, 
                                                  /* in */ const long double* base, 
                                                  /* in */ uint32_t count, 
                                                  /* in */ uint32_t size);

} IEcoBinarySearch56VTbl, *IEcoBinarySearch56VTblPtr;

interface IEcoBinarySearch56 {
    struct IEcoBinarySearch56VTbl *pVTbl;
} IEcoBinarySearch56;

#endif /* __I_ECOBINARYSEARCH56_H__ */