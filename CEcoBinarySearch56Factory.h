/*
 * <кодировка символов>
 *   Cyrillic (UTF-8 with signature) - Codepage 65001
 * </кодировка символов>
 *
 * <сводка>
 *   CEcoBinarySearch56Factory
 * </сводка>
 *
 * <описание>
 *   Реализация фабрики для компонента двоичного поиска
 *   Задание №56
 * </описание>
 *
 * <автор>
 *   Copyright (c) 2018 Vladimir Bashev. All rights reserved.
 * </автор>
 *
 */

#ifndef __C_ECOBINARYSEARCH56_FACTORY_H__
#define __C_ECOBINARYSEARCH56_FACTORY_H__

#include "IEcoSystem1.h"

typedef struct CEcoBinarySearch56Factory {

    /* Таблица функций интерфейса IEcoComponentFactory */
    IEcoComponentFactoryVTbl* m_pVTblICF;

    /* Счетчик ссылок */
    uint32_t m_cRef;

    /* Данные компонентов для фабрики */
    CreateInstance m_pInstance;
    InitInstance m_pInitInstance;
    char_t m_Name[64];
    char_t m_Version[16];
    char_t m_Manufacturer[64];

} CEcoBinarySearch56Factory;

#endif /* __C_ECOBINARYSEARCH56_FACTORY_H__ */