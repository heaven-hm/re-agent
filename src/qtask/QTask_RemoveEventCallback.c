/*
 * Project I.G.I. (2000) - decompiled function 00401400
 *
 * Name      : QTask_RemoveEventCallback
 * Module    : qtask
 * Signature : void QTask_RemoveEventCallback(uint16_t parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void QTask_RemoveEventCallback(uint16_t parameter1,uint32_t parameter2,uint32_t parameter3)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint16_t *unsignedPointer3;
  bool byteValue4;

  globalData_00567c6c = globalData_00567c6c + 1;
  globalData_00536148 = globalData_00536148 + 1;
  integerValue2 = (parameter2 & 0xff) * 0x180;
  integerValue1 = (uint32_t)parameter1 + integerValue2;
  byteValue4 = globalData_00567c6c == 1;
  (&globalData_00a96ae0)[integerValue1] = parameter3;
  (&globalData_0054ff34)[integerValue1] = byteValue4;
  integerValue1 = 0;
  unsignedPointer3 = &globalData_00af5ee8;
  do {
    if (((*(char *)((int32_t)unsignedPointer3 + 0x1d) != '\0') && (*unsignedPointer3 == parameter1)) &&
       ((&globalData_0054ff34)[integerValue1 + integerValue2] == '\0')) {
      QTask_RemoveEventCallback(integerValue1,parameter2,parameter3);
    }
    unsignedPointer3 = unsignedPointer3 + 0x18;
    integerValue1 = integerValue1 + 1;
  } while ((int32_t)unsignedPointer3 < 0xafa6e8);
  TaskType_UpdateMasks();
  globalData_00567c6c = globalData_00567c6c + -1;
  return;
}
