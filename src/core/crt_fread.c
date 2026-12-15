/*
 * Project I.G.I. (2000) - decompiled function 00516C91
 *
 * Name      : crt_fread
 * Module    : core
 * Signature : uint32_t crt_fread(uint8_t *parameter1,uint32_t parameter2,uint32_t parameter3,int32_t *parameter4)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t crt_fread(uint8_t *parameter1,uint32_t parameter2,uint32_t parameter3,int32_t *parameter4)
{
  int32_t *pointerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint8_t *unsignedPointer4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;

  pointerValue1 = parameter4;
  unsignedValue5 = parameter2 * parameter3;
  if (unsignedValue5 == 0) {
    return 0;
  }
  unsignedPointer4 = parameter1;
  parameter1 = (uint8_t *)unsignedValue5;
  if ((*(uint16_t *)(parameter4 + 3) & 0x10c) == 0) {
    parameter4 = (int32_t *)0x1000;
  }
  else {
    parameter4 = (int32_t *)parameter4[6];
  }
  do {
    if (((*(uint16_t *)(pointerValue1 + 3) & 0x10c) == 0) || (unsignedValue2 = pointerValue1[1], unsignedValue2 == 0)) {
      if (parameter1 < parameter4) {
        integerValue3 = Unresolved_004A6CA4(pointerValue1);
        if (integerValue3 == -1) goto label_00516d6d;
        *unsignedPointer4 = (char)integerValue3;
        parameter4 = (int32_t *)pointerValue1[6];
        unsignedPointer4 = unsignedPointer4 + 1;
        parameter1 = (uint8_t *)((int32_t)parameter1 - 1);
      }
      else {
        unsignedValue2 = (uint32_t)parameter1;
        if (parameter4 != (int32_t *)0x0) {
          unsignedValue2 = (int32_t)parameter1 - (uint32_t)parameter1 % (uint32_t)parameter4;
        }
        integerValue3 = Unresolved_004AC12D(pointerValue1[4],unsignedPointer4,unsignedValue2);
        if (integerValue3 == 0) {
          pointerValue1[3] = pointerValue1[3] | 0x10;
label_00516d6d:
          return (unsignedValue5 - (int32_t)parameter1) / parameter2;
        }
        if (integerValue3 == -1) {
          pointerValue1[3] = pointerValue1[3] | 0x20;
          goto label_00516d6d;
        }
        parameter1 = (uint8_t *)((int32_t)parameter1 - integerValue3);
        unsignedPointer4 = unsignedPointer4 + integerValue3;
      }
    }
    else {
      unsignedValue6 = (uint32_t)parameter1;
      if (unsignedValue2 <= parameter1) {
        unsignedValue6 = unsignedValue2;
      }
      Unresolved_004AA7B0(unsignedPointer4,*pointerValue1,unsignedValue6);
      parameter1 = (uint8_t *)((int32_t)parameter1 - unsignedValue6);
      pointerValue1[1] = pointerValue1[1] - unsignedValue6;
      *pointerValue1 = *pointerValue1 + unsignedValue6;
      unsignedPointer4 = unsignedPointer4 + unsignedValue6;
    }
    if (parameter1 == (uint8_t *)0x0) {
      return parameter3;
    }
  } while( true );
}
