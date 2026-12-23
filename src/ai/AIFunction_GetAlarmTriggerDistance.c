/*
 * Project I.G.I. (2000) - decompiled function 0044E9B0
 *
 * Name      : AIFunction_GetAlarmTriggerDistance
 * Module    : ai
 * Signature : uint32_t AIFunction_GetAlarmTriggerDistance(uint32_t * param1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIFunction_GetAlarmTriggerDistance(uint32_t * param1)
{
  char charValue1;
  uint32_t type;
  int32_t byId;
  uint32_t * uintPtr4;
  long double floatValue5;
  uint32_t stackUint_20;
  uint32_t stackBytes_18 [2];
  double stackDouble_10;
  uint8_t * stackUintPtr_8;

  if (*(int32_t *)(globalData_005bda58 + 0x3ac0) == -1) {
    stackBytes_18[0] = 0xffffffff;
    stackDouble_10 = -1.0;
    stackUintPtr_8 = &globalData_00567c74;
    uintPtr4 = stackBytes_18;
    for (byId = 6; byId != 0; byId = byId + -1) {
      *param1 = *uintPtr4;
      uintPtr4 = uintPtr4 + 1;
      param1 = param1 + 1;
    }
    return 0;
  }
  byId = Task_FindById((int)(*(int32_t *)(globalData_005bda58 + 0x3ac0)));
  if (byId == 0) {
    Warning_Show((const char *)(uintptr_t)(string_AlarmTrigger_ID_d_not_defined_0053da5c), *(uint32_t *)(globalData_005bda58 + 0x3ac0));
    stackBytes_18[0] = 0xffffffff;
    stackDouble_10 = -1.0;
    stackUintPtr_8 = &globalData_00567c74;
    uintPtr4 = stackBytes_18;
    for (byId = 6; byId != 0; byId = byId + -1) {
      *param1 = *uintPtr4;
      uintPtr4 = uintPtr4 + 1;
      param1 = param1 + 1;
    }
    return 0;
  }
  type = RigidDynCubeObj_GetType();
  charValue1 = TaskType_IsA((uint16_t)(*(uint16_t *)(byId + 0x1c)), (uint16_t)(type));
  if (charValue1 == '\0') {
    stackBytes_18[0] = 0xffffffff;
    stackDouble_10 = -1.0;
    stackUintPtr_8 = &globalData_00567c74;
    uintPtr4 = stackBytes_18;
    for (byId = 6; byId != 0; byId = byId + -1) {
      *param1 = *uintPtr4;
      uintPtr4 = uintPtr4 + 1;
      param1 = param1 + 1;
    }
    return 0;
  }
  floatValue5 = (long double)Vec3d_Distance((const Vec3d *)(uintptr_t)(globalData_005bda58 + 0x20), (const Vec3d *)(uintptr_t)(byId + 0x20));
  stackUint_20 = (uint32_t)(int64_t)ROUND(floatValue5);
  stackBytes_18[0] = stackUint_20;
  floatValue5 = (long double)Vec3d_Distance((const Vec3d *)(uintptr_t)(globalData_005bda58 + 0x20), (const Vec3d *)(uintptr_t)(byId + 0x20));
  stackDouble_10 = (double)floatValue5;
  stackUintPtr_8 = &globalData_00567c74;
  uintPtr4 = stackBytes_18;
  for (byId = 6; byId != 0; byId = byId + -1) {
    *param1 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    param1 = param1 + 1;
  }
  return 0;
}
