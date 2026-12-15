/*
 * Project I.G.I. (2000) - decompiled function 004D6460
 *
 * Name      : Anim_GetInst
 * Module    : anim
 * Signature : uint32_t Anim_GetInst(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t Anim_GetInst(int32_t parameter1,int32_t parameter2)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;

  unsignedValue2 = 0;
  integerValue3 = *(int32_t *)(parameter1 + 8) + parameter2 * 0x84;
  unsignedValue1 = *(uint32_t *)(integerValue3 + 4);
  if (((unsignedValue1 & 0x20000) != 0) && (integerValue3 = *(int32_t *)(integerValue3 + 0x80), integerValue3 != 0)) {
    while ((unsignedValue1 & 0x10000) != 0) {
      if (*(int32_t *)(integerValue3 + 0x24) == 1) {
        return *(uint32_t *)(*(int32_t *)(integerValue3 + 0x28) + 0x10);
      }
      integerValue3 = *(int32_t *)(integerValue3 + 0x28);
      if (integerValue3 == 0) {
        return unsignedValue2;
      }
    }
    unsignedValue2 = *(uint32_t *)(*(int32_t *)(integerValue3 + 0x20) + 0x10);
  }
  return unsignedValue2;
}
