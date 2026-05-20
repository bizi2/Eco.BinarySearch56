#ifndef __I_ECOCALCULATOR_E_H__
#define __I_ECOCALCULATOR_E_H__

#include "IEcoBase1.h"

#ifndef __IID_IEcoCalculatorE
static const UGUID IID_IEcoCalculatorE = {0x01, 0x10, {0xE1, 0xE1, 0xE1, 0xE1, 0xE2, 0xE2, 0xE2, 0xE2, 0xE3, 0xE3, 0xE3, 0xE3, 0xE4, 0xE4, 0xE4, 0xE4}};
#endif

typedef struct IEcoCalculatorE* IEcoCalculatorEPtr_t;

typedef struct IEcoCalculatorEVTbl {
    int16_t (ECOCALLMETHOD *QueryInterface)(IEcoCalculatorEPtr_t me, const UGUID* riid, voidptr_t* ppv);
    uint32_t (ECOCALLMETHOD *AddRef)(IEcoCalculatorEPtr_t me);
    uint32_t (ECOCALLMETHOD *Release)(IEcoCalculatorEPtr_t me);
    int (ECOCALLMETHOD *Max)(IEcoCalculatorEPtr_t me, int a, int b);
    int (ECOCALLMETHOD *Min)(IEcoCalculatorEPtr_t me, int a, int b);
} IEcoCalculatorEVTbl;

interface IEcoCalculatorE {
    struct IEcoCalculatorEVTbl *pVTbl;
} IEcoCalculatorE;

#endif