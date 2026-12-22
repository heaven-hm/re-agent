/*
 * Project I.G.I. (2000) - decompiled function 004D6130
 *
 * Name      : Anim_PlayOriented
 * Module    : anim
 * Signature : uint32_t Anim_PlayOriented(uint32_t * object, int32_t track, uint32_t mode, uint32_t quat, int32_t itemId, uint32_t flags, double blend)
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

uint32_t Anim_PlayOriented(uint32_t * object, int32_t track, uint32_t mode, uint32_t quat, int32_t itemId, uint32_t flags, double blend)
{
  int32_t entryOffset;
  float floatValue2;
  uint32_t uintValue3;
  uint32_t uintValue4;

  floatValue2 = (blend * 4800.0) / globalData_00a54658;
  entryOffset = object[2] + track * 0x84;
  if (itemId < 0) {
    uintValue3 = BoneObj_NewParentSource((Bone *)(uintptr_t)(entryOffset));
  }
  else {
    uintValue3 = BoneObj_NewAnimSource((int)(*object), (int)(track), (int)(itemId), (unsigned int)(flags));
  }
  uintValue4 = BoneObj_NewOrientationSource((int)(track), (int)(mode), (const Quat *)(uintptr_t)(quat));
  uintValue3 = BoneObj_NewBlendNode((int)(1), (void *)(uintptr_t)(uintValue4), (int)(1), (void *)(uintptr_t)(uintValue3), (int)(0), (void *)(uintptr_t)(0), (void *)(uintptr_t)(0), (void *)(uintptr_t)(0), (void *)(uintptr_t)(0), (void *)(uintptr_t)(0));
  BoneObj_BlendTo((Bone *)(uintptr_t)(entryOffset), (BlendNode *)(uintptr_t)(uintValue3), (float)(floatValue2), (int)(0));
  *(uint32_t *)(entryOffset + 4) = *(uint32_t *)(entryOffset + 4) | 0x20000;
  return 0;
}
