/*
 * Project I.G.I. (2000) - decompiled function 004B7E10
 *
 * Name      : Script_Error
 * Module    : script
 * Signature : uint32_t Script_Error(uint32_t param1, uint32_t param2)
 * Evidence  : CFG gate PASS, structural score 0.333, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Script_Error(uint32_t param1, uint32_t param2)
{
  uint8_t localVar_400 [1024];

  globalData_00a965a8 = 1;
  if (globalData_00a96598 != 0) {
    String_VFormat(localVar_400,param1,&param2);
    if (globalData_00a43e70 == (CodePointer *)0x0) {
      Error_Show((const char *)(uintptr_t)(localVar_400));
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    (*globalData_00a43e70)(localVar_400,globalData_00a43e68);
  }
  return 0;
}
