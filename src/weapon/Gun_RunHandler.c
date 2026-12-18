/*
 * Project I.G.I. (2000) - decompiled function 00478640
 *
 * Name      : Gun_RunHandler
 * Module    : weapon
 * Signature : void Gun_RunHandler(Gun * gun)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_RunHandler(Gun * gun)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(gun));
  int32_t intValue1;
  int32_t * ptrVal2;
  float floatValue3;
  uint32_t uintValue4;
  uint32_t * uintPtr5;
  int32_t stackInt_8;

  intValue1 = *(int32_t *)(group + 0x128);
  if (*(int32_t *)(group + 0x144) == -2) {
    *(uint32_t *)(group + 0x144) = *(uint32_t *)(intValue1 + 0x648);
  }
  if (*(char *)(group + 0xfc) != '\0') {
    Task_Delete((Task *)(uintptr_t)(group));
    return;
  }
  if (*(int32_t *)(group + 0x13c) != 0) {
    *(int32_t *)(group + 0x13c) = *(int32_t *)(group + 0x13c) + -1;
  }
  uintPtr5 = *(uint32_t **)(*(int32_t *)(group + 0xe8) + 8);
  if ((*uintPtr5 != 0) && (uintPtr5 != (uint32_t *)0x0)) {
    do {
      ptrVal2 = (int32_t *)*uintPtr5;
      if (ptrVal2 == (int32_t *)0x0) {
        uintValue4 = 0;
      }
      else {
        uintValue4 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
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
  if (0.0 <= *(float *)(group + 0x198)) {
    if ((*(float *)(group + 0x198) <= 0.0) ||
       (floatValue3 = *(float *)(group + 0x198) -
                60.0 / ((60.0 / (float)*(int32_t *)(intValue1 + 0x644)) * 30.0),
       *(float *)(group + 0x198) = floatValue3, 0.0 <= floatValue3)) goto label_0047878d;
  }
  else {
    floatValue3 = 60.0 / ((60.0 / (float)*(int32_t *)(intValue1 + 0x644)) * 30.0) + *(float *)(group + 0x198);
    *(float *)(group + 0x198) = floatValue3;
    if (floatValue3 <= 0.0) goto label_0047878d;
  }
  *(uint32_t *)(group + 0x198) = 0;
label_0047878d:
  if (*(int32_t *)(group + 0x1a4) != 0) {
    if (*(int32_t *)(group + 0x1a8) == 0) {
      *(int32_t *)(group + 0x1a4) = *(int32_t *)(group + 0x1a4) + 1;
      stackInt_8 = (int32_t)(int64_t)ROUND((60.0 / (double)*(int32_t *)(intValue1 + 0x644)) * 30.0);
      *(int32_t *)(group + 0x1a8) = stackInt_8 / 3;
    }
    else {
      *(int32_t *)(group + 0x1a8) = *(int32_t *)(group + 0x1a8) + -1;
    }
  }
  if (*(int32_t *)(group + 0x19c) != 0) {
    if (*(int32_t *)(group + 0x1a0) != 0) {
      *(int32_t *)(group + 0x1a0) = *(int32_t *)(group + 0x1a0) + -1;
      return;
    }
    *(int32_t *)(group + 0x19c) = *(int32_t *)(group + 0x19c) + 1;
    stackInt_8 = (int32_t)(int64_t)ROUND((60.0 / (double)*(int32_t *)(intValue1 + 0x644)) * 30.0);
    *(int32_t *)(group + 0x1a0) = stackInt_8 / 10;
  }
  return;

}
