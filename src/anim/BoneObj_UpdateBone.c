/*
 * Project I.G.I. (2000) - decompiled function 004D3A90
 *
 * Name      : BoneObj_UpdateBone
 * Module    : anim
 * Signature : void BoneObj_UpdateBone(const Matrix * matrix2, const Quat * quat, const Vec3f * vec3F, Bone * bone, BlendNode * blendNode)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_UpdateBone(const Matrix * matrix2, const Quat * quat, const Vec3f * vec3F, Bone * bone, BlendNode * blendNode)
{
  float * matrix = (float *)igi_ptr((uintptr_t)(matrix2));
  float * priorityQueue = (float *)igi_ptr((uintptr_t)(quat));
  float * ppos = (float *)igi_ptr((uintptr_t)(vec3F));
  int32_t valueB = (int32_t)igi_guest_addr((const void *)(bone));
  int32_t inherited = (int32_t)igi_guest_addr((const void *)(blendNode));
  float floatValue1;
  uint32_t uintValue2;
  float floatValue3;
  uint32_t uintValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  int32_t nodeOrientation;
  float * floatPtr12;
  float * floatPtr13;
  int32_t localVar_38;
  float localVar_28 [4];
  int32_t localVar_18;
  float localVar_10;
  float localVar_c;

  localVar_38 = *(int32_t *)(valueB + 0x80);
  *(uint32_t *)(valueB + 4) = *(uint32_t *)(valueB + 4) & 0xfff9ffff;
  if (localVar_38 == 0) {
    localVar_38 = inherited;
  }
  localVar_28[1] = matrix[4] * *(float *)(valueB + 0xc) +
                matrix[3] * *(float *)(valueB + 8) + matrix[5] * *(float *)(valueB + 0x10);
  localVar_28[2] = matrix[7] * *(float *)(valueB + 0xc) +
                matrix[6] * *(float *)(valueB + 8) + matrix[8] * *(float *)(valueB + 0x10);
  *(float *)(valueB + 0x18) =
       *(float *)(valueB + 8) * *matrix +
       matrix[1] * *(float *)(valueB + 0xc) + matrix[2] * *(float *)(valueB + 0x10) + *ppos;
  *(float *)(valueB + 0x1c) = localVar_28[1] + ppos[1];
  *(float *)(valueB + 0x20) = localVar_28[2] + ppos[2];
  nodeOrientation = BoneObj_GetNodeOrientation((Quat *)(uintptr_t)(localVar_28), (Bone *)(uintptr_t)(valueB), (BlendNode *)(uintptr_t)(localVar_38));
  if (nodeOrientation == -1) {
    uintValue2 = *(uint32_t *)(valueB + 4);
    nodeOrientation = BoneObj_GetNodeOrientation((Quat *)(uintptr_t)(localVar_28), (Bone *)(uintptr_t)(valueB), (BlendNode *)(uintptr_t)(inherited));
    *(uint32_t *)(valueB + 4) = uintValue2;
  }
  if (nodeOrientation == 0) {
    floatPtr12 = localVar_28;
    floatPtr13 = (float *)(valueB + 0x60);
    for (nodeOrientation = 5; nodeOrientation != 0; nodeOrientation = nodeOrientation + -1) {
      *floatPtr13 = *floatPtr12;
      floatPtr12 = floatPtr12 + 1;
      floatPtr13 = floatPtr13 + 1;
    }
    floatValue1 = localVar_28[1] - localVar_28[2];
    floatValue8 = localVar_28[3] - localVar_28[0];
    floatValue9 = (localVar_28[0] + localVar_28[1]) * (priorityQueue[2] + *priorityQueue);
    floatValue7 = (localVar_28[3] - localVar_28[2]) * (priorityQueue[3] + priorityQueue[1]);
    floatValue6 = (localVar_28[3] + localVar_28[2]) * (priorityQueue[3] - priorityQueue[1]);
    floatValue3 = floatValue6 + floatValue7 + floatValue9;
    floatValue5 = ((localVar_28[0] - localVar_28[1]) * (priorityQueue[2] - *priorityQueue) + floatValue3) * 0.5;
    localVar_28[0] = ((localVar_28[0] + localVar_28[3]) * (priorityQueue[3] + *priorityQueue) + floatValue5) - floatValue3;
    localVar_28[1] = ((localVar_28[2] + localVar_28[1]) * (priorityQueue[3] - *priorityQueue) + floatValue5) - floatValue6;
    localVar_28[2] = (floatValue5 + floatValue8 * (priorityQueue[2] + priorityQueue[1])) - floatValue7;
    localVar_18 = localVar_18 + 1 + (int32_t)priorityQueue[4];
    localVar_28[3] = (floatValue5 + floatValue1 * (priorityQueue[2] - priorityQueue[1])) - floatValue9;
    if (1000 < localVar_18) {
      localVar_18 = 0;
      floatValue1 = 1.0 / SQRT(localVar_28[1] * localVar_28[1] +
                         localVar_28[2] * localVar_28[2] +
                         localVar_28[3] * localVar_28[3] + localVar_28[0] * localVar_28[0]);
      localVar_28[0] = localVar_28[0] * floatValue1;
      localVar_28[1] = localVar_28[1] * floatValue1;
      localVar_28[2] = localVar_28[2] * floatValue1;
      localVar_28[3] = localVar_28[3] * floatValue1;
    }
  }
  else {
    floatValue5 = -*priorityQueue;
    localVar_10 = -priorityQueue[1];
    localVar_c = -priorityQueue[2];
    floatValue1 = priorityQueue[3];
    floatValue3 = priorityQueue[4];
    floatValue7 = (localVar_28[0] + localVar_28[1]) * (localVar_c + floatValue5);
    floatValue10 = (localVar_28[3] - localVar_28[2]) * (floatValue1 + localVar_10);
    floatValue6 = (localVar_28[3] + localVar_28[2]) * (floatValue1 - localVar_10);
    floatValue8 = floatValue6 + floatValue10 + floatValue7;
    floatValue9 = ((localVar_28[0] - localVar_28[1]) * (localVar_c - floatValue5) + floatValue8) * 0.5;
    floatValue8 = ((localVar_28[0] + localVar_28[3]) * (floatValue1 + floatValue5) + floatValue9) - floatValue8;
    *(float *)(valueB + 0x60) = floatValue8;
    floatValue6 = ((localVar_28[2] + localVar_28[1]) * (floatValue1 - floatValue5) + floatValue9) - floatValue6;
    *(float *)(valueB + 100) = floatValue6;
    floatValue10 = ((localVar_28[3] - localVar_28[0]) * (localVar_c + localVar_10) + floatValue9) - floatValue10;
    *(float *)(valueB + 0x68) = floatValue10;
    nodeOrientation = (int32_t)floatValue3 + 1 + localVar_18;
    *(int32_t *)(valueB + 0x70) = nodeOrientation;
    floatValue7 = ((localVar_28[1] - localVar_28[2]) * (localVar_c - localVar_10) + floatValue9) - floatValue7;
    *(float *)(valueB + 0x6c) = floatValue7;
    if (1000 < nodeOrientation) {
      *(uint32_t *)(valueB + 0x70) = 0;
      floatValue1 = 1.0 / SQRT(floatValue8 * floatValue8 + floatValue6 * floatValue6 + floatValue10 * floatValue10 + floatValue7 * floatValue7);
      *(float *)(valueB + 0x60) = floatValue8 * floatValue1;
      *(float *)(valueB + 100) = floatValue6 * floatValue1;
      *(float *)(valueB + 0x68) = floatValue10 * floatValue1;
      *(float *)(valueB + 0x6c) = floatValue7 * floatValue1;
    }
  }
  uintValue4 = *(uint32_t *)(valueB + 4);
  *(int32_t *)(valueB + 0x48) = localVar_18;
  floatPtr12 = localVar_28;
  floatPtr13 = (float *)(valueB + 0x4c);
  for (nodeOrientation = 5; nodeOrientation != 0; nodeOrientation = nodeOrientation + -1) {
    *floatPtr13 = *floatPtr12;
    floatPtr12 = floatPtr12 + 1;
    floatPtr13 = floatPtr13 + 1;
  }
  floatValue1 = localVar_28[0] * localVar_28[1] + localVar_28[0] * localVar_28[1];
  floatValue5 = localVar_28[0] * localVar_28[2] + localVar_28[0] * localVar_28[2];
  floatValue6 = localVar_28[0] * localVar_28[3] + localVar_28[0] * localVar_28[3];
  floatValue7 = localVar_28[1] * localVar_28[1] + localVar_28[1] * localVar_28[1];
  floatValue8 = localVar_28[2] * localVar_28[1] + localVar_28[2] * localVar_28[1];
  floatValue9 = localVar_28[3] * localVar_28[1] + localVar_28[3] * localVar_28[1];
  floatValue10 = localVar_28[2] * localVar_28[2] + localVar_28[2] * localVar_28[2];
  floatValue3 = localVar_28[3] * localVar_28[2] + localVar_28[3] * localVar_28[2];
  *(float *)(valueB + 0x24) = (1.0 - floatValue7) - floatValue10;
  *(float *)(valueB + 0x28) = floatValue1 - floatValue3;
  *(float *)(valueB + 0x2c) = floatValue9 + floatValue5;
  *(float *)(valueB + 0x30) = floatValue3 + floatValue1;
  floatValue1 = 1.0 - (localVar_28[0] * localVar_28[0] + localVar_28[0] * localVar_28[0]);
  *(float *)(valueB + 0x34) = floatValue1 - floatValue10;
  *(float *)(valueB + 0x38) = floatValue8 - floatValue6;
  *(float *)(valueB + 0x3c) = floatValue5 - floatValue9;
  *(float *)(valueB + 0x40) = floatValue8 + floatValue6;
  *(float *)(valueB + 0x44) = floatValue1 - floatValue7;
  if ((uintValue4 & 0x20000) != 0) {
    inherited = localVar_38;
  }
  for (nodeOrientation = *(int32_t *)(valueB + 0x78); nodeOrientation != 0; nodeOrientation = *(int32_t *)(nodeOrientation + 0x7c)) {
    ((uint32_t (*)())BoneObj_UpdateBone)((float *)(valueB + 0x24),localVar_28,(float *)(valueB + 0x18),nodeOrientation,inherited);
  }
  return;

}
