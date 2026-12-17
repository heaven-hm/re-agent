/*
 * Project I.G.I. (2000) - decompiled function 0048F2D0
 *
 * Name      : AppContext_IsUSA
 * Module    : core
 * Signature : int AppContext_IsUSA(void)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

int AppContext_IsUSA(void)
{
  rt_native_method_enter(0x0048F2D0u, "AppContext_IsUSA", 0u);
  int32_t intValue1;

  intValue1 = Crt_StringCompareInsensitive(((void *)igi_ptr((uintptr_t)((char *)&globalData_005c8c20))),((void *)igi_ptr((uintptr_t)((char *)&globalPointer_005382c8))));
  return (int)(intValue1 == 0);

}
