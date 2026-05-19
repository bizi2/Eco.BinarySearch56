/*
 * <кодировка символов>
 *   Cyrillic (UTF-8 with signature) - Codepage 65001
 * </кодировка символов>
 *
 * <сводка>
 *   CEcoBinarySearch56
 * </сводка>
 *
 * <описание>
 *   Реализация компонента для двоичного поиска
 *   Задание №56
 * </описание>
 *
 * <автор>
 *   Copyright (c) 2018 Vladimir Bashev. All rights reserved.
 * </автор>
 *
 */

#ifndef __C_ECOBINARYSEARCH56_H__
#define __C_ECOBINARYSEARCH56_H__

#include "IEcoBinarySearch56.h"
#include "IEcoSystem1.h"
#include "IdEcoMemoryManager1.h"

typedef struct CEcoBinarySearch56 {

    /* Таблица функций интерфейса IEcoBinarySearch56 */
    IEcoBinarySearch56VTbl* m_pVTblIEcoBinarySearch56;

    /* Счетчик ссылок */
    uint32_t m_cRef;

    /* Интерфейс для работы с памятью */
    IEcoMemoryAllocator1* m_pIMem;

    /* Системный интерфейс */
    IEcoSystem1* m_pISys;

    /* Данные экземпляра (при необходимости) */
    /* Здесь можно добавить свои поля */

} CEcoBinarySearch56, *CEcoBinarySearch56Ptr;

/* Инициализация экземпляра */
int16_t ECOCALLMETHOD initCEcoBinarySearch56(/*in*/ struct IEcoBinarySearch56* me, /* in */ IEcoUnknown *pIUnkSystem);
/* Создание экземпляра */
int16_t ECOCALLMETHOD createCEcoBinarySearch56(/* in */ IEcoUnknown* pIUnkSystem, /* in */ IEcoUnknown* pIUnkOuter, /* out */ IEcoBinarySearch56** ppIEcoBinarySearch56);
/* Удаление */
void ECOCALLMETHOD deleteCEcoBinarySearch56(/* in */ IEcoBinarySearch56* pIEcoBinarySearch56);

#endif /* __C_ECOBINARYSEARCH56_H__ */