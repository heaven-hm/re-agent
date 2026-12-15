/*
 * Project I.G.I. (2000) - decompiled function 004D03D0
 *
 * Name      : Mesh3D_Exclude
 * Module    : render
 * Signature : uint32_t Mesh3D_Exclude(uint32_t arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Mesh3D_Exclude(uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
  float fVal1;
  float fVal2;
  int32_t iVal3;
  long double fVal4;
  unkbyte10 Var5;
  uint32_t local_10;
  uint32_t local_c;
  uint32_t local_8;
  uint32_t stackU_4;

  iVal3 = TransContext_GetSelectCount();
  if (globalData_00a4eea0 == iVal3) {
    iVal3 = Scene_GetVersion();
    if (globalData_00a4ee9c == iVal3) goto label_004d04dd;
  }
  fVal1 = globalData_00bcabb8 + _globalData_00bcabc8;
  fVal2 = globalData_00bcabbc + _globalData_00bcabcc;
  globalData_00a4eea0 = TransContext_GetSelectCount();
  globalData_00a4ee9c = Scene_GetVersion();
  _globalData_00b46ce4 = ((globalData_00bcabd0 - fVal1) / _globalData_00bcabc8) * globalData_00bcab20;
  _globalData_00b46d1c = ((globalData_00bcabd8 - fVal1) / _globalData_00bcabc8) * globalData_00bcab20;
  _globalData_00b816fc = ((globalData_00bcabd4 - fVal2) / _globalData_00bcabcc) * globalData_00bcab24;
  _globalData_00b8179c = ((globalData_00bcabdc - fVal2) / _globalData_00bcabcc) * globalData_00bcab24;
  Var5 = fpatan((long double)_globalData_00b46ce4,(long double)1);
  fVal4 = (long double)fcos(Var5);
  _globalData_00b817a4 = (float)fVal4;
  Var5 = fpatan((long double)_globalData_00b46d1c,(long double)1);
  fVal4 = (long double)fcos(Var5);
  _globalData_00b46d20 = (float)fVal4;
  Var5 = fpatan((long double)_globalData_00b816fc,(long double)1);
  fVal4 = (long double)fcos(Var5);
  _globalData_00b46d18 = (float)fVal4;
  Var5 = fpatan((long double)_globalData_00b8179c,(long double)1);
  fVal4 = (long double)fcos(Var5);
  _globalData_00b46ce8 = (float)fVal4;
label_004d04dd:
  local_10 = arg1;
  local_c = arg2;
  local_8 = arg3;
  iVal3 = Mesh3D_GetExcludeMethod();
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[iVal3]))(&local_10);
  return stackU_4;
}
