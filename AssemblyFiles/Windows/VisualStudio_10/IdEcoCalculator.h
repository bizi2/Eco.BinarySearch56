/*
 * <кодировка символов>
 *   Cyrillic (UTF-8 with signature) - Codepage 65001
 * </кодировка символов>
 *
 * <сводка>
 *   IdEcoCalculator
 * </сводка>
 *
 * <описание>
 *   Идентификатор компонента калькулятора
 * </описание>
 *
 */

#ifndef __ID_ECOCALCULATOR_H__
#define __ID_ECOCALCULATOR_H__

#include "IEcoBase1.h"
#include "IEcoCalculator.h"

/* EcoCalculator CID = {B2C3D4E5-F6A7-4B8C-9D0E-1F2A3B4C5D6E} */
#ifndef __CID_EcoCalculator
static const UGUID CID_EcoCalculator = {0x01, 0x10, {0xB2, 0xC3, 0xD4, 0xE5, 0xF6, 0xA7, 0x4B, 0x8C, 0x9D, 0x0E, 0x1F, 0x2A, 0x3B, 0x4C, 0x5D, 0x6E}};
#endif /* __CID_EcoCalculator */

/* Фабрика компонента для динамической и статической компоновки */
#ifdef ECO_DLL
ECO_EXPORT IEcoComponentFactory* ECOCALLMETHOD GetIEcoComponentFactoryPtr();
#elif ECO_LIB
extern IEcoComponentFactory* GetIEcoComponentFactoryPtr_B2C3D4E5F6A74B8C9D0E1F2A3B4C5D6E;
#endif

#endif /* __ID_ECOCALCULATOR_H__ */