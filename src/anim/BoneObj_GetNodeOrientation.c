/*
 * Project I.G.I. (2000) - decompiled function 004D3F50
 *
 * Name      : BoneObj_GetNodeOrientation
 * Module    : anim
 * Signature : int BoneObj_GetNodeOrientation(Quat * quat, Bone * bone, BlendNode * blendNode)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

int BoneObj_GetNodeOrientation(Quat * quat, Bone * bone, BlendNode * blendNode)
{
  float * out = (float *)igi_ptr((uintptr_t)(quat));
  int32_t valueB = (int32_t)igi_guest_addr((const void *)(bone));
  CodePointer * num = (CodePointer *)igi_ptr((uintptr_t)(blendNode));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  int32_t intValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  float * floatPtr11;
  uint32_t blendBranch;
  uint32_t blendBranch2;
  int32_t intValue14;
  float floatValue15;
  float floatValue16;
  long double floatValue17;
  float stackFloat_34;
  float stackFloat_30;
  uint8_t localVar_28 [20];
  uint8_t localVar_14 [20];

  intValue14 = (int32_t)num;
  blendBranch = BoneObj_GetBlendBranch((BlendNode *)(uintptr_t)(num), (int)(0));
  intValue5 = valueB;
  blendBranch = BoneObj_GetBranchOrientation((Quat *)(uintptr_t)(localVar_14), (Bone *)(uintptr_t)(valueB), (BlendBranch *)(uintptr_t)(blendBranch));
  blendBranch2 = BoneObj_GetBlendBranch((BlendNode *)(uintptr_t)(intValue14), (int)(1));
  blendBranch2 = BoneObj_GetBranchOrientation((Quat *)(uintptr_t)(localVar_28), (Bone *)(uintptr_t)(intValue5), (BlendBranch *)(uintptr_t)(blendBranch2));
  num = *(CodePointer **)(intValue14 + 0xc);
  if (num == (CodePointer *)0x0) {
    num = (CodePointer *)0x0;
  }
  else {
    floatValue17 = (long double)(*num)(*(uint32_t *)(intValue14 + 0x18));
    num = (CodePointer *)(uintptr_t)(int64_t)((float)floatValue17);
  }
  floatPtr11 = out;
  if (*(CodePointer **)(intValue14 + 8) == (CodePointer *)0x0) {
    intValue14 = BoneObj_BlendOrientations((Quat *)(uintptr_t)(out), (int)(blendBranch), (Quat *)(uintptr_t)(localVar_14), (int)(blendBranch2), (Quat *)(uintptr_t)(localVar_28), (float)(uintptr_t)(num));
  }
  else {
    intValue14 = (**(CodePointer **)(intValue14 + 8))(out,blendBranch,localVar_14,blendBranch2,localVar_28,num);
  }
  if (intValue14 == 1) {
    intValue5 = *(int32_t *)(intValue5 + 0x74);
    if (intValue5 == 0) {
      BoneObj_GetRoot((Matrix **)(uintptr_t)(0), (Quat **)(uintptr_t)(&out));
      floatValue16 = *out;
      floatValue1 = out[1];
      stackFloat_30 = out[3];
      stackFloat_34 = out[2];
      floatValue15 = out[4];
    }
    else {
      floatValue16 = *(float *)(intValue5 + 0x4c);
      floatValue1 = *(float *)(intValue5 + 0x50);
      stackFloat_30 = *(float *)(intValue5 + 0x58);
      stackFloat_34 = *(float *)(intValue5 + 0x54);
      floatValue15 = *(float *)(intValue5 + 0x5c);
    }
    stackFloat_34 = -stackFloat_34;
    floatValue1 = -floatValue1;
    floatValue16 = -floatValue16;
    floatValue2 = floatPtr11[1];
    floatValue3 = floatPtr11[2];
    floatValue4 = *floatPtr11;
    floatValue10 = (stackFloat_34 + floatValue16) * (floatPtr11[1] + *floatPtr11);
    floatValue9 = (stackFloat_30 + floatValue1) * (floatPtr11[3] - floatPtr11[2]);
    floatValue8 = (stackFloat_30 - floatValue1) * (floatPtr11[3] + floatPtr11[2]);
    floatValue6 = floatValue8 + floatValue9 + floatValue10;
    floatValue7 = ((stackFloat_34 - floatValue16) * (*floatPtr11 - floatPtr11[1]) + floatValue6) * 0.5;
    *floatPtr11 = ((stackFloat_30 + floatValue16) * (floatPtr11[3] + *floatPtr11) + floatValue7) - floatValue6;
    floatPtr11[1] = ((stackFloat_30 - floatValue16) * (floatPtr11[1] + floatPtr11[2]) + floatValue7) - floatValue8;
    floatValue16 = (float)((int32_t)floatPtr11[4] + (int32_t)floatValue15 + 1);
    floatValue9 = (floatValue7 + (stackFloat_34 + floatValue1) * (floatPtr11[3] - floatValue4)) - floatValue9;
    floatPtr11[4] = floatValue16;
    floatPtr11[2] = floatValue9;
    floatValue10 = (floatValue7 + (stackFloat_34 - floatValue1) * (floatValue2 - floatValue3)) - floatValue10;
    floatPtr11[3] = floatValue10;
    if (1000 < (int32_t)floatValue16) {
      floatPtr11[4] = 0.0;
      floatValue16 = 1.0 / SQRT(floatPtr11[1] * floatPtr11[1] +
                          *floatPtr11 * *floatPtr11 + floatValue9 * floatValue9 + floatValue10 * floatValue10);
      *floatPtr11 = *floatPtr11 * floatValue16;
      floatPtr11[1] = floatPtr11[1] * floatValue16;
      floatPtr11[2] = floatValue9 * floatValue16;
      floatPtr11[3] = floatValue10 * floatValue16;
      return (int)(0);
    }
    intValue14 = 0;
  }
  return (int)(intValue14);

}
