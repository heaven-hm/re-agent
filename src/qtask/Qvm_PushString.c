/*
 * Project I.G.I. (2000) - decompiled function 004BCE40
 *
 * Name      : Qvm_PushString
 * Module    : qtask
 * Signature : void Qvm_PushString(Qvm * qvm, const char * text2, int intValue)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Qvm_PushString(Qvm * qvm, const char * text2, int intValue)
{
  rt_native_method_enter(0x004BCE40u, "Qvm_PushString", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(qvm)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(text2)), (uint64_t)(uint32_t)(intValue));
  uint32_t vm_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((qvm)))));
  uint32_t text_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text2)))));
  uint32_t type = (uint32_t)(intValue);
  uint32_t string_length = 0;
  uint32_t word_count;
  uint32_t type_slot;
  uint32_t string_slot;
  uint32_t byte_index;

  while (*(uint8_t *)igi_ptr((uintptr_t)(text_address + string_length)) != 0) {
    string_length = string_length + 1;
  }
  word_count = (string_length + 1 + 3) >> 2;
  type_slot = *(int32_t *)igi_ptr((uintptr_t)(vm_address + 0x1c)) - 1;
  *(uint32_t *)igi_ptr((uintptr_t)(vm_address + 0x1c)) = type_slot;
  *(uint32_t *)igi_ptr((uintptr_t)(*(uint32_t *)igi_ptr((uintptr_t)(vm_address + 0x28))
      + type_slot * 4)) = type;
  string_slot = *(int32_t *)igi_ptr((uintptr_t)(vm_address + 0x18)) - word_count;
  *(uint32_t *)igi_ptr((uintptr_t)(vm_address + 0x18)) = string_slot;
  for (byte_index = 0; byte_index <= string_length; byte_index = byte_index + 1) {
    *(uint8_t *)igi_ptr((uintptr_t)(*(uint32_t *)igi_ptr((uintptr_t)(vm_address + 0x24))
        + string_slot * 4 + byte_index)) =
        *(uint8_t *)igi_ptr((uintptr_t)(text_address + byte_index));
  }
  string_slot = string_slot - 1;
  *(uint32_t *)igi_ptr((uintptr_t)(vm_address + 0x18)) = string_slot;
  *(uint32_t *)igi_ptr((uintptr_t)(*(uint32_t *)igi_ptr((uintptr_t)(vm_address + 0x24))
      + string_slot * 4)) = word_count;
  return;
}
