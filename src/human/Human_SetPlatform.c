/*
 * Project I.G.I. (2000) - decompiled function 00463310
 *
 * Name      : Human_SetPlatform
 * Module    : human
 * Signature : void Human_SetPlatform(Human * human2, Task * task2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_SetPlatform(Human * human2, Task * task2)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  int32_t task = (int32_t)igi_guest_addr((const void *)(task2));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  double doubleValue8;
  double doubleValue9;
  double doubleValue10;
  double doubleValue11;
  int32_t intValue12;
  uint64_t * uintPtr13;
  float * floatPtr14;
  uint32_t * uintPtr15;
  float * floatPtr16;
  uint64_t localVar_50;
  uint64_t localVar_48;
  uint64_t localVar_40;
  float localVar_34;
  float localVar_30;
  float localVar_28 [4];
  float localVar_18;
  float localVar_14;
  float localVar_10;
  float localVar_c;
  float localVar_8;
  int32_t localVar_4;

  *(int32_t *)(human + 0x76c) = task;
  doubleValue8 = *(double *)(human + 0x20) - *(double *)(task + 0x20);
  doubleValue10 = *(double *)(human + 0x28) - *(double *)(task + 0x28);
  doubleValue11 = *(double *)(human + 0x30) - *(double *)(task + 0x30);
  localVar_50 = (double)*(float *)(task + 0x70) * doubleValue8 +
             (double)*(float *)(task + 0x88) * doubleValue11 +
             (double)*(float *)(task + 0x7c) * doubleValue10;
  doubleValue9 = (double)*(float *)(task + 0x74) * doubleValue8 +
          (double)*(float *)(task + 0x8c) * doubleValue11 + (double)*(float *)(task + 0x80) * doubleValue10;
  localVar_48 = doubleValue9;
  localVar_40 = (double)*(float *)(task + 0x78) * doubleValue8 +
             (double)*(float *)(task + 0x90) * doubleValue11 +
             (double)*(float *)(task + 0x84) * doubleValue10;
  uintPtr13 = &localVar_50;
  uintPtr15 = (uint32_t *)(human + 0x770);
  for (intValue12 = 6; intValue12 != 0; intValue12 = intValue12 + -1) {
    *uintPtr15 = *(uint32_t *)uintPtr13;
    uintPtr13 = (uint64_t *)((int32_t)uintPtr13 + 4);
    uintPtr15 = uintPtr15 + 1;
  }
  floatValue1 = *(float *)(task + 0x70);
  floatValue2 = *(float *)(task + 0x74);
  floatValue3 = *(float *)(task + 0x78);
  floatValue4 = *(float *)(task + 0x7c);
  localVar_50 = (double)((uint64_t)(((uint64_t)(floatValue4) << 32) | ((uint64_t)(igi_subpiece64((const void *)&(localVar_50), 0)) & 0xFFFFFFFFULL)));
  floatValue5 = *(float *)(task + 0x88);
  localVar_48 = (double)((uint64_t)(((uint64_t)((int32_t)((uint64_t)doubleValue9 >> 0x20)) << 32) | ((uint64_t)(floatValue5) & 0xFFFFFFFFULL)));
  floatValue6 = *(float *)(task + 0x80);
  floatValue7 = *(float *)(task + 0x8c);
  localVar_40 = (double)((uint64_t)(((uint64_t)(floatValue7) << 32) | ((uint64_t)(floatValue6) & 0xFFFFFFFFULL)));
  localVar_34 = *(float *)(task + 0x84);
  localVar_28[0] = floatValue1 * *(float *)(human + 0x78) +
                floatValue3 * *(float *)(human + 0x80) + floatValue2 * *(float *)(human + 0x7c);
  localVar_30 = *(float *)(task + 0x90);
  localVar_28[1] = floatValue4 * *(float *)(human + 0x78) +
                localVar_34 * *(float *)(human + 0x80) + floatValue6 * *(float *)(human + 0x7c);
  localVar_4 = *(int32_t *)(human + 0x9c) + 1 + *(int32_t *)(task + 0x94);
  localVar_28[2] = floatValue5 * *(float *)(human + 0x78) +
                localVar_30 * *(float *)(human + 0x80) + floatValue7 * *(float *)(human + 0x7c);
  localVar_28[3] = floatValue2 * *(float *)(human + 0x88) +
                floatValue1 * *(float *)(human + 0x84) + floatValue3 * *(float *)(human + 0x8c);
  localVar_18 = floatValue6 * *(float *)(human + 0x88) +
             floatValue4 * *(float *)(human + 0x84) + localVar_34 * *(float *)(human + 0x8c);
  localVar_14 = floatValue7 * *(float *)(human + 0x88) +
             floatValue5 * *(float *)(human + 0x84) + localVar_30 * *(float *)(human + 0x8c);
  localVar_10 = floatValue1 * *(float *)(human + 0x90) +
             floatValue3 * *(float *)(human + 0x98) + floatValue2 * *(float *)(human + 0x94);
  localVar_c = floatValue4 * *(float *)(human + 0x90) +
            localVar_34 * *(float *)(human + 0x98) + floatValue6 * *(float *)(human + 0x94);
  localVar_8 = floatValue5 * *(float *)(human + 0x90) +
            localVar_30 * *(float *)(human + 0x98) + floatValue7 * *(float *)(human + 0x94);
  floatPtr14 = localVar_28;
  floatPtr16 = (float *)(human + 0x788);
  for (intValue12 = 10; intValue12 != 0; intValue12 = intValue12 + -1) {
    *floatPtr16 = *floatPtr14;
    floatPtr14 = floatPtr14 + 1;
    floatPtr16 = floatPtr16 + 1;
  }
  Human_HideShadow((Human *)(uintptr_t)(human));
  return;

}
