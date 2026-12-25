/*
 * Project I.G.I. (2000) - decompiled function 004D65B0
 *
 * Name      : Anim_SetTime
 * Module    : anim
 * Signature : void Anim_SetTime(BoneObj * boneObj, int intValue, float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void Anim_SetTime(BoneObj * boneObj, int intValue, float floatValue)
{
  rt_native_method_enter(0x004D65B0u, "Anim_SetTime", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(boneObj)), (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)(floatValue));
  uint32_t object = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((boneObj)))));
  uint32_t track = (uint32_t)(intValue);
  union { __typeof__(floatValue) value; uint32_t bits; } time;
  int32_t inst;

  time.value = floatValue;
  inst = Anim_GetInst(((BoneObj *)igi_ptr((uintptr_t)((object)))), (int)(track));
  *((uint32_t *)igi_ptr((uintptr_t)((inst + 0x2c)))) = time.bits;
  return;

}
