#include "IEcoCalculatorE.h"
#include <string.h>

static int ECOCALLMETHOD Max(IEcoCalculatorEPtr_t me, int a, int b) {
    (void)me; return (a > b) ? a : b;
}
static int ECOCALLMETHOD Min(IEcoCalculatorEPtr_t me, int a, int b) {
    (void)me; return (a < b) ? a : b;
}

static int16_t ECOCALLMETHOD QueryInterface(IEcoCalculatorEPtr_t me, const UGUID* riid, voidptr_t* ppv) {
    if (memcmp(riid, &IID_IEcoCalculatorE, sizeof(UGUID)) == 0) { *ppv = me; return 0; }
    *ppv = NULL; return -1;
}
static uint32_t ECOCALLMETHOD AddRef(IEcoCalculatorEPtr_t me) { (void)me; return 1; }
static uint32_t ECOCALLMETHOD Release(IEcoCalculatorEPtr_t me) { (void)me; return 0; }

static IEcoCalculatorEVTbl vtbl = { QueryInterface, AddRef, Release, Max, Min };

static IEcoCalculatorE instance = { &vtbl };

int16_t ECOCALLMETHOD createCEcoCalculatorE(IEcoCalculatorE** ppv) {
    *ppv = &instance;
    return 0;
}