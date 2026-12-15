/*
 * Project I.G.I. (2000) - decompiled function 00517A30
 *
 * Name      : Iff_ParseList
 * Module    : iff
 * Signature : uint32_t * Iff_ParseList(uint32_t *parameter1,int32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "iff.h"

uint32_t * Iff_ParseList(uint32_t *parameter1,int32_t parameter2,uint32_t parameter3)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  uint32_t *unsignedPointer6;
  uint32_t *localValue_4;

  unsignedValue5 = 0;
  localValue_4 = (uint32_t *)0x0;
  unsignedPointer6 = parameter1;
  while ((int32_t)unsignedValue5 < parameter2) {
    integerValue2 = Iff_ReadLong(unsignedValue5 + (int32_t)parameter1);
    if (localValue_4 == (uint32_t *)0x0) {
      unsignedPointer3 = (uint32_t *)Mem_Alloc(0x20,4);
      localValue_4 = unsignedPointer3;
    }
    else {
      unsignedPointer3 = (uint32_t *)Mem_Alloc(0x20,4);
      *unsignedPointer6 = unsignedPointer3;
    }
    *unsignedPointer3 = 0;
    unsignedPointer3[2] = 0;
    unsignedPointer3[4] = integerValue2;
    unsignedPointer3[5] = 0;
    unsignedValue4 = Iff_ReadLong(unsignedValue5 + 4 + (int32_t)parameter1);
    unsignedPointer3[6] = unsignedValue4;
    integerValue1 = unsignedValue5 + 8 + (int32_t)parameter1;
    unsignedPointer3[7] = integerValue1;
    unsignedPointer3[1] = parameter3;
    unsignedPointer3[3] = 0;
    if (integerValue2 == 0x464f524d) {
      unsignedValue4 = Iff_ReadLong(integerValue1);
      unsignedPointer3[5] = unsignedValue4;
      unsignedValue4 = Iff_ParseList(unsignedValue5 + 0xc + (int32_t)parameter1,unsignedPointer3[6] + -4,unsignedPointer3);
      unsignedPointer3[2] = unsignedValue4;
    }
    unsignedValue5 = unsignedValue5 + 8 + unsignedPointer3[6];
    unsignedPointer6 = unsignedPointer3;
    if ((unsignedValue5 & 1) != 0) {
      unsignedValue5 = unsignedValue5 + 1;
    }
  }
  return localValue_4;
}
