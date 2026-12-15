/*
 * Project I.G.I. (2000) - decompiled function 0048F4F0
 *
 * Name      : AppMain_RemoveWinProcCallback
 * Module    : core
 * Signature : void AppMain_RemoveWinProcCallback(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void AppMain_RemoveWinProcCallback(int32_t parameter1)
{
  uint32_t *unsignedPointer1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;

  unsignedPointer3 = (uint32_t *)*globalData_005c8df0;
  unsignedPointer2 = globalData_005c8df0;
  while( true ) {
    unsignedPointer1 = unsignedPointer3;
    if (unsignedPointer1 == (uint32_t *)0x0) {
      Error_Show(string_Unable_to_remove_WinProc_callbac_00541d98);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    if (unsignedPointer2[2] == parameter1) break;
    unsignedPointer3 = (uint32_t *)*unsignedPointer1;
    unsignedPointer2 = unsignedPointer1;
  }
  List_Remove(unsignedPointer2);
  unsignedPointer2[2] = 0;
  return;
}
