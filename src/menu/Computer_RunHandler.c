/*
 * Project I.G.I. (2000) - decompiled function 0046BD50
 *
 * Name      : Computer_RunHandler
 * Module    : menu
 * Signature : void Computer_RunHandler(Computer * computer)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void Computer_RunHandler(Computer * computer)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(computer));
  int32_t intValue1;
  float * floatPtr2;
  float * floatPtr3;
  float stackFloat_50;
  float stackFloat_4c;
  float stackFloat_48;
  float stackFloat_44;
  float stackFloat_40;
  float stackFloat_3c;
  float stackFloat_38;
  float stackFloat_34;
  float stackFloat_30;
  int32_t stackInt_2c;
  float afStack_28 [4];
  float stackFloat_18;
  float stackFloat_14;
  float stackFloat_10;
  float stackFloat_c;
  float stackFloat_8;
  int32_t stackInt_4;

  intValue1 = *(int32_t *)(task + 0x14);
  HumanView_GetEye((double *)(uintptr_t)((double *)(task + 0xf0)), (HumanView *)(uintptr_t)(*(uint32_t *)(intValue1 + 0x4ec)));
  floatPtr2 = (float *)(task + 0x108);
  HumanView_GetMatrix((Matrix *)(uintptr_t)(floatPtr2), (HumanView *)(uintptr_t)(*(uint32_t *)(intValue1 + 0x4ec)));
  *(double *)(task + 0x20) =
       (double)((*(float *)(task + 0x10c) * 532.48 - *(float *)(task + 0x110) * 40.96) +
               (float)*(double *)(task + 0xf0));
  *(double *)(task + 0x28) =
       (double)((*(float *)(task + 0x118) * 532.48 - *(float *)(task + 0x11c) * 40.96) +
               (float)*(double *)(task + 0xf8));
  *(double *)(task + 0x30) =
       (double)((*(float *)(task + 0x124) * 532.48 - *(float *)(task + 0x128) * 40.96) +
               (float)*(double *)(task + 0x100));
  Matrix_SetRotX((Matrix *)(uintptr_t)(&stackFloat_50), (float)(0x3fc90fdb));
  afStack_28[0] =
       stackFloat_38 * *(float *)(task + 0x110) +
       stackFloat_50 * *floatPtr2 + stackFloat_44 * *(float *)(task + 0x10c);
  afStack_28[1] =
       stackFloat_34 * *(float *)(task + 0x110) +
       stackFloat_4c * *floatPtr2 + stackFloat_40 * *(float *)(task + 0x10c);
  afStack_28[2] =
       stackFloat_30 * *(float *)(task + 0x110) +
       stackFloat_48 * *floatPtr2 + stackFloat_3c * *(float *)(task + 0x10c);
  stackInt_4 = *(int32_t *)(task + 300) + 1 + stackInt_2c;
  afStack_28[3] =
       stackFloat_50 * *(float *)(task + 0x114) +
       stackFloat_38 * *(float *)(task + 0x11c) + stackFloat_44 * *(float *)(task + 0x118);
  stackFloat_18 = stackFloat_4c * *(float *)(task + 0x114) +
              stackFloat_34 * *(float *)(task + 0x11c) + stackFloat_40 * *(float *)(task + 0x118);
  stackFloat_14 = stackFloat_48 * *(float *)(task + 0x114) +
              stackFloat_30 * *(float *)(task + 0x11c) + stackFloat_3c * *(float *)(task + 0x118);
  stackFloat_10 = stackFloat_44 * *(float *)(task + 0x124) +
              stackFloat_50 * *(float *)(task + 0x120) + stackFloat_38 * *(float *)(task + 0x128);
  stackFloat_c = stackFloat_40 * *(float *)(task + 0x124) +
             stackFloat_4c * *(float *)(task + 0x120) + stackFloat_34 * *(float *)(task + 0x128);
  stackFloat_8 = stackFloat_3c * *(float *)(task + 0x124) +
             stackFloat_48 * *(float *)(task + 0x120) + stackFloat_30 * *(float *)(task + 0x128);
  floatPtr2 = afStack_28;
  floatPtr3 = (float *)(task + 0x70);
  for (intValue1 = 10; intValue1 != 0; intValue1 = intValue1 + -1) {
    *floatPtr3 = *floatPtr2;
    floatPtr2 = floatPtr2 + 1;
    floatPtr3 = floatPtr3 + 1;
  }
  return;

}
