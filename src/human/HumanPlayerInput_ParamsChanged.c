/*
 * Project I.G.I. (2000) - decompiled function 0045DF50
 *
 * Name      : HumanPlayerInput_ParamsChanged
 * Module    : human
 * Signature : void HumanPlayerInput_ParamsChanged(int32_t parameter1)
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

void HumanPlayerInput_ParamsChanged(int32_t parameter1)
{
  char characterValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  char *codePointer6;
  uint32_t *unsignedPointer7;
  char *codePointer8;
  char *codePointer9;
  uint32_t stackUnsignedValue_104;
  char acStack_100 [4];
  char acStack_fc [2];
  char stackCharacterValue_fa;
  uint32_t stackArray_f9 [62];

  if (*(char *)(parameter1 + 0x80) == '\0') {
    if (*(char *)(parameter1 + 0x81) != '\0') {
      acStack_100 = (char  [4])igi_subpiece32((const void *)&(string_LOCAL_0053f30c), 0);
      acStack_fc = (char  [2])igi_subpiece16((const void *)&(string_LOCAL_0053f30c), 4);
      stackCharacterValue_fa = string_LOCAL_0053f30c[6];
      unsignedPointer7 = stackArray_f9;
      for (integerValue3 = 0x3e; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
        *unsignedPointer7 = 0;
        unsignedPointer7 = unsignedPointer7 + 1;
      }
      *(uint8_t *)unsignedPointer7 = 0;
      unsignedValue4 = 0xffffffff;
      codePointer6 = (char *)(parameter1 + 0x82);
      do {
        codePointer9 = codePointer6;
        if (unsignedValue4 == 0) break;
        unsignedValue4 = unsignedValue4 - 1;
        codePointer9 = codePointer6 + 1;
        characterValue1 = *codePointer6;
        codePointer6 = codePointer9;
      } while (characterValue1 != '\0');
      unsignedValue4 = ~unsignedValue4;
      integerValue3 = -1;
      codePointer6 = acStack_100;
      do {
        codePointer8 = codePointer6;
        if (integerValue3 == 0) break;
        integerValue3 = integerValue3 + -1;
        codePointer8 = codePointer6 + 1;
        characterValue1 = *codePointer6;
        codePointer6 = codePointer8;
      } while (characterValue1 != '\0');
      codePointer6 = codePointer9 + -unsignedValue4;
      codePointer9 = codePointer8 + -1;
      for (unsignedValue5 = unsignedValue4 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
        *(uint32_t *)codePointer9 = *(uint32_t *)codePointer6;
        codePointer6 = codePointer6 + 4;
        codePointer9 = codePointer9 + 4;
      }
      for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
        *codePointer9 = *codePointer6;
        codePointer6 = codePointer6 + 1;
        codePointer9 = codePointer9 + 1;
      }
      integerValue3 = Resource_PackUnpack(acStack_100,&stackUnsignedValue_104);
      *(int32_t *)(parameter1 + 0x184) = integerValue3;
      if (integerValue3 != 0) {
        *(uint32_t *)(parameter1 + 400) = stackUnsignedValue_104 / 0xa0;
      }
    }
  }
  else {
    unsignedValue2 = Mem_Alloc(0x15f900,4);
    *(uint32_t *)(parameter1 + 0x188) = unsignedValue2;
  }
  Script_Isexists(parameter1 + 0x194,parameter1);
  return;
}
