/*
 * Project I.G.I. (2000) - decompiled function 004BBE90
 *
 * Name      : QscGen_Error
 * Module    : script
 * Signature : void QscGen_Error(uint32_t parameter1,uint8_t parameter2)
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

void QscGen_Error(uint32_t parameter1,uint8_t parameter2)
{
  uint8_t localValue_400 [1024];

  String_VFormat(localValue_400,parameter1,&parameter2);
  globalData_00a442c8 = globalData_00a442c8 + 1;
  if (globalData_00a442c4 != (CodePointer *)0x0) {
    (*globalData_00a442c4)(localValue_400,globalData_00a442b4);
    return;
  }
  Error_Show(localValue_400);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
