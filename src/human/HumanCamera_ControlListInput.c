/*
 * Project I.G.I. (2000) - decompiled function 004828D0
 *
 * Name      : HumanCamera_ControlListInput
 * Module    : human
 * Signature : void HumanCamera_ControlListInput(HumanCamera * c)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanCamera_ControlListInput(HumanCamera * c)
{
  rt_native_method_enter(0x004828D0u, "HumanCamera_ControlListInput", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(c)));
  int32_t count = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((c)))));
  int32_t intValue1;

  intValue1 = Game_CheatKeyPressed((int)(0x10));
  if (intValue1 != 0) {
    HumanCamera_NextHuman(((HumanCamera *)igi_ptr((uintptr_t)((count)))));
    return;
  }
  intValue1 = Game_CheatKeyPressed((int)(0x1e));
  if (intValue1 != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((count + 0x68)))) = *((uint32_t *)igi_ptr((uintptr_t)((count + 0x120))));
    *((uint32_t *)igi_ptr((uintptr_t)((count + 0x118)))) = *((uint32_t *)igi_ptr((uintptr_t)((count + 0x11c))));
    return;
  }
  intValue1 = Game_CheatKeyPressed((int)(0x12));
  if (intValue1 != 0) {
    HumanCamera_PrevHuman(((HumanCamera *)igi_ptr((uintptr_t)((count)))));
  }
  return;

}
