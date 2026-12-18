/*
 * Project I.G.I. (2000) - decompiled function 00436CB0
 *
 * Name      : EnvironmentSound_Reset
 * Module    : sound
 * Signature : void EnvironmentSound_Reset(EnvSound * envSound)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void EnvironmentSound_Reset(EnvSound * envSound)
{
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((envSound)))));
  uint32_t uintValue1;
  uint32_t * uintPtr2;
  int32_t intValue3;

  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x34)))) = 0;
  if (*((int32_t *)igi_ptr((uintptr_t)((task + 0x38)))) != 0) {
    Sound_Stop(*((int32_t *)igi_ptr((uintptr_t)((task + 0x38)))));
    *((uint32_t *)igi_ptr((uintptr_t)((task + 0x38)))) = 0;
  }
  uintValue1 = Sound_Play(task,((void *)igi_ptr((uintptr_t)(task + 0x24))));
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x38)))) = uintValue1;
  Sound_SetVolume(uintValue1,0xbf800000,*((uint32_t *)igi_ptr((uintptr_t)((task + 0x34)))));
  uintPtr2 = ((uint32_t *)igi_ptr((uintptr_t)((task + 0x4c))));
  intValue3 = 4;
  do {
    uintPtr2[-4] = 0;
    *uintPtr2 = 0;
    uintPtr2 = uintPtr2 + 1;
    intValue3 = intValue3 + -1;
  } while (intValue3 != 0);
  return;

}
