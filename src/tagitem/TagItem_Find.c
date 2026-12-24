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
  rt_native_method_enter(0x004FE730u, "TagItem_Find", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(task)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)));
  uint32_t task_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task)))));
  const char * search_name = (const char *)igi_ptr((uintptr_t)(text));
  uint32_t node_address = *((uint32_t *)igi_ptr((uintptr_t)(task_address + 8)));

  if (*((uint32_t *)igi_ptr((uintptr_t)(node_address))) != 0) {
    while (node_address != 0) {
      uint16_t node_type = *((uint16_t *)igi_ptr((uintptr_t)(node_address + 0x1c)));
      if (TaskType_IsA(node_type, globalData_00a7a4fc) != 0) {
        const char * candidate = (const char *)igi_ptr((uintptr_t)(node_address + 0x20));
        const char * probe = search_name;
        while (*probe == *candidate && *probe != '\0') {
          probe = probe + 1;
          candidate = candidate + 1;
        }
        if (*probe == *candidate) {
          return (TagItem *)igi_ptr((uintptr_t)(node_address));
        }
      }
      uint32_t next_address = *((uint32_t *)igi_ptr((uintptr_t)(node_address)));
      if (next_address == 0 || *((uint32_t *)igi_ptr((uintptr_t)(next_address))) == 0) {
        return (TagItem *)0;
      }
      node_address = next_address;
    }
  }
  return (TagItem *)0;
}
