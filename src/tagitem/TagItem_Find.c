/*
 * Project I.G.I. (2000) - decompiled function 004FE730
 *
 * Name      : TagItem_Find
 * Module    : tagitem
 * Signature : TagItem * TagItem_Find(Task * task, const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "tagitem.h"

TagItem * TagItem_Find(Task * task, const char * text)
{
  int32_t tag_object = (int32_t)igi_guest_addr((const void *)(task));
  uint8_t * wanted_name = (uint8_t *)igi_ptr((uintptr_t)(text));
  uint8_t name_byte;
  int32_t * child;
  char is_tag_item;
  uint8_t * child_name;
  int32_t compare_result;
  uint8_t * name_cursor;
  bool byte_less;

  child = *((int32_t **)igi_ptr((uintptr_t)((tag_object + 8))));
  if (*child != 0) {
    while (child != (int32_t *)0x0) {
      is_tag_item = TaskType_IsA((uint16_t)((int16_t)child[7]), (uint16_t)(globalData_00a7a4fc));
      if (is_tag_item != '\0') {
        child_name = ((uint8_t *)igi_ptr((uintptr_t)((child + 8))));
        name_cursor = wanted_name;
        do {
          name_byte = *child_name;
          byte_less = name_byte < *name_cursor;
          if (name_byte != *name_cursor) {
label_004fe790:
            compare_result = (1 - (uint32_t)byte_less) - (uint32_t)(byte_less != 0);
            goto label_004fe795;
          }
          if (name_byte == 0) break;
          name_byte = child_name[1];
          byte_less = name_byte < name_cursor[1];
          if (name_byte != name_cursor[1]) goto label_004fe790;
          child_name = child_name + 2;
          name_cursor = name_cursor + 2;
        } while (name_byte != 0);
        compare_result = 0;
label_004fe795:
        if (compare_result == 0) {
          return (TagItem *)(child);
        }
      }
      child = ((int32_t *)igi_ptr((uintptr_t)(*child)));
      if (child == (int32_t *)0x0) {
        return (TagItem *)((int32_t *)0x0);
      }
      if (*child == 0) {
        return (TagItem *)((int32_t *)0x0);
      }
    }
  }
  return (TagItem *)((int32_t *)0x0);

}
