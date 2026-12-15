/*
 * Project I.G.I. (2000) - decompiled function 00427A70
 *
 * Name      : RocketPod_Run
 * Module    : weapon
 * Signature : void RocketPod_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void RocketPod_Run(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  int32_t integerValue3;
  double doubleValue4;
  double doubleValue5;
  double doubleValue6;
  uint32_t *unsignedPointer7;
  char characterValue8;
  double *doublePointer9;
  int32_t integerValue10;
  uint32_t unsignedValue11;
  uint32_t *unsignedPointer12;
  uint32_t *unsignedPointer13;
  int32_t *pointerValue14;
  long double floatValue15;
  int32_t stackIntegerValue_b8;
  float localValue_b4;
  uint32_t *stackUnsignedPointer_b0;
  uint32_t stackUnsignedValue_ac;
  char *stackCodePointer_a8;
  uint8_t *stackUnsignedPointer_a4;
  double localValue_64;
  double localValue_5c;
  double localValue_54;
  double localValue_4c;
  double localValue_44;
  double localValue_3c;
  uint32_t localValue_34;
  int32_t localValue_30;
  int32_t localValue_2c;
  uint32_t localValue_28;
  uint8_t localValue_24 [4];
  uint32_t localValue_20 [7];

  integerValue3 = *(int32_t *)(parameter1 + 0x130);
  if (*(int32_t *)(parameter1 + 0x13c) < 0) {
    unsignedPointer13 = *(uint32_t **)(integerValue3 + 0x8d8);
    for (unsignedPointer7 = (uint32_t *)*unsignedPointer13; unsignedPointer7 != (uint32_t *)0x0;
        unsignedPointer7 = (uint32_t *)*unsignedPointer7) {
      if ((*(char *)((int32_t)unsignedPointer13 + 0x29) != '\0') &&
         (stackUnsignedPointer_a4 = *(uint8_t **)unsignedPointer13[2], stackUnsignedPointer_a4 != (uint8_t *)0x0)) {
        stackCodePointer_a8 = (char *)0x427ad6;
        doublePointer9 = (double *)DynCubeObj_GetPosition();
        doubleValue4 = *doublePointer9 - *(double *)(parameter1 + 0x20);
        stackCodePointer_a8 = *(char **)unsignedPointer13[2];
        stackUnsignedValue_ac = 0x427aea;
        integerValue10 = DynCubeObj_GetPosition();
        doubleValue5 = *(double *)(integerValue10 + 8) - *(double *)(parameter1 + 0x28);
        stackUnsignedValue_ac = *(uint32_t *)unsignedPointer13[2];
        stackUnsignedPointer_b0 = (uint32_t *)0x427aff;
        integerValue10 = DynCubeObj_GetPosition();
        doubleValue6 = *(double *)(integerValue10 + 0x10) - *(double *)(parameter1 + 0x30);
        localValue_4c = (double)*(float *)(parameter1 + 0x70) * doubleValue4 +
                   (double)*(float *)(parameter1 + 0x88) * doubleValue6 +
                   (double)*(float *)(parameter1 + 0x7c) * doubleValue5;
        localValue_44 = (double)*(float *)(parameter1 + 0x74) * doubleValue4 +
                   (double)*(float *)(parameter1 + 0x8c) * doubleValue6 +
                   (double)*(float *)(parameter1 + 0x80) * doubleValue5;
        localValue_3c = (double)*(float *)(parameter1 + 0x78) * doubleValue4 +
                   (double)*(float *)(parameter1 + 0x90) * doubleValue6 +
                   (double)*(float *)(parameter1 + 0x84) * doubleValue5;
        if (0.0 <= localValue_44) {
          doublePointer9 = &localValue_4c;
          pointerValue14 = &stackIntegerValue_b8;
          for (integerValue10 = 6; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
            *pointerValue14 = *(uint32_t *)doublePointer9;
            doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
            pointerValue14 = pointerValue14 + 1;
          }
          floatValue15 = (long double)WeaponType_GetConfig();
          if ((long double)0.0 <= floatValue15) {
            doublePointer9 = &localValue_4c;
            pointerValue14 = &stackIntegerValue_b8;
            for (integerValue10 = 6; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
              *pointerValue14 = *(uint32_t *)doublePointer9;
              doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
              pointerValue14 = pointerValue14 + 1;
            }
            floatValue15 = (long double)WeaponType_GetConfig();
          }
          else {
            doublePointer9 = &localValue_4c;
            pointerValue14 = &stackIntegerValue_b8;
            for (integerValue10 = 6; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
              *pointerValue14 = *(uint32_t *)doublePointer9;
              doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
              pointerValue14 = pointerValue14 + 1;
            }
            floatValue15 = (long double)WeaponType_GetConfig();
            floatValue15 = -floatValue15;
          }
          if (floatValue15 < (long double)1.3) {
            stackUnsignedPointer_a4 = localValue_24;
            localValue_30 = parameter1;
            localValue_2c = parameter1;
            stackCodePointer_a8 = (char *)0xffffffff;
            stackUnsignedValue_ac = 0xffffffff;
            localValue_28 = *(uint32_t *)unsignedPointer13[2];
            stackUnsignedPointer_b0 = &localValue_34;
            localValue_b4 = 6.105654e-39;
            localValue_b4 = (float)AIDetection_GetEvent0();
            stackIntegerValue_b8 = *(int32_t *)unsignedPointer13[2];
            stackIntegerValue_b8 = DynCubeObj_GetPosition();
            unsignedValue11 = Game_GetWorld((uint32_t *)(parameter1 + 0x20));
            characterValue8 = Coll_LineOfSight(unsignedValue11);
            if (characterValue8 != '\0') {
              floatValue1 = *(float *)(parameter1 + 0x74);
              floatValue2 = *(float *)(parameter1 + 0x80);
              unsignedPointer12 = (uint32_t *)(parameter1 + 0x20);
              doublePointer9 = &localValue_64;
              for (integerValue10 = 6; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
                *(uint32_t *)doublePointer9 = *unsignedPointer12;
                unsignedPointer12 = unsignedPointer12 + 1;
                doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
              }
              localValue_64 = (double)(floatValue1 * 2048.0 + (float)localValue_64);
              stackUnsignedPointer_a4 = (uint8_t *)0x0;
              stackCodePointer_a8 = string_700_10_1_0053bb60;
              stackUnsignedValue_ac = 0;
              localValue_5c = (double)(floatValue2 * 2048.0 + (float)localValue_5c);
              localValue_54 = (double)(*(float *)(parameter1 + 0x8c) * 2048.0 + (float)localValue_54);
              stackIntegerValue_b8 = parameter1 + 0x70;
              floatValue1 = *(float *)(integerValue3 + 0xf8);
              unsignedPointer13 = (uint32_t *)(*(int32_t *)unsignedPointer13[2] + 0x20);
              unsignedPointer12 = localValue_20;
              for (integerValue10 = 6; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
                *unsignedPointer12 = *unsignedPointer13;
                unsignedPointer13 = unsignedPointer13 + 1;
                unsignedPointer12 = unsignedPointer12 + 1;
              }
              localValue_b4 = floatValue1 * 0.0073242188 + 5.0;
              stackUnsignedPointer_b0 = localValue_20;
              unsignedValue11 = Script_FormatString(parameter1,parameter1,&localValue_64);
              Menu_VirmodelSNotAvailabl(unsignedValue11);
              stackUnsignedPointer_a4 = (uint8_t *)**(uint32_t **)(parameter1 + 0x138);
              stackCodePointer_a8 = (char *)0x427cfe;
              stackCodePointer_a8 = (char *)Game_GetRandom();
              stackUnsignedValue_ac = 0x427d04;
              integerValue10 = Random_Int();
              *(int32_t *)(parameter1 + 0x13c) = integerValue10 + **(int32_t **)(parameter1 + 0x138);
            }
          }
        }
      }
      unsignedPointer13 = unsignedPointer7;
    }
  }
  *(int32_t *)(parameter1 + 0x13c) = *(int32_t *)(parameter1 + 0x13c) + -1;
  return;
}
