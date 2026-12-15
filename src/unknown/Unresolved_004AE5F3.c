/*
 * Project I.G.I. (2000) - decompiled function 004AE5F3
 *
 * Name      : Unresolved_004AE5F3
 * Module    : unknown
 * Signature : void Unresolved_004AE5F3(uint16_t *parameter1,uint32_t parameter2,int32_t parameter3)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

void Unresolved_004AE5F3(uint16_t *parameter1,uint32_t parameter2,int32_t parameter3)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  uint16_t localValue_10;
  uint32_t localValue_e;
  uint16_t stackUnsignedValue_a;
  uint32_t stackUnsignedValue_8;

  integerValue3 = 0x546a98;
  if (parameter2 != 0) {
    if ((int32_t)parameter2 < 0) {
      parameter2 = -parameter2;
      integerValue3 = 0x546bf8;
    }
    if (parameter3 == 0) {
      *parameter1 = 0;
    }
    while (parameter2 != 0) {
      integerValue3 = integerValue3 + 0x54;
      unsignedValue1 = (int32_t)parameter2 >> 3;
      unsignedValue2 = parameter2 & 7;
      parameter2 = unsignedValue1;
      if (unsignedValue2 != 0) {
        unsignedPointer4 = (uint32_t *)(integerValue3 + unsignedValue2 * 0xc);
        if (0x7fff < *(uint16_t *)(integerValue3 + unsignedValue2 * 0xc)) {
          localValue_10 = (uint16_t)*unsignedPointer4;
          igi_subpiece16((const void *)&(localValue_e), 0) = (uint16_t)((uint32_t)*unsignedPointer4 >> 0x10);
          igi_subpiece16((const void *)&(localValue_e), 2) = (uint16_t)unsignedPointer4[1];
          stackUnsignedValue_a = (uint16_t)((uint32_t)unsignedPointer4[1] >> 0x10);
          stackUnsignedValue_8 = unsignedPointer4[2];
          localValue_e = ((uint32_t)(((uint64_t)(igi_subpiece16((const void *)&(localValue_e), 2)) << 16) | ((uint64_t)((uint16_t)localValue_e) & 0xFFFFULL))) + -1;
          unsignedPointer4 = (uint32_t *)&localValue_10;
        }
        Unresolved_004AE3D3(parameter1,unsignedPointer4);
      }
    }
  }
  return;
}
