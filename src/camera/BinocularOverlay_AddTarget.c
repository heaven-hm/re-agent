/*
 * Project I.G.I. (2000) - decompiled function 00471F60
 *
 * Name      : BinocularOverlay_AddTarget
 * Module    : camera
 * Signature : int BinocularOverlay_AddTarget(BinocularOverlay * binocularOverlay, char * text, float floatValue, float floatValue2, float * floatPtr, int intValue, int intValue3, int intValue4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

int BinocularOverlay_AddTarget(BinocularOverlay * binocularOverlay, char * text, float floatValue, float floatValue2, float * floatPtr, int intValue, int intValue3, int intValue4)
{
  int32_t overlap = (int32_t)igi_guest_addr((const void *)(binocularOverlay));
  int32_t human = (int32_t)igi_guest_addr((const void *)(text));
  double depth = (double)(floatValue);
  int32_t radius = (int32_t)(floatValue2);
  int32_t * scr = (int32_t *)igi_ptr((uintptr_t)(floatPtr));
  int32_t occluded = (int32_t)(intValue);
  int32_t unk8 = (int32_t)(intValue3);
  int32_t unk4 = (int32_t)(intValue4);
  uint32_t uintValue1;
  int32_t intValue2;
  int32_t * ptrVal3;
  int32_t * ptrVal4;
  float * floatPtr5;

  uintValue1 = 0;
  ptrVal3 = (int32_t *)(overlap + 0x2c44);
  ptrVal4 = ptrVal3;
  do {
    if (*ptrVal4 == human) {
      ptrVal4 = (int32_t *)(overlap + 0x2c44 + uintValue1 * 0x2c);
      if (ptrVal4 != (int32_t *)0x0) goto label_00471ffd;
      break;
    }
    uintValue1 = uintValue1 + 1;
    ptrVal4 = ptrVal4 + 0xb;
  } while (uintValue1 < 10);
  uintValue1 = 0;
  do {
    if (*ptrVal3 == 0) {
      ptrVal4 = (int32_t *)(overlap + 0x2c44 + uintValue1 * 0x2c);
      intValue2 = Timer_GetMs();
      ptrVal4[8] = intValue2;
      if (ptrVal4 != (int32_t *)0x0) goto label_00471ffd;
      break;
    }
    uintValue1 = uintValue1 + 1;
    ptrVal3 = ptrVal3 + 0xb;
  } while (uintValue1 < 10);
  uintValue1 = 0;
  floatPtr5 = (float *)(overlap + 0x2c5c);
  while (*floatPtr5 <= depth) {
    uintValue1 = uintValue1 + 1;
    floatPtr5 = floatPtr5 + 0xb;
    if (9 < uintValue1) {
      return (int)(0);
    }
  }
  ptrVal4 = (int32_t *)(overlap + 0x2c44 + uintValue1 * 0x2c);
  intValue2 = Timer_GetMs();
  ptrVal4[8] = intValue2;
  if (ptrVal4 == (int32_t *)0x0) {
    return (int)(0);
  }
label_00471ffd:
  *ptrVal4 = human;
  ptrVal4[6] = (int32_t)depth;
  ptrVal4[4] = 1;
  ptrVal4[5] = radius;
  ptrVal4[3] = occluded;
  intValue2 = Timer_GetMs();
  ptrVal4[7] = intValue2;
  ptrVal4[2] = unk8;
  ptrVal4[1] = unk4;
  ptrVal4[9] = *scr;
  ptrVal4[10] = scr[1];
  return (int)(1);

}
