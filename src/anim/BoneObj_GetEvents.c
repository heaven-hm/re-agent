/*
 * Project I.G.I. (2000) - decompiled function 004D3210
 *
 * Name      : BoneObj_GetEvents
 * Module    : anim
 * Signature : uint32_t BoneObj_GetEvents(uint32_t parameter1,int32_t *parameter2)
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

uint32_t BoneObj_GetEvents(uint32_t parameter1,int32_t *parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t localValue_4;

  unsignedValue3 = 0;
  localValue_4 = (&globalData_00a542f0)[*parameter2 * 3];
  if (localValue_4 < 1) {
    return 0;
  }
  integerValue1 = 0;
  do {
    integerValue2 = integerValue1 + parameter2[2];
    if (*(int32_t *)(integerValue2 + 0x80) != 0) {
      *(uint32_t *)(integerValue2 + 4) = *(uint32_t *)(integerValue2 + 4) & 0xfffeffff;
      unsignedValue3 = BoneObj_GetNodeEvents(parameter1,unsignedValue3,integerValue2,*(int32_t *)(integerValue2 + 0x80));
      BoneObj_PruneBone(integerValue2);
      if (*(int32_t *)(integerValue2 + 0x80) == 0) {
        *(uint32_t *)(integerValue2 + 4) = *(uint32_t *)(integerValue2 + 4) & 0xfff87eff;
      }
    }
    integerValue1 = integerValue1 + 0x84;
    localValue_4 = localValue_4 + -1;
  } while (localValue_4 != 0);
  return unsignedValue3;
}
