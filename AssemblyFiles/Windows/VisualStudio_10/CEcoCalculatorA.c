#include "IEcoCalculatorA.h"
#include <string.h>

static int ECOCALLMETHOD Add(IEcoCalculatorAPtr_t me, int a, int b) {
    (void)me; return a + b;
}

static int16_t ECOCALLMETHOD QueryInterface(IEcoCalculatorAPtr_t me, const UGUID* riid, voidptr_t* ppv) {
    if (memcmp(riid, &IID_IEcoCalculatorA, sizeof(UGUID)) == 0) { *ppv = me; return 0; }
    *ppv = NULL; return -1;
}
static uint32_t ECOCALLMETHOD AddRef(IEcoCalculatorAPtr_t me) { (void)me; return 1; }
static uint32_t ECOCALLMETHOD Release(IEcoCalculatorAPtr_t me) { (void)me; return 0; }

static IEcoCalculatorAVTbl vtbl = { QueryInterface, AddRef, Release, Add };

static IEcoCalculatorA instance = { &vtbl };

int16_t ECOCALLMETHOD createCEcoCalculatorA(IEcoCalculatorA** ppv) {
    *ppv = &instance;
    return 0;
}