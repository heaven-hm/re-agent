/*
 * Project I.G.I. (2000) - decompiled function 004D2BD0
 *
 * Name      : QCube_RemoveCallback
 * Module    : object
 * Signature : uint32_t QCube_RemoveCallback(int32_t param1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t QCube_RemoveCallback(int32_t param1)
{
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;

  uintPtr1 = (uint32_t *)0x0;
  uintPtr2 = globalData_00a538e4;
  while( true ) {
    if (uintPtr2 == (uint32_t *)0x0) {
      Error_Show((const char *)(uintptr_t)(string_Callback_not_found_00548500));
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    if (uintPtr2[1] == param1) break;
    uintPtr1 = uintPtr2;
    uintPtr2 = ((uint32_t *)igi_ptr((uintptr_t)(*uintPtr2)));
  }
  if (uintPtr1 == (uint32_t *)0x0) {
    globalData_00a538e4 = ((uint32_t *)igi_ptr((uintptr_t)(*uintPtr2)));
    uintPtr2[1] = 0;
    return 0;
  }
  *uintPtr1 = *uintPtr2;
  uintPtr2[1] = 0;
  return 0;
}
