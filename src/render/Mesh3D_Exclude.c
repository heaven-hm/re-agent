/*
 * Project I.G.I. (2000) - decompiled function 004D03D0
 *
 * Name      : Mesh3D_Exclude
 * Module    : render
 * Signature : int Mesh3D_Exclude(float * pos, float floatValue, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

int Mesh3D_Exclude(float * pos, float floatValue, void * dataPtr)
{
  uint32_t position = (uint32_t)igi_guest_addr((const void *)(pos));
  uint32_t radius = (uint32_t)(floatValue);
  uint32_t clip = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  float floatValue1;
  float floatValue2;
  int32_t selectCount;
  long double floatValue4;
  unkbyte10 Var5;
  uint32_t localVar_10;
  uint32_t localVar_c;
  uint32_t localVar_8;
  uint32_t stackUint_4;

  selectCount = TransContext_GetSelectCount();
  if (globalData_00a4eea0 == selectCount) {
    selectCount = Scene_GetVersion();
    if (globalData_00a4ee9c == selectCount) goto label_004d04dd;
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
  localVar_10 = position;
  localVar_c = radius;
  localVar_8 = clip;
  selectCount = Mesh3D_GetExcludeMethod();
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[selectCount]))(&localVar_10);
  return (int)(stackUint_4);

}
