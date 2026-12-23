/*
 * Project I.G.I. (2000) - decompiled function 0041E8C0
 *
 * Name      : ListBox_Create
 * Module    : menu
 * Signature : void ListBox_Create(ListBox * listBox2, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ListBox_Create(ListBox * listBox2, void * dataPtr)
{
  int32_t listBox = (int32_t)igi_guest_addr((const void *)(listBox2));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t type;
  uint32_t uintValue2;
  int32_t intValue3;

  type = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[type & 0xffff])(listBox,arg);
  *(uint32_t *)(listBox + 0xbec) = 100;
  *(uint8_t *)(listBox + 0x54) = 0;
  *(uint8_t *)(listBox + 0x94) = 0;
  uintValue2 = MenuButton_New((void *)(uintptr_t)(0));
  *(uint32_t *)(listBox + 0xd4) = uintValue2;
  intValue3 = MenuButton_New((void *)(uintptr_t)(0));
  *(int32_t *)(listBox + 0xd8) = intValue3;
  *(uint32_t *)(intValue3 + 0x40) = 0;
  *(uint32_t *)(*(int32_t *)(listBox + 0xd4) + 0x40) = 0;
  *(uint32_t *)(*(int32_t *)(listBox + 0xd8) + 0x3c) = 0;
  *(uint32_t *)(*(int32_t *)(listBox + 0xd4) + 0x3c) = 0;
  *(uint32_t *)(listBox + 0xbe0) = 0;
  ListBox_Clear((ListBox *)(uintptr_t)(listBox));
  VarString_Init((VarString *)(uintptr_t)(listBox + 0xbf8));
  VarString_Init((VarString *)(uintptr_t)(listBox + 0xc48));
  VarString_Init((VarString *)(uintptr_t)(listBox + 0xc98));
  VarString_Init((VarString *)(uintptr_t)(listBox + 0xce8));
  *(uint8_t *)(listBox + 0xbf0) = 0;
  *(uint32_t *)(listBox + 0x3c) = 1;
  *(uint32_t *)(listBox + 0x40) = 1;
  *(uint32_t *)(listBox + 0xbf4) = 0;
  return;

}
