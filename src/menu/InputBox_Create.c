/*
 * Project I.G.I. (2000) - decompiled function 0041D290
 *
 * Name      : InputBox_Create
 * Module    : menu
 * Signature : void InputBox_Create(InputBox * inputBox, void * arg)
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

void InputBox_Create(InputBox * inputBox, void * arg)
{
  int32_t param1 = (int32_t)igi_guest_addr((const void *)(inputBox));
  uint32_t param2 = (uint32_t)igi_guest_addr((const void *)(arg));
  uint32_t type;

  type = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[type & 0xffff])(param1,param2);
  *(uint32_t *)(param1 + 0x2c) = 0xf;
  *(uint8_t *)(param1 + 0x54) = globalData_00567c74;
  *(uint32_t *)(param1 + 0x1a0) = 4;
  *(uint32_t *)(param1 + 0x3c) = 1;
  *(uint32_t *)(param1 + 0x40) = 1;
  *(uint32_t *)(param1 + 0x1a4) = 0x14;
  VarString_Init((VarString *)(uintptr_t)(param1 + 0xa4));
  VarString_Init((VarString *)(uintptr_t)(param1 + 0xf4));
  VarString_Init((VarString *)(uintptr_t)(param1 + 0x144));
  *(uint8_t *)(param1 + 0x194) = 0;
  *(uint8_t *)(param1 + 0x195) = 0;
  *(uint8_t *)(param1 + 0x196) = 0;
  *(uint32_t *)(param1 + 0x19c) = 0;
  *(uint8_t *)(param1 + 0x4c) = 1;
  return;

}
