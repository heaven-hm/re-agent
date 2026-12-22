/*
 * Project I.G.I. (2000) - decompiled function 004E6AB0
 *
 * Name      : SoundParams_New
 * Module    : sound
 * Signature : int32_t * SoundParams_New(int32_t count)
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

int32_t * SoundParams_New(int32_t count)
{
  rt_native_method_enter(0x004E6AB0u, "SoundParams_New", 1u, (uint64_t)(uint32_t)(count));
  int32_t * ptrVal1;
  int32_t * ptrVal2;

  Mem_PushMode(1);
  ptrVal1 = ((int32_t *)igi_ptr((uintptr_t)(Mem_Alloc(count * 4 + 4,4))));
  Mem_PopMode();
  if ((ptrVal1 == (int32_t *)0x0) || (*ptrVal1 = count, count < 1)) {
    return ptrVal1;
  }
  ptrVal2 = ptrVal1;
  for (; ptrVal2 = ptrVal2 + 1, count != 0; count = count + -1) {
    *ptrVal2 = 0;
  }
  return ptrVal1;
}
