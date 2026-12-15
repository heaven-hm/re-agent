/*
 * Project I.G.I. (2000) - decompiled function 004B63D0
 *
 * Name      : Resource_Flush
 * Module    : core
 * Signature : void Resource_Flush(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Resource_Flush(int32_t parameter1)
{
  uint32_t *unsignedPointer1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;

  unsignedPointer3 = (uint32_t *)*globalData_00943e38;
  unsignedPointer2 = globalData_00943e38;
  while( true ) {
    unsignedPointer1 = unsignedPointer3;
    if (unsignedPointer1 == (uint32_t *)0x0) {
      Error_Show(string_Resource_Flush_Couldn_t_loca_00547150,parameter1);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    if (unsignedPointer2[0xd] == parameter1) break;
    unsignedPointer3 = (uint32_t *)*unsignedPointer1;
    unsignedPointer2 = unsignedPointer1;
  }
  if ((unsignedPointer2[9] != 3) && (unsignedPointer2[9] != 1)) {
    Resource_Free(unsignedPointer2);
  }
  return;
}
