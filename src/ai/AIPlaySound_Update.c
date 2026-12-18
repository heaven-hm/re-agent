/*
 * Project I.G.I. (2000) - decompiled function 0048DF80
 *
 * Name      : AIPlaySound_Update
 * Module    : ai
 * Signature : void AIPlaySound_Update(HumanAI * humanAI, AIAction * aiAction)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIPlaySound_Update(HumanAI * humanAI, AIAction * aiAction)
{
  int32_t aiState = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAI)))));
  int32_t valueA = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((aiAction)))));
  uint32_t dynamic;
  int32_t intValue2;

  if (*((char *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((valueA + 0x28)))) + 0x28)))) != '\0') {
    Sound_Play(*((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x14)))));
    HumanAI_EndAction(((HumanAI *)igi_ptr((uintptr_t)((aiState)))), ((AIAction *)igi_ptr((uintptr_t)((valueA)))));
    return;
  }
  dynamic = Level_GetDynamic(*((int32_t *)igi_ptr((uintptr_t)((valueA + 0x28)))) + 8);
  intValue2 = Sound_Play(dynamic);
  if (intValue2 != 0) {
    Sound_SetPos(((Task *)igi_ptr((uintptr_t)((intValue2)))), ((Vec3d *)igi_ptr((uintptr_t)((aiState + 0x20)))));
  }
  HumanAI_EndAction(((HumanAI *)igi_ptr((uintptr_t)((aiState)))), ((AIAction *)igi_ptr((uintptr_t)((valueA)))));
  return;

}
