/*
 * Project I.G.I. (2000) - decompiled function 00437150
 *
 * Name      : EnvironmentSound_UpdateSurfaces
 * Module    : sound
 * Signature : uint32_t EnvironmentSound_UpdateSurfaces(int32_t arg1)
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

uint32_t EnvironmentSound_UpdateSurfaces(int32_t arg1)
{
  double * dPtr1;
  double * dPtr2;
  uint8_t bVal3;
  float fVal4;
  uint32_t uVal5;
  int32_t iVal6;
  double * dPtr7;
  int32_t iVal8;
  uint8_t * bPtr9;
  int32_t iVal10;
  int32_t * ptrVal11;
  int32_t * ptrVal12;
  uint8_t * bPtr13;
  bool bVal14;
  double * local_45c;
  double * local_458;
  int32_t local_454;
  int32_t local_450;
  int32_t local_44c;
  int32_t local_448 [8];
  int32_t local_428 [8];
  int32_t local_408 [32];
  double local_388 [16];
  double local_308;
  double local_300 [95];

  RainDynCubeObj_GetHits(local_428,local_448,&local_44c);
  uVal5 = SoundDefSound_GetType();
  for (iVal6 = Task_FindChild(arg1,uVal5); iVal6 != 0; iVal6 = Task_FindNext(iVal6,uVal5)) {
    if (iVal6 != *(int32_t *)(arg1 + 0x38)) {
      fVal4 = *(float *)(iVal6 + 200) - 0.02;
      if (fVal4 <= 0.0) {
        fVal4 = 0.0;
      }
      *(float *)(iVal6 + 200) = fVal4;
    }
    uVal5 = SoundDefSound_GetType();
  }
  local_450 = 0;
  if (0 < local_44c) {
    do {
      iVal6 = 0;
      local_454 = local_448[local_450];
      if (local_454 != 0) {
        local_45c = (double *)0x0;
        dPtr7 = local_388;
        for (iVal10 = 0x20; iVal10 != 0; iVal10 = iVal10 + -1) {
          *(uint32_t *)dPtr7 = 0;
          dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
        }
        ptrVal11 = local_408;
        for (iVal10 = 0x20; iVal10 != 0; iVal10 = iVal10 + -1) {
          *ptrVal11 = 0;
          ptrVal11 = ptrVal11 + 1;
        }
        dPtr7 = local_300;
        iVal10 = 0x20;
        do {
          *(uint32_t *)(dPtr7 + -1) = 0;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + -4)) = 0;
          *(uint32_t *)dPtr7 = 0;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4)) = 0;
          *(uint32_t *)(dPtr7 + 1) = 0;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 0xc)) = 0;
          dPtr7 = dPtr7 + 3;
          iVal10 = iVal10 + -1;
        } while (iVal10 != 0);
        if (0 < local_454) {
          local_458 = &local_308;
          ptrVal11 = (int32_t *)(local_428[local_450] + 0x4c);
          do {
            if ((ptrVal11[3] != 0) && (iVal10 = *ptrVal11, iVal10 != 0)) {
              iVal8 = 0;
              if (0 < iVal6) {
                dPtr7 = local_388;
                do {
                  if (*(int32_t *)dPtr7 == iVal10) break;
                  iVal8 = iVal8 + 1;
                  dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
                } while (iVal8 < (int32_t)local_45c);
              }
              if ((double *)iVal8 == local_45c) {
                *(int32_t *)(uintptr_t)(int64_t)(((int32_t)local_388 + iVal6)) = iVal10;
                ptrVal12 = ptrVal11 + -0x11;
                dPtr7 = local_458;
                for (iVal10 = 6; iVal10 != 0; iVal10 = iVal10 + -1) {
                  *(int32_t *)dPtr7 = *ptrVal12;
                  ptrVal12 = ptrVal12 + 1;
                  dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
                }
                local_45c = (double *)(uintptr_t)(int64_t)(((int32_t)local_45c + 1));
                local_458 = local_458 + 3;
                *(int32_t *)((int32_t)local_408 + iVal6) = *(int32_t *)((int32_t)local_408 + iVal6) + 1;
                iVal6 = iVal6 + 4;
              }
              else {
                dPtr7 = local_388 + iVal8 * 3 + 0x10;
                dPtr1 = local_300 + iVal8 * 3;
                dPtr2 = local_300 + iVal8 * 3 + 1;
                *dPtr7 = *(double *)(ptrVal11 + -0x11) + local_388[iVal8 * 3 + 0x10];
                *dPtr1 = *(double *)(ptrVal11 + -0xf) + *dPtr1;
                *dPtr2 = *(double *)(ptrVal11 + -0xd) + *dPtr2;
                *dPtr7 = *dPtr7 * 0.5;
                *dPtr1 = *dPtr1 * 0.5;
                *dPtr2 = *dPtr2 * 0.5;
                *(int32_t *)((int32_t)local_408 + iVal6) = *(int32_t *)((int32_t)local_408 + iVal6) + 1;
              }
            }
            ptrVal11 = ptrVal11 + 0x1c;
            local_454 = local_454 + -1;
          } while (local_454 != 0);
          if (0 < (int32_t)local_45c) {
            local_458 = &local_308;
            local_454 = (int32_t)local_45c;
            local_45c = local_388;
            do {
              iVal6 = *(int32_t *)local_45c;
              uVal5 = SoundDefSound_GetType();
              iVal10 = Task_FindChild(arg1,uVal5);
              if (iVal10 != 0) {
                do {
                  bPtr13 = (uint8_t *)(iVal10 + 0xff);
                  bPtr9 = (uint8_t *)(iVal6 + 0x134);
                  do {
                    bVal3 = *bPtr9;
                    bVal14 = bVal3 < *bPtr13;
                    if (bVal3 != *bPtr13) {
label_0043739a:
                      iVal8 = (1 - (uint32_t)bVal14) - (uint32_t)(bVal14 != 0);
                      goto label_0043739f;
                    }
                    if (bVal3 == 0) break;
                    bVal3 = bPtr9[1];
                    bVal14 = bVal3 < bPtr13[1];
                    if (bVal3 != bPtr13[1]) goto label_0043739a;
                    bPtr9 = bPtr9 + 2;
                    bPtr13 = bPtr13 + 2;
                  } while (bVal3 != 0);
                  iVal8 = 0;
label_0043739f:
                  if (iVal8 == 0) {
                    Sound_SetPos(iVal10,local_458);
                    fVal4 = *(float *)(iVal10 + 200) + 0.120000005;
                    *(float *)(iVal10 + 200) = fVal4;
                    if (0.0 <= fVal4) goto joined_r0x00437459;
                    fVal4 = 0.0;
                    goto label_00437474;
                  }
                  uVal5 = SoundDefSound_GetType();
                  iVal10 = Task_FindNext(iVal10,uVal5);
                } while (iVal10 != 0);
              }
              iVal10 = Sound_Play(arg1,*(int32_t *)local_45c + 0x134);
              if (iVal10 != 0) {
                Sound_SetPos(iVal10,local_458);
                fVal4 = *(float *)(iVal10 + 200) + 0.120000005;
                *(float *)(iVal10 + 200) = fVal4;
                if (0.0 <= fVal4) {
joined_r0x00437459:
                  if (1.0 < fVal4) {
                    fVal4 = 1.0;
                  }
                }
                else {
                  fVal4 = 0.0;
                }
label_00437474:
                *(float *)(iVal10 + 200) = fVal4;
              }
              local_45c = (double *)(uintptr_t)(int64_t)(((int32_t)local_45c + 4));
              local_458 = local_458 + 3;
              local_454 = local_454 + -1;
            } while (local_454 != 0);
          }
        }
      }
      local_450 = local_450 + 1;
    } while (local_450 < local_44c);
  }
  return;
}
