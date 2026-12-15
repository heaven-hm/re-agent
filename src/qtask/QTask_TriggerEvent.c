/*
 * Project I.G.I. (2000) - decompiled function 00401530
 *
 * Name      : QTask_TriggerEvent
 * Module    : qtask
 * Signature : void QTask_TriggerEvent(uint16_t parameter1,int32_t parameter2,uint32_t parameter3)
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

void QTask_TriggerEvent(uint16_t parameter1,int32_t parameter2,uint32_t parameter3)
{
  int32_t integerValue1;
  uint16_t *unsignedPointer2;
  bool byteValue3;

  globalData_00567c70 = globalData_00567c70 + 1;
  globalData_00536148 = globalData_00536148 + 1;
  integerValue1 = (uint32_t)parameter1 + parameter2 * 0x180;
  byteValue3 = globalData_00567c70 == 1;
  (&globalData_00a96ae0)[integerValue1] = parameter3;
  (&globalData_0054ff34)[integerValue1] = byteValue3;
  integerValue1 = 0;
  unsignedPointer2 = &globalData_00af5ee8;
  do {
    if (((*(char *)((int32_t)unsignedPointer2 + 0x1d) != '\0') && (*unsignedPointer2 == parameter1)) &&
       ((&globalData_0054ff34)[integerValue1 + parameter2 * 0x180] == '\0')) {
      QTask_TriggerEvent(integerValue1,parameter2,parameter3);
    }
    unsignedPointer2 = unsignedPointer2 + 0x18;
    integerValue1 = integerValue1 + 1;
  } while ((int32_t)unsignedPointer2 < 0xafa6e8);
  TaskType_UpdateMasks();
  globalData_00567c70 = globalData_00567c70 + -1;
  return;
}
