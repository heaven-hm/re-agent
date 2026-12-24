/*
 * Project I.G.I. (2000) - decompiled function 004FE6B0
 *
 * Name      : TagItem_AddString16
 * Module    : tagitem
 * Signature : TagItem * TagItem_AddString16(Task * task, const char * text, const char * text2)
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

TagItem * TagItem_AddString16(Task * task, const char * text, const char * text2)
{
  uint32_t parent_task = (uint32_t)igi_guest_addr((const void *)(task));
  char * name = (char *)igi_ptr((uintptr_t)(text));
  char * value = (char *)igi_ptr((uintptr_t)(text2));
  char string_char;
  int32_t tag_task;
  uint32_t string_length;
  uint32_t dword_count;
  char * string_source;
  char * string_target;

  tag_task = Task_New(parent_task,globalData_00a7a4fe,0);
  string_length = 0xffffffff;
  string_source = name;
  do {
    string_target = string_source;
    if (string_length == 0) break;
    string_length = string_length - 1;
    string_target = string_source + 1;
    string_char = *string_source;
    string_source = string_target;
  } while (string_char != '\0');
  string_length = ~string_length;
  string_source = string_target - string_length;
  string_target = (char *)(tag_task + 0x20);
  for (dword_count = string_length >> 2; dword_count != 0; dword_count = dword_count - 1) {
    *(uint32_t *)string_target = *(uint32_t *)string_source;
    string_source = string_source + 4;
    string_target = string_target + 4;
  }
  for (string_length = string_length & 3; string_length != 0; string_length = string_length - 1) {
    *string_target = *string_source;
    string_source = string_source + 1;
    string_target = string_target + 1;
  }
  string_length = 0xffffffff;
  do {
    string_source = value;
    if (string_length == 0) break;
    string_length = string_length - 1;
    string_source = value + 1;
    string_char = *value;
    value = string_source;
  } while (string_char != '\0');
  string_length = ~string_length;
  string_source = string_source - string_length;
  string_target = (char *)(tag_task + 0x124);
  for (dword_count = string_length >> 2; dword_count != 0; dword_count = dword_count - 1) {
    *(uint32_t *)string_target = *(uint32_t *)string_source;
    string_source = string_source + 4;
    string_target = string_target + 4;
  }
  for (string_length = string_length & 3; string_length != 0; string_length = string_length - 1) {
    *string_target = *string_source;
    string_source = string_source + 1;
    string_target = string_target + 1;
  }
  Debug_Log(tag_task,name);
  return (TagItem *)igi_guest_ptr((uint32_t)(tag_task));

}
