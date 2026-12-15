/*
 * Project I.G.I. (2000) - decompiled function 004C6890
 *
 * Name      : DynCube_ListAdd
 * Module    : object
 * Signature : uint32_t DynCube_ListAdd(int32_t arg1, int32_t arg2, int32_t arg3)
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

uint32_t DynCube_ListAdd(int32_t arg1, int32_t arg2, int32_t arg3)
{
  int32_t iVal1;

  if (arg3 != -1) {
    iVal1 = *(int32_t *)(arg1 + 0xd1c + arg3 * 4);
    if (iVal1 == 0) {
      *(int32_t *)(arg1 + 0xd1c + arg3 * 4) = arg2;
      *(uint32_t *)(arg2 + 0x58) = 0;
      *(uint32_t *)(*(int32_t *)(arg1 + 0xd1c + arg3 * 4) + 0x54) = 0;
      return;
    }
    *(int32_t *)(iVal1 + 0x54) = arg2;
    iVal1 = *(int32_t *)(arg1 + 0xd1c + arg3 * 4);
    *(int32_t *)(*(int32_t *)(iVal1 + 0x54) + 0x58) = iVal1;
    iVal1 = *(int32_t *)(*(int32_t *)(arg1 + 0xd1c + arg3 * 4) + 0x54);
    *(int32_t *)(arg1 + 0xd1c + arg3 * 4) = iVal1;
    *(uint32_t *)(iVal1 + 0x54) = 0;
    return;
  }
  if (*(int32_t *)(arg1 + 0xd18) == 0) {
    *(int32_t *)(arg1 + 0xd18) = arg2;
    *(uint32_t *)(arg2 + 0x58) = 0;
    *(uint32_t *)(*(int32_t *)(arg1 + 0xd18) + 0x54) = 0;
    return;
  }
  *(int32_t *)(*(int32_t *)(arg1 + 0xd18) + 0x54) = arg2;
  *(int32_t *)(*(int32_t *)(*(int32_t *)(arg1 + 0xd18) + 0x54) + 0x58) = *(int32_t *)(arg1 + 0xd18);
  iVal1 = *(int32_t *)(*(int32_t *)(arg1 + 0xd18) + 0x54);
  *(int32_t *)(arg1 + 0xd18) = iVal1;
  *(uint32_t *)(iVal1 + 0x54) = 0;
  return;
}
