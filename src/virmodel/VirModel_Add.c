/*
 * Project I.G.I. (2000) - decompiled function 004CEBA0
 *
 * Name      : VirModel_Add
 * Module    : virmodel
 * Signature : VirModel * VirModel_Add(const char * text)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "virmodel.h"

VirModel * VirModel_Add(const char * text)
{
  rt_native_method_enter(0x004CEBA0u, "VirModel_Add", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)));
  char * name_cursor = (char *)igi_ptr((uintptr_t)(text));
  uint32_t ___d_00548210;
  char name_char;
  int32_t record_offset;
  uint32_t name_length;
  uint32_t dword_count;
  char * name_source;
  char * record_name;

  if (name_cursor == (char *)0x0) {
    return (VirModel *)((uint32_t *)0x0);
  }
  if (599 < globalData_00a4edec) {
    Error_Show((const char *)(uintptr_t)(string_MTP_nLODVirModel_00548210), 600);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  name_length = 0xffffffff;
  record_offset = globalData_00a4edec * 0x48;
  do {
    name_source = name_cursor;
    if (name_length == 0) break;
    name_length = name_length - 1;
    name_source = name_cursor + 1;
    name_char = *name_cursor;
    name_cursor = name_source;
  } while (name_char != '\0');
  name_length = ~name_length;
  name_source = name_source - name_length;
  record_name = &globalData_00a443b4 + globalData_00a4edec * 0x48;
  for (dword_count = name_length >> 2; dword_count != 0; dword_count = dword_count - 1) {
    *(uint32_t *)record_name = *(uint32_t *)name_source;
    name_source = name_source + 4;
    record_name = record_name + 4;
  }
  for (name_length = name_length & 3; name_length != 0; name_length = name_length - 1) {
    *record_name = *name_source;
    name_source = name_source + 1;
    record_name = record_name + 1;
  }
  globalData_00a4edec = globalData_00a4edec + 1;
  return (VirModel *)(&globalData_00a443a0 + record_offset);

}
