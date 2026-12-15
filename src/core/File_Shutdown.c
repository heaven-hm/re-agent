/*
 * Project I.G.I. (2000) - decompiled function 004B1260
 *
 * Name      : File_Shutdown
 * Module    : core
 * Signature : uint32_t File_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t File_Shutdown(void)
{
  uint32_t * uPtr1;
  uint32_t * uPtr2;
  uint32_t * uPtr3;

  uPtr3 = (uint32_t *)*globalData_00943970;
  uPtr2 = globalData_00943970;
  while (uPtr1 = uPtr3, uPtr1 != (uint32_t *)0x0) {
    Script_FreeRefBlock(uPtr2);
    uPtr2 = uPtr1;
    uPtr3 = (uint32_t *)*uPtr1;
  }
  LocalDevice_Unregister();
  return;
}
