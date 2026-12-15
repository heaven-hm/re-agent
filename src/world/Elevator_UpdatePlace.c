/*
 * Project I.G.I. (2000) - decompiled function 0043D960
 *
 * Name      : Elevator_UpdatePlace
 * Module    : world
 * Signature : uint32_t Elevator_UpdatePlace(double arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Elevator_UpdatePlace(double arg1)
{
  float fVal1;
  double dVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t uVal5;
  float * fPtr6;
  float * fPtr7;
  long double fVal8;
  char local_55;
  float local_54;
  float local_50 [4];
  float local_40;
  float stackF_3c;
  float local_38;
  float local_34;
  float local_30;
  int32_t local_2c;
  float local_28;
  float stackF_24;
  float local_20;
  float stackF_1c;
  float local_18;
  float stackF_14;
  float local_10;
  float local_c;
  float local_8;
  int32_t local_4;

  iVal3 = (int32_t)arg1;
  local_55 = '\x01';
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x180)) != -1) {
    fVal8 = (long double)SplineObj_GetLength(*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x180)));
    local_54 = (float)fVal8;
    fVal1 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x184));
    if (local_54 <= *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x184))) {
      *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x184)) = local_54;
      fVal1 = local_54 - 0.1;
    }
    arg1 = fVal1;
    if (arg1 < 0.0) {
      arg1 = 0.0;
      *(uint32_t *)(iVal3 + 0x184) = 0;
    }
    if (*(char *)(iVal3 + 0x18c) == '\0') {
      local_50[0] = 0.0;
      local_50[1] = 0.0;
      local_50[2] = 0.0;
      SplineObj_GetPoints(*(uint32_t *)(iVal3 + 0x180),&local_28,iVal3 + 0xf0,&local_55,arg1,0,
                          0,local_50);
      if (local_55 == '\0') {
        return;
      }
      if (*(char *)(iVal3 + 0x18d) == '\0') {
        local_50[0] = stackF_1c * *(float *)(iVal3 + 0x124) +
                      local_10 * *(float *)(iVal3 + 0x128) + local_28 * *(float *)(iVal3 + 0x120);
        local_50[1] = local_18 * *(float *)(iVal3 + 0x124) +
                      local_c * *(float *)(iVal3 + 0x128) + stackF_24 * *(float *)(iVal3 + 0x120);
        local_50[2] = stackF_14 * *(float *)(iVal3 + 0x124) +
                      local_8 * *(float *)(iVal3 + 0x128) + local_20 * *(float *)(iVal3 + 0x120);
        local_50[3] = stackF_1c * *(float *)(iVal3 + 0x130) +
                      local_10 * *(float *)(iVal3 + 0x134) + local_28 * *(float *)(iVal3 + 300);
        local_40 = local_18 * *(float *)(iVal3 + 0x130) +
                   local_c * *(float *)(iVal3 + 0x134) + stackF_24 * *(float *)(iVal3 + 300);
        stackF_3c = stackF_14 * *(float *)(iVal3 + 0x130) +
                    local_8 * *(float *)(iVal3 + 0x134) + local_20 * *(float *)(iVal3 + 300);
        local_38 = local_28 * *(float *)(iVal3 + 0x138) +
                   stackF_1c * *(float *)(iVal3 + 0x13c) + local_10 * *(float *)(iVal3 + 0x140);
        local_34 = stackF_24 * *(float *)(iVal3 + 0x138) +
                   local_18 * *(float *)(iVal3 + 0x13c) + local_c * *(float *)(iVal3 + 0x140);
        local_2c = *(int32_t *)(iVal3 + 0x144) + 1 + local_4;
        local_30 = local_20 * *(float *)(iVal3 + 0x138) +
                   stackF_14 * *(float *)(iVal3 + 0x13c) + local_8 * *(float *)(iVal3 + 0x140);
        fPtr6 = local_50;
        fPtr7 = (float *)(iVal3 + 0x70);
        for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
          *fPtr7 = *fPtr6;
          fPtr6 = fPtr6 + 1;
          fPtr7 = fPtr7 + 1;
        }
      }
    }
    else {
      iVal4 = SplineObj_GetWaypointCount(*(uint32_t *)(iVal3 + 0x180));
      SplineObj_GetWaypointPos(local_50,*(uint32_t *)(iVal3 + 0x180),0);
      SplineObj_GetWaypointPos(&local_28,*(uint32_t *)(iVal3 + 0x180),iVal4 + -1);
      dVal2 = (double)*(float *)(iVal3 + 0x184) / (double)local_54;
      *(double *)(iVal3 + 0xf0) =
           dVal2 * ((double)((uint64_t)(((uint64_t)(stackF_24) << 32) | ((uint64_t)(local_28) & 0xFFFFFFFFULL))) - (double)((uint64_t)(((uint64_t)(local_50[1]) << 32) | ((uint64_t)(local_50[0]) & 0xFFFFFFFFULL)))
                   ) + (double)((uint64_t)(((uint64_t)(local_50[1]) << 32) | ((uint64_t)(local_50[0]) & 0xFFFFFFFFULL)));
      *(double *)(iVal3 + 0xf8) =
           dVal2 * ((double)((uint64_t)(((uint64_t)(stackF_1c) << 32) | ((uint64_t)(local_20) & 0xFFFFFFFFULL))) - (double)((uint64_t)(((uint64_t)(local_50[3]) << 32) | ((uint64_t)(local_50[2]) & 0xFFFFFFFFULL)))
                   ) + (double)((uint64_t)(((uint64_t)(local_50[3]) << 32) | ((uint64_t)(local_50[2]) & 0xFFFFFFFFULL)));
      *(double *)(iVal3 + 0x100) =
           dVal2 * ((double)((uint64_t)(((uint64_t)(stackF_14) << 32) | ((uint64_t)(local_18) & 0xFFFFFFFFULL))) - (double)((uint64_t)(((uint64_t)(stackF_3c) << 32) | ((uint64_t)(local_40) & 0xFFFFFFFFULL)))) +
           (double)((uint64_t)(((uint64_t)(stackF_3c) << 32) | ((uint64_t)(local_40) & 0xFFFFFFFFULL)));
    }
    if (local_55 != '\0') {
      if (*(float *)(iVal3 + 0x9c) <= *(float *)(iVal3 + 0xa0)) {
        fVal1 = *(float *)(iVal3 + 0xa0);
      }
      else {
        fVal1 = *(float *)(iVal3 + 0x9c);
      }
      if (*(float *)(iVal3 + 0x98) <= fVal1) {
        if (*(float *)(iVal3 + 0x9c) <= *(float *)(iVal3 + 0xa0)) {
          fVal1 = *(float *)(iVal3 + 0xa0);
        }
        else {
          fVal1 = *(float *)(iVal3 + 0x9c);
        }
      }
      else {
        fVal1 = *(float *)(iVal3 + 0x98);
      }
      fVal8 = (long double)VirModel_GetRadius(*(uint32_t *)(iVal3 + 0x6c));
      uVal5 = Game_GetWorld(iVal3,iVal3 + 0xf0,(float)(fVal8 * (long double)fVal1));
      DynCube_Move(uVal5);
    }
  }
  return;
}
