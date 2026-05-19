/*
 * <кодировка символов>
 *   Cyrillic (UTF-8 with signature) - Codepage 65001
 * </кодировка символов>
 *
 * <сводка>
 *   IdEcoBinarySearch56
 * </сводка>
 *
 * <описание>
 *   Идентификатор компонента для двоичного поиска
 *   Задание №56
 * </описание>
 *
 * <автор>
 *   Copyright (c) 2018 Vladimir Bashev. All rights reserved.
 * </автор>
 *
 */

#ifndef __ID_ECOBINARYSEARCH56_H__
#define __ID_ECOBINARYSEARCH56_H__

#include "IEcoBase1.h"
#include "IEcoBinarySearch56.h"

/* EcoBinarySearch56 CID = {8A3F2E5D-9C4B-4A7E-B8F2-1D6C9E8A7F4B} */
#ifndef __CID_EcoBinarySearch56
static const UGUID CID_EcoBinarySearch56 = {0x01, 0x10, {0x8A, 0x3F, 0x2E, 0x5D, 0x9C, 0x4B, 0x4A, 0x7E, 0xB8, 0xF2, 0x1D, 0x6C, 0x9E, 0x8A, 0x7F, 0x4B}};
#endif /* __CID_EcoBinarySearch56 */

/* Фабрика компонента для динамической и статической компоновки */
#ifdef ECO_DLL
ECO_EXPORT IEcoComponentFactory* ECOCALLMETHOD GetIEcoComponentFactoryPtr();
#elif ECO_LIB
extern IEcoComponentFactory* GetIEcoComponentFactoryPtr_8A3F2E5D9C4B4A7EB8F21D6C9E8A7F4B;
#endif

#endif /* __ID_ECOBINARYSEARCH56_H__ */