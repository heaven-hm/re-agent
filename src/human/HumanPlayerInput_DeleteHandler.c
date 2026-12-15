/*
 * Project I.G.I. (2000) - decompiled function 0045DE20
 *
 * Name      : HumanPlayerInput_DeleteHandler
 * Module    : human
 * Signature : void HumanPlayerInput_DeleteHandler(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayerInput_DeleteHandler(int32_t parameter1)
{
  char characterValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  char *codePointer5;
  uint32_t *unsignedPointer6;
  char *codePointer7;
  char *codePointer8;
  char acStack_100 [4];
  char acStack_fc [2];
  char stackCharacterValue_fa;
  uint32_t stackArray_f9 [62];

  if ((*(char *)(parameter1 + 0x80) == '\0') || (*(int32_t *)(parameter1 + 400) == 0)) {
    if ((*(char *)(parameter1 + 0x81) != '\0') && (*(int32_t *)(parameter1 + 0x184) != 0)) {
      File_Unload(*(int32_t *)(parameter1 + 0x184));
    }
  }
  else {
    acStack_100 = (char  [4])igi_subpiece32((const void *)&(string_LOCAL_0053f30c), 0);
    acStack_fc = (char  [2])igi_subpiece16((const void *)&(string_LOCAL_0053f30c), 4);
    stackCharacterValue_fa = string_LOCAL_0053f30c[6];
    unsignedPointer6 = stackArray_f9;
    for (integerValue2 = 0x3e; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
      *unsignedPointer6 = 0;
      unsignedPointer6 = unsignedPointer6 + 1;
    }
    *(uint8_t *)unsignedPointer6 = 0;
    unsignedValue3 = 0xffffffff;
    codePointer5 = (char *)(parameter1 + 0x82);
    do {
      codePointer8 = codePointer5;
      if (unsignedValue3 == 0) break;
      unsignedValue3 = unsignedValue3 - 1;
      codePointer8 = codePointer5 + 1;
      characterValue1 = *codePointer5;
      codePointer5 = codePointer8;
    } while (characterValue1 != '\0');
    unsignedValue3 = ~unsignedValue3;
    integerValue2 = -1;
    codePointer5 = acStack_100;
    do {
      codePointer7 = codePointer5;
      if (integerValue2 == 0) break;
      integerValue2 = integerValue2 + -1;
      codePointer7 = codePointer5 + 1;
      characterValue1 = *codePointer5;
      codePointer5 = codePointer7;
    } while (characterValue1 != '\0');
    codePointer5 = codePointer8 + -unsignedValue3;
    codePointer8 = codePointer7 + -1;
    for (unsignedValue4 = unsignedValue3 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
      *(uint32_t *)codePointer8 = *(uint32_t *)codePointer5;
      codePointer5 = codePointer5 + 4;
      codePointer8 = codePointer8 + 4;
    }
    for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
      *codePointer8 = *codePointer5;
      codePointer5 = codePointer5 + 1;
      codePointer8 = codePointer8 + 1;
    }
    integerValue2 = QFile_ReadWrite(acStack_100,&globalData_00538354);
    if (integerValue2 != 0) {
      File_Write(integerValue2,*(uint32_t *)(parameter1 + 0x188),*(int32_t *)(parameter1 + 400) * 0xa0);
      File_Close(integerValue2);
    }
  }
  if (*(int32_t *)(parameter1 + 0x188) != 0) {
    Mem_Free(*(int32_t *)(parameter1 + 0x188));
    *(uint32_t *)(parameter1 + 0x188) = 0;
  }
  VarString_Free(parameter1 + 0x194);
  return;
}
