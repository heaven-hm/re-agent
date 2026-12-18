/*
 * Project I.G.I. (2000) - decompiled function 0051B4B0
 *
 * Name      : AnimSound_Parse
 * Module    : anim
 * Signature : void AnimSound_Parse(Task * task2, AnimSoundParse * animSoundParse)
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

void AnimSound_Parse(Task * task2, AnimSoundParse * animSoundParse)
{
  rt_native_method_enter(0x0051B4B0u, "AnimSound_Parse", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(task2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(animSoundParse)));
  uint32_t task = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task2)))));
  int32_t * param = (int32_t *)igi_ptr((uintptr_t)(animSoundParse));
  int32_t intValue1;
  int32_t intValue2;
  uint8_t argInt;

  intValue1 = *param;
  intValue2 = param[2];
  Script_GetArgString(param[1],intValue2,intValue1,0x20);
  argInt = Script_GetArgInt(((ScriptArgs *)igi_ptr((uintptr_t)((param[1])))), (int)(intValue2 + 1));
  *((uint8_t *)igi_ptr((uintptr_t)((intValue1 + 0x20)))) = argInt;
  return;

}
