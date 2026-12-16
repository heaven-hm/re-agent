/*
 * Project I.G.I. (2000) - decompiled function 0044E5E0
 *
 * Name      : AIFunction_GetGunnerStatus
 * Module    : ai
 * Signature : uint32_t AIFunction_GetGunnerStatus(int32_t * param1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIFunction_GetGunnerStatus(int32_t * param1)
{
  char used;
  int32_t byId;
  int32_t * ptrVal3;
  int32_t aiStack_18 [2];
  double stackDouble_10;
  uint8_t * stackUintPtr_8;

  if (*(int32_t *)(globalData_005bda58 + 0x3ac8) == -1) {
    aiStack_18[0] = 0;
    stackDouble_10 = 0.0;
    stackUintPtr_8 = &globalData_00567c74;
    ptrVal3 = aiStack_18;
    for (byId = 6; byId != 0; byId = byId + -1) {
      *param1 = *ptrVal3;
      ptrVal3 = ptrVal3 + 1;
      param1 = param1 + 1;
    }
    return 0;
  }
  byId = Task_FindById((int)(*(int32_t *)(globalData_005bda58 + 0x3ac8)));
  if (byId == 0) {
    Warning_Show((const char *)(uintptr_t)(string_StationaryGun_ID_d_not_defined_0053da20), *(uint32_t *)(globalData_005bda58 + 0x3ac8))
    ;
    aiStack_18[0] = byId;
    stackDouble_10 = 0.0;
    stackUintPtr_8 = &globalData_00567c74;
    ptrVal3 = aiStack_18;
    for (byId = 6; byId != 0; byId = byId + -1) {
      *param1 = *ptrVal3;
      ptrVal3 = ptrVal3 + 1;
      param1 = param1 + 1;
    }
    return 0;
  }
  used = StationaryGun_IsUsed((StatGun *)(uintptr_t)(byId));
  aiStack_18[0] = (int32_t)used;
  used = StationaryGun_IsUsed((StatGun *)(uintptr_t)(byId));
  stackDouble_10 = (double)(int32_t)used;
  stackUintPtr_8 = &globalData_00567c74;
  ptrVal3 = aiStack_18;
  for (byId = 6; byId != 0; byId = byId + -1) {
    *param1 = *ptrVal3;
    ptrVal3 = ptrVal3 + 1;
    param1 = param1 + 1;
  }
  return 0;
}
