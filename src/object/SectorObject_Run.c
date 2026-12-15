/*
 * Project I.G.I. (2000) - decompiled function 004DE4E0
 *
 * Name      : SectorObject_Run
 * Module    : object
 * Signature : uint32_t SectorObject_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t SectorObject_Run(int32_t arg1)
{
  int32_t * ptrVal1;
  int32_t * ptrVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t * uPtr5;

  uPtr5 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr5 != 0) && (uPtr5 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr5;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal4 = 0;
      }
      else {
        uVal4 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr5[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr5[7] * 4))(uPtr5);
      }
      uPtr5 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uPtr5 != (uint32_t *)0x0);
  }
  if ((*(int32_t *)(arg1 + 0xe8) != 0) &&
     (uPtr5 = *(uint32_t **)(*(int32_t *)(arg1 + 0xe8) + 8), *uPtr5 != 0)) {
    while (uPtr5 != (uint32_t *)0x0) {
      ptrVal1 = (int32_t *)*uPtr5;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal4 = 0;
      }
      else {
        uVal4 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr5[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr5[7] * 4))(uPtr5);
      }
      iVal3 = globalData_00afa7e0 * 4;
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr5 = *(uint32_t **)(&globalData_00afa6dc + iVal3);
    }
  }
  if ((*(int32_t *)(arg1 + 0x6c) != 0) && (*(int32_t *)(arg1 + 0x148) != 0)) {
    ptrVal1 = *(int32_t **)(*(int32_t *)(arg1 + 0x148) + 8);
    iVal3 = globalData_00afa7e0;
    if (*ptrVal1 != 0) {
      while (ptrVal1 != (int32_t *)0x0) {
        uPtr5 = (uint32_t *)ptrVal1[2];
        if (*uPtr5 != 0) {
          while (uPtr5 != (uint32_t *)0x0) {
            ptrVal2 = (int32_t *)*uPtr5;
            if (ptrVal2 == (int32_t *)0x0) {
              uVal4 = 0;
            }
            else {
              uVal4 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
            }
            (&globalData_00afa6e0)[iVal3] = uVal4;
            globalData_00afa7e0 = iVal3 + 1;
            if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr5[7] * 4) != (CodePointer *)0x0) {
              (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr5[7] * 4))(uPtr5);
            }
            iVal3 = globalData_00afa7e0 + -1;
            uPtr5 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
            globalData_00afa7e0 = iVal3;
          }
        }
        if ((ptrVal1[0x3a] != 0) && (uPtr5 = *(uint32_t **)(ptrVal1[0x3a] + 8), *uPtr5 != 0)) {
          while (uPtr5 != (uint32_t *)0x0) {
            ptrVal2 = (int32_t *)*uPtr5;
            if (ptrVal2 == (int32_t *)0x0) {
              uVal4 = 0;
            }
            else {
              uVal4 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
            }
            (&globalData_00afa6e0)[iVal3] = uVal4;
            globalData_00afa7e0 = iVal3 + 1;
            if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr5[7] * 4) != (CodePointer *)0x0) {
              (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr5[7] * 4))(uPtr5);
            }
            iVal3 = globalData_00afa7e0 + -1;
            uPtr5 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
            globalData_00afa7e0 = iVal3;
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
