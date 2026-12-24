/*
 * Project I.G.I. (2000) - decompiled function 004829A0
 *
 * Name      : HumanCamera_PrevHuman
 * Module    : human
 * Signature : void HumanCamera_PrevHuman(HumanCamera * humanCamera)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanCamera_PrevHuman(HumanCamera * humanCamera)
{
  rt_native_method_enter(0x004829A0u, "HumanCamera_PrevHuman", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanCamera)));
  uint32_t camera_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanCamera)))));
  int32_t previous_index = *((int32_t *)igi_ptr((uintptr_t)(camera_address + 0x118u)));
  int32_t candidate = previous_index - 1;
  *((int32_t *)igi_ptr((uintptr_t)(camera_address + 0x118u))) = candidate;
  for (int32_t tries = 0; tries < 0x80; tries = tries + 1) {
    int32_t wrapped_index = candidate;
    uint32_t slot_offset = (uint32_t)candidate * 8u;
    if (candidate < 0) {
      wrapped_index = candidate + 0x80;
      slot_offset = slot_offset + 0x400u;
    }
    if (*((uint8_t *)igi_ptr((uintptr_t)(0x005C118Du + slot_offset))) == 0) {
      candidate = candidate - 1;
      continue;
    }
    uint32_t human_address = *((uint32_t *)igi_ptr((uintptr_t)(0x005C1188u + slot_offset)));
    if (*((uint32_t *)igi_ptr((uintptr_t)(human_address))) != 0u) {
      *((int32_t *)igi_ptr((uintptr_t)(camera_address + 0x118u))) = wrapped_index;
      *((uint32_t *)igi_ptr((uintptr_t)(camera_address + 0x68u))) = human_address;
      return;
    }
    Error_Show((const char *)igi_ptr((uintptr_t)(0x005409A0u)));
    for (;;) {
    }
  }
  *((int32_t *)igi_ptr((uintptr_t)(camera_address + 0x118u))) = previous_index;
  return;
}
