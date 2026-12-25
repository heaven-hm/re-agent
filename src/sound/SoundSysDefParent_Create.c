/*
 * Project I.G.I. (2000) - decompiled function 004E6000
 *
 * Name      : SoundSysDefParent_Create
 * Module    : sound
 * Signature : void SoundSysDefParent_Create(SoundSysDef * soundSysDef, const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundSysDefParent_Create(SoundSysDef * soundSysDef, const char * text)
{
  rt_native_method_enter(0x004E6000u, "SoundSysDefParent_Create", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(soundSysDef)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)));
  uint32_t data = igi_addr(((const void *)igi_ptr((uintptr_t)((soundSysDef)))));
  uint32_t source = igi_addr(((const void *)igi_ptr((uintptr_t)((text)))));
  uint32_t remaining = 0xffffffffu;
  uint32_t scan = source;
  uint32_t length;
  uint32_t from;
  uint32_t target;
  uint32_t index;
  uint8_t value;

  do {
    if (remaining == 0) break;
    remaining = remaining - 1;
    value = *(const uint8_t *)igi_ptr((uintptr_t)scan);
    scan = scan + 1;
  } while (value != 0);
  length = ~remaining;
  from = scan - length;
  target = data + 0x20;
  for (index = length >> 2; index != 0; index = index - 1) {
    *(uint32_t *)igi_ptr((uintptr_t)target) = *(const uint32_t *)igi_ptr((uintptr_t)from);
    from = from + 4;
    target = target + 4;
  }
  for (index = length & 3; index != 0; index = index - 1) {
    *(uint8_t *)igi_ptr((uintptr_t)target) = *(const uint8_t *)igi_ptr((uintptr_t)from);
    from = from + 1;
    target = target + 1;
  }
  return;
}
