/*
 * Project I.G.I. (2000) - decompiled function 00420550
 *
 * Name      : MenuTextConditional_Create
 * Module    : menu
 * Signature : void MenuTextConditional_Create(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuTextConditional_Create(int32_t parameter1,uint32_t parameter2)
{
  uint32_t unsignedValue1;

  unsignedValue1 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[unsignedValue1 & 0xffff])(parameter1,parameter2);
  *(uint8_t *)(parameter1 + 0x54) = 0;
  *(uint8_t *)(parameter1 + 0x94) = 0;
  *(uint8_t *)(parameter1 + 0xd4) = 0;
  *(uint32_t *)(parameter1 + 0x114) = 0;
  *(uint32_t *)(parameter1 + 0x20c) = 0;
  *(uint32_t *)(parameter1 + 0x20) = 300;
  *(uint32_t *)(parameter1 + 0x24) = 0xe6;
  *(uint32_t *)(parameter1 + 0x3c) = 1;
  *(uint32_t *)(parameter1 + 0x40) = 1;
  VarString_Init(parameter1 + 0x11c);
  VarString_Init(parameter1 + 0x16c);
  VarString_Init(parameter1 + 0x1bc);
  *(uint32_t *)(parameter1 + 0x210) = 0;
  *(uint32_t *)(parameter1 + 0x214) = 1;
  return;
}
