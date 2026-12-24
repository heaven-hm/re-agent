/*
 * Project I.G.I. (2000) - decompiled function 004FE650
 *
 * Name      : TagItem_AddReal32
 * Module    : tagitem
 * Signature : int32_t TagItem_AddReal32(uint32_t parent, char * name, uint32_t value)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "tagitem.h"

int32_t TagItem_AddReal32(uint32_t parent, char * name, uint32_t value)
{
  char name_char;
  int32_t tag_task;
  uint32_t name_length;
  uint32_t dword_count;
  char * name_source;
  char * name_target;

  tag_task = Task_New(parent,globalData_00a7a4e0,0);
  name_length = 0xffffffff;
  name_source = name;
  do {
    name_target = name_source;
    if (name_length == 0) break;
    name_length = name_length - 1;
    name_target = name_source + 1;
    name_char = *name_source;
    name_source = name_target;
  } while (name_char != '\0');
  name_length = ~name_length;
  name_source = name_target - name_length;
  name_target = (char *)(tag_task + 0x20);
  for (dword_count = name_length >> 2; dword_count != 0; dword_count = dword_count - 1) {
    *(uint32_t *)name_target = *(uint32_t *)name_source;
    name_source = name_source + 4;
    name_target = name_target + 4;
  }
  for (name_length = name_length & 3; name_length != 0; name_length = name_length - 1) {
    *name_target = *name_source;
    name_source = name_source + 1;
    name_target = name_target + 1;
  }
  *(uint32_t *)(tag_task + 0x124) = value;
  Debug_Log(tag_task,name);
  return tag_task;
}
