/*
 * Project I.G.I. (2000) - decompiled function 004B7E10
 *
 * Name      : Script_Error
 * Module    : script
 * Signature : uint32_t Script_Error(uint32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.333, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Script_Error(uint32_t arg1, uint32_t arg2)
{
  uint8_t local_400 [1024];

  globalData_00a965a8 = 1;
  if (globalData_00a96598 != 0) {
    String_VFormat(local_400,arg1,&arg2);
    if (globalData_00a43e70 == (CodePointer *)0x0) {
      Error_Show(local_400);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    (*globalData_00a43e70)(local_400,globalData_00a43e68);
  }
  return;
}
