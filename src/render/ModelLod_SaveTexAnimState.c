/*
 * Project I.G.I. (2000) - decompiled function 004D0E60
 *
 * Name      : ModelLod_SaveTexAnimState
 * Module    : render
 * Signature : void ModelLod_SaveTexAnimState(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void ModelLod_SaveTexAnimState(int32_t parameter1,uint32_t *parameter2)
{
  uint32_t *unsignedPointer1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;

  if (parameter2 != (uint32_t *)0x0) {
    integerValue4 = 0;
    integerValue2 = *(int32_t *)(parameter1 + 0xc);
    if (0 < *(int32_t *)(integerValue2 + 0x10)) {
      integerValue3 = 0;
      do {
        integerValue4 = integerValue4 + 1;
        unsignedPointer1 = (uint32_t *)(*(int32_t *)(integerValue2 + 0x14) + 4 + integerValue3);
        integerValue3 = integerValue3 + 0x14;
        *parameter2 = *unsignedPointer1;
        integerValue2 = *(int32_t *)(parameter1 + 0xc);
        parameter2 = parameter2 + 1;
      } while (integerValue4 < *(int32_t *)(integerValue2 + 0x10));
    }
  }
  return;
}
