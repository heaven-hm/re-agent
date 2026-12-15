/*
 * Project I.G.I. (2000) - decompiled function 004D03D0
 *
 * Name      : Mesh3D_Exclude
 * Module    : render
 * Signature : uint32_t Mesh3D_Exclude(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3)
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

uint32_t Mesh3D_Exclude(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3)
{
  float floatValue1;
  float floatValue2;
  int32_t integerValue3;
  long double floatValue4;
  unkbyte10 Var5;
  uint32_t localValue_10;
  uint32_t localValue_c;
  uint32_t localValue_8;
  uint32_t stackUnsignedValue_4;

  integerValue3 = TransContext_GetSelectCount();
  if (globalData_00a4eea0 == integerValue3) {
    integerValue3 = Scene_GetVersion();
    if (globalData_00a4ee9c == integerValue3) goto label_004d04dd;
  }
  floatValue1 = globalData_00bcabb8 + _globalData_00bcabc8;
  floatValue2 = globalData_00bcabbc + _globalData_00bcabcc;
  globalData_00a4eea0 = TransContext_GetSelectCount();
  globalData_00a4ee9c = Scene_GetVersion();
  _globalData_00b46ce4 = ((globalData_00bcabd0 - floatValue1) / _globalData_00bcabc8) * globalData_00bcab20;
  _globalData_00b46d1c = ((globalData_00bcabd8 - floatValue1) / _globalData_00bcabc8) * globalData_00bcab20;
  _globalData_00b816fc = ((globalData_00bcabd4 - floatValue2) / _globalData_00bcabcc) * globalData_00bcab24;
  _globalData_00b8179c = ((globalData_00bcabdc - floatValue2) / _globalData_00bcabcc) * globalData_00bcab24;
  Var5 = fpatan((long double)_globalData_00b46ce4,(long double)1);
  floatValue4 = (long double)fcos(Var5);
  _globalData_00b817a4 = (float)floatValue4;
  Var5 = fpatan((long double)_globalData_00b46d1c,(long double)1);
  floatValue4 = (long double)fcos(Var5);
  _globalData_00b46d20 = (float)floatValue4;
  Var5 = fpatan((long double)_globalData_00b816fc,(long double)1);
  floatValue4 = (long double)fcos(Var5);
  _globalData_00b46d18 = (float)floatValue4;
  Var5 = fpatan((long double)_globalData_00b8179c,(long double)1);
  floatValue4 = (long double)fcos(Var5);
  _globalData_00b46ce8 = (float)floatValue4;
label_004d04dd:
  localValue_10 = parameter1;
  localValue_c = parameter2;
  localValue_8 = parameter3;
  integerValue3 = Mesh3D_GetExcludeMethod();
  (*(CodePointer *)(&globalData_00a94e84)[integerValue3])(&localValue_10);
  return stackUnsignedValue_4;
}
