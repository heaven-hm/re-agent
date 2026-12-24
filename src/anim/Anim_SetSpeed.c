/*
 * Project I.G.I. (2000) - decompiled function 004D6580
 *
 * Name      : Anim_SetSpeed
 * Module    : anim
 * Signature : void Anim_SetSpeed(BoneObj * boneObj, int intValue, float floatValue)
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

void Anim_SetSpeed(BoneObj * boneObj, int intValue, uint32_t speed_bits)
{
  rt_native_method_enter(0x004D6580u, "Anim_SetSpeed", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(boneObj)), (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)(speed_bits));
  rt_native_method_enter(0x004D6580u, "Anim_SetSpeed", 3u,
                         (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((boneObj))))),
                         (uint64_t)(uint32_t)(intValue),
                         (uint64_t)(uint32_t)(speed_bits));
  uint32_t object = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((boneObj)))));
  int32_t instGuest;
  AnimInst * inst;

  inst = Anim_GetInst(((BoneObj *)igi_ptr((uintptr_t)((object)))), (int)(intValue));
  /* Retail: fld dword ptr [0xa54658] (the 4800 frame-rate scale) / fmul dword ptr [esp+0x14]
     (the speed argument) / fstp dword ptr [eax+0x28], then BoneObj_UpdateAnimDirection(inst). */
  instGuest = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((inst)))));
  *(uint32_t *)igi_ptr((uintptr_t)(instGuest + 0x28)) =
      igi_float_bits(igi_bits_float(globalData_00a54658) * igi_bits_float(speed_bits));
  BoneObj_UpdateAnimDirection((AnimInst *)igi_ptr((uintptr_t)(instGuest)));
  return;
}
