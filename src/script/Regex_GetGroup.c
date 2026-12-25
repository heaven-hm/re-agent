/*
 * Project I.G.I. (2000) - decompiled function 004B0A10
 *
 * Name      : Regex_GetGroup
 * Module    : script
 * Signature : int Regex_GetGroup(char * text, int intValue, const char * src, int intValue3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

int Regex_GetGroup(char * text, int intValue, const char * src, int intValue3)
{
  rt_native_method_enter(0x004B0A10u, "Regex_GetGroup", 4u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)), (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)igi_guest_addr((const void *)(src)), (uint64_t)(uint32_t)(intValue3));
  uint32_t out_address = igi_guest_addr((const void *)igi_ptr((uintptr_t)(text)));
  int32_t size = (int32_t)intValue;
  uint32_t source_address = igi_guest_addr((const void *)igi_ptr((uintptr_t)(src)));
  int32_t group = (int32_t)intValue3;
  if (group < (int32_t)globalData_009422e4) {
    if (size != 0) {
      uint32_t match_base = globalData_009422e0;
      int32_t start_offset = (int32_t)*(uint32_t *)igi_ptr((uintptr_t)(match_base + (uint32_t)group * 8u));
      int32_t group_length = (int32_t)*(uint32_t *)igi_ptr((uintptr_t)(match_base + 4u + (uint32_t)group * 8u));
      int32_t index = 0;
      while (index < size - 1) {
        if (group_length - 1 <= index) {
          break;
        }
        *(uint8_t *)igi_ptr((uintptr_t)(out_address + (uint32_t)index)) =
            *(uint8_t *)igi_ptr((uintptr_t)(source_address + (uint32_t)start_offset + (uint32_t)index));
        index += 1;
      }
      *(uint8_t *)igi_ptr((uintptr_t)(out_address + (uint32_t)index)) = 0;
      return 1;
    }
  }
  else if (size != 0) {
    *(uint8_t *)igi_ptr((uintptr_t)(out_address)) = 0;
  }
  return 0;
}
