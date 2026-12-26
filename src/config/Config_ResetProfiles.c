/*
 * Project I.G.I. (2000) - decompiled function 00405300
 *
 * Name      : Config_ResetProfiles
 * Module    : config
 * Signature : void Config_ResetProfiles(void)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

void Config_ResetProfiles(void)
{
  rt_native_method_enter(0x00405300u, "Config_ResetProfiles", 0u);
  char * _Str1;
  int32_t german;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;
  uint8_t * _Str2;
  uint8_t * localVar_18;
  localVar_18 = (uint8_t *)igi_ptr(scratch_alloc(24u, 4u));


  globalData_00bc2384 = 0;
  _globalData_00bc28c8 = globalPointer_globalData_005382d8;
  globalData_00bc2380 = 1;
  _globalData_00bc28e8 = Mission_GetFirst();
  _Str2 = (uint8_t *)igi_ptr((uintptr_t)(&globalPointer_005382c8));
  _globalData_00bc2388 = 1;
  _Str1 = ((char *)igi_ptr((uintptr_t)(AppContext_GetCountry())));
  german = Crt_StringCompareInsensitive(_Str1,((char *)igi_ptr((uintptr_t)(_Str2))));
  if (german == 0) {
    _globalData_00bc238c = 5;
    globalData_00bc2390 = true;
  }
  else {
    german = AppContext_IsGerman();
    _globalData_00bc238c = (uint32_t)(german != 0);
    german = AppContext_IsGerman();
    globalData_00bc2390 = german == 0;
  }
  Config_ResetGraphicOptions(((ScriptValue *)igi_ptr((uintptr_t)((((ScriptValue *)igi_ptr((uintptr_t)((localVar_18)))))))));
  globalData_00bc25b9 = 1;
  globalData_00bc25bb = 0;
  globalData_00bc25b8 = 1;
  globalData_00bc25ba = 1;
  _globalData_00bc25b0 = 0x3f800000;
  _globalData_00bc25ac = 0x3f800000;
  _globalData_00bc25b4 = 0x3f800000;
  _globalData_00bc28bc = 0x1b;
  uintPtr2 = &globalData_00536410;
  uintPtr3 = &globalData_00bc25bc;
  for (german = 0x51; german != 0; german = german + -1) {
    *uintPtr3 = *uintPtr2;
    uintPtr2 = igi_ptr((uintptr_t)(uintPtr2 + 1));
    uintPtr3 = igi_ptr((uintptr_t)(uintPtr3 + 1));
  }
  _globalData_00bc28c0 = 1;
  _globalData_00bc28c4 = 0x3ecccccd;
  return;

}
