/*
 * Project I.G.I. (2000) - decompiled function 0041BB10
 *
 * Name      : ScrollListBox_Create
 * Module    : menu
 * Signature : void ScrollListBox_Create(ScrollListBox * scrollListBox, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ScrollListBox_Create(ScrollListBox * scrollListBox, void * dataPtr)
{
  int32_t listBox = (int32_t)igi_guest_addr((const void *)(scrollListBox));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t type;
  uint32_t uintValue2;

  type = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[type & 0xffff])(listBox,arg);
  *(uint32_t *)(listBox + 0x1254) = 0;
  ScrollListBox_Clear((ScrollListBox *)(uintptr_t)(listBox));
  VarString_Init((VarString *)(uintptr_t)(listBox + 0x12b0));
  VarString_Init((VarString *)(uintptr_t)(listBox + 0x1300));
  VarString_Init((VarString *)(uintptr_t)(listBox + 0x1350));
  VarString_Init((VarString *)(uintptr_t)(listBox + 0x13a0));
  *(uint8_t *)(listBox + 0x12a8) = 0;
  *(uint32_t *)(listBox + 0x3c) = 1;
  *(uint32_t *)(listBox + 0x40) = 1;
  *(uint8_t *)(listBox + 0x125c) = 0;
  *(uint32_t *)(listBox + 0x28) = 100;
  *(uint32_t *)(listBox + 0x2c) = 100;
  *(uint32_t *)(listBox + 0x12ac) = 0;
  uintValue2 = SlideBar_NewVertical((void *)(uintptr_t)(0), (void *)(uintptr_t)(*(uint32_t *)(listBox + 0x44)));
  *(uint32_t *)(listBox + 0x13f4) = uintValue2;
  uintValue2 = MenuWindow_New((void *)(uintptr_t)(0), (void *)(uintptr_t)(*(uint32_t *)(listBox + 0x44)));
  *(uint32_t *)(listBox + 0x13f8) = uintValue2;
  *(uint8_t *)(listBox + 0x12aa) = 0;
  return;

}
