#ifndef __I_ECOCALCULATOR_D_H__
#define __I_ECOCALCULATOR_D_H__

#include "IEcoBase1.h"

#ifndef __IID_IEcoCalculatorD
static const UGUID IID_IEcoCalculatorD = {0x01, 0x10, {0xD1, 0xD1, 0xD1, 0xD1, 0xD2, 0xD2, 0xD2, 0xD2, 0xD3, 0xD3, 0xD3, 0xD3, 0xD4, 0xD4, 0xD4, 0xD4}};
#endif

typedef struct IEcoCalculatorD* IEcoCalculatorDPtr_t;

typedef struct IEcoCalculatorDVTbl {
    int16_t (ECOCALLMETHOD *QueryInterface)(IEcoCalculatorDPtr_t me, const UGUID* riid, voidptr_t* ppv);
    uint32_t (ECOCALLMETHOD *AddRef)(IEcoCalculatorDPtr_t me);
    uint32_t (ECOCALLMETHOD *Release)(IEcoCalculatorDPtr_t me);
    int (ECOCALLMETHOD *Div)(IEcoCalculatorDPtr_t me, int a, int b);
} IEcoCalculatorDVTbl;

interface IEcoCalculatorD {
    struct IEcoCalculatorDVTbl *pVTbl;
} IEcoCalculatorD;

#endif