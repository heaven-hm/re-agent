/*
 * Project I.G.I. (2000) - decompiled function 004DE4E0
 *
 * Name      : SectorObject_Run
 * Module    : object
 * Signature : void SectorObject_Run(SectorObject * sectorObject)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void SectorObject_Run(SectorObject * sectorObject)
{
  int32_t sectorObj = (int32_t)igi_guest_addr((const void *)(sectorObject));
  int32_t * ptrVal1;
  int32_t * ptrVal2;
  int32_t intValue3;
  uint32_t uintValue4;
  uint32_t * uintPtr5;

  uintPtr5 = *(uint32_t **)(sectorObj + 8);
  if ((*uintPtr5 != 0) && (uintPtr5 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr5;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue4 = 0;
      }
      else {
        uintValue4 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr5[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr5[7] * 4))(uintPtr5);
      }
      uintPtr5 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr5 != (uint32_t *)0x0);
  }
  if ((*(int32_t *)(sectorObj + 0xe8) != 0) &&
     (uintPtr5 = *(uint32_t **)(*(int32_t *)(sectorObj + 0xe8) + 8), *uintPtr5 != 0)) {
    while (uintPtr5 != (uint32_t *)0x0) {
      ptrVal1 = (int32_t *)*uintPtr5;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue4 = 0;
      }
      else {
        uintValue4 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr5[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr5[7] * 4))(uintPtr5);
      }
      intValue3 = globalData_00afa7e0 * 4;
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr5 = *(uint32_t **)(&globalData_00afa6dc + intValue3);
    }
  }
  if ((*(int32_t *)(sectorObj + 0x6c) != 0) && (*(int32_t *)(sectorObj + 0x148) != 0)) {
    ptrVal1 = *(int32_t **)(*(int32_t *)(sectorObj + 0x148) + 8);
    intValue3 = globalData_00afa7e0;
    if (*ptrVal1 != 0) {
      while (ptrVal1 != (int32_t *)0x0) {
        uintPtr5 = (uint32_t *)ptrVal1[2];
        if (*uintPtr5 != 0) {
          while (uintPtr5 != (uint32_t *)0x0) {
            ptrVal2 = (int32_t *)*uintPtr5;
            if (ptrVal2 == (int32_t *)0x0) {
              uintValue4 = 0;
            }
            else {
              uintValue4 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
            }
            (&globalData_00afa6e0)[intValue3] = uintValue4;
            globalData_00afa7e0 = intValue3 + 1;
            if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr5[7] * 4) != (CodePointer *)0x0) {
              (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr5[7] * 4))(uintPtr5);
            }
            intValue3 = globalData_00afa7e0 + -1;
            uintPtr5 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
            globalData_00afa7e0 = intValue3;
          }
        }
        if ((ptrVal1[0x3a] != 0) && (uintPtr5 = *(uint32_t **)(ptrVal1[0x3a] + 8), *uintPtr5 != 0)) {
          while (uintPtr5 != (uint32_t *)0x0) {
            ptrVal2 = (int32_t *)*uintPtr5;
            if (ptrVal2 == (int32_t *)0x0) {
              uintValue4 = 0;
            }
            else {
              uintValue4 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
            }
            (&globalData_00afa6e0)[intValue3] = uintValue4;
            globalData_00afa7e0 = intValue3 + 1;
            if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr5[7] * 4) != (CodePointer *)0x0) {
              (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr5[7] * 4))(uintPtr5);
            }
            intValue3 = globalData_00afa7e0 + -1;
            uintPtr5 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
            globalData_00afa7e0 = intValue3;
          }
        }
        ptrVal1 = (int32_t *)*ptrVal1;
        if (ptrVal1 == (int32_t *)0x0) {
          return;
        }
        if (*ptrVal1 == 0) {
          return;
        }
      }
    }
  }
  return;

}
