/*
 * Project I.G.I. (2000) - decompiled function 0048F020
 *
 * Name      : AppContext_Open
 * Module    : core
 * Signature : void AppContext_Open(void)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void AppContext_Open(void)
{
  rt_native_method_enter(0x0048F020u, "AppContext_Open", 0u);
  int32_t intValue1;

  if ((char)globalData_005c8c20 == '\0') {
    GetLocaleInfoA(0x400,0x1002,(LPSTR)&globalData_005c8c20,0x100);
    intValue1 = Crt_StringCompareInsensitive(((void *)igi_ptr((uintptr_t)((char *)&globalData_005c8c20))),((void *)igi_ptr((uintptr_t)(string_Germany_00541d60))));
    if (intValue1 == 0) {
      AppContext_SetGerman((int)(1));
    }
  }
  AppContext_SetActiveCallback(0,0);
  return;

}
