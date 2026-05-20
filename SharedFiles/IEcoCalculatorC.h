#ifndef __I_ECOCALCULATOR_C_H__
#define __I_ECOCALCULATOR_C_H__

#include "IEcoBase1.h"

#ifndef __IID_IEcoCalculatorC
static const UGUID IID_IEcoCalculatorC = {0x01, 0x10, {0xC1, 0xC1, 0xC1, 0xC1, 0xC2, 0xC2, 0xC2, 0xC2, 0xC3, 0xC3, 0xC3, 0xC3, 0xC4, 0xC4, 0xC4, 0xC4}};
#endif

typedef struct IEcoCalculatorC* IEcoCalculatorCPtr_t;

typedef struct IEcoCalculatorCVTbl {
    int16_t (ECOCALLMETHOD *QueryInterface)(IEcoCalculatorCPtr_t me, const UGUID* riid, voidptr_t* ppv);
    uint32_t (ECOCALLMETHOD *AddRef)(IEcoCalculatorCPtr_t me);
    uint32_t (ECOCALLMETHOD *Release)(IEcoCalculatorCPtr_t me);
    int (ECOCALLMETHOD *Mul)(IEcoCalculatorCPtr_t me, int a, int b);
} IEcoCalculatorCVTbl;

interface IEcoCalculatorC {
    struct IEcoCalculatorCVTbl *pVTbl;
} IEcoCalculatorC;

#endif