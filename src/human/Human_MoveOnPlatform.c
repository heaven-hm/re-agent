/*
 * Project I.G.I. (2000) - decompiled function 00462CF0
 *
 * Name      : Human_MoveOnPlatform
 * Module    : human
 * Signature : void Human_MoveOnPlatform(Human * human2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_MoveOnPlatform(Human * human2)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  int32_t intValue4;
  float floatValue5;
  float floatValue6;
  uint32_t world;
  int32_t intValue8;
  double * doublePtr9;
  double * doublePtr10;
  double localVar_30;
  double localVar_28;
  double localVar_20;
  double localVar_18;
  double localVar_10;
  double localVar_8;

  intValue4 = *(int32_t *)(human + 0x76c);
  floatValue1 = *(float *)(intValue4 + 0x80);
  floatValue2 = *(float *)(intValue4 + 0x74);
  floatValue3 = *(float *)(intValue4 + 0x8c);
  floatValue6 = *(float *)(human + 0x528) * *(float *)(intValue4 + 0x90) +
          *(float *)(intValue4 + 0x78) * *(float *)(human + 0x520) +
          *(float *)(human + 0x524) * *(float *)(intValue4 + 0x84);
  localVar_28 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localVar_28), 4)) << 32) | ((uint64_t)(floatValue6) & 0xFFFFFFFFULL)));
  floatValue5 = *(float *)(human + 0x528) * *(float *)(intValue4 + 0x88) +
          *(float *)(human + 0x524) * *(float *)(intValue4 + 0x7c) +
          *(float *)(intValue4 + 0x70) * *(float *)(human + 0x520) +
          (float)*(double *)(human + 0x770);
  *(double *)(human + 0x770) = (double)floatValue5;
  floatValue1 = floatValue3 * *(float *)(human + 0x528) +
          floatValue2 * *(float *)(human + 0x520) + *(float *)(human + 0x524) * floatValue1 +
          (float)*(double *)(human + 0x778);
  *(double *)(human + 0x778) = (double)floatValue1;
  floatValue6 = floatValue6 + (float)*(double *)(human + 0x780);
  *(double *)(human + 0x780) = (double)floatValue6;
  localVar_18 = (double)(*(float *)(intValue4 + 0x78) * floatValue6 +
                     *(float *)(intValue4 + 0x70) * floatValue5 + *(float *)(intValue4 + 0x74) * floatValue1);
  localVar_10 = (double)(*(float *)(intValue4 + 0x80) * floatValue1 +
                     *(float *)(intValue4 + 0x7c) * floatValue5 + *(float *)(intValue4 + 0x84) * floatValue6);
  localVar_8 = (double)(*(float *)(intValue4 + 0x8c) * floatValue1 +
                    *(float *)(intValue4 + 0x88) * floatValue5 + *(float *)(intValue4 + 0x90) * floatValue6);
  doublePtr9 = &localVar_18;
  doublePtr10 = &localVar_30;
  for (intValue8 = 6; intValue8 != 0; intValue8 = intValue8 + -1) {
    *(uint32_t *)doublePtr10 = *(uint32_t *)doublePtr9;
    doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
    doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
  }
  localVar_30 = localVar_18 + *(double *)(intValue4 + 0x20);
  localVar_28 = localVar_28 + *(double *)(intValue4 + 0x28);
  localVar_20 = localVar_20 + *(double *)(intValue4 + 0x30);
  world = Game_GetWorld(human,&localVar_30,*(uint32_t *)(human + 0xa0));
  DynCube_Move(world);
  return;

}
