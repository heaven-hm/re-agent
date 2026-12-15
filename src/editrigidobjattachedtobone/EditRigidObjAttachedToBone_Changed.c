/*
 * Project I.G.I. (2000) - decompiled function 00504BB0
 *
 * Name      : EditRigidObjAttachedToBone_Changed
 * Module    : editrigidobjattachedtobone
 * Signature : void EditRigidObjAttachedToBone_Changed(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editrigidobjattachedtobone.h"

void EditRigidObjAttachedToBone_Changed(int32_t parameter1)
{
  char *codePointer1;
  char characterValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  char *codePointer6;
  char *codePointer7;
  char acStack_10 [16];

  codePointer1 = (char *)(parameter1 + 0x128);
  if ((*(char *)(parameter1 + 0x128) != '*') && (*(char *)(parameter1 + 0x128) != '\0')) {
    integerValue3 = DynObj_Missing(codePointer1);
    if (integerValue3 != 0) {
      *(int32_t *)(parameter1 + 0x6c) = integerValue3;
      AnimSound_LoadParameters(parameter1);
      return;
    }
    unsignedValue4 = 0xffffffff;
    codePointer6 = codePointer1;
    do {
      codePointer7 = codePointer6;
      if (unsignedValue4 == 0) break;
      unsignedValue4 = unsignedValue4 - 1;
      codePointer7 = codePointer6 + 1;
      characterValue2 = *codePointer6;
      codePointer6 = codePointer7;
    } while (characterValue2 != '\0');
    unsignedValue4 = ~unsignedValue4;
    codePointer6 = codePointer7 + -unsignedValue4;
    codePointer7 = acStack_10;
    for (unsignedValue5 = unsignedValue4 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
      *(uint32_t *)codePointer7 = *(uint32_t *)codePointer6;
      codePointer6 = codePointer6 + 4;
      codePointer7 = codePointer7 + 4;
    }
    for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
      *codePointer7 = *codePointer6;
      codePointer6 = codePointer6 + 1;
      codePointer7 = codePointer7 + 1;
    }
    Game_DataSymbolLoad(codePointer1,&globalPointer_globalData_0054e5d8,acStack_10);
  }
  AnimSound_LoadParameters(parameter1);
  return;
}
