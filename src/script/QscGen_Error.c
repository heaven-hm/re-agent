/*
 * Project I.G.I. (2000) - decompiled function 004BBE90
 *
 * Name      : QscGen_Error
 * Module    : script
 * Signature : uint32_t QscGen_Error(uint32_t param1, uint32_t param2)
 * Evidence  : CFG gate PASS, structural score 0.333, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t QscGen_Error(uint32_t param1, uint32_t param2)
{
  uint8_t localVar_400 [1024];

  String_VFormat(localVar_400,param1,&param2);
  globalData_00a442c8 = globalData_00a442c8 + 1;
  if (globalData_00a442c4 != (CodePointer *)0x0) {
    (*globalData_00a442c4)(localVar_400,globalData_00a442b4);
    return 0;
  }
  Error_Show((const char *)(uintptr_t)(localVar_400));
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
