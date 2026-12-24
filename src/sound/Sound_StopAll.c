/*
 * Project I.G.I. (2000) - decompiled function 004E7130
 *
 * Name      : Sound_StopAll
 * Module    : sound
 * Signature : void Sound_StopAll(void)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void Sound_StopAll(void)
{
  rt_native_method_enter(0x004E7130u, "Sound_StopAll", 0u);
  int32_t intValue1;
  int32_t intValue2;

  intValue2 = globalData_00a5e5f4;
  while (intValue2 != 0) {
    intValue1 = *((int32_t *)igi_ptr((uintptr_t)((intValue2 + 4))));
    if (*((int32_t *)igi_ptr((uintptr_t)((intValue2 + 0x1c)))) != 0) {
      Voice_Stop(((Voice *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((intValue2 + 0x1c)))))))));
      Voice_Free(((Voice *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((intValue2 + 0x1c)))))))));
    }
    SoundInst_Unlink(((SoundInst *)igi_ptr((uintptr_t)((intValue2)))), ((SoundInst **)igi_ptr((uintptr_t)((&globalData_00a5e5f4)))));
    SoundInst_Push(((SoundInst *)igi_ptr((uintptr_t)((intValue2)))), ((SoundInst **)igi_ptr((uintptr_t)((&globalData_00a5e5ec)))));
    intValue2 = intValue1;
  }
  return;

}
