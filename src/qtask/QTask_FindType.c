/*
 * Project I.G.I. (2000) - decompiled function 004015F0
 *
 * Name      : QTask_FindType
 * Module    : qtask
 * Signature : uint32_t QTask_FindType(uint32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t QTask_FindType(uint32_t *arg1)
{
  uint32_t uVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t * ptrVal6;
  uint32_t uVal7;
  int32_t iVal8;

  globalData_00567c58 = globalData_00567c58 + -1;
  iVal3 = 0;
  if (0 < globalData_00afa7e0) {
    ptrVal6 = &globalData_00afa6e0;
    do {
      if ((uint32_t *)*ptrVal6 == arg1) {
        ptrVal6 = (int32_t *)*arg1;
        if (ptrVal6 == (int32_t *)0x0) {
          uVal7 = 0;
        }
        else {
          uVal7 = -(uint32_t)(*ptrVal6 != 0) & (uint32_t)ptrVal6;
        }
        (&globalData_00afa6e0)[iVal3] = uVal7;
        break;
      }
      iVal3 = iVal3 + 1;
      ptrVal6 = ptrVal6 + 1;
    } while (iVal3 < globalData_00afa7e0);
  }
  if (*(CodePointer **)(&globalData_00a97ce0 + (uint32_t)(uint16_t)arg1[7] * 4) != (CodePointer *)0x0) {
    (**(CodePointer **)(&globalData_00a97ce0 + (uint32_t)(uint16_t)arg1[7] * 4))(arg1);
  }
  uVal7 = arg1[4];
  for (uVal2 = *(uint32_t *)(arg1[4] + 4); uVal2 != 0; uVal2 = *(uint32_t *)(uVal2 + 4)) {
    ((uint32_t (*)())QTask_FindType)(uVal7);
    uVal7 = uVal2;
  }
  if (*(CodePointer **)(&globalData_00a976e0 + (uint32_t)(uint16_t)arg1[7] * 4) != (CodePointer *)0x0) {
    (**(CodePointer **)(&globalData_00a976e0 + (uint32_t)(uint16_t)arg1[7] * 4))(arg1);
  }
  iVal3 = globalData_00567c40;
  if ((arg1[6] != 0) && (iVal8 = 0, 0 < globalData_00567c40)) {
    do {
      iVal4 = *(int32_t *)(globalData_00567c3c + iVal8 * 4) * globalData_00567c48;
      if (*(uint32_t **)(iVal4 + globalData_00567c38) == arg1) {
        *(uint32_t *)(iVal4 + globalData_00567c38) = 0;
      }
      iVal8 = iVal8 + 1;
    } while (iVal8 < iVal3);
  }
  Task_Unlink(arg1);
  if (*(char *)((int32_t)arg1 + 0x1e) == '\0') {
    Mem_Free(arg1);
  }
  else {
    iVal8 = (uint32_t)(uint16_t)arg1[7] * 0x30;
    iVal3 = *(int32_t *)(*(int32_t *)(&globalData_00af5f00 + iVal8) + (int32_t)arg1);
    *(int32_t *)(&globalData_00af5ef4 + iVal8) = *(int32_t *)(&globalData_00af5ef4 + iVal8) + -1;
    iVal8 = (uint32_t)(uint16_t)arg1[7] * 0x30;
    if (iVal3 != *(int32_t *)(&globalData_00af5ef4 + iVal8)) {
      iVal4 = *(int32_t *)(&globalData_00af5ef0 + iVal8);
      uVal1 = *(uint32_t *)(iVal4 + iVal3 * 4);
      iVal5 = *(int32_t *)(iVal4 + *(int32_t *)(&globalData_00af5ef4 + iVal8) * 4) *
              *(int32_t *)(&globalData_00af5efc + iVal8) + *(int32_t *)(&globalData_00af5eec + iVal8);
      iVal8 = *(int32_t *)(*(int32_t *)(&globalData_00af5f00 + iVal8) + iVal5);
      *(uint32_t *)(iVal4 + iVal3 * 4) = *(uint32_t *)(iVal4 + iVal8 * 4);
      *(uint32_t *)(*(int32_t *)(&globalData_00af5ef0 + (uint32_t)(uint16_t)arg1[7] * 0x30) + iVal8 * 4) = uVal1
      ;
      *(int32_t *)(*(int32_t *)(&globalData_00af5f00 + (uint32_t)(uint16_t)arg1[7] * 0x30) + iVal5) = iVal3;
      return;
    }
  }
  return;
}
