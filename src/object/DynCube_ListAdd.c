/*
 * Project I.G.I. (2000) - decompiled function 004C6890
 *
 * Name      : DynCube_ListAdd
 * Module    : object
 * Signature : void DynCube_ListAdd(int32_t parameter1,int32_t parameter2,int32_t parameter3)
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

void DynCube_ListAdd(int32_t parameter1,int32_t parameter2,int32_t parameter3)
{
  int32_t integerValue1;

  if (parameter3 != -1) {
    integerValue1 = *(int32_t *)(parameter1 + 0xd1c + parameter3 * 4);
    if (integerValue1 == 0) {
      *(int32_t *)(parameter1 + 0xd1c + parameter3 * 4) = parameter2;
      *(uint32_t *)(parameter2 + 0x58) = 0;
      *(uint32_t *)(*(int32_t *)(parameter1 + 0xd1c + parameter3 * 4) + 0x54) = 0;
      return;
    }
    *(int32_t *)(integerValue1 + 0x54) = parameter2;
    integerValue1 = *(int32_t *)(parameter1 + 0xd1c + parameter3 * 4);
    *(int32_t *)(*(int32_t *)(integerValue1 + 0x54) + 0x58) = integerValue1;
    integerValue1 = *(int32_t *)(*(int32_t *)(parameter1 + 0xd1c + parameter3 * 4) + 0x54);
    *(int32_t *)(parameter1 + 0xd1c + parameter3 * 4) = integerValue1;
    *(uint32_t *)(integerValue1 + 0x54) = 0;
    return;
  }
  if (*(int32_t *)(parameter1 + 0xd18) == 0) {
    *(int32_t *)(parameter1 + 0xd18) = parameter2;
    *(uint32_t *)(parameter2 + 0x58) = 0;
    *(uint32_t *)(*(int32_t *)(parameter1 + 0xd18) + 0x54) = 0;
    return;
  }
  *(int32_t *)(*(int32_t *)(parameter1 + 0xd18) + 0x54) = parameter2;
  *(int32_t *)(*(int32_t *)(*(int32_t *)(parameter1 + 0xd18) + 0x54) + 0x58) = *(int32_t *)(parameter1 + 0xd18);
  integerValue1 = *(int32_t *)(*(int32_t *)(parameter1 + 0xd18) + 0x54);
  *(int32_t *)(parameter1 + 0xd18) = integerValue1;
  *(uint32_t *)(integerValue1 + 0x54) = 0;
  return;
}
