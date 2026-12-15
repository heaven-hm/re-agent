/*
 * Project I.G.I. (2000) - decompiled function 004B63D0
 *
 * Name      : Resource_Flush
 * Module    : core
 * Signature : uint32_t Resource_Flush(int32_t arg1)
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

uint32_t Resource_Flush(int32_t arg1)
{
  uint32_t * uPtr1;
  uint32_t * uPtr2;
  uint32_t * uPtr3;

  uPtr3 = (uint32_t *)(uintptr_t)(int64_t)(*globalData_00943e38);
  uPtr2 = globalData_00943e38;
  while( true ) {
    uPtr1 = uPtr3;
    if (uPtr1 == (uint32_t *)0x0) {
      Error_Show(string_Resource_Flush_Couldn_t_loca_00547150,arg1);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    if (uPtr2[0xd] == arg1) break;
    uPtr3 = (uint32_t *)*uPtr1;
    uPtr2 = uPtr1;
  }
  if ((uPtr2[9] != 3) && (uPtr2[9] != 1)) {
    Resource_Free(uPtr2);
  }
  return;
}
