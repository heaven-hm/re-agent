/*
 * Project I.G.I. (2000) - decompiled function 00482880
 *
 * Name      : HumanCamera_FindHuman
 * Module    : human
 * Signature : void HumanCamera_FindHuman(HumanCamera * humanCamera)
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

void HumanCamera_FindHuman(HumanCamera * humanCamera)
{
  rt_native_method_enter(0x00482880u, "HumanCamera_FindHuman", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanCamera)));
  uint32_t camera_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanCamera)))));
  uint32_t flag_address = 0x005C118Du;
  for (int32_t index = 0; flag_address < 0x005C158Du; index = index + 1, flag_address = flag_address + 8u) {
    if (*((uint8_t *)igi_ptr((uintptr_t)(flag_address))) == 0) {
      continue;
    }
    uint32_t human_address = *((uint32_t *)igi_ptr((uintptr_t)(0x005C1188u + (uint32_t)index * 8u)));
    if (*((uint32_t *)igi_ptr((uintptr_t)(human_address))) != 0u) {
      *((uint32_t *)igi_ptr((uintptr_t)(camera_address + 0x68u))) = human_address;
      *((int32_t *)igi_ptr((uintptr_t)(camera_address + 0x118u))) = index;
      return;
    }
    Error_Show((const char *)igi_ptr((uintptr_t)(0x005409A0u)));
    for (;;) {
    }
  }
  return;
}
