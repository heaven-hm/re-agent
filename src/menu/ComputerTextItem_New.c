/*
 * Project I.G.I. (2000) - decompiled function 0046B970
 *
 * Name      : ComputerTextItem_New
 * Module    : menu
 * Signature : int32_t ComputerTextItem_New (uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,char parameter7,uint32_t parameter8, uint32_t parameter9,uint32_t parameter10,uint32_t parameter11,uint32_t parameter12, uint32_t parameter13)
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

int32_t ComputerTextItem_New (uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,char parameter7,uint32_t parameter8, uint32_t parameter9,uint32_t parameter10,uint32_t parameter11,uint32_t parameter12, uint32_t parameter13)
{
  int32_t integerValue1;
  int32_t integerValue2;

  integerValue1 = Object_Create(parameter1,globalData_005be2bc,0);
  MenuItem_Setup(integerValue1,parameter2,parameter3,parameter4,parameter5,parameter6,(int32_t)parameter7,parameter13);
  integerValue2 = Text_New(parameter10,parameter8,parameter9,parameter11);
  *(int32_t *)(integerValue1 + 0x78) = integerValue2;
  *(uint32_t *)(integerValue2 + 0x24) = *(uint32_t *)(integerValue2 + 0x24) | 0x40000;
  *(uint32_t *)(*(int32_t *)(integerValue1 + 0x78) + 0xc) = 0x44029eb8;
  *(uint32_t *)(integerValue1 + 0x7c) = parameter12;
  *(uint32_t *)(integerValue1 + 0x80) = parameter8;
  *(uint32_t *)(integerValue1 + 0x84) = parameter9;
  integerValue2 = Text_GetWidth(*(uint32_t *)(integerValue1 + 0x78));
  *(float *)(integerValue1 + 0x88) = (float)integerValue2;
  integerValue2 = Text_GetHeight(*(uint32_t *)(integerValue1 + 0x78));
  *(uint32_t *)(integerValue1 + 100) = *(uint32_t *)(integerValue1 + 0x88);
  *(int32_t *)(integerValue1 + 0x74) = integerValue1;
  *(uint32_t *)(integerValue1 + 0x5c) = *(uint32_t *)(integerValue1 + 0x80);
  *(float *)(integerValue1 + 0x8c) = (float)integerValue2;
  *(float *)(integerValue1 + 0x68) = (float)integerValue2;
  *(uint32_t *)(integerValue1 + 0x60) = *(uint32_t *)(integerValue1 + 0x84);
  return integerValue1;
}
