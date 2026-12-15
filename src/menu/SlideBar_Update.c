/*
 * Project I.G.I. (2000) - decompiled function 0041F5A0
 *
 * Name      : SlideBar_Update
 * Module    : menu
 * Signature : void SlideBar_Update(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void SlideBar_Update(int32_t parameter1,int32_t parameter2)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;

  unsignedValue1 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[unsignedValue1 & 0xffff])(parameter1,parameter2);
  if (parameter2 != 0) {
    *(int32_t *)(parameter1 + 0x44) = parameter2;
  }
  *(uint8_t *)(parameter1 + 0x54) = 0;
  *(uint32_t *)(parameter1 + 0x94) = 0;
  *(uint32_t *)(parameter1 + 0xac) = 0x32;
  *(uint8_t *)(parameter1 + 0xb4) = 1;
  unsignedValue2 = MenuButton_New(0);
  *(uint32_t *)(parameter1 + 0x98) = unsignedValue2;
  unsignedValue2 = MenuButton_New(0);
  *(uint32_t *)(parameter1 + 0x9c) = unsignedValue2;
  *(uint32_t *)(*(int32_t *)(parameter1 + 0x98) + 0x44) = *(uint32_t *)(parameter1 + 0x44);
  *(uint32_t *)(*(int32_t *)(parameter1 + 0x9c) + 0x44) = *(uint32_t *)(parameter1 + 0x44);
  *(uint32_t *)(*(int32_t *)(parameter1 + 0x9c) + 0x40) = 0;
  *(uint32_t *)(*(int32_t *)(parameter1 + 0x98) + 0x40) = 0;
  *(uint32_t *)(*(int32_t *)(parameter1 + 0x9c) + 0x3c) = 0;
  *(uint32_t *)(*(int32_t *)(parameter1 + 0x98) + 0x3c) = 0;
  *(uint32_t *)(parameter1 + 0x20) = 300;
  *(uint32_t *)(parameter1 + 0x24) = 0xe6;
  *(uint32_t *)(parameter1 + 0x3c) = 1;
  *(uint32_t *)(parameter1 + 0x40) = 1;
  VarString_Init(parameter1 + 0xb8);
  VarString_Init(parameter1 + 0x108);
  VarString_Init(parameter1 + 0x158);
  VarString_Init(parameter1 + 0x1a8);
  VarString_Init(parameter1 + 0x1f8);
  *(uint32_t *)(parameter1 + 0xa0) = 0;
  *(uint8_t *)(parameter1 + 0xb5) = 0;
  *(uint32_t *)(parameter1 + 0xa8) = 0x3d4ccccd;
  *(uint32_t *)(parameter1 + 0x248) = 0;
  *(uint32_t *)(parameter1 + 0xa4) = 0;
  return;
}
