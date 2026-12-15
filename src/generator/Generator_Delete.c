/*
 * Project I.G.I. (2000) - decompiled function 0043B650
 *
 * Name      : Generator_Delete
 * Module    : generator
 * Signature : uint32_t Generator_Delete(int32_t group)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "generator.h"

uint32_t Generator_Delete(int32_t group)
{
  uint32_t type;

  type = ExplodeObject_GetType();
  (**(CodePointer **)(&globalData_00a976e0 + (type & 0xffff) * 4))(group);
  VarString_Free(group + 0x240);
  return 0;
}
