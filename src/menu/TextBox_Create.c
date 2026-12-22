/*
 * Project I.G.I. (2000) - decompiled function 0041ACA0
 *
 * Name      : TextBox_Create
 * Module    : menu
 * Signature : void TextBox_Create(TextBox * textBox, void * arg)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void TextBox_Create(TextBox * textBox, void * arg)
{
  int32_t param1 = (int32_t)igi_guest_addr((const void *)(textBox));
  uint32_t param2 = (uint32_t)igi_guest_addr((const void *)(arg));
  uint32_t type;

  type = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[type & 0xffff])(param1,param2);
  *(uint32_t *)(param1 + 0x28) = 0x80;
  *(uint32_t *)(param1 + 0x2c) = 0x80;
  *(uint8_t *)(param1 + 0x54) = 0;
  *(uint32_t *)(param1 + 0x94) = 0;
  *(uint32_t *)(param1 + 0x98) = 0;
  *(uint32_t *)(param1 + 0x20) = 300;
  *(uint32_t *)(param1 + 0x24) = 0xe6;
  *(uint32_t *)(param1 + 0x3c) = 1;
  *(uint32_t *)(param1 + 0x40) = 1;
  *(uint32_t *)(param1 + 0x21a0) = 0;
  *(uint32_t *)(param1 + 0x219c) = 0;
  VarString_Init((VarString *)(uintptr_t)(param1 + 0x21a4));
  VarString_Init((VarString *)(uintptr_t)(param1 + 0x21f4));
  return;

}
