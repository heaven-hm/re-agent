/*
 * Project I.G.I. (2000) - decompiled function 004B1F30
 *
 * Name      : Path_StripExtension
 * Module    : misc
 * Signature : char * Path_StripExtension(char * text, int intValue, const char * text2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"
char * Path_StripExtension(char * text, int intValue, const char * text2)
{
  rt_native_method_enter(0x004B1F30u, "Path_StripExtension", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)), (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)igi_guest_addr((const void *)(text2)));
  uint32_t out_address = igi_guest_addr((const void *)igi_ptr((uintptr_t)(text)));
  uint32_t path_address = igi_guest_addr((const void *)igi_ptr((uintptr_t)(text2)));
  (void)intValue;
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
  int32_t position = (int32_t)(~remaining - 1u);
  if (position < 0) {
    return (char *)igi_ptr((uintptr_t)(out_address));
  }
  int32_t stopped_at_separator = 0;
  for (;;) {
    current = *(char *)igi_ptr((uintptr_t)(path_address + (uint32_t)position));
    if (current == '.') {
      break;
    }
    if (current == '/' || current == '\\' || current == ':') {
      stopped_at_separator = 1;
      break;
    }
    *(char *)igi_ptr((uintptr_t)(out_address + (uint32_t)position)) = current;
    position -= 1;
    if (position < 0) {
      return (char *)igi_ptr((uintptr_t)(out_address));
    }
  }
  if (stopped_at_separator == 0) {
    *(char *)igi_ptr((uintptr_t)(out_address + (uint32_t)position)) = 0;
    position -= 1;
  }
  while (position >= 0) {
    *(char *)igi_ptr((uintptr_t)(out_address + (uint32_t)position)) =
        *(char *)igi_ptr((uintptr_t)(path_address + (uint32_t)position));
    position -= 1;
  }
  return (char *)igi_ptr((uintptr_t)(out_address));
}
