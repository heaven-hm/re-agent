/*
 * Project I.G.I. (2000) - decompiled function 00516F14
 *
 * Name      : crt_mbsnbcpy
 * Module    : core
 * Signature : uint8_t * crt_mbsnbcpy(uint8_t *parameter1,uint8_t *parameter2,size_t parameter3)
 * Evidence  : CFG gate FAIL, structural score 0.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint8_t * crt_mbsnbcpy(uint8_t *parameter1,uint8_t *parameter2,size_t parameter3)
{
  uint8_t byteValue1;
  uint8_t byteValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint8_t *bytePointer5;
  uint8_t *bytePointer6;

  if (globalData_00c3221c == 0) {
    parameter1 = (uint8_t *)Unresolved_004A5500((char *)parameter1,(char *)parameter2,parameter3);
  }
  else {
    unsignedValue4 = 0;
    bytePointer6 = parameter1;
    if (parameter3 != 0) {
      bytePointer5 = parameter1;
      do {
        byteValue1 = *parameter2;
        unsignedValue4 = parameter3 - 1;
        byteValue2 = *(uint8_t *)((int32_t)&globalData_00c32320 + byteValue1 + 1);
        *bytePointer5 = byteValue1;
        if ((byteValue2 & 4) == 0) {
          bytePointer6 = bytePointer5 + 1;
          parameter2 = parameter2 + 1;
          if (byteValue1 == 0) goto label_00516f7d;
        }
        else {
          bytePointer6 = bytePointer5 + 1;
          if (unsignedValue4 == 0) {
            *bytePointer5 = 0;
            goto label_00516f7d;
          }
          byteValue1 = parameter2[1];
          unsignedValue4 = parameter3 - 2;
          *bytePointer6 = byteValue1;
          bytePointer6 = bytePointer5 + 2;
          parameter2 = parameter2 + 2;
          if (byteValue1 == 0) {
            *bytePointer5 = 0;
            goto label_00516f7d;
          }
        }
        parameter3 = unsignedValue4;
        bytePointer5 = bytePointer6;
      } while (unsignedValue4 != 0);
      unsignedValue4 = 0;
    }
label_00516f7d:
    if (unsignedValue4 != 0) {
      for (unsignedValue3 = unsignedValue4 >> 2; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
        bytePointer6[0] = 0;
        bytePointer6[1] = 0;
        bytePointer6[2] = 0;
        bytePointer6[3] = 0;
        bytePointer6 = bytePointer6 + 4;
      }
      for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
        *bytePointer6 = 0;
        bytePointer6 = bytePointer6 + 1;
      }
    }
  }
  return parameter1;
}
