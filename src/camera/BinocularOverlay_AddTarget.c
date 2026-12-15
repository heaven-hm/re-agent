/*
 * Project I.G.I. (2000) - decompiled function 00471F60
 *
 * Name      : BinocularOverlay_AddTarget
 * Module    : camera
 * Signature : uint32_t BinocularOverlay_AddTarget (int32_t parameter1,int32_t parameter2,float parameter3,int32_t parameter4,int32_t *parameter5,int32_t parameter6,int32_t parameter7, int32_t parameter8)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t BinocularOverlay_AddTarget (int32_t parameter1,int32_t parameter2,float parameter3,int32_t parameter4,int32_t *parameter5,int32_t parameter6,int32_t parameter7, int32_t parameter8)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  int32_t *pointerValue3;
  int32_t *pointerValue4;
  float *floatPointer5;

  unsignedValue1 = 0;
  pointerValue3 = (int32_t *)(parameter1 + 0x2c44);
  pointerValue4 = pointerValue3;
  do {
    if (*pointerValue4 == parameter2) {
      pointerValue4 = (int32_t *)(parameter1 + 0x2c44 + unsignedValue1 * 0x2c);
      if (pointerValue4 != (int32_t *)0x0) goto label_00471ffd;
      break;
    }
    unsignedValue1 = unsignedValue1 + 1;
    pointerValue4 = pointerValue4 + 0xb;
  } while (unsignedValue1 < 10);
  unsignedValue1 = 0;
  do {
    if (*pointerValue3 == 0) {
      pointerValue4 = (int32_t *)(parameter1 + 0x2c44 + unsignedValue1 * 0x2c);
      integerValue2 = Timer_GetMs();
      pointerValue4[8] = integerValue2;
      if (pointerValue4 != (int32_t *)0x0) goto label_00471ffd;
      break;
    }
    unsignedValue1 = unsignedValue1 + 1;
    pointerValue3 = pointerValue3 + 0xb;
  } while (unsignedValue1 < 10);
  unsignedValue1 = 0;
  floatPointer5 = (float *)(parameter1 + 0x2c5c);
  while (*floatPointer5 <= parameter3) {
    unsignedValue1 = unsignedValue1 + 1;
    floatPointer5 = floatPointer5 + 0xb;
    if (9 < unsignedValue1) {
      return 0;
    }
  }
  pointerValue4 = (int32_t *)(parameter1 + 0x2c44 + unsignedValue1 * 0x2c);
  integerValue2 = Timer_GetMs();
  pointerValue4[8] = integerValue2;
  if (pointerValue4 == (int32_t *)0x0) {
    return 0;
  }
label_00471ffd:
  *pointerValue4 = parameter2;
  pointerValue4[6] = (int32_t)parameter3;
  pointerValue4[4] = 1;
  pointerValue4[5] = parameter4;
  pointerValue4[3] = parameter6;
  integerValue2 = Timer_GetMs();
  pointerValue4[7] = integerValue2;
  pointerValue4[2] = parameter7;
  pointerValue4[1] = parameter8;
  pointerValue4[9] = *parameter5;
  pointerValue4[10] = parameter5[1];
  return 1;
}
