/*
 * Project I.G.I. (2000) - decompiled function 0052CAF0
 *
 * Name      : PushButton_AddToList
 * Module    : misc
 * Signature : void PushButton_AddToList(PushButton * pushButton, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void PushButton_AddToList(PushButton * pushButton, void * dataPtr)
{
  int32_t valueB = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((pushButton)))));
  uint32_t list = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  if (*((int32_t *)igi_ptr((uintptr_t)((valueB + 0x78)))) != 0) {
    *((int32_t *)igi_ptr((uintptr_t)((valueB + 0x74)))) = valueB;
    Text_GetRect((Text *)(uintptr_t)(*((int32_t *)igi_ptr((uintptr_t)((valueB + 0x78))))), (float *)(uintptr_t)(valueB + 0x5c));
    MenuItemTask_AddToList((ItemList **)(uintptr_t)(list), (ItemNode *)(uintptr_t)(valueB + 0x54));
  }
  return;

}
