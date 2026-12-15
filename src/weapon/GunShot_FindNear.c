/*
 * Project I.G.I. (2000) - decompiled function 0047B290
 *
 * Name      : GunShot_FindNear
 * Module    : weapon
 * Signature : uint32_t GunShot_FindNear(double *arg1, int32_t arg2, int32_t arg3, double *arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t GunShot_FindNear(double *arg1, int32_t arg2, int32_t arg3, double *arg4)
{
  double dVal1;
  double dVal2;
  double dVal3;
  double dVal4;
  int32_t * ptrVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  int32_t iVal9;
  uint32_t * uPtr10;
  double * dPtr11;
  long double fVal12;
  int32_t local_84;
  int32_t local_80;
  int32_t * local_7c;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;

  local_84 = 0;
  local_80 = 0;
  if (0 < *(int32_t *)(arg3 + 0x94)) {
    local_7c = (int32_t *)(arg3 + 0xa4);
    do {
      if (arg2 <= local_84) {
        return;
      }
      ptrVal5 = (int32_t *)*local_7c;
      if (*ptrVal5 != 0) {
        dVal1 = (double)((float)ptrVal5[8] * (float)ptrVal5[0xd]);
        dVal2 = (double)((float)ptrVal5[9] * (float)ptrVal5[0xd]);
        dVal3 = (double)((float)ptrVal5[10] * (float)ptrVal5[0xd]);
        fVal6 = (float)ptrVal5[8] * (float)ptrVal5[0xd] * 0.5;
        fVal7 = (float)ptrVal5[9] * (float)ptrVal5[0xd] * 0.5;
        fVal8 = (float)ptrVal5[10] * (float)ptrVal5[0xd] * 0.5;
        local_20 = (double)(fVal6 + (float)*(double *)(ptrVal5 + 2));
        local_18 = (double)(fVal7 + (float)*(double *)(ptrVal5 + 4));
        local_10 = (double)(fVal8 + (float)*(double *)(ptrVal5 + 6));
        fVal12 = (long double)Vec3d_DistanceSq(arg4,&local_20);
        if (fVal12 < (long double)fVal8 * (long double)fVal8 +
                     (long double)fVal7 * (long double)fVal7 + (long double)fVal6 * (long double)fVal6 +
                     (long double)268435456.0) {
          dVal4 = arg4[2];
          uPtr10 = (uint32_t *)(*local_7c + 8);
          dPtr11 = &local_38;
          for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
            *(uint32_t *)dPtr11 = *uPtr10;
            uPtr10 = uPtr10 + 1;
            dPtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr11 + 4));
          }
          dVal4 = ((*arg4 - local_38) * dVal1 +
                  (arg4[1] - local_30) * dVal2 + (dVal4 - local_28) * dVal3) /
                  (dVal1 * dVal1 + dVal2 * dVal2 + dVal3 * dVal3);
          if ((0.0 <= dVal4) || (dVal4 <= 1.0)) {
            *arg1 = local_38 + dVal4 * dVal1;
            arg1[1] = local_30 + dVal4 * dVal2;
            arg1[2] = local_28 + dVal4 * dVal3;
            fVal12 = (long double)Vec3d_Distance(arg1,arg4);
            if (fVal12 < (long double)16384.0) {
              arg1 = arg1 + 3;
              local_84 = local_84 + 1;
            }
          }
        }
      }
      local_80 = local_80 + 1;
      local_7c = local_7c + 1;
    } while (local_80 < *(int32_t *)(arg3 + 0x94));
  }
  return;
}
