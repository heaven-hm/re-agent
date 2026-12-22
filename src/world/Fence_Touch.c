/*
 * Project I.G.I. (2000) - decompiled function 0043FF70
 *
 * Name      : Fence_Touch
 * Module    : world
 * Signature : void Fence_Touch(Fence * fence, TouchMsg * msg)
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

void Fence_Touch(Fence * fence, TouchMsg * msg)
{
  int32_t filePtr = (int32_t)igi_guest_addr((const void *)(fence));
  int32_t * message = (int32_t *)igi_ptr((uintptr_t)(msg));
  int32_t intValue1;
  double doubleValue2;
  double doubleValue3;
  double doubleValue4;
  uint32_t event12;
  float afStack_30 [3];
  float afStack_24 [3];
  double stackDouble_18;
  double stackDouble_10;
  double stackDouble_8;

  intValue1 = *message;
  if (*(char *)(filePtr + 0x11c) != '\0') {
    doubleValue2 = *(double *)(message + 2) - *(double *)(filePtr + 0x20);
    doubleValue4 = *(double *)(message + 4) - *(double *)(filePtr + 0x28);
    doubleValue3 = *(double *)(message + 6) - *(double *)(filePtr + 0x30);
    stackDouble_18 = (double)*(float *)(filePtr + 0x70) * doubleValue2 +
                (double)*(float *)(filePtr + 0x7c) * doubleValue4 +
                (double)*(float *)(filePtr + 0x88) * doubleValue3;
    stackDouble_10 = (double)*(float *)(filePtr + 0x74) * doubleValue2 +
                (double)*(float *)(filePtr + 0x80) * doubleValue4 +
                (double)*(float *)(filePtr + 0x8c) * doubleValue3;
    stackDouble_8 = (double)*(float *)(filePtr + 0x78) * doubleValue2 +
               (double)*(float *)(filePtr + 0x84) * doubleValue4 +
               (double)*(float *)(filePtr + 0x90) * doubleValue3;
    Model_GetLocalPoint((int *)(uintptr_t)(afStack_30), (ModelTask *)(uintptr_t)(filePtr), (int)(0));
    Model_GetLocalPoint((int *)(uintptr_t)(afStack_24), (ModelTask *)(uintptr_t)(filePtr), (int)(1));
    if ((afStack_30[0] - 1228.8 < (float)stackDouble_18) && ((float)stackDouble_18 < afStack_24[0] + 1228.8))
    {
      doubleValue2 = stackDouble_10;
      if (stackDouble_10 < 0.0) {
        doubleValue2 = -stackDouble_10;
      }
      if (((doubleValue2 < 1228.8) && (stackDouble_8 < 12288.0)) && (0.0 < stackDouble_8)) {
        event12 = Game_GetEvent12();
        if ((CodePointer *)(&globalData_00a96ae0)[(event12 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue1 + 0x1c)] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(event12 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue1 + 0x1c)])
                    (intValue1,0);
        }
      }
    }
  }
  return;

}
