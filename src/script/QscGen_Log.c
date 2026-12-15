/*
 * Project I.G.I. (2000) - decompiled function 004BBEF0
 *
 * Name      : QscGen_Log
 * Module    : script
 * Signature : void QscGen_Log(uint32_t parameter1,uint8_t parameter2)
 * Evidence  : CFG gate FAIL, structural score 0.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void QscGen_Log(uint32_t parameter1,uint8_t parameter2)
{
  uint8_t localValue_400 [1024];

  if (globalData_00a442c0 != (CodePointer *)0x0) {
    String_VFormat(localValue_400,parameter1,&parameter2);
    (*globalData_00a442c0)(localValue_400,globalData_00a442cc);
  }
  return;
}
