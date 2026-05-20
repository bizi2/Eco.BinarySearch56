#ifndef __I_ECOCALCULATOR_A_H__
#define __I_ECOCALCULATOR_A_H__

#include "IEcoBase1.h"

#ifndef __IID_IEcoCalculatorA
static const UGUID IID_IEcoCalculatorA = {0x01, 0x10, {0xA1, 0xA1, 0xA1, 0xA1, 0xA2, 0xA2, 0xA2, 0xA2, 0xA3, 0xA3, 0xA3, 0xA3, 0xA4, 0xA4, 0xA4, 0xA4}};
#endif

typedef struct IEcoCalculatorA* IEcoCalculatorAPtr_t;

typedef struct IEcoCalculatorAVTbl {
    int16_t (ECOCALLMETHOD *QueryInterface)(IEcoCalculatorAPtr_t me, const UGUID* riid, voidptr_t* ppv);
    uint32_t (ECOCALLMETHOD *AddRef)(IEcoCalculatorAPtr_t me);
    uint32_t (ECOCALLMETHOD *Release)(IEcoCalculatorAPtr_t me);
    int (ECOCALLMETHOD *Add)(IEcoCalculatorAPtr_t me, int a, int b);
} IEcoCalculatorAVTbl;

interface IEcoCalculatorA {
    struct IEcoCalculatorAVTbl *pVTbl;
} IEcoCalculatorA;

#endif