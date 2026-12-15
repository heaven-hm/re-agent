/*
 * Project I.G.I. (2000) - decompiled function 00462BA0
 *
 * Name      : Human_AvoidHumans
 * Module    : human
 * Signature : uint32_t Human_AvoidHumans(uint32_t arg1, double *arg2, double *arg3, float *arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_AvoidHumans(uint32_t arg1, double *arg2, double *arg3, float *arg4)
{
  int32_t iVal1;
  double dVal2;
  int32_t * ptrVal3;
  long double fVal4;
  long double fVal5;
  int32_t * local_34;
  int32_t local_30;
  double local_20;
  double local_18;
  uint32_t local_10;
  uint32_t local_c;

  ptrVal3 = (int32_t *)Human_GetList();
  local_30 = 0;
  if (0 < *ptrVal3) {
    local_34 = ptrVal3 + 2;
    do {
      iVal1 = *local_34;
      if ((*(char *)(iVal1 + 0xcf6) != '\0') && (*(char *)(iVal1 + 0xcf5) == '\0')) {
        local_20 = *arg3 - *(double *)(iVal1 + 0x20);
        local_18 = arg3[1] - *(double *)(iVal1 + 0x28);
        dVal2 = arg3[2] - *(double *)(iVal1 + 0x30);
        if (dVal2 < 0.0) {
          dVal2 = -dVal2;
        }
        if (dVal2 < 7372.8) {
          local_10 = 0;
          local_c = 0;
          fVal4 = (long double)Vec3d_Length(&local_20);
          if (fVal4 < (long double)2252.8) {
            local_20 = *arg2 - *(double *)(iVal1 + 0x20);
            local_10 = 0;
            local_c = 0;
            local_18 = arg2[1] - *(double *)(iVal1 + 0x28);
            fVal5 = (long double)Vec3d_Length(&local_20);
            if ((long double)(double)fVal4 < fVal5) {
              *(uint32_t *)arg3 = *(uint32_t *)arg2;
              *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 4)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg2 + 4));
              *(uint32_t *)(arg3 + 1) = *(uint32_t *)(arg2 + 1);
              *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0xc)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg2 + 0xc));
            }
          }
        }
      }
      local_30 = local_30 + 1;
      local_34 = local_34 + 1;
    } while (local_30 < *ptrVal3);
  }
  *arg4 = (float)((long double)*arg3 - (long double)*arg2);
  arg4[1] = (float)((long double)arg3[1] - (long double)arg2[1]);
  arg4[2] = (float)((long double)arg3[2] - (long double)arg2[2]);
  return;
}
