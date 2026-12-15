/*
 * Project I.G.I. (2000) - decompiled function 0044E4F0
 *
 * Name      : AIFunction_GetAlarmControlStatus
 * Module    : ai
 * Signature : uint32_t AIFunction_GetAlarmControlStatus(int32_t *arg1)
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

uint32_t AIFunction_GetAlarmControlStatus(int32_t *arg1)
{
  char cVal1;
  int32_t iVal2;
  int32_t * ptrVal3;
  int32_t aiStack_18 [2];
  double stackD_10;
  uint8_t * stackUPtr_8;

  if (*(int32_t *)(globalData_005bda58 + 0x3ac4) == -1) {
    aiStack_18[0] = 0;
    stackD_10 = 0.0;
    stackUPtr_8 = &globalData_00567c74;
    ptrVal3 = aiStack_18;
    for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
      *arg1 = *ptrVal3;
      ptrVal3 = ptrVal3 + 1;
      arg1 = arg1 + 1;
    }
    return;
  }
  iVal2 = Task_FindById(*(int32_t *)(globalData_005bda58 + 0x3ac4));
  if (iVal2 == 0) {
    Warning_Show(string_AlarmControl_ID_d_not_defined_0053da00,*(uint32_t *)(globalData_005bda58 + 0x3ac4));
    aiStack_18[0] = iVal2;
    stackD_10 = 0.0;
    stackUPtr_8 = &globalData_00567c74;
    ptrVal3 = aiStack_18;
    for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
      *arg1 = *ptrVal3;
      ptrVal3 = ptrVal3 + 1;
      arg1 = arg1 + 1;
    }
    return;
  }
  cVal1 = AlarmControl_IsAlarm(iVal2);
  aiStack_18[0] = (int32_t)cVal1;
  cVal1 = AlarmControl_IsAlarm(iVal2);
  stackD_10 = (double)(int32_t)cVal1;
  stackUPtr_8 = &globalData_00567c74;
  ptrVal3 = aiStack_18;
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *arg1 = *ptrVal3;
    ptrVal3 = ptrVal3 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
