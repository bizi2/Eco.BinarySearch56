#include "IEcoCalculatorC.h"
#include <string.h>

static int ECOCALLMETHOD Mul(IEcoCalculatorCPtr_t me, int a, int b) {
    (void)me; return a * b;
}

static int16_t ECOCALLMETHOD QueryInterface(IEcoCalculatorCPtr_t me, const UGUID* riid, voidptr_t* ppv) {
    if (memcmp(riid, &IID_IEcoCalculatorC, sizeof(UGUID)) == 0) { *ppv = me; return 0; }
    *ppv = NULL; return -1;
}
static uint32_t ECOCALLMETHOD AddRef(IEcoCalculatorCPtr_t me) { (void)me; return 1; }
static uint32_t ECOCALLMETHOD Release(IEcoCalculatorCPtr_t me) { (void)me; return 0; }

static IEcoCalculatorCVTbl vtbl = { QueryInterface, AddRef, Release, Mul };

static IEcoCalculatorC instance = { &vtbl };

int16_t ECOCALLMETHOD createCEcoCalculatorC(IEcoCalculatorC** ppv) {
    *ppv = &instance;
    return 0;
}