/*
 * Project I.G.I. (2000) - decompiled function 0041DDD0
 *
 * Name      : ToggleBox_Create
 * Module    : menu
 * Signature : void ToggleBox_Create(ToggleBox * toggleBox, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ToggleBox_Create(ToggleBox * toggleBox, void * dataPtr)
{
  int32_t textBox = (int32_t)igi_guest_addr((const void *)(toggleBox));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t type;
  uint32_t type2;

  type = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[type & 0xffff])(textBox,arg);
  type2 = MenuWindow_GetType(0);
  type2 = Task_New(0,type2);
  *(uint32_t *)(textBox + 0x94) = type2;
  type2 = MenuWindow_GetType(0);
  type2 = Task_New(0,type2);
  *(uint32_t *)(textBox + 0x98) = type2;
  *(uint32_t *)(*(int32_t *)(textBox + 0x94) + 0x44) = *(uint32_t *)(textBox + 0x44);
  *(uint32_t *)(*(int32_t *)(textBox + 0x98) + 0x44) = *(uint32_t *)(textBox + 0x44);
  *(uint8_t *)(textBox + 0x54) = 0;
  *(uint32_t *)(*(int32_t *)(textBox + 0x98) + 0x40) = 0;
  *(uint32_t *)(*(int32_t *)(textBox + 0x94) + 0x40) = 0;
  *(uint32_t *)(*(int32_t *)(textBox + 0x98) + 0x3c) = 0;
  *(uint32_t *)(*(int32_t *)(textBox + 0x94) + 0x3c) = 0;
  *(uint32_t *)(textBox + 0xa4) = 1;
  *(uint32_t *)(textBox + 0x28) = 0x32;
  *(uint32_t *)(textBox + 0x2c) = 0xf;
  *(uint32_t *)(textBox + 0x9c) = 0;
  *(uint32_t *)(textBox + 0xa0) = 0;
  *(uint32_t *)(textBox + 0x3c) = 1;
  *(uint32_t *)(textBox + 0x40) = 1;
  VarString_Init((VarString *)(uintptr_t)(textBox + 0xac));
  VarString_Init((VarString *)(uintptr_t)(textBox + 0xfc));
  *(uint8_t *)(textBox + 0xa8) = 0;
  return;

}
