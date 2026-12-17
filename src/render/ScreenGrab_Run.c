/*
 * Project I.G.I. (2000) - decompiled function 004EE540
 *
 * Name      : ScreenGrab_Run
 * Module    : render
 * Signature : void ScreenGrab_Run(void)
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

void ScreenGrab_Run(void)
{
  rt_native_method_enter(0x004EE540u, "ScreenGrab_Run", 0u);
  if (((((globalData_00c28c7f & 0x80) != 0) && ((globalData_00c28d17 & 0x80) != 0)) &&
      ((globalData_00c28e17 & 0x80) == 0)) ||
     (((globalData_00c28ca8 & 0x80) != 0 && ((globalData_00c28da8 & 0x80) == 0)))) {
    globalData_0054dcbc = 100000;
    globalData_00a70c5a = 1;
  }
  if ((((globalData_00c28c9a & 0x80) != 0) && ((globalData_00c28d17 & 0x80) != 0)) && ((globalData_00c28e17 & 0x80) == 0)
     ) {
    if (globalData_00a70c5b == '\0') {
      globalData_0054dcbc = 100000;
    }
    globalData_00a70c5b = '\x01';
  }
  if (((((globalData_00c28c9a & 0x80) != 0) && ((globalData_00c28c8c & 0x80) != 0)) &&
      ((globalData_00c28d17 & 0x80) != 0)) && ((globalData_00c28e17 & 0x80) == 0)) {
    globalData_0054dcbc = 100000;
    globalData_00a70c5b = '\0';
  }
  return;

}
