/*
 * Project I.G.I. (2000) - decompiled function 0048F4F0
 *
 * Name      : AppMain_RemoveWinProcCallback
 * Module    : core
 * Signature : uint32_t AppMain_RemoveWinProcCallback(int32_t callback)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t AppMain_RemoveWinProcCallback(int32_t callback)
{
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;

  uintPtr3 = (uint32_t *)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005c8df0));
  uintPtr2 = globalData_005c8df0;
  while( true ) {
    uintPtr1 = uintPtr3;
    if (uintPtr1 == (uint32_t *)0x0) {
      Error_Show((const char *)(uintptr_t)(string_Unable_to_remove_WinProc_callbac_00541d98));
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    if (uintPtr2[2] == callback) break;
    uintPtr3 = ((uint32_t *)igi_ptr((uintptr_t)(*uintPtr1)));
    uintPtr2 = uintPtr1;
  }
  List_Remove((Node *)(uintptr_t)(uintPtr2));
  uintPtr2[2] = 0;
  return 0;
}
