/*
 * Project I.G.I. (2000) - decompiled function 00495AE0
 *
 * Name      : Sound_ShutdownDirectSound
 * Module    : sound
 * Signature : void Sound_ShutdownDirectSound(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void Sound_ShutdownDirectSound(void)
{
  if (globalData_006840f0 != 0) {
    Mem_Free((void *)(uintptr_t)(globalData_006840f0));
    globalData_006840f0 = 0;
    globalData_006840f8 = 0;
    _globalData_006840f4 = 0;
  }
  if (globalData_0067a498 != (int32_t *)0x0) {
    if (globalData_006840ea != '\0') {
      (**(CodePointer **)(*globalData_0067a49c + 8))(globalData_0067a49c);
    }
    (**(CodePointer **)(*globalData_005ca154 + 0x48))(globalData_005ca154);
    (**(CodePointer **)(*globalData_005ca154 + 8))(globalData_005ca154);
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_0067a498)) + 8))(globalData_0067a498);
  }
  return;

}
