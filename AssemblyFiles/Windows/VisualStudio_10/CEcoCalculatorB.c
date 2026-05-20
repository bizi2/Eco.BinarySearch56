#include "IEcoCalculatorB.h"
#include <string.h>

static int ECOCALLMETHOD Sub(IEcoCalculatorBPtr_t me, int a, int b) {
    (void)me; return a - b;
}

static int16_t ECOCALLMETHOD QueryInterface(IEcoCalculatorBPtr_t me, const UGUID* riid, voidptr_t* ppv) {
    if (memcmp(riid, &IID_IEcoCalculatorB, sizeof(UGUID)) == 0) { *ppv = me; return 0; }
    *ppv = NULL; return -1;
}
static uint32_t ECOCALLMETHOD AddRef(IEcoCalculatorBPtr_t me) { (void)me; return 1; }
static uint32_t ECOCALLMETHOD Release(IEcoCalculatorBPtr_t me) { (void)me; return 0; }

static IEcoCalculatorBVTbl vtbl = { QueryInterface, AddRef, Release, Sub };

static IEcoCalculatorB instance = { &vtbl };

int16_t ECOCALLMETHOD createCEcoCalculatorB(IEcoCalculatorB** ppv) {
    *ppv = &instance;
    return 0;
}