/*
 * Project I.G.I. (2000) - decompiled function 004D6580
 *
 * Name      : Anim_SetSpeed
 * Module    : anim
 * Signature : void Anim_SetSpeed(BoneObj * o, int arg2, float arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void Anim_SetSpeed(BoneObj * o, int arg2, float arg3)
{
  uint32_t object = (uint32_t)igi_guest_addr((const void *)(o));
  uint32_t track = (uint32_t)(arg2);
  double speed = (double)(arg3);
  int32_t inst;

  inst = Anim_GetInst((BoneObj *)(uintptr_t)(object), (int)(track));
  *(float *)(inst + 0x28) = globalData_00a54658 * speed;
  BoneObj_UpdateAnimDirection((AnimInst *)(uintptr_t)(inst));
  return;

}
