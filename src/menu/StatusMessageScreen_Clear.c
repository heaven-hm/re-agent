/*
 * Project I.G.I. (2000) - decompiled function 004868D0
 *
 * Name      : StatusMessageScreen_Clear
 * Module    : menu
 * Signature : uint32_t StatusMessageScreen_Clear(int32_t text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t StatusMessageScreen_Clear(int32_t text)
{
  rt_native_method_enter(0x004868D0u, "StatusMessageScreen_Clear", 1u, (uint64_t)(uint32_t)(text));
  int32_t intValue1;
  char * charPtr2;

  intValue1 = 0;
  charPtr2 = ((char *)igi_ptr((uintptr_t)((text + 0x40))));
  do {
    if (*charPtr2 != '\0') {
      StatusMessageScreen_RemoveLine(((StatusMessageScreen *)igi_ptr((uintptr_t)((text)))), (int)(intValue1));
    }
    intValue1 = intValue1 + 1;
    charPtr2 = charPtr2 + 0x102c;
  } while (intValue1 < 0x18);
  return 0;
}
