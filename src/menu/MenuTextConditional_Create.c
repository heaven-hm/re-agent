/*
 * Project I.G.I. (2000) - decompiled function 00420550
 *
 * Name      : MenuTextConditional_Create
 * Module    : menu
 * Signature : void MenuTextConditional_Create(MenuTextConditional * menuTextConditional, void * arg)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuTextConditional_Create(MenuTextConditional * menuTextConditional, void * arg)
{
  int32_t param1 = (int32_t)igi_guest_addr((const void *)(menuTextConditional));
  uint32_t param2 = (uint32_t)igi_guest_addr((const void *)(arg));
  uint32_t type;

  type = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[type & 0xffff])(param1,param2);
  *(uint8_t *)(param1 + 0x54) = 0;
  *(uint8_t *)(param1 + 0x94) = 0;
  *(uint8_t *)(param1 + 0xd4) = 0;
  *(uint32_t *)(param1 + 0x114) = 0;
  *(uint32_t *)(param1 + 0x20c) = 0;
  *(uint32_t *)(param1 + 0x20) = 300;
  *(uint32_t *)(param1 + 0x24) = 0xe6;
  *(uint32_t *)(param1 + 0x3c) = 1;
  *(uint32_t *)(param1 + 0x40) = 1;
  VarString_Init((VarString *)(uintptr_t)(param1 + 0x11c));
  VarString_Init((VarString *)(uintptr_t)(param1 + 0x16c));
  VarString_Init((VarString *)(uintptr_t)(param1 + 0x1bc));
  *(uint32_t *)(param1 + 0x210) = 0;
  *(uint32_t *)(param1 + 0x214) = 1;
  return;

}
