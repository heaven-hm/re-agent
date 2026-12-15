/*
 * Project I.G.I. (2000) - decompiled function 004C3110
 *
 * Name      : Qvm_ProcessRigidObject
 * Module    : qtask
 * Signature : void Qvm_ProcessRigidObject(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Qvm_ProcessRigidObject(int32_t parameter1,uint32_t *parameter2)
{
  float floatValue1;
  char *codePointer2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  uint32_t *unsignedPointer5;
  long double floatValue6;

  unsignedPointer4 = (uint32_t *)(parameter1 + 0x20);
  unsignedPointer5 = parameter2;
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer5 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  parameter2[6] = 0;
  parameter2[7] = 0;
  parameter2[8] = 0;
  unsignedPointer4 = (uint32_t *)(parameter1 + 0x70);
  unsignedPointer5 = parameter2 + 9;
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer5 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
    floatValue1 = *(float *)(parameter1 + 0xa0);
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x9c);
  }
  if (*(float *)(parameter1 + 0x98) <= floatValue1) {
    if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
      floatValue1 = *(float *)(parameter1 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x98);
  }
  floatValue6 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
  parameter2[0x13] = (float)(floatValue6 * (long double)floatValue1);
  codePointer2 = (char *)parameter2[0x14];
  if (codePointer2 != (char *)0x0) {
    *(uint32_t *)codePointer2 = igi_subpiece32((const void *)&(string_Rigid_Object_00547f4c), 0);
    *(uint32_t *)(codePointer2 + 4) = igi_subpiece32((const void *)&(string_Rigid_Object_00547f4c), 4);
    *(uint32_t *)(codePointer2 + 8) = igi_subpiece32((const void *)&(string_Rigid_Object_00547f4c), 8);
    codePointer2[0xc] = string_Rigid_Object_00547f4c[0xc];
  }
  return;
}
