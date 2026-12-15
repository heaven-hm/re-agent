/*
 * Project I.G.I. (2000) - decompiled function 0040F180
 *
 * Name      : HumanPlayer_WeaponReloadRun
 * Module    : human
 * Signature : void HumanPlayer_WeaponReloadRun(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_WeaponReloadRun(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  CodePointer *codePointer3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;
  uint32_t *unsignedPointer8;
  int32_t stackIntegerValue_24;
  uint32_t stackArray_20 [7];
  char stackCharacterValue_4;
  uint8_t stackUnsignedValue_3;

  integerValue1 = *(int32_t *)(parameter2 + 0x4ec);
  integerValue4 = WeaponSlots_Get(parameter2 + 0x4c4,0);
  *(uint8_t *)(parameter2 + 0x4d0) = 0;
  stackIntegerValue_24 = parameter2;
  unsignedPointer7 = (uint32_t *)(integerValue1 + 0x208);
  unsignedPointer8 = stackArray_20;
  for (integerValue6 = 7; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *unsignedPointer8 = *unsignedPointer7;
    unsignedPointer7 = unsignedPointer7 + 1;
    unsignedPointer8 = unsignedPointer8 + 1;
  }
  stackUnsignedValue_3 = globalData_0056e214;
  unsignedValue5 = Human_GetEvent1();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue4 + 0x1c)])
            (integerValue4,&stackIntegerValue_24);
  if (stackCharacterValue_4 != '\0') {
    *(uint8_t *)(parameter2 + 0x4d0) = 1;
    unsignedValue2 = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 1;
    *(uint32_t *)(parameter1 + 0xc) = unsignedValue2;
    codePointer3 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 4);
    *(CodePointer **)(parameter1 + 0x14) = codePointer3;
    (*codePointer3)(parameter1,parameter2);
  }
  return;
}
