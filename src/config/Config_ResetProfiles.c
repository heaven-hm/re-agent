/*
 * Project I.G.I. (2000) - decompiled function 00405300
 *
 * Name      : Config_ResetProfiles
 * Module    : config
 * Signature : void Config_ResetProfiles(void)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

void Config_ResetProfiles(void)
{
  char *_Str1;
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;
  uint8_t **_Str2;
  uint8_t localValue_18 [24];

  globalData_00bc2384 = 0;
  _globalData_00bc28c8 = globalPointer_globalData_005382d8;
  globalData_00bc2380 = 1;
  _globalData_00bc28e8 = Mission_GetFirst();
  _Str2 = &globalPointer_005382c8;
  _globalData_00bc2388 = 1;
  _Str1 = (char *)AppContext_GetCountry();
  integerValue1 = Unresolved_004A5980(_Str1,(char *)_Str2);
  if (integerValue1 == 0) {
    _globalData_00bc238c = 5;
    globalData_00bc2390 = true;
  }
  else {
    integerValue1 = AppContext_IsGerman();
    _globalData_00bc238c = (uint32_t)(integerValue1 != 0);
    integerValue1 = AppContext_IsGerman();
    globalData_00bc2390 = integerValue1 == 0;
  }
  Config_ResetGraphicOptions(localValue_18,0,0);
  globalData_00bc25b9 = 1;
  globalData_00bc25bb = 0;
  globalData_00bc25b8 = 1;
  globalData_00bc25ba = 1;
  _globalData_00bc25b0 = 0x3f800000;
  _globalData_00bc25ac = 0x3f800000;
  _globalData_00bc25b4 = 0x3f800000;
  _globalData_00bc28bc = 0x1b;
  unsignedPointer2 = &globalData_00536410;
  unsignedPointer3 = &globalData_00bc25bc;
  for (integerValue1 = 0x51; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer3 = *unsignedPointer2;
    unsignedPointer2 = unsignedPointer2 + 1;
    unsignedPointer3 = unsignedPointer3 + 1;
  }
  _globalData_00bc28c0 = 1;
  _globalData_00bc28c4 = 0x3ecccccd;
  return;
}
