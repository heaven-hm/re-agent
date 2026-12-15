/*
 * Project I.G.I. (2000) - decompiled function 0044E9B0
 *
 * Name      : AIFunction_GetAlarmTriggerDistance
 * Module    : ai
 * Signature : void AIFunction_GetAlarmTriggerDistance(uint32_t *parameter1)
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

void AIFunction_GetAlarmTriggerDistance(uint32_t *parameter1)
{
  char characterValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  long double floatValue5;
  uint32_t stackUnsignedValue_20;
  uint32_t stackArray_18 [2];
  double stackDoubleValue_10;
  uint8_t *stackUnsignedPointer_8;

  if (*(int32_t *)(globalData_005bda58 + 0x3ac0) == -1) {
    stackArray_18[0] = 0xffffffff;
    stackDoubleValue_10 = -1.0;
    stackUnsignedPointer_8 = &globalData_00567c74;
    unsignedPointer4 = stackArray_18;
    for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
      *parameter1 = *unsignedPointer4;
      unsignedPointer4 = unsignedPointer4 + 1;
      parameter1 = parameter1 + 1;
    }
    return;
  }
  integerValue3 = Task_FindById(*(int32_t *)(globalData_005bda58 + 0x3ac0));
  if (integerValue3 == 0) {
    Warning_Show(string_AlarmTrigger_ID_d_not_defined_0053da5c,*(uint32_t *)(globalData_005bda58 + 0x3ac0));
    stackArray_18[0] = 0xffffffff;
    stackDoubleValue_10 = -1.0;
    stackUnsignedPointer_8 = &globalData_00567c74;
    unsignedPointer4 = stackArray_18;
    for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
      *parameter1 = *unsignedPointer4;
      unsignedPointer4 = unsignedPointer4 + 1;
      parameter1 = parameter1 + 1;
    }
    return;
  }
  unsignedValue2 = RigidDynCubeObj_GetType();
  characterValue1 = TaskType_IsDerivedFrom(*(uint16_t *)(integerValue3 + 0x1c),unsignedValue2);
  if (characterValue1 == '\0') {
    stackArray_18[0] = 0xffffffff;
    stackDoubleValue_10 = -1.0;
    stackUnsignedPointer_8 = &globalData_00567c74;
    unsignedPointer4 = stackArray_18;
    for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
      *parameter1 = *unsignedPointer4;
      unsignedPointer4 = unsignedPointer4 + 1;
      parameter1 = parameter1 + 1;
    }
    return;
  }
  floatValue5 = (long double)Vec3_Distance(globalData_005bda58 + 0x20,integerValue3 + 0x20);
  stackUnsignedValue_20 = (uint32_t)(int64_t)ROUND(floatValue5);
  stackArray_18[0] = stackUnsignedValue_20;
  floatValue5 = (long double)Vec3_Distance(globalData_005bda58 + 0x20,integerValue3 + 0x20);
  stackDoubleValue_10 = (double)floatValue5;
  stackUnsignedPointer_8 = &globalData_00567c74;
  unsignedPointer4 = stackArray_18;
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *parameter1 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
