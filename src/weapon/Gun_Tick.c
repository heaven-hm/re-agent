/*
 * Project I.G.I. (2000) - decompiled function 00478640
 *
 * Name      : Gun_Tick
 * Module    : weapon
 * Signature : uint32_t Gun_Tick(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t Gun_Tick(int32_t arg1)
{
  int32_t iVal1;
  int32_t * ptrVal2;
  float fVal3;
  uint32_t uVal4;
  uint32_t * uPtr5;
  int32_t stackI_8;

  iVal1 = *(int32_t *)(arg1 + 0x128);
  if (*(int32_t *)(arg1 + 0x144) == -2) {
    *(uint32_t *)(arg1 + 0x144) = *(uint32_t *)(iVal1 + 0x648);
  }
  if (*(char *)(arg1 + 0xfc) != '\0') {
    QTask_FindType(arg1);
    return;
  }
  if (*(int32_t *)(arg1 + 0x13c) != 0) {
    *(int32_t *)(arg1 + 0x13c) = *(int32_t *)(arg1 + 0x13c) + -1;
  }
  uPtr5 = *(uint32_t **)(*(int32_t *)(arg1 + 0xe8) + 8);
  if ((*uPtr5 != 0) && (uPtr5 != (uint32_t *)0x0)) {
    do {
      ptrVal2 = (int32_t *)*uPtr5;
      if (ptrVal2 == (int32_t *)0x0) {
        uVal4 = 0;
      }
      else {
        uVal4 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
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
  if (0.0 <= *(float *)(arg1 + 0x198)) {
    if ((*(float *)(arg1 + 0x198) <= 0.0) ||
       (fVal3 = *(float *)(arg1 + 0x198) -
                60.0 / ((60.0 / (float)*(int32_t *)(iVal1 + 0x644)) * 30.0),
       *(float *)(arg1 + 0x198) = fVal3, 0.0 <= fVal3)) goto label_0047878d;
  }
  else {
    fVal3 = 60.0 / ((60.0 / (float)*(int32_t *)(iVal1 + 0x644)) * 30.0) + *(float *)(arg1 + 0x198);
    *(float *)(arg1 + 0x198) = fVal3;
    if (fVal3 <= 0.0) goto label_0047878d;
  }
  *(uint32_t *)(arg1 + 0x198) = 0;
label_0047878d:
  if (*(int32_t *)(arg1 + 0x1a4) != 0) {
    if (*(int32_t *)(arg1 + 0x1a8) == 0) {
      *(int32_t *)(arg1 + 0x1a4) = *(int32_t *)(arg1 + 0x1a4) + 1;
      stackI_8 = (int32_t)(int64_t)ROUND((60.0 / (double)*(int32_t *)(iVal1 + 0x644)) * 30.0);
      *(int32_t *)(arg1 + 0x1a8) = stackI_8 / 3;
    }
    else {
      *(int32_t *)(arg1 + 0x1a8) = *(int32_t *)(arg1 + 0x1a8) + -1;
    }
  }
  if (*(int32_t *)(arg1 + 0x19c) != 0) {
    if (*(int32_t *)(arg1 + 0x1a0) != 0) {
      *(int32_t *)(arg1 + 0x1a0) = *(int32_t *)(arg1 + 0x1a0) + -1;
      return;
    }
    *(int32_t *)(arg1 + 0x19c) = *(int32_t *)(arg1 + 0x19c) + 1;
    stackI_8 = (int32_t)(int64_t)ROUND((60.0 / (double)*(int32_t *)(iVal1 + 0x644)) * 30.0);
    *(int32_t *)(arg1 + 0x1a0) = stackI_8 / 10;
  }
  return;
}
