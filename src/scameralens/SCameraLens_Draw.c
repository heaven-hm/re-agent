/*
 * Project I.G.I. (2000) - decompiled function 00442A70
 *
 * Name      : SCameraLens_Draw
 * Module    : scameralens
 * Signature : void SCameraLens_Draw(SCameraLens * sCameraLens)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameralens.h"

void SCameraLens_Draw(SCameraLens * sCameraLens)
{
  double length = (double)igi_guest_addr((const void *)(sCameraLens));
  int32_t intValue1;
  float floatValue2;
  uint32_t type;
  uint32_t stackUint_50;
  uint32_t stackUint_4c;
  float stackFloat_40;
  float stackFloat_3c;
  float stackFloat_38;
  float stackFloat_34;
  float stackFloat_30;
  float stackFloat_2c;
  float stackFloat_28;
  float stackFloat_24;
  float stackFloat_20;
  float stackFloat_1c;
  double stackDouble_18;
  double stackDouble_10;
  double stackDouble_8;

  floatValue2 = length;
  intValue1 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)length + 0x25d0));
  if (*(char *)(intValue1 + 0x168) != '\0') {
    Model_GetPoint((int *)(uintptr_t)(&stackDouble_18), (ModelTask *)(uintptr_t)(length), (int)(0));
    stackDouble_18 = stackDouble_18 + *(double *)(uintptr_t)(int64_t)(((int32_t)floatValue2 + 0x20));
    stackDouble_10 = stackDouble_10 + *(double *)(uintptr_t)(int64_t)(((int32_t)floatValue2 + 0x28));
    stackDouble_8 = stackDouble_8 + *(double *)(uintptr_t)(int64_t)(((int32_t)floatValue2 + 0x30));
    TransContext_Project((float *)(uintptr_t)(&stackFloat_38), (float *)(uintptr_t)(&length), (const double *)(uintptr_t)(&stackDouble_18));
    if (0.0 < length) {
      if ((*(char *)(intValue1 + 0x169) == '\0') && (*(int32_t *)(intValue1 + 0x16c) == 0)) {
        stackUint_4c = 0;
        stackUint_50 = 0x43000000;
        if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue2 + 0x25d8)) == 0) {
          stackFloat_40 = 307.2;
          stackFloat_3c = 307.2;
          stackUint_4c = 0;
          stackUint_50 = 0x42800000;
        }
        else {
          stackFloat_40 = 819.2;
          stackFloat_3c = 819.2;
        }
      }
      else {
        stackUint_4c = 0x43000000;
        stackUint_50 = 0;
        if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue2 + 0x25d8)) == 0) {
          stackFloat_40 = 512.0;
          stackFloat_3c = 512.0;
        }
        else {
          stackFloat_40 = 1433.6;
          stackFloat_3c = 1433.6;
        }
      }
      TransContext_ScaleSize((float *)(uintptr_t)(&stackFloat_40), (const float *)(uintptr_t)(&stackFloat_40), (float)(length));
      stackFloat_30 = stackFloat_38 - stackFloat_40;
      stackFloat_24 = stackFloat_34 - stackFloat_3c;
      stackFloat_28 = stackFloat_38 + stackFloat_40;
      stackFloat_2c = stackFloat_34 + stackFloat_3c;
      stackFloat_20 = stackFloat_30;
      stackFloat_1c = stackFloat_24;
      QVertex_DrawQuadEx((Sprite *)(uintptr_t)(globalData_0057c17c + 0x18), (float)(stackFloat_30), (float)(stackFloat_24), (float)(stackFloat_28), (float)(stackFloat_24), (float)(stackFloat_30), (float)(stackFloat_2c), (float)(stackFloat_28), (float)(stackFloat_2c), (float)(stackUint_4c), (float)(stackUint_50), (float)(0), (float)(length), (float)(0x3f000000), (int)(0), (unsigned int)(0x1040008), (int)(0));
    }
  }
  type = RigidDynCubeObj_GetType();
  (**(CodePointer **)(&globalData_00a982e0 + (type & 0xffff) * 4))(floatValue2,0);
  return;

}
