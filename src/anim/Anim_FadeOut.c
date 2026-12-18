/*
 * Project I.G.I. (2000) - decompiled function 004D62B0
 *
 * Name      : Anim_FadeOut
 * Module    : anim
 * Signature : void Anim_FadeOut(BoneObj * boneObj, int intValue, float floatValue)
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

void Anim_FadeOut(BoneObj * boneObj, int intValue, float floatValue)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(boneObj));
  int32_t track = (int32_t)(intValue);
  double time = (double)(floatValue);
  int32_t entryOffset;
  int32_t * ptrVal2;
  float floatValue3;
  int32_t allocFade;
  int32_t allocBlendSource;
  int32_t * ptrVal6;

  floatValue3 = (time * 4800.0) / globalData_00a54658;
  ptrVal2 = *(int32_t **)(*(int32_t *)(object + 8) + 0x80 + track * 0x84);
  entryOffset = *(int32_t *)(object + 8) + track * 0x84;
  if (1.0 <= floatValue3) {
    if (ptrVal2 != (int32_t *)0x0) {
      Task_Nothing(ptrVal2);
      allocFade = BoneObj_AllocFade();
      BoneObj_InitFade((Fade *)(uintptr_t)(allocFade), (float)(floatValue3), (int)(2));
      *(uint32_t *)(entryOffset + 4) = *(uint32_t *)(entryOffset + 4) | 0x10000;
      allocBlendSource = BoneObj_AllocBlendSource();
      BoneObj_SetBlendSource((BlendSource *)(uintptr_t)(allocBlendSource), (void *)(uintptr_t)(0), (void *)(uintptr_t)(BoneObj_ParentOrientationCB), (void *)(uintptr_t)(0), (void *)(uintptr_t)(0), (void *)(uintptr_t)(entryOffset));
      ptrVal6 = ptrVal2;
      if (ptrVal2[9] != -1) {
        ptrVal6 = (int32_t *)BoneObj_AllocBlendNode();
        *ptrVal2 = (int32_t)ptrVal6;
        ptrVal6[8] = (int32_t)ptrVal2;
        ptrVal6[7] = 0;
      }
      ptrVal6[10] = allocBlendSource;
      ptrVal6[9] = 1;
      ptrVal6[3] = (int32_t)BoneObj_FadeWeightCB;
      ptrVal6[4] = (int32_t)BoneObj_FadeFreeCB;
      ptrVal6[5] = (int32_t)BoneObj_FadeSelectCB;
      ptrVal6[6] = allocFade;
      *(int32_t **)(entryOffset + 0x80) = ptrVal6;
    }
  }
  else if (ptrVal2 != (int32_t *)0x0) {
    BoneObj_DeleteBlendNode((BlendNode *)(uintptr_t)(ptrVal2));
    *(uint32_t *)(entryOffset + 0x80) = 0;
    return;
  }
  return;

}
