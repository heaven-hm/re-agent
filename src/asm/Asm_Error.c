/*
 * Project I.G.I. (2000) - decompiled function 004BAF30
 *
 * Name      : Asm_Error
 * Module    : asm
 * Signature : uint32_t Asm_Error(uint32_t arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 0.333, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "asm.h"

uint32_t Asm_Error(uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
  uint8_t local_400 [1024];

  String_VFormat(local_400,arg2,&arg3);
  globalData_00a43ed0 = globalData_00a43ed0 + 1;
  if (globalData_00a43ed8 != (CodePointer *)0x0) {
    (*globalData_00a43ed8)(local_400,globalData_00a43ec0);
    return;
  }
  Error_Show(&globalData_0053f730,local_400);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
