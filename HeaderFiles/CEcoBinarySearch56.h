#ifndef __C_ECOBINARYSEARCH56_H__
#define __C_ECOBINARYSEARCH56_H__

#ifdef ECO_BINARY_SEARCH56_EXPORTS
    #define ECO_BINARY_SEARCH56_API __declspec(dllexport)
#else
    #define ECO_BINARY_SEARCH56_API __declspec(dllimport)
#endif

#include "IEcoBinarySearch56.h"
#include "IEcoSystem1.h"
#include "IdEcoMemoryManager1.h"
#include "IEcoCalculatorA.h"
#include "IEcoCalculatorB.h"
#include "IEcoCalculatorC.h"
#include "IEcoCalculatorD.h"
#include "IEcoCalculatorE.h"

typedef struct CEcoBinarySearch56 {
    IEcoBinarySearch56VTbl* m_pVTblIEcoBinarySearch56;
    uint32_t m_cRef;
    IEcoMemoryAllocator1* m_pIMem;
    IEcoSystem1* m_pISys;
    
    IEcoCalculatorA* m_pCalcA;
    IEcoCalculatorB* m_pCalcB;
    IEcoCalculatorC* m_pCalcC;
    IEcoCalculatorD* m_pCalcD;
    IEcoCalculatorE* m_pCalcE;
    
} CEcoBinarySearch56, *CEcoBinarySearch56Ptr;

ECO_BINARY_SEARCH56_API int16_t ECOCALLMETHOD initCEcoBinarySearch56(struct IEcoBinarySearch56* me, IEcoUnknown *pIUnkSystem);
ECO_BINARY_SEARCH56_API int16_t ECOCALLMETHOD createCEcoBinarySearch56(IEcoUnknown* pIUnkSystem, IEcoUnknown* pIUnkOuter, IEcoBinarySearch56** ppIEcoBinarySearch56);
ECO_BINARY_SEARCH56_API void ECOCALLMETHOD deleteCEcoBinarySearch56(IEcoBinarySearch56* pIEcoBinarySearch56);

#endif