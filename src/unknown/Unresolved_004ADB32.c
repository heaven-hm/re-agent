/*
 * Project I.G.I. (2000) - decompiled function 004ADB32
 *
 * Name      : Unresolved_004ADB32
 * Module    : unknown
 * Signature : void Unresolved_004ADB32(char *parameter1,int32_t parameter2,uint32_t *parameter3)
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

void Unresolved_004ADB32(char *parameter1,int32_t parameter2,uint32_t *parameter3)
{
  uint32_t *unsignedPointer1;
  uint32_t localValue_14;
  uint32_t localValue_10;
  uint32_t localValue_c;
  int32_t localValue_8;

  unsignedPointer1 = parameter3;
  localValue_8 = 0x404e;
  *parameter3 = 0;
  parameter3[1] = 0;
  parameter3[2] = 0;
  if (parameter2 != 0) {
    parameter3 = (uint32_t *)parameter2;
    do {
      localValue_14 = *unsignedPointer1;
      localValue_10 = unsignedPointer1[1];
      localValue_c = unsignedPointer1[2];
      Unresolved_004ADAD7(unsignedPointer1);
      Unresolved_004ADAD7(unsignedPointer1);
      Unresolved_004ADA79(unsignedPointer1,&localValue_14);
      Unresolved_004ADAD7(unsignedPointer1);
      localValue_10 = 0;
      localValue_c = 0;
      localValue_14 = (uint32_t)*parameter1;
      Unresolved_004ADA79(unsignedPointer1,&localValue_14);
      parameter1 = parameter1 + 1;
      parameter3 = (uint32_t *)((int32_t)parameter3 + -1);
    } while (parameter3 != (uint32_t *)0x0);
  }
  while (unsignedPointer1[2] == 0) {
    unsignedPointer1[2] = unsignedPointer1[1] >> 0x10;
    localValue_8 = localValue_8 + 0xfff0;
    unsignedPointer1[1] = *unsignedPointer1 >> 0x10 | unsignedPointer1[1] << 0x10;
    *unsignedPointer1 = *unsignedPointer1 << 0x10;
  }
  while ((unsignedPointer1[2] & 0x8000) == 0) {
    Unresolved_004ADAD7(unsignedPointer1);
    localValue_8 = localValue_8 + 0xffff;
  }
  *(uint16_t *)((int32_t)unsignedPointer1 + 10) = (uint16_t)localValue_8;
  return;
}
