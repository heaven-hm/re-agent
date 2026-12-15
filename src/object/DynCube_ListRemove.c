/*
 * Project I.G.I. (2000) - decompiled function 004C6840
 *
 * Name      : DynCube_ListRemove
 * Module    : object
 * Signature : uint32_t DynCube_ListRemove(int32_t arg1, int32_t arg2, int32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t DynCube_ListRemove(int32_t arg1, int32_t arg2, int32_t arg3)
{
  if (*(int32_t *)(arg2 + 0x54) == 0) {
    if (arg3 == -1) {
      *(uint32_t *)(arg1 + 0xd18) = *(uint32_t *)(arg2 + 0x58);
    }
    else {
      *(uint32_t *)(arg1 + 0xd1c + arg3 * 4) = *(uint32_t *)(arg2 + 0x58);
    }
  }
  else {
    *(uint32_t *)(*(int32_t *)(arg2 + 0x54) + 0x58) = *(uint32_t *)(arg2 + 0x58);
  }
  if (*(int32_t *)(arg2 + 0x58) != 0) {
    *(uint32_t *)(*(int32_t *)(arg2 + 0x58) + 0x54) = *(uint32_t *)(arg2 + 0x54);
  }
  return;
}
