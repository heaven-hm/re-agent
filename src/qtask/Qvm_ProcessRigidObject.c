/*
 * Project I.G.I. (2000) - decompiled function 004C3110
 *
 * Name      : Qvm_ProcessRigidObject
 * Module    : qtask
 * Signature : uint32_t Qvm_ProcessRigidObject(int32_t param1, uint32_t * param2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t Qvm_ProcessRigidObject(int32_t param1, uint32_t * param2)
{
  float floatValue1;
  char * charPtr2;
  int32_t intValue3;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;
  long double radius;

  uintPtr4 = (uint32_t *)(param1 + 0x20);
  uintPtr5 = param2;
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr5 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  param2[6] = 0;
  param2[7] = 0;
  param2[8] = 0;
  uintPtr4 = (uint32_t *)(param1 + 0x70);
  uintPtr5 = param2 + 9;
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr5 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  if (*(float *)(param1 + 0x9c) <= *(float *)(param1 + 0xa0)) {
    floatValue1 = *(float *)(param1 + 0xa0);
  }
  else {
    floatValue1 = *(float *)(param1 + 0x9c);
  }
  if (*(float *)(param1 + 0x98) <= floatValue1) {
    if (*(float *)(param1 + 0x9c) <= *(float *)(param1 + 0xa0)) {
      floatValue1 = *(float *)(param1 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(param1 + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(param1 + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(param1 + 0x6c));
  param2[0x13] = (float)(radius * (long double)floatValue1);
  charPtr2 = (char *)param2[0x14];
  if (charPtr2 != (char *)0x0) {
    *(uint32_t *)charPtr2 = igi_subpiece32((const void *)&(string_Rigid_Object_00547f4c), 0);
    *(uint32_t *)(charPtr2 + 4) = igi_subpiece32((const void *)&(string_Rigid_Object_00547f4c), 4);
    *(uint32_t *)(charPtr2 + 8) = igi_subpiece32((const void *)&(string_Rigid_Object_00547f4c), 8);
    charPtr2[0xc] = string_Rigid_Object_00547f4c[0xc];
  }
  return 0;
}
