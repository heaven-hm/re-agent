/*
 * Project I.G.I. (2000) - decompiled function 00442A30
 *
 * Name      : SCamera_GetDetectInfo
 * Module    : scamera
 * Signature : void SCamera_GetDetectInfo(SCamera * sCamera, char * text)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scamera.h"

void SCamera_GetDetectInfo(SCamera * sCamera, char * text)
{
  rt_native_method_enter(0x00442A30u, "SCamera_GetDetectInfo", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(sCamera)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)));
  uint32_t camera_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((sCamera)))));
  uint32_t out_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text)))));
  uint32_t detect_mask;
  uint8_t hidden_flag;
  int32_t word_index;

  detect_mask = SCamera_GetDetectMask();
  *(uint32_t *)igi_ptr((uintptr_t)(out_address)) = detect_mask;
  *(uint32_t *)igi_ptr((uintptr_t)(out_address + 0x20)) = 1;
  hidden_flag = *(uint8_t *)igi_ptr((uintptr_t)(camera_address + 0x170));
  *(uint8_t *)igi_ptr((uintptr_t)(out_address + 0x25)) = 1;
  *(uint8_t *)igi_ptr((uintptr_t)(out_address + 0x24)) = (hidden_flag == 0) ? 1 : 0;
  for (word_index = 0; word_index < 6; word_index = word_index + 1) {
    *(uint32_t *)igi_ptr((uintptr_t)(out_address + 8 + word_index * 4)) =
        *(uint32_t *)igi_ptr((uintptr_t)(camera_address + 0x20 + word_index * 4));
  }
  return;
}
