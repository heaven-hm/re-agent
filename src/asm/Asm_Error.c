/*
 * Project I.G.I. (2000) - decompiled function 004BAF30
 *
 * Name      : Asm_Error
 * Module    : asm
 * Signature : uint32_t Asm_Error(uint32_t param1, uint32_t param2, uint32_t param3)
 * Evidence  : CFG gate PASS, structural score 0.333, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "asm.h"

uint32_t Asm_Error(uint32_t param1, uint32_t param2, uint32_t param3)
{
  uint8_t localVar_400 [1024];

  String_VFormat(localVar_400,param2,&param3);
  globalData_00a43ed0 = globalData_00a43ed0 + 1;
  if (globalData_00a43ed8 != (CodePointer *)0x0) {
    (*globalData_00a43ed8)(localVar_400,globalData_00a43ec0);
    return 0;
  }
  Error_Show((const char *)(uintptr_t)(&globalData_0053f730), localVar_400);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
