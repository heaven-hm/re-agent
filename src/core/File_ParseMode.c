/*
 * Project I.G.I. (2000) - decompiled function 004B1620
 *
 * Name      : File_ParseMode
 * Module    : core
 * Signature : int File_ParseMode(const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

int File_ParseMode(const char * text)
{
  rt_native_method_enter(0x004B1620u, "File_ParseMode", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)));
  uint32_t mode_address = igi_guest_addr((const void *)igi_ptr((uintptr_t)(text)));
  uint32_t table_slot = 0x00546F04u;
  int32_t entry_index = 0;
  uint32_t pattern_address = *(uint32_t *)igi_ptr((uintptr_t)(table_slot));
  while (pattern_address != 0) {
    uint32_t cursor = 0;
    int32_t difference = 0;
    for (;;) {
      uint8_t mode_byte = *(uint8_t *)igi_ptr((uintptr_t)(mode_address + cursor));
      uint8_t pattern_byte = *(uint8_t *)igi_ptr((uintptr_t)(pattern_address + cursor));
      if (mode_byte != pattern_byte) {
        difference = (mode_byte < pattern_byte) ? -1 : 1;
        break;
      }
      if (mode_byte == 0) {
        break;
      }
      cursor += 1u;
    }
    if (difference == 0) {
      return (int)((int32_t *)igi_ptr((uintptr_t)(0x00534A70u)))[entry_index];
    }
    table_slot += 4u;
    entry_index += 1;
    pattern_address = *(uint32_t *)igi_ptr((uintptr_t)(table_slot));
  }
  return 0;
}
