/*
 * Project I.G.I. (2000) - decompiled function 00496D80
 *
 * Name      : Voice_ReadPcm
 * Module    : sound
 * Signature : void Voice_ReadPcm(void * dst, Voice * voice, int intValue, int intValue2)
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

void Voice_ReadPcm(void * dst, Voice * voice, int intValue, int intValue2)
{
  rt_native_method_enter(0x00496D80u, "Voice_ReadPcm", 4u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dst))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((voice))))), (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)(intValue2));
  uint32_t destination = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dst)))));
  int32_t vector = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((voice)))));
  int32_t frames = (int32_t)(intValue);
  int32_t frameBytes = (int32_t)(intValue2);
  if (0 < frames) {
    File_Read(((File *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((vector + 0x18)))))))), ((void *)igi_ptr((uintptr_t)((destination)))), (int)(frames * frameBytes));
    File_Flush(*((uint32_t *)igi_ptr((uintptr_t)((vector + 0x18)))));
  }
  return;

}
