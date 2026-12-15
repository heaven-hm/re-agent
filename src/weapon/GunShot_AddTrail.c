/*
 * Project I.G.I. (2000) - decompiled function 0047C4C0
 *
 * Name      : GunShot_AddTrail
 * Module    : weapon
 * Signature : void GunShot_AddTrail(int32_t parameter1,uint32_t *parameter2,uint32_t *parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunShot_AddTrail(int32_t parameter1,uint32_t *parameter2,uint32_t *parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7)
{
  uint32_t *unsignedPointer1;
  int32_t integerValue2;
  int32_t *pointerValue3;
  uint32_t *unsignedPointer4;

  integerValue2 = 0;
  pointerValue3 = (int32_t *)(parameter1 + 0x548);
  do {
    if (*pointerValue3 == 0) {
      unsignedPointer1 = (uint32_t *)(parameter1 + 0x518 + integerValue2 * 200);
      *(uint32_t **)(parameter1 + 0x900 + *(int32_t *)(parameter1 + 0x9c) * 4) = unsignedPointer1;
      *(int32_t *)(parameter1 + 0x9c) = *(int32_t *)(parameter1 + 0x9c) + 1;
      unsignedPointer4 = unsignedPointer1;
      for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
        *unsignedPointer4 = *parameter2;
        parameter2 = parameter2 + 1;
        unsignedPointer4 = unsignedPointer4 + 1;
      }
      unsignedPointer4 = unsignedPointer1 + 6;
      for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
        *unsignedPointer4 = *parameter3;
        parameter3 = parameter3 + 1;
        unsignedPointer4 = unsignedPointer4 + 1;
      }
      unsignedPointer1[0xe] = parameter4;
      unsignedPointer1[0xd] = parameter7;
      unsignedPointer1[0xc] = 1;
      unsignedPointer1[0xf] = parameter5;
      unsignedPointer1[0x10] = parameter6;
      unsignedPointer1[0x30] = 0;
      return;
    }
    integerValue2 = integerValue2 + 1;
    pointerValue3 = pointerValue3 + 0x32;
  } while (integerValue2 < 5);
  return;
}
