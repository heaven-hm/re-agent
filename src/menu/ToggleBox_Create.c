/*
 * Project I.G.I. (2000) - decompiled function 0041DDD0
 *
 * Name      : ToggleBox_Create
 * Module    : menu
 * Signature : void ToggleBox_Create(int32_t parameter1,uint32_t parameter2)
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

void ToggleBox_Create(int32_t parameter1,uint32_t parameter2)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;

  unsignedValue1 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[unsignedValue1 & 0xffff])(parameter1,parameter2);
  unsignedValue2 = MenuWindow_GetType(0);
  unsignedValue2 = Object_Create(0,unsignedValue2);
  *(uint32_t *)(parameter1 + 0x94) = unsignedValue2;
  unsignedValue2 = MenuWindow_GetType(0);
  unsignedValue2 = Object_Create(0,unsignedValue2);
  *(uint32_t *)(parameter1 + 0x98) = unsignedValue2;
  *(uint32_t *)(*(int32_t *)(parameter1 + 0x94) + 0x44) = *(uint32_t *)(parameter1 + 0x44);
  *(uint32_t *)(*(int32_t *)(parameter1 + 0x98) + 0x44) = *(uint32_t *)(parameter1 + 0x44);
  *(uint8_t *)(parameter1 + 0x54) = 0;
  *(uint32_t *)(*(int32_t *)(parameter1 + 0x98) + 0x40) = 0;
  *(uint32_t *)(*(int32_t *)(parameter1 + 0x94) + 0x40) = 0;
  *(uint32_t *)(*(int32_t *)(parameter1 + 0x98) + 0x3c) = 0;
  *(uint32_t *)(*(int32_t *)(parameter1 + 0x94) + 0x3c) = 0;
  *(uint32_t *)(parameter1 + 0xa4) = 1;
  *(uint32_t *)(parameter1 + 0x28) = 0x32;
  *(uint32_t *)(parameter1 + 0x2c) = 0xf;
  *(uint32_t *)(parameter1 + 0x9c) = 0;
  *(uint32_t *)(parameter1 + 0xa0) = 0;
  *(uint32_t *)(parameter1 + 0x3c) = 1;
  *(uint32_t *)(parameter1 + 0x40) = 1;
  VarString_Init(parameter1 + 0xac);
  VarString_Init(parameter1 + 0xfc);
  *(uint8_t *)(parameter1 + 0xa8) = 0;
  return;
}
