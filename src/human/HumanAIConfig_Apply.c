/*
 * Project I.G.I. (2000) - decompiled function 00406F70
 *
 * Name      : HumanAIConfig_Apply
 * Module    : human
 * Signature : void HumanAIConfig_Apply(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAIConfig_Apply(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int16_t shortValue3;
  int32_t *pointerValue4;
  uint32_t unsignedValue5;
  uint32_t localValue_8;

  integerValue2 = globalData_005690d0;
  integerValue1 = *(int32_t *)(parameter1 + 0x14);
  if (globalData_005690d0 == 0) {
    Warning_Show(string_No_HumanAIConfig_task_found_005384a4);
    return;
  }
  pointerValue4 = (int32_t *)Config_GetActivePlayerProfileRecord();
  if (pointerValue4 == (int32_t *)0x0) {
    Warning_Show(string_No_active_playerprofile_found_00538484);
    return;
  }
  integerValue2 = *(int32_t *)(integerValue2 + (*pointerValue4 + (*(int32_t *)(parameter1 + 0x3d38) + 3) * 3) * 4);
  if (integerValue2 == 0) {
    unsignedValue5 = AIType_GetName(*(int32_t *)(parameter1 + 0x3d38),*pointerValue4);
    Warning_Show(string_No_configuration_found_for_AITyp_0053844c,unsignedValue5);
    return;
  }
  localValue_8 = (uint32_t)(int64_t)ROUND(*(float *)(integerValue2 + 0x230) * 30.0);
  *(uint32_t *)(parameter1 + 0x3d48) = localValue_8;
  localValue_8 = (uint32_t)(int64_t)ROUND(*(float *)(integerValue2 + 0x22c) * 30.0);
  *(uint32_t *)(parameter1 + 0x3d44) = localValue_8;
  *(uint32_t *)(parameter1 + 0x3d4c) = *(uint32_t *)(integerValue2 + 0x228);
  localValue_8 = (uint32_t)(int64_t)ROUND(*(float *)(integerValue2 + 0x268) * 30.0);
  *(uint32_t *)(parameter1 + 0x3d50) = localValue_8;
  *(uint32_t *)(parameter1 + 0x3d54) = *(uint32_t *)(integerValue2 + 0x234);
  *(uint32_t *)(parameter1 + 0x3d58) = *(uint32_t *)(integerValue2 + 0x238);
  *(uint32_t *)(parameter1 + 0x3d5c) = *(uint32_t *)(integerValue2 + 0x23c);
  *(uint32_t *)(parameter1 + 0x3d60) = *(uint32_t *)(integerValue2 + 0x240);
  *(uint32_t *)(parameter1 + 0x3d64) = *(uint32_t *)(integerValue2 + 0x244);
  *(uint32_t *)(parameter1 + 0x3d68) = *(uint32_t *)(integerValue2 + 0x248);
  *(uint32_t *)(parameter1 + 0x3d6c) = *(uint32_t *)(integerValue2 + 0x24c);
  *(uint32_t *)(parameter1 + 0x3d70) = *(uint32_t *)(integerValue2 + 0x250);
  *(uint32_t *)(parameter1 + 0x3d74) = *(uint32_t *)(integerValue2 + 0x254);
  *(uint32_t *)(parameter1 + 0x3d78) = *(uint32_t *)(integerValue2 + 600);
  *(uint32_t *)(parameter1 + 0x3d7c) = *(uint32_t *)(integerValue2 + 0x25c);
  *(uint32_t *)(parameter1 + 0x3d80) = *(uint32_t *)(integerValue2 + 0x260);
  *(uint32_t *)(parameter1 + 0x3d84) = *(uint32_t *)(integerValue2 + 0x264);
  *(uint32_t *)(parameter1 + 0x3d88) = *(uint32_t *)(integerValue2 + 0x278);
  *(uint32_t *)(parameter1 + 0x3d8c) = *(uint32_t *)(integerValue2 + 0x27c);
  *(float *)(parameter1 + 0x3d90) = *(float *)(integerValue2 + 0x280) * 4096.0;
  *(float *)(parameter1 + 0x3d94) = *(float *)(integerValue2 + 0x284) * 4096.0;
  *(uint32_t *)(parameter1 + 0x3d98) = *(uint32_t *)(integerValue2 + 0x288);
  *(uint32_t *)(parameter1 + 0x3d9c) = *(uint32_t *)(integerValue2 + 0x28c);
  *(uint32_t *)(parameter1 + 0x3da0) = *(uint32_t *)(integerValue2 + 0x290);
  *(uint32_t *)(parameter1 + 0x3da4) = *(uint32_t *)(integerValue2 + 0x294);
  *(uint32_t *)(parameter1 + 0x3da8) = *(uint32_t *)(integerValue2 + 0x298);
  *(uint32_t *)(parameter1 + 0x3dac) = *(uint32_t *)(integerValue2 + 0x29c);
  *(double *)(parameter1 + 0x3dc0) = (double)(*(float *)(integerValue2 + 0x270) * 4096.0);
  *(double *)(parameter1 + 0x3db8) = (double)(*(float *)(integerValue2 + 0x26c) * 4096.0);
  *(double *)(parameter1 + 0x3dc8) = (double)*(float *)(integerValue2 + 0x274);
  *(uint32_t *)(integerValue1 + 600) = *(uint32_t *)(integerValue2 + 0x2a0);
  shortValue3 = Soldier_GetType();
  if (*(int16_t *)(integerValue1 + 0x1c) == shortValue3) {
    *(uint32_t *)(integerValue1 + 0xd04) = *(uint32_t *)(integerValue2 + 0x2a4);
  }
  return;
}
