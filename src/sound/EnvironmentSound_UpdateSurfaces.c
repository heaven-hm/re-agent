/*
 * Project I.G.I. (2000) - decompiled function 00437150
 *
 * Name      : EnvironmentSound_UpdateSurfaces
 * Module    : sound
 * Signature : void EnvironmentSound_UpdateSurfaces(EnvSound * envSound)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void EnvironmentSound_UpdateSurfaces(EnvSound * envSound)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(envSound));
  double * doublePtr1;
  double * doublePtr2;
  uint8_t byteValue3;
  float floatValue4;
  uint32_t type;
  int32_t intValue6;
  double * doublePtr7;
  int32_t intValue8;
  uint8_t * bytePtr9;
  int32_t child;
  int32_t * ptrVal11;
  int32_t * ptrVal12;
  uint8_t * bytePtr13;
  bool byteValue14;
  double * localVar_45c;
  double * localVar_458;
  int32_t localVar_454;
  int32_t localVar_450;
  int32_t localVar_44c;
  int32_t localVar_448 [8];
  int32_t localVar_428 [8];
  int32_t localVar_408 [32];
  double localVar_388 [16];
  double localVar_308;
  double localVar_300 [95];

  RainDynCubeObj_GetHits((void **)(uintptr_t)(localVar_428), (int *)(uintptr_t)(localVar_448), (int *)(uintptr_t)(&localVar_44c));
  type = SoundDefSound_GetType();
  for (intValue6 = Task_FindChild((Task *)(uintptr_t)(task), (uint16_t)(type)); intValue6 != 0; intValue6 = Task_FindNext((Task *)(uintptr_t)(intValue6), (uint16_t)(type))) {
    if (intValue6 != *(int32_t *)(task + 0x38)) {
      floatValue4 = *(float *)(intValue6 + 200) - 0.02;
      if (floatValue4 <= 0.0) {
        floatValue4 = 0.0;
      }
      *(float *)(intValue6 + 200) = floatValue4;
    }
    type = SoundDefSound_GetType();
  }
  localVar_450 = 0;
  if (0 < localVar_44c) {
    do {
      intValue6 = 0;
      localVar_454 = localVar_448[localVar_450];
      if (localVar_454 != 0) {
        localVar_45c = (double *)0x0;
        doublePtr7 = localVar_388;
        for (child = 0x20; child != 0; child = child + -1) {
          *(uint32_t *)doublePtr7 = 0;
          doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
        }
        ptrVal11 = localVar_408;
        for (child = 0x20; child != 0; child = child + -1) {
          *ptrVal11 = 0;
          ptrVal11 = ptrVal11 + 1;
        }
        doublePtr7 = localVar_300;
        child = 0x20;
        do {
          *(uint32_t *)(doublePtr7 + -1) = 0;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + -4)) = 0;
          *(uint32_t *)doublePtr7 = 0;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4)) = 0;
          *(uint32_t *)(doublePtr7 + 1) = 0;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 0xc)) = 0;
          doublePtr7 = doublePtr7 + 3;
          child = child + -1;
        } while (child != 0);
        if (0 < localVar_454) {
          localVar_458 = &localVar_308;
          ptrVal11 = (int32_t *)(localVar_428[localVar_450] + 0x4c);
          do {
            if ((ptrVal11[3] != 0) && (child = *ptrVal11, child != 0)) {
              intValue8 = 0;
              if (0 < intValue6) {
                doublePtr7 = localVar_388;
                do {
                  if (*(int32_t *)doublePtr7 == child) break;
                  intValue8 = intValue8 + 1;
                  doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
                } while (intValue8 < (int32_t)localVar_45c);
              }
              if ((double *)intValue8 == localVar_45c) {
                *(int32_t *)(uintptr_t)(int64_t)(((int32_t)localVar_388 + intValue6)) = child;
                ptrVal12 = ptrVal11 + -0x11;
                doublePtr7 = localVar_458;
                for (child = 6; child != 0; child = child + -1) {
                  *(int32_t *)doublePtr7 = *ptrVal12;
                  ptrVal12 = ptrVal12 + 1;
                  doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
                }
                localVar_45c = (double *)(uintptr_t)(int64_t)(((int32_t)localVar_45c + 1));
                localVar_458 = localVar_458 + 3;
                *(int32_t *)igi_ptr((uintptr_t)((intptr_t)localVar_408 + intValue6)) = *(int32_t *)igi_ptr((uintptr_t)((intptr_t)localVar_408 + intValue6)) + 1;
                intValue6 = intValue6 + 4;
              }
              else {
                doublePtr7 = localVar_388 + intValue8 * 3 + 0x10;
                doublePtr1 = localVar_300 + intValue8 * 3;
                doublePtr2 = localVar_300 + intValue8 * 3 + 1;
                *doublePtr7 = *(double *)(ptrVal11 + -0x11) + localVar_388[intValue8 * 3 + 0x10];
                *doublePtr1 = *(double *)(ptrVal11 + -0xf) + *doublePtr1;
                *doublePtr2 = *(double *)(ptrVal11 + -0xd) + *doublePtr2;
                *doublePtr7 = *doublePtr7 * 0.5;
                *doublePtr1 = *doublePtr1 * 0.5;
                *doublePtr2 = *doublePtr2 * 0.5;
                *(int32_t *)igi_ptr((uintptr_t)((intptr_t)localVar_408 + intValue6)) = *(int32_t *)igi_ptr((uintptr_t)((intptr_t)localVar_408 + intValue6)) + 1;
              }
            }
            ptrVal11 = ptrVal11 + 0x1c;
            localVar_454 = localVar_454 + -1;
          } while (localVar_454 != 0);
          if (0 < (int32_t)localVar_45c) {
            localVar_458 = &localVar_308;
            localVar_454 = (int32_t)localVar_45c;
            localVar_45c = localVar_388;
            do {
              intValue6 = *(int32_t *)localVar_45c;
              type = SoundDefSound_GetType();
              child = Task_FindChild((Task *)(uintptr_t)(task), (uint16_t)(type));
              if (child != 0) {
                do {
                  bytePtr13 = (uint8_t *)(child + 0xff);
                  bytePtr9 = (uint8_t *)(intValue6 + 0x134);
                  do {
                    byteValue3 = *bytePtr9;
                    byteValue14 = byteValue3 < *bytePtr13;
                    if (byteValue3 != *bytePtr13) {
label_0043739a:
                      intValue8 = (1 - (uint32_t)byteValue14) - (uint32_t)(byteValue14 != 0);
                      goto label_0043739f;
                    }
                    if (byteValue3 == 0) break;
                    byteValue3 = bytePtr9[1];
                    byteValue14 = byteValue3 < bytePtr13[1];
                    if (byteValue3 != bytePtr13[1]) goto label_0043739a;
                    bytePtr9 = bytePtr9 + 2;
                    bytePtr13 = bytePtr13 + 2;
                  } while (byteValue3 != 0);
                  intValue8 = 0;
label_0043739f:
                  if (intValue8 == 0) {
                    Sound_SetPos((Task *)(uintptr_t)(child), (Vec3d *)(uintptr_t)(localVar_458));
                    floatValue4 = *(float *)(child + 200) + 0.120000005;
                    *(float *)(child + 200) = floatValue4;
                    if (0.0 <= floatValue4) goto joined_r0x00437459;
                    floatValue4 = 0.0;
                    goto label_00437474;
                  }
                  type = SoundDefSound_GetType();
                  child = Task_FindNext((Task *)(uintptr_t)(child), (uint16_t)(type));
                } while (child != 0);
              }
              child = Sound_Play(task,*(int32_t *)localVar_45c + 0x134);
              if (child != 0) {
                Sound_SetPos((Task *)(uintptr_t)(child), (Vec3d *)(uintptr_t)(localVar_458));
                floatValue4 = *(float *)(child + 200) + 0.120000005;
                *(float *)(child + 200) = floatValue4;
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
                *(float *)(child + 200) = floatValue4;
              }
              localVar_45c = (double *)(uintptr_t)(int64_t)(((int32_t)localVar_45c + 4));
              localVar_458 = localVar_458 + 3;
              localVar_454 = localVar_454 + -1;
            } while (localVar_454 != 0);
          }
        }
      }
      localVar_450 = localVar_450 + 1;
    } while (localVar_450 < localVar_44c);
  }
  return;

}
