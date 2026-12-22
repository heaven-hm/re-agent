/*
 * Project I.G.I. (2000) - decompiled function 004D61D0
 *
 * Name      : Anim_Play
 * Module    : anim
 * Signature : uint32_t Anim_Play(uint32_t * object, int32_t track, uint32_t itemId, uint32_t flags, double blend)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t Anim_Play(uint32_t * object, int32_t track, uint32_t itemId, uint32_t flags, double blend)
{
  int32_t entryOffset;
  int32_t intValue2;
  float floatValue3;
  uint32_t uintValue4;
  uint32_t allocBlendNode;
  uint32_t uintValue6;

  floatValue3 = (blend * 4800.0) / globalData_00a54658;
  entryOffset = object[2] + track * 0x84;
  intValue2 = *(int32_t *)(entryOffset + 0x80);
  uintValue4 = BoneObj_NewAnimSource((int)(*object), (int)(track), (int)(itemId), (unsigned int)(flags));
  if ((intValue2 != 0) || (*(int32_t *)(entryOffset + 0x74) != 0)) {
    if (1.0 <= floatValue3) {
      BoneObj_FadeIn((Bone *)(uintptr_t)(entryOffset), (BlendSource *)(uintptr_t)(uintValue4), (float)(floatValue3), (int)(0));
      *(uint32_t *)(entryOffset + 4) = *(uint32_t *)(entryOffset + 4) | 0x20000;
      return 0;
    }
    if (intValue2 != 0) {
      BoneObj_DeleteBlendNode((BlendNode *)(uintptr_t)(intValue2));
    }
  }
  allocBlendNode = BoneObj_AllocBlendNode();
  BoneObj_SetBlendNode((BlendNode *)(uintptr_t)(allocBlendNode), (BlendNode *)(uintptr_t)(0), (int)(1), (void *)(uintptr_t)(uintValue4), (int)(0xffffffff), (void *)(uintptr_t)(0), (int)(0), (void *)(uintptr_t)(0), (void *)(uintptr_t)(0), (void *)(uintptr_t)(0), (void *)(uintptr_t)(0), (void *)(uintptr_t)(0));
  uintValue6 = *(uint32_t *)(entryOffset + 4) & 0xfffafeff;
  *(uint32_t *)(entryOffset + 0x80) = allocBlendNode;
  *(uint32_t *)(entryOffset + 4) = uintValue6;
  *(uint32_t *)(entryOffset + 4) = uintValue6 | 0x20000;
  return 0;
}
