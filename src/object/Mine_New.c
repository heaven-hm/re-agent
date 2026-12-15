/*
 * Project I.G.I. (2000) - decompiled function 00476040
 *
 * Name      : Mine_New
 * Module    : object
 * Signature : int32_t Mine_New (uint32_t parameter1,uint32_t *parameter2,uint32_t *parameter3,char *parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8, uint8_t parameter9)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

int32_t Mine_New (uint32_t parameter1,uint32_t *parameter2,uint32_t *parameter3,char *parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8, uint8_t parameter9)
{
  char characterValue1;
  uint16_t extraOutputRegister;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  char *codePointer6;
  uint32_t *unsignedPointer7;
  char *codePointer8;

  Qhash_Init(1);
  integerValue2 = Object_Create(parameter1,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3a0) & 0xFFFFULL))),0);
  unsignedPointer7 = (uint32_t *)(integerValue2 + 0xf0);
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer7 = *parameter2;
    parameter2 = parameter2 + 1;
    unsignedPointer7 = unsignedPointer7 + 1;
  }
  unsignedPointer7 = (uint32_t *)(integerValue2 + 0x108);
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer7 = *parameter3;
    parameter3 = parameter3 + 1;
    unsignedPointer7 = unsignedPointer7 + 1;
  }
  unsignedValue4 = 0xffffffff;
  do {
    codePointer6 = parameter4;
    if (unsignedValue4 == 0) break;
    unsignedValue4 = unsignedValue4 - 1;
    codePointer6 = parameter4 + 1;
    characterValue1 = *parameter4;
    parameter4 = codePointer6;
  } while (characterValue1 != '\0');
  unsignedValue4 = ~unsignedValue4;
  codePointer6 = codePointer6 + -unsignedValue4;
  codePointer8 = (char *)(integerValue2 + 0x170);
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
  *(uint32_t *)(integerValue2 + 0x240) = parameter6;
  *(uint32_t *)(integerValue2 + 0x238) = parameter5;
  *(uint32_t *)(integerValue2 + 0x244) = parameter7;
  *(uint8_t *)(integerValue2 + 0x249) = parameter9;
  ExplodeObject_Setup(integerValue2,0x3f800000,parameter8,0,0x3f800000,0,5,1,string_explo_proxy_0054063c);
  Mine_ParamChangedHandler(integerValue2,0);
  Qhash_Reset();
  return integerValue2;
}
