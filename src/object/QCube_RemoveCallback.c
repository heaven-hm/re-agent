/*
 * Project I.G.I. (2000) - decompiled function 004D2BD0
 *
 * Name      : QCube_RemoveCallback
 * Module    : object
 * Signature : uint32_t QCube_RemoveCallback(int32_t arg1)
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

uint32_t QCube_RemoveCallback(int32_t arg1)
{
  uint32_t * uPtr1;
  uint32_t * uPtr2;

  uPtr1 = (uint32_t *)0x0;
  uPtr2 = globalData_00a538e4;
  while( true ) {
    if (uPtr2 == (uint32_t *)0x0) {
      Error_Show(string_Callback_not_found_00548500);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    if (uPtr2[1] == arg1) break;
    uPtr1 = uPtr2;
    uPtr2 = (uint32_t *)*uPtr2;
  }
  if (uPtr1 == (uint32_t *)0x0) {
    globalData_00a538e4 = (uint32_t *)*uPtr2;
    uPtr2[1] = 0;
    return;
  }
  *uPtr1 = *uPtr2;
  uPtr2[1] = 0;
  return;
}
