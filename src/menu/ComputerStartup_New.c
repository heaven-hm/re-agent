/*
 * Project I.G.I. (2000) - decompiled function 00466240
 *
 * Name      : ComputerStartup_New
 * Module    : menu
 * Signature : int32_t ComputerStartup_New(int32_t parameter1,int32_t parameter2,int32_t parameter3,uint32_t *parameter4,uint32_t *parameter5, uint32_t *parameter6,uint32_t parameter7)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

int32_t ComputerStartup_New(int32_t parameter1,int32_t parameter2,int32_t parameter3,uint32_t *parameter4,uint32_t *parameter5, uint32_t *parameter6,uint32_t parameter7)
{
  char characterValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t *unsignedPointer4;
  uint32_t stackUnsignedValue_10;
  uint32_t stackUnsignedValue_c;
  uint32_t stackUnsignedValue_8;
  uint32_t stackUnsignedValue_4;

  integerValue2 = Object_Create(parameter1,globalData_0053f520,0);
  *(uint32_t *)(integerValue2 + 0x58) = parameter7;
  *(uint32_t *)(integerValue2 + 0x20) = 0;
  *(int32_t *)(integerValue2 + 0x24) = parameter2;
  *(uint32_t *)(integerValue2 + 0x40) = 0;
  *(uint32_t *)(integerValue2 + 0x70) = 0;
  *(uint32_t *)(integerValue2 + 0x34) = *parameter5;
  *(uint32_t *)(integerValue2 + 0x38) = parameter5[1];
  *(uint32_t *)(integerValue2 + 0x3c) = parameter5[2];
  *(uint32_t *)(integerValue2 + 0x28) = *parameter6;
  *(uint32_t *)(integerValue2 + 0x2c) = parameter6[1];
  *(uint32_t *)(integerValue2 + 0x30) = parameter6[2];
  if (0 < parameter2) {
    unsignedPointer4 = (uint32_t *)(integerValue2 + 0x5c);
    parameter3 = parameter3 - (int32_t)parameter4;
    parameter1 = parameter2;
    do {
      unsignedPointer4[-6] = *(uint32_t *)(parameter3 + (int32_t)parameter4);
      unsignedValue3 = Resource_Load(*parameter4,0);
      *unsignedPointer4 = unsignedValue3;
      unsignedPointer4[6] = 0;
      parameter4 = parameter4 + 1;
      unsignedPointer4 = unsignedPointer4 + 1;
      parameter1 = parameter1 + -1;
    } while (parameter1 != 0);
  }
  stackUnsignedValue_10 = 0x10;
  stackUnsignedValue_c = 0x10000;
  stackUnsignedValue_8 = 0x44;
  stackUnsignedValue_4 = 0x32;
  *(uint32_t *)(integerValue2 + 0x88) = 0;
  (**(CodePointer **)(*globalData_005ca110 + 0x14))(globalData_005ca110,&stackUnsignedValue_10,(uint32_t *)(integerValue2 + 0x88),0);
  characterValue1 = QHash_ValueGet();
  if (characterValue1 == '\0') {
    QHash_ValueSet();
  }
  *(uint32_t *)(integerValue2 + 0x8c) = 0;
  unsignedValue3 = Sprite_New(string_LOCAL_computer_font3_fnt_0053f524);
  *(uint32_t *)(integerValue2 + 0x8c) = unsignedValue3;
  if (characterValue1 == '\0') {
    Mem_ClearMode();
  }
  return integerValue2;
}
