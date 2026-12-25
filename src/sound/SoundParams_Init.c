/*
 * Project I.G.I. (2000) - decompiled function 004974A0
 *
 * Name      : SoundParams_Init
 * Module    : sound
 * Signature : void SoundParams_Init(SoundParams * soundParams)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundParams_Init(SoundParams * soundParams)
{
  rt_native_method_enter(0x004974A0u, "SoundParams_Init", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(soundParams)));
  int32_t param = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((soundParams)))));
  SoundParams_InitBasic((SoundParams *)igi_ptr((uintptr_t)(param)));
  *(uint32_t *)igi_ptr((uintptr_t)(param + 0x20)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(param + 0x28)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(param + 0x30)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(param + 0x38)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(param + 0x40)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(param + 0x48)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(param + 0x24)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(param + 0x2c)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(param + 0x34)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(param + 0x3c)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(param + 0x44)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(param + 0x4c)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(param + 0x50)) = 0;
  return;

}
