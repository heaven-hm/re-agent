/*
 * Project I.G.I. (2000) - decompiled function 0044E4F0
 *
 * Name      : AIFunction_GetAlarmControlStatus
 * Module    : ai
 * Signature : void AIFunction_GetAlarmControlStatus(int32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIFunction_GetAlarmControlStatus(int32_t *parameter1)
{
  char characterValue1;
  int32_t integerValue2;
  int32_t *pointerValue3;
  int32_t aiStack_18 [2];
  double stackDoubleValue_10;
  uint8_t *stackUnsignedPointer_8;

  if (*(int32_t *)(globalData_005bda58 + 0x3ac4) == -1) {
    aiStack_18[0] = 0;
    stackDoubleValue_10 = 0.0;
    stackUnsignedPointer_8 = &globalData_00567c74;
    pointerValue3 = aiStack_18;
    for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
      *parameter1 = *pointerValue3;
      pointerValue3 = pointerValue3 + 1;
      parameter1 = parameter1 + 1;
    }
    return;
  }
  integerValue2 = Task_FindById(*(int32_t *)(globalData_005bda58 + 0x3ac4));
  if (integerValue2 == 0) {
    Warning_Show(string_AlarmControl_ID_d_not_defined_0053da00,*(uint32_t *)(globalData_005bda58 + 0x3ac4));
    aiStack_18[0] = integerValue2;
    stackDoubleValue_10 = 0.0;
    stackUnsignedPointer_8 = &globalData_00567c74;
    pointerValue3 = aiStack_18;
    for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
      *parameter1 = *pointerValue3;
      pointerValue3 = pointerValue3 + 1;
      parameter1 = parameter1 + 1;
    }
    return;
  }
  characterValue1 = AlarmControl_IsAlarm(integerValue2);
  aiStack_18[0] = (int32_t)characterValue1;
  characterValue1 = AlarmControl_IsAlarm(integerValue2);
  stackDoubleValue_10 = (double)(int32_t)characterValue1;
  stackUnsignedPointer_8 = &globalData_00567c74;
  pointerValue3 = aiStack_18;
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *parameter1 = *pointerValue3;
    pointerValue3 = pointerValue3 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
