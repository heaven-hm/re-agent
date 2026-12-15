/*
 * Project I.G.I. (2000) - decompiled function 004D2BD0
 *
 * Name      : QCube_RemoveCallback
 * Module    : object
 * Signature : void QCube_RemoveCallback(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void QCube_RemoveCallback(int32_t parameter1)
{
  uint32_t *unsignedPointer1;
  uint32_t *unsignedPointer2;

  unsignedPointer1 = (uint32_t *)0x0;
  unsignedPointer2 = globalData_00a538e4;
  while( true ) {
    if (unsignedPointer2 == (uint32_t *)0x0) {
      Error_Show(string_Callback_not_found_00548500);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    if (unsignedPointer2[1] == parameter1) break;
    unsignedPointer1 = unsignedPointer2;
    unsignedPointer2 = (uint32_t *)*unsignedPointer2;
  }
  if (unsignedPointer1 == (uint32_t *)0x0) {
    globalData_00a538e4 = (uint32_t *)*unsignedPointer2;
    unsignedPointer2[1] = 0;
    return;
  }
  *unsignedPointer1 = *unsignedPointer2;
  unsignedPointer2[1] = 0;
  return;
}
