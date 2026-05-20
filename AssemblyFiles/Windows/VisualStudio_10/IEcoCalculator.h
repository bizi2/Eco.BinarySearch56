/*
 * <кодировка символов>
 *   Cyrillic (UTF-8 with signature) - Codepage 65001
 * </кодировка символов>
 *
 * <сводка>
 *   IEcoCalculator
 * </сводка>
 *
 * <описание>
 *   Интерфейс калькулятора для операций сложения, вычитания, умножения, деления
 * </описание>
 *
 */

#ifndef __I_ECOCALCULATOR_H__
#define __I_ECOCALCULATOR_H__

#include "IEcoBase1.h"

/* IEcoCalculator IID = {A1B2C3D4-E5F6-4A7B-8C9D-0E1F2A3B4C5D} */
#ifndef __IID_IEcoCalculator
static const UGUID IID_IEcoCalculator = {0x01, 0x10, {0xA1, 0xB2, 0xC3, 0xD4, 0xE5, 0xF6, 0x4A, 0x7B, 0x8C, 0x9D, 0x0E, 0x1F, 0x2A, 0x3B, 0x4C, 0x5D}};
#endif /* __IID_IEcoCalculator */

typedef struct IEcoCalculator* IEcoCalculatorPtr_t;

typedef struct IEcoCalculatorVTbl {

    /* IEcoUnknown */
    int16_t (ECOCALLMETHOD *QueryInterface)(/* in */ IEcoCalculatorPtr_t me, /* in */ const UGUID* riid, /* out */ voidptr_t* ppv);
    uint32_t (ECOCALLMETHOD *AddRef)(/* in */ IEcoCalculatorPtr_t me);
    uint32_t (ECOCALLMETHOD *Release)(/* in */ IEcoCalculatorPtr_t me);

    /* IEcoCalculator - методы калькулятора */
    int (ECOCALLMETHOD *Add)(/* in */ IEcoCalculatorPtr_t me, /* in */ int a, /* in */ int b);
    int (ECOCALLMETHOD *Sub)(/* in */ IEcoCalculatorPtr_t me, /* in */ int a, /* in */ int b);
    int (ECOCALLMETHOD *Mul)(/* in */ IEcoCalculatorPtr_t me, /* in */ int a, /* in */ int b);
    int (ECOCALLMETHOD *Div)(/* in */ IEcoCalculatorPtr_t me, /* in */ int a, /* in */ int b);

} IEcoCalculatorVTbl, *IEcoCalculatorVTblPtr;

interface IEcoCalculator {
    struct IEcoCalculatorVTbl *pVTbl;
} IEcoCalculator;

#endif /* __I_ECOCALCULATOR_H__ */