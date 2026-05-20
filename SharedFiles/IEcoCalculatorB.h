#ifndef __I_ECOCALCULATOR_B_H__
#define __I_ECOCALCULATOR_B_H__

#include "IEcoBase1.h"

#ifndef __IID_IEcoCalculatorB
static const UGUID IID_IEcoCalculatorB = {0x01, 0x10, {0xB1, 0xB1, 0xB1, 0xB1, 0xB2, 0xB2, 0xB2, 0xB2, 0xB3, 0xB3, 0xB3, 0xB3, 0xB4, 0xB4, 0xB4, 0xB4}};
#endif

typedef struct IEcoCalculatorB* IEcoCalculatorBPtr_t;

typedef struct IEcoCalculatorBVTbl {
    int16_t (ECOCALLMETHOD *QueryInterface)(IEcoCalculatorBPtr_t me, const UGUID* riid, voidptr_t* ppv);
    uint32_t (ECOCALLMETHOD *AddRef)(IEcoCalculatorBPtr_t me);
    uint32_t (ECOCALLMETHOD *Release)(IEcoCalculatorBPtr_t me);
    int (ECOCALLMETHOD *Sub)(IEcoCalculatorBPtr_t me, int a, int b);
} IEcoCalculatorBVTbl;

interface IEcoCalculatorB {
    struct IEcoCalculatorBVTbl *pVTbl;
} IEcoCalculatorB;

#endif