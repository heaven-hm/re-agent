/*
 * Project I.G.I. (2000) - decompiled function 0041F2D0
 *
 * Name      : ListBox_AddItem
 * Module    : menu
 * Signature : void ListBox_AddItem(const char * text2, int intValue)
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

void ListBox_AddItem(const char * text2, int intValue)
{
  rt_native_method_enter(0x0041F2D0u, "ListBox_AddItem", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(text2)), (uint64_t)(uint32_t)(intValue));
  const char * text = (const char *)igi_ptr((uintptr_t)(text2));
  int32_t item_id = (int32_t)intValue;
  uint32_t list_base = (uint32_t)globalData_0057bbd8;
  int32_t * count = (int32_t *)igi_ptr((uintptr_t)(list_base + 0xbe0));
  int32_t index;

  for (index = 0; index < *count; index = index + 1) {
    int32_t * existing = (int32_t *)igi_ptr((uintptr_t)(list_base + 0xe0 + index * 0x2c));
    if (existing[0] == item_id) return;
  }
  {
    int32_t * entry = (int32_t *)igi_ptr((uintptr_t)(list_base + 0xe0 + *count * 0x2c));
    uint32_t name_index;
    entry[0] = item_id;
    for (name_index = 0; ; name_index = name_index + 1) {
      *(char *)(((char *)igi_ptr((uintptr_t)(entry))) + 4 + name_index) = text[name_index];
      if (text[name_index] == '\0') break;
    }
  }
  *count = *count + 1;
  return;

}
