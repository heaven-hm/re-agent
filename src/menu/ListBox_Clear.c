/*
 * Project I.G.I. (2000) - decompiled function 0041E990
 *
 * Name      : ListBox_Clear
 * Module    : menu
 * Signature : void ListBox_Clear(ListBox * listBox2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ListBox_Clear(ListBox * listBox2)
{
  rt_native_method_enter(0x0041E990u, "ListBox_Clear", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((listBox2))))));
  int32_t listBox = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((listBox2)))));
  uint32_t * uintPtr1;
  int32_t intValue2;

  intValue2 = 0x40;
  uintPtr1 = ((uint32_t *)igi_ptr((uintptr_t)((listBox + 0xe0))));
  do {
    *((uint8_t *)igi_ptr((uintptr_t)((uintPtr1 + 1)))) = 0;
    *uintPtr1 = 0;
    uintPtr1 = uintPtr1 + 0xb;
    intValue2 = intValue2 + -1;
  } while (intValue2 != 0);
  *((uint32_t *)igi_ptr((uintptr_t)((listBox + 0xbe0)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((listBox + 0xbe4)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((listBox + 0xbe8)))) = 0;
  return;

}
