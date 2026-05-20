#include "IEcoCalculatorD.h"
#include <string.h>

static int ECOCALLMETHOD Div(IEcoCalculatorDPtr_t me, int a, int b) {
    (void)me; if (b == 0) return 0; return a / b;
}

static int16_t ECOCALLMETHOD QueryInterface(IEcoCalculatorDPtr_t me, const UGUID* riid, voidptr_t* ppv) {
    if (memcmp(riid, &IID_IEcoCalculatorD, sizeof(UGUID)) == 0) { *ppv = me; return 0; }
    *ppv = NULL; return -1;
}
static uint32_t ECOCALLMETHOD AddRef(IEcoCalculatorDPtr_t me) { (void)me; return 1; }
static uint32_t ECOCALLMETHOD Release(IEcoCalculatorDPtr_t me) { (void)me; return 0; }

static IEcoCalculatorDVTbl vtbl = { QueryInterface, AddRef, Release, Div };

static IEcoCalculatorD instance = { &vtbl };

int16_t ECOCALLMETHOD createCEcoCalculatorD(IEcoCalculatorD** ppv) {
    *ppv = &instance;
    return 0;
}