/*
 * <кодировка символов>
 *   Cyrillic (UTF-8 with signature) - Codepage 65001
 * </кодировка символов>
 *
 * <сводка>
 *   CEcoCalculator
 * </сводка>
 *
 * <описание>
 *   Реализация компонента калькулятора
 * </описание>
 *
 */

#ifndef __C_ECOCALCULATOR_H__
#define __C_ECOCALCULATOR_H__

#include "IEcoCalculator.h"
#include "IEcoSystem1.h"
#include "IdEcoMemoryManager1.h"
#ifndef IID_IEcoSystem1
static const UGUID IID_IEcoSystem1 = {0x01, 0x10, {0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00}};
#endif
typedef struct CEcoCalculator {

    /* Таблица функций интерфейса IEcoCalculator */
    IEcoCalculatorVTbl* m_pVTblIEcoCalculator;

    /* Счетчик ссылок */
    uint32_t m_cRef;

    /* Интерфейс для работы с памятью */
    IEcoMemoryAllocator1* m_pIMem;

    /* Системный интерфейс */
    IEcoSystem1* m_pISys;

} CEcoCalculator, *CEcoCalculatorPtr;

/* Инициализация экземпляра */
int16_t ECOCALLMETHOD initCEcoCalculator(/* in */ struct IEcoCalculator* me, /* in */ IEcoUnknown *pIUnkSystem);
/* Создание экземпляра */
int16_t ECOCALLMETHOD createCEcoCalculator(/* in */ IEcoUnknown* pIUnkSystem, /* in */ IEcoUnknown* pIUnkOuter, /* out */ IEcoCalculator** ppIEcoCalculator);
/* Удаление */
void ECOCALLMETHOD deleteCEcoCalculator(/* in */ IEcoCalculator* pIEcoCalculator);

#endif /* __C_ECOCALCULATOR_H__ */