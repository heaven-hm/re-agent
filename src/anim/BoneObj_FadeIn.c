/*
 * Project I.G.I. (2000) - decompiled function 004D5EC0
 *
 * Name      : BoneObj_FadeIn
 * Module    : anim
 * Signature : void BoneObj_FadeIn(Bone * bone2, BlendSource * src, float floatValue, int intValue)
 * Evidence  : CFG gate PASS, structural score 0.571, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_FadeIn(Bone * bone2, BlendSource * src, float floatValue, int intValue)
{
  int32_t bone = (int32_t)igi_guest_addr((const void *)(bone2));
  int32_t source = (int32_t)igi_guest_addr((const void *)(src));
  uint32_t duration = (uint32_t)(floatValue);
  uint32_t result = (uint32_t)(intValue);
  int32_t * ptrVal1;
  int32_t allocFade;
  int32_t * ptrVal3;
  int32_t allocBlendSource;

  ptrVal1 = *((int32_t **)igi_ptr((uintptr_t)((bone + 0x80))));
  allocFade = BoneObj_AllocFade();
  BoneObj_InitFade((Fade *)(uintptr_t)(allocFade), (float)(duration), (int)(result));
  if (ptrVal1 == (int32_t *)0x0) {
    ptrVal3 = ((int32_t *)igi_ptr((uintptr_t)(BoneObj_AllocBlendNode())));
    ptrVal3[7] = 1;
    ptrVal3[9] = 1;
    ptrVal3[10] = source;
    allocBlendSource = BoneObj_AllocBlendSource();
    BoneObj_SetBlendSource((BlendSource *)(uintptr_t)(allocBlendSource), (void *)(uintptr_t)(0), (void *)(uintptr_t)(BoneObj_ParentOrientationCB), (void *)(uintptr_t)(0), (void *)(uintptr_t)(0), (void *)(uintptr_t)(bone));
    ptrVal3[8] = allocBlendSource;
  }
  else {
    Task_Nothing(ptrVal1);
    ptrVal3 = ptrVal1;
    if (ptrVal1[9] != -1) {
      ptrVal3 = ((int32_t *)igi_ptr((uintptr_t)(BoneObj_AllocBlendNode())));
      *ptrVal1 = (int32_t)ptrVal3;
      ptrVal3[8] = (int32_t)ptrVal1;
      ptrVal3[7] = 0;
    }
    ptrVal3[9] = 1;
    ptrVal3[10] = source;
  }
  ptrVal3[1] = 0;
  ptrVal3[2] = 0;
  ptrVal3[3] = (int32_t)BoneObj_FadeWeightCB;
  ptrVal3[4] = (int32_t)BoneObj_FadeFreeCB;
  ptrVal3[5] = (int32_t)BoneObj_FadeSelectCB;
  ptrVal3[6] = allocFade;
  *((int32_t **)igi_ptr((uintptr_t)((bone + 0x80)))) = ptrVal3;
  *((uint32_t *)igi_ptr((uintptr_t)((bone + 4)))) = *((uint32_t *)igi_ptr((uintptr_t)((bone + 4)))) | 0x10000;
  return;

}
