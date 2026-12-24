/*
 * Project I.G.I. (2000) - decompiled function 004B1290
 *
 * Name      : Device_SetName
 * Module    : device
 * Signature : void Device_SetName(int device_index, const char * text)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "device.h"

void Device_SetName(int device_index, const char * text)
{
  int32_t device = (int32_t)(device_index);
  char * name_source = (char *)igi_ptr((uintptr_t)(text));
  char name_char;
  uint32_t name_length;
  uint32_t dword_count;
  char * name_cursor;
  char * entry_name;

  name_length = 0xffffffff;
  do {
    name_cursor = name_source;
    if (name_length == 0) break;
    name_length = name_length - 1;
    name_cursor = name_source + 1;
    name_char = *name_source;
    name_source = name_cursor;
  } while (name_char != '\0');
  name_length = ~name_length;
  name_cursor = name_cursor - name_length;
  entry_name = &globalData_0094372c + device * 0x8c;
  for (dword_count = name_length >> 2; dword_count != 0; dword_count = dword_count - 1) {
    *(uint32_t *)entry_name = *(uint32_t *)name_cursor;
    name_cursor = name_cursor + 4;
    entry_name = entry_name + 4;
  }
  for (name_length = name_length & 3; name_length != 0; name_length = name_length - 1) {
    *entry_name = *name_cursor;
    name_cursor = name_cursor + 1;
    entry_name = entry_name + 1;
  }
  return;

}
