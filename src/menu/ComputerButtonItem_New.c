/*
 * Project I.G.I. (2000) - decompiled function 0046B660
 *
 * Name      : ComputerButtonItem_New
 * Module    : menu
 * Signature : int32_t ComputerButtonItem_New (uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,char parameter7,float parameter8,uint32_t parameter9, uint8_t parameter10,uint32_t parameter11,char *parameter12,uint32_t parameter13, uint32_t parameter14,uint32_t parameter15,uint32_t parameter16)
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

int32_t ComputerButtonItem_New (uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,char parameter7,float parameter8,uint32_t parameter9, uint8_t parameter10,uint32_t parameter11,char *parameter12,uint32_t parameter13, uint32_t parameter14,uint32_t parameter15,uint32_t parameter16)
{
  char characterValue1;
  float floatValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  char *codePointer7;

  integerValue3 = Object_Create(parameter1,globalData_005be2b4,0);
  MenuItem_Setup(integerValue3,parameter2,parameter3,parameter4,parameter5,parameter6,(int32_t)parameter7,parameter16);
  *(uint8_t *)(integerValue3 + 0x80) = parameter10;
  *(uint32_t *)(integerValue3 + 0x88) = parameter13;
  *(uint32_t *)(integerValue3 + 0x8c) = parameter14;
  *(uint32_t *)(integerValue3 + 0x90) = parameter15;
  integerValue4 = Sprite_Width(parameter13);
  integerValue5 = Sprite_Height(parameter13);
  integerValue6 = -1;
  codePointer7 = parameter12;
  do {
    if (integerValue6 == 0) break;
    integerValue6 = integerValue6 + -1;
    characterValue1 = *codePointer7;
    codePointer7 = codePointer7 + 1;
  } while (characterValue1 != '\0');
  if (integerValue6 == -2) {
    floatValue2 = 0.0;
    *(uint32_t *)(integerValue3 + 0x84) = 0;
    _parameter7 = 0.0;
  }
  else {
    integerValue6 = Text_New(parameter11,(float)integerValue4 + parameter8,parameter9,parameter12);
    *(int32_t *)(integerValue3 + 0x84) = integerValue6;
    *(uint32_t *)(integerValue6 + 0x24) = *(uint32_t *)(integerValue6 + 0x24) | 0x40000;
    *(uint32_t *)(*(int32_t *)(integerValue3 + 0x84) + 0xc) = 0x44029eb8;
    integerValue6 = Text_GetWidth(*(uint32_t *)(integerValue3 + 0x84));
    _parameter7 = (float)integerValue6;
    integerValue6 = Text_GetHeight(*(uint32_t *)(integerValue3 + 0x84));
    floatValue2 = (float)integerValue6;
  }
  *(float *)(integerValue3 + 0x78) = parameter8;
  *(float *)(integerValue3 + 0x5c) = parameter8;
  *(float *)(integerValue3 + 100) = _parameter7 + (float)integerValue4;
  *(uint32_t *)(integerValue3 + 0x7c) = parameter9;
  *(int32_t *)(integerValue3 + 0x74) = integerValue3;
  *(uint32_t *)(integerValue3 + 0x60) = parameter9;
  if (floatValue2 < (float)integerValue5) {
    floatValue2 = (float)integerValue5;
  }
  *(float *)(integerValue3 + 0x68) = floatValue2;
  return integerValue3;
}
