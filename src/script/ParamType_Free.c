/*
 * Project I.G.I. (2000) - decompiled function 004F1A40
 *
 * Name      : ParamType_Free
 * Module    : script
 * Signature : void ParamType_Free(int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void ParamType_Free(int intValue)
{
  rt_native_method_enter(0x004F1A40u, "ParamType_Free", 1u, (uint64_t)(uint32_t)(intValue));
  int32_t type = (int32_t)(intValue);
  (&globalData_00a75928)[type * 0x13] = 0;
  return;

}
