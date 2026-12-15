/*
 * Project I.G.I. (2000) - decompiled function 00478640
 *
 * Name      : Gun_Tick
 * Module    : weapon
 * Signature : void Gun_Tick(int32_t parameter1)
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

void Gun_Tick(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  float floatValue3;
  uint32_t unsignedValue4;
  uint32_t *unsignedPointer5;
  int32_t stackIntegerValue_8;

  integerValue1 = *(int32_t *)(parameter1 + 0x128);
  if (*(int32_t *)(parameter1 + 0x144) == -2) {
    *(uint32_t *)(parameter1 + 0x144) = *(uint32_t *)(integerValue1 + 0x648);
  }
  if (*(char *)(parameter1 + 0xfc) != '\0') {
    QTask_FindType(parameter1);
    return;
  }
  if (*(int32_t *)(parameter1 + 0x13c) != 0) {
    *(int32_t *)(parameter1 + 0x13c) = *(int32_t *)(parameter1 + 0x13c) + -1;
  }
  unsignedPointer5 = *(uint32_t **)(*(int32_t *)(parameter1 + 0xe8) + 8);
  if ((*unsignedPointer5 != 0) && (unsignedPointer5 != (uint32_t *)0x0)) {
    do {
      pointerValue2 = (int32_t *)*unsignedPointer5;
      if (pointerValue2 == (int32_t *)0x0) {
        unsignedValue4 = 0;
      }
      else {
        unsignedValue4 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer5[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer5[7] * 4))(unsignedPointer5);
      }
      unsignedPointer5 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (unsignedPointer5 != (uint32_t *)0x0);
  }
  if (0.0 <= *(float *)(parameter1 + 0x198)) {
    if ((*(float *)(parameter1 + 0x198) <= 0.0) ||
       (floatValue3 = *(float *)(parameter1 + 0x198) -
                60.0 / ((60.0 / (float)*(int32_t *)(integerValue1 + 0x644)) * 30.0),
       *(float *)(parameter1 + 0x198) = floatValue3, 0.0 <= floatValue3)) goto label_0047878d;
  }
  else {
    floatValue3 = 60.0 / ((60.0 / (float)*(int32_t *)(integerValue1 + 0x644)) * 30.0) + *(float *)(parameter1 + 0x198);
    *(float *)(parameter1 + 0x198) = floatValue3;
    if (floatValue3 <= 0.0) goto label_0047878d;
  }
  *(uint32_t *)(parameter1 + 0x198) = 0;
label_0047878d:
  if (*(int32_t *)(parameter1 + 0x1a4) != 0) {
    if (*(int32_t *)(parameter1 + 0x1a8) == 0) {
      *(int32_t *)(parameter1 + 0x1a4) = *(int32_t *)(parameter1 + 0x1a4) + 1;
      stackIntegerValue_8 = (int32_t)(int64_t)ROUND((60.0 / (double)*(int32_t *)(integerValue1 + 0x644)) * 30.0);
      *(int32_t *)(parameter1 + 0x1a8) = stackIntegerValue_8 / 3;
    }
    else {
      *(int32_t *)(parameter1 + 0x1a8) = *(int32_t *)(parameter1 + 0x1a8) + -1;
    }
  }
  if (*(int32_t *)(parameter1 + 0x19c) != 0) {
    if (*(int32_t *)(parameter1 + 0x1a0) != 0) {
      *(int32_t *)(parameter1 + 0x1a0) = *(int32_t *)(parameter1 + 0x1a0) + -1;
      return;
    }
    *(int32_t *)(parameter1 + 0x19c) = *(int32_t *)(parameter1 + 0x19c) + 1;
    stackIntegerValue_8 = (int32_t)(int64_t)ROUND((60.0 / (double)*(int32_t *)(integerValue1 + 0x644)) * 30.0);
    *(int32_t *)(parameter1 + 0x1a0) = stackIntegerValue_8 / 10;
  }
  return;
}
