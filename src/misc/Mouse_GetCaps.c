/*
 * Project I.G.I. (2000) - decompiled function 0048FD90
 *
 * Name      : Mouse_GetCaps
 * Module    : misc
 * Signature : void Mouse_GetCaps(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Mouse_GetCaps(void)
{
  int32_t intValue1;
  uint32_t localVar_2c [2];
  uint8_t stackUint_24;

  localVar_2c[0] = 0x2c;
  intValue1 = (**(CodePointer **)(uintptr_t)(int64_t)(((*(uint32_t *)igi_ptr((uintptr_t)globalData_005c8e1c)) + 0xc)))(globalData_005c8e1c,localVar_2c);
  if (intValue1 == 0) {
    globalData_00c28f80 = 1;
    globalData_00c28f81 = stackUint_24;
    return;
  }
  Error_Show((const char *)(uintptr_t)(string_Could_not_get_mouse_caps_00542150));
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
