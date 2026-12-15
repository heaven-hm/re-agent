/*
 * Project I.G.I. (2000) - decompiled function 0041E8C0
 *
 * Name      : ListBox_Create
 * Module    : menu
 * Signature : void ListBox_Create(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ListBox_Create(int32_t parameter1,uint32_t parameter2)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;

  unsignedValue1 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[unsignedValue1 & 0xffff])(parameter1,parameter2);
  *(uint32_t *)(parameter1 + 0xbec) = 100;
  *(uint8_t *)(parameter1 + 0x54) = 0;
  *(uint8_t *)(parameter1 + 0x94) = 0;
  unsignedValue2 = MenuButton_New(0);
  *(uint32_t *)(parameter1 + 0xd4) = unsignedValue2;
  integerValue3 = MenuButton_New(0);
  *(int32_t *)(parameter1 + 0xd8) = integerValue3;
  *(uint32_t *)(integerValue3 + 0x40) = 0;
  *(uint32_t *)(*(int32_t *)(parameter1 + 0xd4) + 0x40) = 0;
  *(uint32_t *)(*(int32_t *)(parameter1 + 0xd8) + 0x3c) = 0;
  *(uint32_t *)(*(int32_t *)(parameter1 + 0xd4) + 0x3c) = 0;
  *(uint32_t *)(parameter1 + 0xbe0) = 0;
  ListBox_Clear(parameter1);
  VarString_Init(parameter1 + 0xbf8);
  VarString_Init(parameter1 + 0xc48);
  VarString_Init(parameter1 + 0xc98);
  VarString_Init(parameter1 + 0xce8);
  *(uint8_t *)(parameter1 + 0xbf0) = 0;
  *(uint32_t *)(parameter1 + 0x3c) = 1;
  *(uint32_t *)(parameter1 + 0x40) = 1;
  *(uint32_t *)(parameter1 + 0xbf4) = 0;
  return;
}
