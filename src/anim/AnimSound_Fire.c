/*
 * Project I.G.I. (2000) - decompiled function 0051B4F0
 *
 * Name      : AnimSound_Fire
 * Module    : anim
 * Signature : void AnimSound_Fire(Task * task2, AnimSoundFire * animSoundFire)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimSound_Fire(Task * task2, AnimSoundFire * animSoundFire)
{
  rt_native_method_enter(0x0051B4F0u, "AnimSound_Fire", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(task2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(animSoundFire)));
  uint32_t task = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task2)))));
  uint32_t * filePtr = (uint32_t *)igi_ptr((uintptr_t)(animSoundFire));
  uint32_t dynamic;
  int32_t intValue2;

  intValue2 = filePtr[1];
  if (*((char *)igi_ptr((uintptr_t)((intValue2 + 0x20)))) == '\0') {
    dynamic = Level_GetDynamic();
    intValue2 = Sound_Play(dynamic,((void *)igi_ptr((uintptr_t)(intValue2))));
    if (intValue2 != 0) {
      Sound_SetPos(((Task *)igi_ptr((uintptr_t)((intValue2)))), ((Vec3d *)igi_ptr((uintptr_t)((filePtr[2])))));
      return;
    }
  }
  else {
    Sound_Play(*filePtr,((void *)igi_ptr((uintptr_t)(intValue2))));
  }
  return;

}
