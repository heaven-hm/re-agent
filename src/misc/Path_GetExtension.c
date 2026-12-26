/*
 * Project I.G.I. (2000) - decompiled function 004B1E90
 *
 * Name      : Path_GetExtension
 * Module    : misc
 * Signature : char * Path_GetExtension(char * out, int32_t size, char * path)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

char * Path_GetExtension(char * out, int32_t size, char * path)
{
  rt_native_method_enter(0x004B1E90u, "Path_GetExtension", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(out)), (uint64_t)(uint32_t)(size), (uint64_t)(uint32_t)igi_guest_addr((const void *)(path)));
  uint32_t out_address = igi_guest_addr((const void *)igi_ptr((uintptr_t)(out)));
  uint32_t path_address = igi_guest_addr((const void *)igi_ptr((uintptr_t)(path)));
  uint32_t remaining = 0xffffffffu;
  uint32_t cursor = path_address;
  char current = 0;
  do {
    if (remaining == 0) {
      break;
    }
    remaining -= 1u;
    current = *(char *)igi_ptr((uintptr_t)(cursor));
    cursor += 1u;
  } while (current != '\0');
  uint32_t length = ~remaining;
  /* Retail walks backwards from the terminator and stops at the last '.' above index 0;
     when the path carries no dot the scan reaches index 0 and the whole path is returned. */
  uint32_t extension_index = length;
  if (extension_index != 0) {
    for (;;) {
      if (*(char *)igi_ptr((uintptr_t)(path_address + extension_index)) == '.') {
        break;
      }
      extension_index -= 1u;
      if (extension_index == 0) {
        break;
      }
    }
  }
  uint32_t extension_address = path_address + extension_index;
  if (out_address != 0) {
    /* Retail copies size - 1 bytes with strncpy (0x004A5500): copy the tail up to its
       terminator, then zero-fill the rest of the field, and finally terminate the last byte
       the caller's size allows. */
    int32_t count = size - 1;
    uint32_t destination = out_address;
    uint32_t source_cursor = extension_address;
    while (count > 0) {
      char copied = *(char *)igi_ptr((uintptr_t)(source_cursor));
      *(char *)igi_ptr((uintptr_t)(destination)) = copied;
      destination += 1u;
      source_cursor += 1u;
      count -= 1;
      if (copied == '\0') {
        while (count > 0) {
          *(char *)igi_ptr((uintptr_t)(destination)) = 0;
          destination += 1u;
          count -= 1;
        }
      }
    }
    *(char *)igi_ptr((uintptr_t)(out_address + (uint32_t)(size - 1))) = 0;
  }
  return (char *)igi_ptr((uintptr_t)(extension_address));
}
