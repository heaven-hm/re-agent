/*
 * Project I.G.I. (2000) - decompiled function 004400C0
 *
 * Name      : Fence_Use
 * Module    : world
 * Signature : void Fence_Use(Fence * fence, UseQuery * useQuery)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Fence_Use(Fence * fence, UseQuery * useQuery)
{
  int32_t filePtr = (int32_t)igi_guest_addr((const void *)(fence));
  int32_t quat = (int32_t)igi_guest_addr((const void *)(useQuery));
  double doubleValue1;
  double doubleValue2;
  double doubleValue3;
  long double floatValue4;
  float stackFloat_48;
  float stackFloat_44;
  float stackFloat_40;
  uint32_t stackUint_3c;
  uint32_t stackUint_38;
  uint32_t stackUint_34;
  float afStack_30 [3];
  float afStack_24 [3];
  double stackDouble_18;
  double stackDouble_10;

  if (*(char *)(filePtr + 0x11c) == '\0') {
    doubleValue1 = *(double *)(quat + 8) - *(double *)(filePtr + 0x20);
    doubleValue3 = *(double *)(quat + 0x10) - *(double *)(filePtr + 0x28);
    doubleValue2 = *(double *)(quat + 0x18) - *(double *)(filePtr + 0x30);
    stackDouble_18 = (double)*(float *)(filePtr + 0x70) * doubleValue1 +
                (double)*(float *)(filePtr + 0x7c) * doubleValue3 +
                (double)*(float *)(filePtr + 0x88) * doubleValue2;
    stackDouble_10 = (double)*(float *)(filePtr + 0x74) * doubleValue1 +
                (double)*(float *)(filePtr + 0x8c) * doubleValue2 +
                (double)*(float *)(filePtr + 0x80) * doubleValue3;
    Model_GetLocalPoint((int *)(uintptr_t)(afStack_30), (ModelTask *)(uintptr_t)(filePtr), (int)(0));
    Model_GetLocalPoint((int *)(uintptr_t)(afStack_24), (ModelTask *)(uintptr_t)(filePtr), (int)(1));
    doubleValue1 = stackDouble_10;
    if (stackDouble_10 < 0.0) {
      doubleValue1 = -stackDouble_10;
    }
    if (((doubleValue1 < *(double *)(quat + 0x78)) && (afStack_30[0] < (float)stackDouble_18)) &&
       ((float)stackDouble_18 < afStack_24[0])) {
      stackUint_38 = *(uint32_t *)(quat + 0x30);
      stackUint_3c = *(uint32_t *)(quat + 0x24);
      stackUint_34 = *(uint32_t *)(quat + 0x3c);
      stackFloat_44 = *(float *)(filePtr + 0x80);
      stackFloat_48 = *(float *)(filePtr + 0x74);
      stackFloat_40 = *(float *)(filePtr + 0x8c);
      if (0.0 < stackDouble_10) {
        stackFloat_48 = -stackFloat_48;
        stackFloat_44 = -stackFloat_44;
        stackFloat_40 = -stackFloat_40;
      }
      floatValue4 = (long double)Vec3_Angle(&stackUint_3c,&stackFloat_48);
      if (floatValue4 < (long double)1.0471976) {
        *(uint32_t *)(quat + 0x70) = 0;
        *(uint32_t *)(quat + 0x74) = 0;
        *(int32_t *)(quat + 0x80) = filePtr;
      }
    }
  }
  return;

}
