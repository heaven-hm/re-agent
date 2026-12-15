/*
 * Project I.G.I. (2000) - decompiled function 004FC620
 *
 * Name      : PhysicsObj_CheckContacts
 * Module    : physics
 * Signature : uint32_t PhysicsObj_CheckContacts(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t PhysicsObj_CheckContacts(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  float floatValue11;
  float floatValue12;
  float floatValue13;
  float floatValue14;
  float floatValue15;
  float floatValue16;
  float floatValue17;
  float floatValue18;
  float *floatPointer19;
  int32_t integerValue20;
  double *doublePointer21;
  double *doublePointer22;
  int32_t *pointerValue23;
  uint32_t *unsignedPointer24;
  int32_t localValue_cd4;
  int32_t localValue_cd0;
  int32_t localValue_cc0 [22];
  uint32_t localValue_c68 [44];
  uint8_t localValue_bb8 [8];
  double localValue_bb0 [65];
  uint8_t localValue_9a8 [80];
  int32_t localValue_958 [597];

  localValue_cd4 = 0;
  localValue_cd0 = 0;
  unsignedPointer24 = localValue_c68;
  pointerValue23 = localValue_cc0;
  floatPointer19 = (float *)(parameter1 + 0x1d0);
  doublePointer21 = localValue_bb0;
  do {
    doublePointer22 = doublePointer21;
    if ((*(char *)((int32_t)floatPointer19 + 5) != '\0') && (*(char *)(floatPointer19 + 1) != '\0')) {
      floatValue1 = *(float *)(parameter1 + 0x78);
      floatValue2 = *floatPointer19;
      floatValue3 = *(float *)(parameter1 + 0x74);
      floatValue4 = floatPointer19[-1];
      *pointerValue23 = localValue_cd0;
      localValue_cd4 = localValue_cd4 + 1;
      *unsignedPointer24 = 0;
      floatValue5 = *(float *)(parameter1 + 0x70);
      floatValue6 = floatPointer19[-2];
      unsignedPointer24[1] = 0x40d40000;
      doublePointer22 = doublePointer21 + 3;
      floatValue7 = *(float *)(parameter1 + 0x84);
      floatValue8 = *floatPointer19;
      floatValue9 = *(float *)(parameter1 + 0x80);
      floatValue10 = floatPointer19[-1];
      pointerValue23 = pointerValue23 + 1;
      unsignedPointer24 = unsignedPointer24 + 2;
      floatValue11 = *(float *)(parameter1 + 0x7c);
      floatValue12 = floatPointer19[-2];
      floatValue13 = *(float *)(parameter1 + 0x90);
      floatValue14 = *floatPointer19;
      floatValue15 = *(float *)(parameter1 + 0x8c);
      floatValue16 = floatPointer19[-1];
      floatValue17 = *(float *)(parameter1 + 0x88);
      floatValue18 = floatPointer19[-2];
      doublePointer21[-1] = (double)(floatValue5 * floatValue6 + floatValue3 * floatValue4 + floatValue1 * floatValue2);
      *doublePointer21 = (double)(floatValue11 * floatValue12 + floatValue9 * floatValue10 + floatValue7 * floatValue8);
      doublePointer21[1] = (double)(floatValue17 * floatValue18 + floatValue15 * floatValue16 + floatValue13 * floatValue14);
      doublePointer21[-1] = *(double *)(parameter1 + 0x20) + doublePointer21[-1];
      *doublePointer21 = *(double *)(parameter1 + 0x28) + *doublePointer21;
      doublePointer21[1] = *(double *)(parameter1 + 0x30) + doublePointer21[1];
    }
    localValue_cd0 = localValue_cd0 + 1;
    floatPointer19 = floatPointer19 + 0xe;
    doublePointer21 = doublePointer22;
  } while (localValue_cd0 < 0x16);
  if (localValue_cd4 != 0) {
    Coll_DropPointsMat(parameter2,localValue_9a8,localValue_bb8,localValue_cd4,localValue_c68,parameter3,parameter4,0xffffffff);
    integerValue20 = 0;
    if (0 < localValue_cd4) {
      pointerValue23 = localValue_958;
      do {
        if ((pointerValue23[2] != 0) && (*pointerValue23 != 0)) {
          *(uint8_t *)(parameter1 + 0x1d6 + localValue_cc0[integerValue20] * 0x38) = 1;
          *(int32_t *)(parameter1 + 0x1b8) = *(int32_t *)(parameter1 + 0x1b8) + 1;
          return 0;
        }
        integerValue20 = integerValue20 + 1;
        pointerValue23 = pointerValue23 + 0x1c;
      } while (integerValue20 < localValue_cd4);
    }
  }
  return 1;
}
