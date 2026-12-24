/*
 * Project I.G.I. (2000) - decompiled function 004966B0
 *
 * Name      : Voice_Unlink
 * Module    : sound
 * Signature : void Voice_Unlink(Voice * voice, Voice ** voicePtr)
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

void Voice_Unlink(Voice * voice, Voice ** voicePtr)
{
  rt_native_method_enter(0x004966B0u, "Voice_Unlink", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((voice))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((voicePtr))))));
  int32_t * vector = (int32_t *)igi_ptr((uintptr_t)(voice));
  int32_t * head = (int32_t *)igi_ptr((uintptr_t)(voicePtr));
  if (*vector != 0) {
    *((int32_t *)igi_ptr((uintptr_t)((*vector + 4)))) = vector[1];
  }
  if (((int32_t *)igi_ptr((uintptr_t)(vector[1]))) != (int32_t *)0x0) {
    *((int32_t *)igi_ptr((uintptr_t)(vector[1]))) = *vector;
  }
  if (((int32_t *)igi_ptr((uintptr_t)(*head))) == vector) {
    *head = *vector;
  }
  return;

}
