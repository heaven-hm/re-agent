/*
 * Project I.G.I. (2000) - decompiled function 00437150
 *
 * Name      : EnvironmentSound_UpdateSurfaces
 * Module    : sound
 * Signature : void EnvironmentSound_UpdateSurfaces(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void EnvironmentSound_UpdateSurfaces(int32_t parameter1)
{
  double *doublePointer1;
  double *doublePointer2;
  uint8_t byteValue3;
  float floatValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  double *doublePointer7;
  int32_t integerValue8;
  uint8_t *bytePointer9;
  int32_t integerValue10;
  int32_t *pointerValue11;
  int32_t *pointerValue12;
  uint8_t *bytePointer13;
  bool byteValue14;
  double *localValue_45c;
  double *localValue_458;
  int32_t localValue_454;
  int32_t localValue_450;
  int32_t localValue_44c;
  int32_t localValue_448 [8];
  int32_t localValue_428 [8];
  int32_t localValue_408 [32];
  double localValue_388 [16];
  double localValue_308;
  double localValue_300 [95];

  RainDynCubeObj_GetHits(localValue_428,localValue_448,&localValue_44c);
  unsignedValue5 = SoundDefSound_GetType();
  for (integerValue6 = Task_FindChild(parameter1,unsignedValue5); integerValue6 != 0; integerValue6 = Task_FindNext(integerValue6,unsignedValue5)) {
    if (integerValue6 != *(int32_t *)(parameter1 + 0x38)) {
      floatValue4 = *(float *)(integerValue6 + 200) - 0.02;
      if (floatValue4 <= 0.0) {
        floatValue4 = 0.0;
      }
      *(float *)(integerValue6 + 200) = floatValue4;
    }
    unsignedValue5 = SoundDefSound_GetType();
  }
  localValue_450 = 0;
  if (0 < localValue_44c) {
    do {
      integerValue6 = 0;
      localValue_454 = localValue_448[localValue_450];
      if (localValue_454 != 0) {
        localValue_45c = (double *)0x0;
        doublePointer7 = localValue_388;
        for (integerValue10 = 0x20; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
          *(uint32_t *)doublePointer7 = 0;
          doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
        }
        pointerValue11 = localValue_408;
        for (integerValue10 = 0x20; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
          *pointerValue11 = 0;
          pointerValue11 = pointerValue11 + 1;
        }
        doublePointer7 = localValue_300;
        integerValue10 = 0x20;
        do {
          *(uint32_t *)(doublePointer7 + -1) = 0;
          *(uint32_t *)((int32_t)doublePointer7 + -4) = 0;
          *(uint32_t *)doublePointer7 = 0;
          *(uint32_t *)((int32_t)doublePointer7 + 4) = 0;
          *(uint32_t *)(doublePointer7 + 1) = 0;
          *(uint32_t *)((int32_t)doublePointer7 + 0xc) = 0;
          doublePointer7 = doublePointer7 + 3;
          integerValue10 = integerValue10 + -1;
        } while (integerValue10 != 0);
        if (0 < localValue_454) {
          localValue_458 = &localValue_308;
          pointerValue11 = (int32_t *)(localValue_428[localValue_450] + 0x4c);
          do {
            if ((pointerValue11[3] != 0) && (integerValue10 = *pointerValue11, integerValue10 != 0)) {
              integerValue8 = 0;
              if (0 < integerValue6) {
                doublePointer7 = localValue_388;
                do {
                  if (*(int32_t *)doublePointer7 == integerValue10) break;
                  integerValue8 = integerValue8 + 1;
                  doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
                } while (integerValue8 < (int32_t)localValue_45c);
              }
              if ((double *)integerValue8 == localValue_45c) {
                *(int32_t *)((int32_t)localValue_388 + integerValue6) = integerValue10;
                pointerValue12 = pointerValue11 + -0x11;
                doublePointer7 = localValue_458;
                for (integerValue10 = 6; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
                  *(int32_t *)doublePointer7 = *pointerValue12;
                  pointerValue12 = pointerValue12 + 1;
                  doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
                }
                localValue_45c = (double *)((int32_t)localValue_45c + 1);
                localValue_458 = localValue_458 + 3;
                *(int32_t *)((int32_t)localValue_408 + integerValue6) = *(int32_t *)((int32_t)localValue_408 + integerValue6) + 1;
                integerValue6 = integerValue6 + 4;
              }
              else {
                doublePointer7 = localValue_388 + integerValue8 * 3 + 0x10;
                doublePointer1 = localValue_300 + integerValue8 * 3;
                doublePointer2 = localValue_300 + integerValue8 * 3 + 1;
                *doublePointer7 = *(double *)(pointerValue11 + -0x11) + localValue_388[integerValue8 * 3 + 0x10];
                *doublePointer1 = *(double *)(pointerValue11 + -0xf) + *doublePointer1;
                *doublePointer2 = *(double *)(pointerValue11 + -0xd) + *doublePointer2;
                *doublePointer7 = *doublePointer7 * 0.5;
                *doublePointer1 = *doublePointer1 * 0.5;
                *doublePointer2 = *doublePointer2 * 0.5;
                *(int32_t *)((int32_t)localValue_408 + integerValue6) = *(int32_t *)((int32_t)localValue_408 + integerValue6) + 1;
              }
            }
            pointerValue11 = pointerValue11 + 0x1c;
            localValue_454 = localValue_454 + -1;
          } while (localValue_454 != 0);
          if (0 < (int32_t)localValue_45c) {
            localValue_458 = &localValue_308;
            localValue_454 = (int32_t)localValue_45c;
            localValue_45c = localValue_388;
            do {
              integerValue6 = *(int32_t *)localValue_45c;
              unsignedValue5 = SoundDefSound_GetType();
              integerValue10 = Task_FindChild(parameter1,unsignedValue5);
              if (integerValue10 != 0) {
                do {
                  bytePointer13 = (uint8_t *)(integerValue10 + 0xff);
                  bytePointer9 = (uint8_t *)(integerValue6 + 0x134);
                  do {
                    byteValue3 = *bytePointer9;
                    byteValue14 = byteValue3 < *bytePointer13;
                    if (byteValue3 != *bytePointer13) {
label_0043739a:
                      integerValue8 = (1 - (uint32_t)byteValue14) - (uint32_t)(byteValue14 != 0);
                      goto label_0043739f;
                    }
                    if (byteValue3 == 0) break;
                    byteValue3 = bytePointer9[1];
                    byteValue14 = byteValue3 < bytePointer13[1];
                    if (byteValue3 != bytePointer13[1]) goto label_0043739a;
                    bytePointer9 = bytePointer9 + 2;
                    bytePointer13 = bytePointer13 + 2;
                  } while (byteValue3 != 0);
                  integerValue8 = 0;
label_0043739f:
                  if (integerValue8 == 0) {
                    Sound_SetPos(integerValue10,localValue_458);
                    floatValue4 = *(float *)(integerValue10 + 200) + 0.120000005;
                    *(float *)(integerValue10 + 200) = floatValue4;
                    if (0.0 <= floatValue4) goto joined_r0x00437459;
                    floatValue4 = 0.0;
                    goto label_00437474;
                  }
                  unsignedValue5 = SoundDefSound_GetType();
                  integerValue10 = Task_FindNext(integerValue10,unsignedValue5);
                } while (integerValue10 != 0);
              }
              integerValue10 = Sound_Play(parameter1,*(int32_t *)localValue_45c + 0x134);
              if (integerValue10 != 0) {
                Sound_SetPos(integerValue10,localValue_458);
                floatValue4 = *(float *)(integerValue10 + 200) + 0.120000005;
                *(float *)(integerValue10 + 200) = floatValue4;
                if (0.0 <= floatValue4) {
joined_r0x00437459:
                  if (1.0 < floatValue4) {
                    floatValue4 = 1.0;
                  }
                }
                else {
                  floatValue4 = 0.0;
                }
label_00437474:
                *(float *)(integerValue10 + 200) = floatValue4;
              }
              localValue_45c = (double *)((int32_t)localValue_45c + 4);
              localValue_458 = localValue_458 + 3;
              localValue_454 = localValue_454 + -1;
            } while (localValue_454 != 0);
          }
        }
      }
      localValue_450 = localValue_450 + 1;
    } while (localValue_450 < localValue_44c);
  }
  return;
}
