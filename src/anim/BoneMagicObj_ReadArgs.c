/*
 * Project I.G.I. (2000) - decompiled function 00531CD0
 *
 * Name      : BoneMagicObj_ReadArgs
 * Module    : anim
 * Signature : void BoneMagicObj_ReadArgs(BoneMagicObj * boneMagicObj, BoneScriptArgs * boneScriptArgs)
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

void BoneMagicObj_ReadArgs(BoneMagicObj * boneMagicObj, BoneScriptArgs * boneScriptArgs)
{
  rt_native_method_enter(0x00531CD0u, "BoneMagicObj_ReadArgs", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(boneMagicObj)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(boneScriptArgs)));
  uint32_t object = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((boneMagicObj)))));
  int32_t * valueA = (int32_t *)igi_ptr((uintptr_t)(boneScriptArgs));
  int32_t intValue1;
  uint16_t * uintPtr2;
  uint16_t argInt;
  uint32_t argInt2;

  intValue1 = valueA[2];
  uintPtr2 = ((uint16_t *)igi_ptr((uintptr_t)(*valueA)));
  valueA[2] = intValue1 + 1;
  argInt = Script_GetArgInt(((ScriptArgs *)igi_ptr((uintptr_t)((valueA[1])))), (int)(intValue1));
  *uintPtr2 = argInt;
  intValue1 = valueA[2];
  valueA[2] = intValue1 + 1;
  argInt2 = Script_GetArgInt(((ScriptArgs *)igi_ptr((uintptr_t)((valueA[1])))), (int)(intValue1));
  *((uint32_t *)igi_ptr((uintptr_t)((uintPtr2 + 2)))) = argInt2;
  return;

}
