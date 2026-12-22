/*
 * Project I.G.I. (2000) - decompiled function 004F1AF0
 *
 * Name      : ParamType_Call
 * Module    : script
 * Signature : uint32_t ParamType_Call(uint32_t field, int32_t type, int32_t opcode, uint32_t arg)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t ParamType_Call(uint32_t field, int32_t type, int32_t opcode, uint32_t arg)
{
  (**(CodePointer **)(&globalData_00a758e8 + (type * 0x13 + (int32_t)opcode) * 4))(field,arg);
  return 0;
}
