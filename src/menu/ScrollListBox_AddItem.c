/*
 * Project I.G.I. (2000) - decompiled function 0041C690
 *
 * Name      : ScrollListBox_AddItem
 * Module    : menu
 * Signature : void ScrollListBox_AddItem(const char * text2, int intValue)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ScrollListBox_AddItem(const char * text2, int intValue)
{
  rt_native_method_enter(0x0041C690u, "ScrollListBox_AddItem", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(text2)), (uint64_t)(uint32_t)(intValue));
  const char * text = (const char *)igi_ptr((uintptr_t)(text2));
  int32_t item_id = (int32_t)intValue;
  uint32_t box_base = (uint32_t)globalData_0057bbb0;
  int32_t * count = (int32_t *)igi_ptr((uintptr_t)(box_base + 0x1254));
  int32_t index;

  for (index = 0; index < *count; index = index + 1) {
    int32_t * existing = (int32_t *)igi_ptr((uintptr_t)(box_base + 0x54 + index * 0x48));
    if (existing[0] == item_id) return;
  }
  {
    char * entry = (char *)igi_ptr((uintptr_t)(box_base + 0x54 + *count * 0x48));
    uint32_t name_index;
    *((int32_t *)igi_ptr((uintptr_t)(entry))) = item_id;
    for (name_index = 0; ; name_index = name_index + 1) {
      entry[4 + name_index] = text[name_index];
      if (text[name_index] == '\0') break;
    }
  }
  *count = *count + 1;
  return;

}
