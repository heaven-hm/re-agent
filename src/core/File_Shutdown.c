/*
 * Project I.G.I. (2000) - decompiled function 004B1260
 *
 * Name      : File_Shutdown
 * Module    : core
 * Signature : void File_Shutdown(void)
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

void File_Shutdown(void)
{
  uint32_t *unsignedPointer1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;

  unsignedPointer3 = (uint32_t *)*globalData_00943970;
  unsignedPointer2 = globalData_00943970;
  while (unsignedPointer1 = unsignedPointer3, unsignedPointer1 != (uint32_t *)0x0) {
    Script_FreeRefBlock(unsignedPointer2);
    unsignedPointer2 = unsignedPointer1;
    unsignedPointer3 = (uint32_t *)*unsignedPointer1;
  }
  LocalDevice_Unregister();
  return;
}
