/*
 * Project I.G.I. (2000) - decompiled function 0044E9B0
 *
 * Name      : AIFunction_GetAlarmTriggerDistance
 * Module    : ai
 * Signature : uint32_t AIFunction_GetAlarmTriggerDistance(uint32_t *arg1)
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

uint32_t AIFunction_GetAlarmTriggerDistance(uint32_t *arg1)
{
  char cVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  long double fVal5;
  uint32_t stackU_20;
  uint32_t stackArr_18 [2];
  double stackD_10;
  uint8_t * stackUPtr_8;

  if (*(int32_t *)(globalData_005bda58 + 0x3ac0) == -1) {
    stackArr_18[0] = 0xffffffff;
    stackD_10 = -1.0;
    stackUPtr_8 = &globalData_00567c74;
    uPtr4 = stackArr_18;
    for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
      *arg1 = *uPtr4;
      uPtr4 = uPtr4 + 1;
      arg1 = arg1 + 1;
    }
    return;
  }
  iVal3 = Task_FindById(*(int32_t *)(globalData_005bda58 + 0x3ac0));
  if (iVal3 == 0) {
    Warning_Show(string_AlarmTrigger_ID_d_not_defined_0053da5c,*(uint32_t *)(globalData_005bda58 + 0x3ac0));
    stackArr_18[0] = 0xffffffff;
    stackD_10 = -1.0;
    stackUPtr_8 = &globalData_00567c74;
    uPtr4 = stackArr_18;
    for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
      *arg1 = *uPtr4;
      uPtr4 = uPtr4 + 1;
      arg1 = arg1 + 1;
    }
    return;
  }
  uVal2 = RigidDynCubeObj_GetType();
  cVal1 = TaskType_IsA(*(uint16_t *)(iVal3 + 0x1c),uVal2);
  if (cVal1 == '\0') {
    stackArr_18[0] = 0xffffffff;
    stackD_10 = -1.0;
    stackUPtr_8 = &globalData_00567c74;
    uPtr4 = stackArr_18;
    for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
      *arg1 = *uPtr4;
      uPtr4 = uPtr4 + 1;
      arg1 = arg1 + 1;
    }
    return;
  }
  fVal5 = (long double)Vec3d_Distance(globalData_005bda58 + 0x20,iVal3 + 0x20);
  stackU_20 = (uint32_t)(int64_t)ROUND(fVal5);
  stackArr_18[0] = stackU_20;
  fVal5 = (long double)Vec3d_Distance(globalData_005bda58 + 0x20,iVal3 + 0x20);
  stackD_10 = (double)fVal5;
  stackUPtr_8 = &globalData_00567c74;
  uPtr4 = stackArr_18;
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *arg1 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
