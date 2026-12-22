/*
 * Project I.G.I. (2000) - decompiled function 004D4B60
 *
 * Name      : BoneObj_AnimEventsCB
 * Module    : anim
 * Signature : int BoneObj_AnimEventsCB(BoneEvent * boneEvent, int intValue, Bone * bone2, AnimInst * animInst)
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

int BoneObj_AnimEventsCB(BoneEvent * boneEvent, int intValue, Bone * bone2, AnimInst * animInst)
{
  int32_t eventId = (int32_t)igi_guest_addr((const void *)(boneEvent));
  uint32_t num = (uint32_t)(intValue);
  int32_t * bone = (int32_t *)igi_ptr((uintptr_t)(bone2));
  double inst = (double)igi_guest_addr((const void *)(animInst));
  float * floatPtr1;
  float floatValue2;
  int32_t * ptrVal3;
  float * floatPtr4;
  uint32_t uintValue5;
  float floatValue6;
  bool byteValue7;
  int32_t intValue8;
  uint32_t uintValue9;

  intValue8 = (int32_t)inst;
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)inst + 0x30)) != 0) {
    *(uint32_t *)(uintptr_t)(int64_t)((*(int32_t *)igi_ptr((uintptr_t)((intptr_t)inst + 0x30)) + 4)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)inst + 0x2c));
  }
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)inst + 8)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)inst + 8)) & 0xfffffeff;
  bone[1] = bone[1] & 0xfffffeff;
  floatValue2 = *(float *)(uintptr_t)(int64_t)(((int32_t)inst + 0x2c));
  floatValue6 = *(float *)(uintptr_t)(int64_t)(((int32_t)inst + 0x28)) + *(float *)(uintptr_t)(int64_t)(((int32_t)inst + 0x2c));
  *(float *)(uintptr_t)(int64_t)(((int32_t)inst + 0x2c)) = floatValue6;
  if (((eventId == 0) ||
      (ptrVal3 = *(int32_t **)(uintptr_t)(int64_t)((*(int32_t *)igi_ptr((uintptr_t)((intptr_t)inst + 0xc)) + 0x10)), ptrVal3 == (int32_t *)0x0)) ||
     (*ptrVal3 < 1)) {
    byteValue7 = false;
  }
  else {
    byteValue7 = true;
    if (((*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)inst + 8)) & 0x8000) != 0) && (floatValue2 != floatValue6)) {
      num = BoneObj_AnimCollectEvents((BoneEvent *)(uintptr_t)(eventId), (int)(num), (Bone *)(uintptr_t)(bone), (AnimInst *)(uintptr_t)(inst), (float)(floatValue2), (float)(floatValue2));
    }
    num = BoneObj_AnimCollectEvents
                        ((BoneEvent *)(uintptr_t)(eventId), (int)(num), (Bone *)(uintptr_t)(bone), (AnimInst *)(uintptr_t)(inst), (float)(floatValue2), (float)(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)inst + 0x2c))))
    ;
  }
  if (((**(float **)(uintptr_t)(int64_t)(((int32_t)inst + 0xc)) <= *(float *)(uintptr_t)(int64_t)(((int32_t)inst + 0x2c))) &&
      (uintValue9 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)inst + 8)), (uintValue9 & 2) == 0)) ||
     ((*(float *)(uintptr_t)(int64_t)(((int32_t)inst + 0x2c)) <= 0.0 &&
      (uintValue9 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)inst + 8)), (uintValue9 & 2) != 0)))) {
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)inst + 8)) = uintValue9 | 0x100;
    bone[1] = bone[1] | 0x100;
    uintValue9 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)inst + 8));
    if ((uintValue9 & 1) == 0) {
      if ((uintValue9 & 2) != 0) {
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)inst + 0x2c)) = 0;
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)inst + 8)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)inst + 8)) & 0xffff7fff;
        return (int)(num);
      }
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)inst + 0x2c)) = **(uint32_t **)(uintptr_t)(int64_t)(((int32_t)inst + 0xc));
    }
    else {
      floatPtr4 = *(float **)(uintptr_t)(int64_t)(((int32_t)inst + 0xc));
      if ((uintValue9 & 2) == 0) {
        floatPtr1 = (float *)(uintptr_t)(int64_t)(((int32_t)inst + 0x2c));
        inst = -1.0;
        *(float *)(intValue8 + 0x2c) = *floatPtr1 - *floatPtr4;
      }
      else {
        *(float *)(uintptr_t)(int64_t)(((int32_t)inst + 0x2c)) = *floatPtr4 + *(float *)(uintptr_t)(int64_t)(((int32_t)inst + 0x2c));
        inst = *floatPtr4 + 1.0;
      }
      if (byteValue7) {
        num = BoneObj_AnimCollectEvents
                            ((BoneEvent *)(uintptr_t)(eventId), (int)(num), (Bone *)(uintptr_t)(bone), (AnimInst *)(uintptr_t)(intValue8), (float)(inst), (float)(*(uint32_t *)(intValue8 + 0x2c)));
      }
      if ((*bone == 0) && ((*(uint32_t *)(intValue8 + 8) & 0x8000) == 0)) {
        uintValue5 = *(uint32_t *)(intValue8 + 0x2c);
        ptrVal3 = (int32_t *)(*(uint32_t **)(intValue8 + 0xc))[2];
        if ((*(uint32_t *)(intValue8 + 8) & 2) == 0) {
          *(uint32_t *)(intValue8 + 0x2c) = **(uint32_t **)(intValue8 + 0xc);
          BoneObj_AnimPositionCB((float *)(uintptr_t)(0), (float *)(uintptr_t)(0), (AnimInst *)(uintptr_t)(intValue8));
          *(float *)(intValue8 + 0x10) = *(float *)ptrVal3[1] - *(float *)(intValue8 + 0x1c);
          *(float *)(intValue8 + 0x14) = *(float *)(ptrVal3[1] + 4) - *(float *)(intValue8 + 0x20);
          floatValue2 = *(float *)(ptrVal3[1] + 8);
          *(uint32_t *)(intValue8 + 0x2c) = uintValue5;
          *(uint32_t *)(intValue8 + 8) = *(uint32_t *)(intValue8 + 8) & 0xffff7fff;
          *(float *)(intValue8 + 0x18) = floatValue2 - *(float *)(intValue8 + 0x24);
          return (int)(num);
        }
        *(uint32_t *)(intValue8 + 0x2c) = 0;
        BoneObj_AnimPositionCB((float *)(uintptr_t)(0), (float *)(uintptr_t)(0), (AnimInst *)(uintptr_t)(intValue8));
        *(float *)(intValue8 + 0x10) =
             *(float *)(ptrVal3[1] + -0x28 + *ptrVal3 * 0x28) - *(float *)(intValue8 + 0x1c);
        *(float *)(intValue8 + 0x14) =
             *(float *)(ptrVal3[1] + -0x24 + *ptrVal3 * 0x28) - *(float *)(intValue8 + 0x20);
        floatValue2 = *(float *)(ptrVal3[1] + -0x20 + *ptrVal3 * 0x28);
        *(uint32_t *)(intValue8 + 8) = *(uint32_t *)(intValue8 + 8) & 0xffff7fff;
        *(uint32_t *)(intValue8 + 0x2c) = uintValue5;
        *(float *)(intValue8 + 0x18) = floatValue2 - *(float *)(intValue8 + 0x24);
        return (int)(num);
      }
    }
  }
  *(uint32_t *)(intValue8 + 8) = *(uint32_t *)(intValue8 + 8) & 0xffff7fff;
  return (int)(num);

}
