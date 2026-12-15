/*
 * Project I.G.I. (2000) - decompiled function 004F3390
 *
 * Name      : EditRigidObj_New
 * Module    : editrigidobj
 * Signature : int32_t EditRigidObj_New(uint32_t parameter1,char *parameter2,uint32_t *parameter3,uint32_t *parameter4, uint32_t *parameter5,uint32_t *parameter6)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editrigidobj.h"

int32_t EditRigidObj_New(uint32_t parameter1,char *parameter2,uint32_t *parameter3,uint32_t *parameter4, uint32_t *parameter5,uint32_t *parameter6)
{
  char characterValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  char *codePointer6;
  uint32_t *unsignedPointer7;
  char *codePointer8;

  integerValue2 = Task_New(parameter1,globalData_0054e1ac,0);
  unsignedPointer7 = (uint32_t *)(integerValue2 + 0xf0);
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer7 = *parameter3;
    parameter3 = parameter3 + 1;
    unsignedPointer7 = unsignedPointer7 + 1;
  }
  unsignedPointer7 = (uint32_t *)(integerValue2 + 0x108);
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer7 = *parameter4;
    parameter4 = parameter4 + 1;
    unsignedPointer7 = unsignedPointer7 + 1;
  }
  unsignedValue4 = 0xffffffff;
  do {
    codePointer6 = parameter2;
    if (unsignedValue4 == 0) break;
    unsignedValue4 = unsignedValue4 - 1;
    codePointer6 = parameter2 + 1;
    characterValue1 = *parameter2;
    parameter2 = codePointer6;
  } while (characterValue1 != '\0');
  unsignedValue4 = ~unsignedValue4;
  codePointer6 = codePointer6 + -unsignedValue4;
  codePointer8 = (char *)(integerValue2 + 0x130);
  for (unsignedValue5 = unsignedValue4 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *(uint32_t *)codePointer8 = *(uint32_t *)codePointer6;
    codePointer6 = codePointer6 + 4;
    codePointer8 = codePointer8 + 4;
  }
  for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *codePointer8 = *codePointer6;
    codePointer6 = codePointer6 + 1;
    codePointer8 = codePointer8 + 1;
  }
  *(uint32_t *)(integerValue2 + 0x140) = *parameter5;
  *(uint32_t *)(integerValue2 + 0x144) = parameter5[1];
  *(uint32_t *)(integerValue2 + 0x148) = parameter5[2];
  *(uint32_t *)(integerValue2 + 0x14c) = *parameter6;
  *(uint32_t *)(integerValue2 + 0x150) = parameter6[1];
  *(uint32_t *)(integerValue2 + 0x154) = parameter6[2];
  EditRigidObj_ParamsChanged(integerValue2,0);
  return integerValue2;
}
