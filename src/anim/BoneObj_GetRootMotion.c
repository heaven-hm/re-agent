/*
 * Project I.G.I. (2000) - decompiled function 004D2FB0
 *
 * Name      : BoneObj_GetRootMotion
 * Module    : anim
 * Signature : void BoneObj_GetRootMotion(float * pos, float * rot, BoneObj * boneObj)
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

void BoneObj_GetRootMotion(float * pos, float * rot, BoneObj * boneObj)
{
  uint32_t * position = (uint32_t *)igi_ptr((uintptr_t)(pos));
  uint32_t * rotation = (uint32_t *)igi_ptr((uintptr_t)(rot));
  int32_t object = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((boneObj)))));
  int32_t motion;

  motion = *((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((object + 8)))) + 0x80))));
  if (motion == 0) {
    if (position != (uint32_t *)0x0) {
      *position = 0;
      position[1] = 0;
      position[2] = 0;
    }
    if (rotation != (uint32_t *)0x0) {
      *rotation = 0;
      rotation[1] = 0;
      rotation[2] = 0;
    }
  }
  else {
    motion = BoneBlend_GetMotion((float *)(uintptr_t)(position), (float *)(uintptr_t)(rotation), (BoneBlend *)(uintptr_t)(motion));
    if (motion == 0) {
      if (position != (uint32_t *)0x0) {
        *position = 0;
        position[1] = 0;
        position[2] = 0;
      }
      if (rotation != (uint32_t *)0x0) {
        *rotation = 0;
        rotation[1] = 0;
        rotation[2] = 0;
        return;
      }
    }
  }
  return;

}
