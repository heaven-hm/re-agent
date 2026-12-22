/*
 * Project I.G.I. (2000) - decompiled function 004D4DC0
 *
 * Name      : BoneObj_AnimCollectEvents
 * Module    : anim
 * Signature : int BoneObj_AnimCollectEvents(BoneEvent * boneEvent, int intValue, Bone * bone2, AnimInst * animInst, float floatValue, float floatValue2)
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

int BoneObj_AnimCollectEvents(BoneEvent * boneEvent, int intValue, Bone * bone2, AnimInst * animInst, float floatValue, float floatValue2)
{
  int32_t eventId = (int32_t)igi_guest_addr((const void *)(boneEvent));
  int32_t num = (int32_t)(intValue);
  uint32_t * bone = (uint32_t *)igi_ptr((uintptr_t)(bone2));
  int32_t inst = (int32_t)igi_guest_addr((const void *)(animInst));
  double from = (double)(floatValue);
  double targetOffset = (double)(floatValue2);
  int32_t * ptrVal1;
  int32_t intValue2;
  bool byteValue3;
  uint32_t * uintPtr4;
  float * floatPtr5;
  int32_t intValue6;
  float localVar_c;

  intValue6 = 0;
  if (inst != 0) {
    byteValue3 = from <= targetOffset;
    ptrVal1 = *(int32_t **)(*(int32_t *)(inst + 0xc) + 0x10);
    intValue2 = *ptrVal1;
    if (targetOffset <= from) {
      localVar_c = targetOffset;
    }
    else {
      localVar_c = from;
    }
    if (from <= targetOffset) {
      from = targetOffset;
    }
    if (0 < intValue2) {
      floatPtr5 = (float *)(ptrVal1[1] + 8);
      uintPtr4 = (uint32_t *)(eventId + 8 + num * 0x1c);
      do {
        if (from < *floatPtr5) {
          return (int)(num);
        }
        if ((localVar_c == from) && (*floatPtr5 == localVar_c)) {
label_004d4eb7:
          num = num + 1;
          uintPtr4[-2] = *bone;
          uintPtr4[-1] = floatPtr5[-2];
          *uintPtr4 = *(uint32_t *)(inst + 4);
          uintPtr4[1] = *floatPtr5;
          uintPtr4[2] = floatPtr5[1];
          uintPtr4[3] = floatPtr5[2];
          uintPtr4[4] = floatPtr5[3];
          uintPtr4 = uintPtr4 + 7;
        }
        else if (byteValue3) {
          if (localVar_c < *floatPtr5) goto label_004d4eb7;
        }
        else if ((localVar_c <= *floatPtr5) && (*floatPtr5 < from)) goto label_004d4eb7;
        intValue6 = intValue6 + 1;
        floatPtr5 = floatPtr5 + 6;
        if (intValue2 <= intValue6) {
          return (int)(num);
        }
      } while( true );
    }
  }
  return (int)(num);

}
