/*
 * Project I.G.I. (2000) - decompiled function 00452910
 *
 * Name      : AIType_GetName
 * Module    : ai
 * Signature : const char * AIType_GetName(int arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

const char * AIType_GetName(int arg1)
{
  rt_native_method_enter(0x00452910u, "AIType_GetName", 1u, (uint64_t)(uint32_t)(arg1));
  int32_t type = (int32_t)(arg1);
  return (const char *)((&globalPointer_string_AITYPE_RPG_0053c9c0)[type]);

}
