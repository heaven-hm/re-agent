/*
 * Project I.G.I. (2000) - decompiled function 00503C00
 *
 * Name      : SimpointObjContainer_New
 * Module    : misc
 * Signature : int32_t SimpointObjContainer_New (uint32_t parameter1,char *parameter2,char *parameter3,uint32_t parameter4,uint32_t parameter5, uint32_t parameter6,uint32_t parameter7,uint32_t *parameter8,uint8_t parameter9)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int32_t SimpointObjContainer_New (uint32_t parameter1,char *parameter2,char *parameter3,uint32_t parameter4,uint32_t parameter5, uint32_t parameter6,uint32_t parameter7,uint32_t *parameter8,uint8_t parameter9)
{
  char characterValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  char *codePointer6;
  char *codePointer7;

  unsignedValue2 = Script_FormatString(globalData_00a7a628,0);
  integerValue3 = Object_Create(unsignedValue2);
  *(uint32_t *)(integerValue3 + 0x20) = parameter1;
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
  codePointer7 = (char *)(integerValue3 + 0x24);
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
  if (parameter3 == (char *)0x0) {
    *(uint8_t *)(integerValue3 + 0x34) = 0;
  }
  else {
    unsignedValue4 = 0xffffffff;
    do {
      codePointer6 = parameter3;
      if (unsignedValue4 == 0) break;
      unsignedValue4 = unsignedValue4 - 1;
      codePointer6 = parameter3 + 1;
      characterValue1 = *parameter3;
      parameter3 = codePointer6;
    } while (characterValue1 != '\0');
    unsignedValue4 = ~unsignedValue4;
    codePointer6 = codePointer6 + -unsignedValue4;
    codePointer7 = (char *)(integerValue3 + 0x34);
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
  }
  *(uint32_t *)(integerValue3 + 0x48) = parameter5;
  *(uint32_t *)(integerValue3 + 0x44) = parameter4;
  *(uint32_t *)(integerValue3 + 0x50) = parameter7;
  *(uint32_t *)(integerValue3 + 0x4c) = parameter6;
  *(uint32_t *)(integerValue3 + 0x54) = *parameter8;
  *(uint32_t *)(integerValue3 + 0x58) = parameter8[1];
  *(uint32_t *)(integerValue3 + 0x5c) = parameter8[2];
  *(uint8_t *)(integerValue3 + 0x60) = parameter9;
  return integerValue3;
}
