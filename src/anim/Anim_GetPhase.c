/*
 * Project I.G.I. (2000) - decompiled function 004D6520
 *
 * Name      : Anim_GetPhase
 * Module    : anim
 * Signature : long double Anim_GetPhase(BoneObj * boneObj, int intValue)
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

long double Anim_GetPhase(BoneObj * boneObj, int intValue)
{
  uint32_t object = (uint32_t)igi_guest_addr((const void *)(boneObj));
  uint32_t track = (uint32_t)(intValue);
  long double time;
  long double length;

  time = (long double)Anim_GetTime((BoneObj *)(uintptr_t)(object), (int)(track));
  length = (long double)Anim_GetLength((BoneObj *)(uintptr_t)(object), (int)(track));
  return (long double)((long double)(float)time / length);

}
