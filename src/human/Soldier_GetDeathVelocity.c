/*
 * Project I.G.I. (2000) - decompiled function 0045D5B0
 *
 * Name      : Soldier_GetDeathVelocity
 * Module    : human
 * Signature : uint32_t Soldier_GetDeathVelocity(double *arg1, int32_t arg2, uint32_t arg3, uint32_t arg4)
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

uint32_t Soldier_GetDeathVelocity(double *arg1, int32_t arg2, uint32_t arg3, uint32_t arg4)
{
  float fVal1;
  char cVal2;
  int32_t iVal3;
  uint32_t uVal4;
  int32_t iVal5;
  double * dPtr6;
  uint32_t * uPtr7;
  uint32_t * uPtr8;
  double * dPtr9;
  long double fVal10;
  long double fVal11;
  int32_t local_678;
  int32_t local_674;
  float local_670;
  float local_66c;
  float local_668;
  float local_664;
  int32_t local_660;
  double local_65c;
  double local_654;
  double local_64c;
  float local_644;
  double local_640;
  double local_638;
  double local_630;
  int32_t local_628;
  float local_624;
  float local_620;
  float local_61c;
  double local_618;
  double local_610;
  double local_608;
  float local_600;
  float local_5fc;
  float local_5f8;
  float local_5f4;
  float local_5f0;
  float local_5ec;
  float local_5e8;
  float local_5e4;
  float local_5e0;
  float local_5d8;
  float local_5d4;
  float local_5d0;
  float local_5cc;
  float local_5c8;
  float local_5c4;
  float local_5c0;
  float local_5bc;
  float local_5b8;
  uint8_t local_5b0 [4];
  int32_t local_5ac;
  double local_5a8 [27];
  double local_4d0 [27];
  uint8_t local_3f8 [8];
  double adStack_3f0 [11];
  double local_398 [114];

  local_674 = -1;
  Anim_GetPosKey(&local_624,0,arg2 + 0x68,arg4,0);
  local_61c = 0.0;
  iVal3 = Anim_GetPosKeyCount(arg3,arg4);
  Anim_GetPosKey(&local_66c,0,arg2 + 0x68,arg4,iVal3 + -1);
  local_66c = local_66c - local_624;
  local_668 = local_668 - local_620;
  fVal1 = -local_61c;
  local_664 = SQRT(local_668 * local_668 + local_66c * local_66c + fVal1 * fVal1);
  if (0.0 < local_664) {
    local_664 = (local_664 + 4096.0) / local_664;
    local_66c = local_664 * local_66c;
    local_668 = local_664 * local_668;
    local_664 = local_664 * fVal1;
    local_644 = SQRT(local_668 * local_668 + local_66c * local_66c + local_664 * local_664);
    local_65c = (double)local_66c;
    local_654 = (double)local_668;
    local_64c = (double)local_664;
    Matrix_SetRotZ(&local_5d8,*(uint32_t *)(arg2 + 0x50c));
    local_670 = -3276.8;
    local_628 = 0;
    local_640 = (double)(local_5d8 * (float)local_65c +
                        local_5d4 * (float)local_654 + local_5d0 * (float)local_64c);
    local_638 = (double)(local_5cc * (float)local_65c +
                        local_5c8 * (float)local_654 + local_5c4 * (float)local_64c);
    local_630 = (double)(local_5c0 * (float)local_65c +
                        local_5bc * (float)local_654 + local_5b8 * (float)local_64c);
    dPtr6 = &local_640;
    dPtr9 = &local_65c;
    for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
      *(uint32_t *)dPtr9 = *(uint32_t *)dPtr6;
      dPtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr6 + 4));
      dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
    }
    local_678 = 3;
    do {
      local_660 = -1;
      iVal3 = local_628;
      local_628 = local_628 + 0x48;
      do {
        Matrix_SetRotZ(&local_600,(float)local_660 * 22.0 * 0.017453292);
        dPtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)local_5a8 + iVal3));
        uPtr7 = (uint32_t *)(arg2 + 0x20);
        uPtr8 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)local_4d0 + iVal3));
        for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
          *uPtr8 = *uPtr7;
          uPtr7 = uPtr7 + 1;
          uPtr8 = uPtr8 + 1;
        }
        local_610 = (double)(local_5f4 * (float)local_640 +
                            local_5f0 * (float)local_638 + local_5ec * (float)local_630);
        uPtr7 = (uint32_t *)(arg2 + 0x20);
        dPtr9 = dPtr6;
        for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
          *(uint32_t *)dPtr9 = *uPtr7;
          uPtr7 = uPtr7 + 1;
          dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
        }
        fVal1 = local_5e8 * (float)local_640 +
                local_5e4 * (float)local_638 + local_5e0 * (float)local_630;
        local_608 = (double)fVal1;
        *(double *)(uintptr_t)(int64_t)(((int32_t)local_4d0 + iVal3 + 0x10)) =
             (double)(local_670 + (float)*(double *)(uintptr_t)(int64_t)(((int32_t)local_4d0 + iVal3 + 0x10)));
        *dPtr6 = (double)(local_600 * (float)local_640 +
                           local_5fc * (float)local_638 + local_5f8 * (float)local_630 +
                          (float)*dPtr6);
        local_660 = local_660 + 1;
        *(double *)(uintptr_t)(int64_t)(((int32_t)local_5a8 + iVal3 + 8)) =
             local_610 + *(double *)(uintptr_t)(int64_t)(((int32_t)local_5a8 + iVal3 + 8));
        *(double *)(uintptr_t)(int64_t)(((int32_t)local_5a8 + iVal3 + 0x10)) =
             (double)(local_670 + (float)*(double *)(uintptr_t)(int64_t)(((int32_t)local_5a8 + iVal3 + 0x10)) + fVal1);
        iVal3 = iVal3 + 0x18;
      } while (local_660 < 2);
      local_670 = local_670 + 1638.4;
      local_678 = local_678 + -1;
    } while (local_678 != 0);
    local_5ac = arg2;
    uVal4 = Game_GetEvent8(local_5b0,0xffffffff);
    uVal4 = Game_GetWorld(local_3f8,local_4d0,local_5a8,9,uVal4);
    Coll_Lines(uVal4);
    iVal3 = 0;
    dPtr6 = local_398;
    do {
      if ((*(int32_t *)(dPtr6 + -1) != 0) &&
         ((local_674 == -1 || (*dPtr6 < local_398[local_674 * 0xe])))) {
        local_674 = iVal3;
      }
      iVal3 = iVal3 + 1;
      dPtr6 = dPtr6 + 0xe;
    } while (iVal3 < 9);
    if (-1 < local_674) {
      local_608 = (double)((uint64_t)local_608 & 0xffffffff00000000);
      local_608 = 0.0;
      local_618 = local_4d0[local_674 * 3] - adStack_3f0[local_674 * 0xe];
      local_610 = local_4d0[local_674 * 3 + 1] - adStack_3f0[local_674 * 0xe + 1];
      fVal10 = (long double)Anim_GetLengthSeconds(arg3,arg4);
      cVal2 = Vec3d_IsZero(&local_618);
      if (cVal2 != '\0') {
        fVal1 = 1.0 / (float)(fVal10 * (long double)30.0);
        dPtr6 = &local_640;
        dPtr9 = arg1;
        for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
          *(uint32_t *)dPtr9 = *(uint32_t *)dPtr6;
          dPtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr6 + 4));
          dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
        }
        *arg1 = (double)-(fVal1 * (float)*arg1);
        arg1[1] = (double)-(fVal1 * (float)arg1[1]);
        arg1[2] = (double)-(fVal1 * (float)arg1[2]);
        return;
      }
      fVal11 = (long double)Vec3d_Length(&local_618);
      if (fVal11 <= (long double)local_644) {
        fVal11 = (long double)1.0 - fVal11 / (long double)local_644;
        local_65c = (double)(fVal11 * (long double)local_640);
        local_654 = (double)(fVal11 * (long double)local_654);
        local_64c = (double)(fVal11 * (long double)local_64c);
        fVal1 = 1.0 / (float)(fVal10 * (long double)30.0);
        dPtr6 = &local_65c;
        dPtr9 = arg1;
        for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
          *(uint32_t *)dPtr9 = *(uint32_t *)dPtr6;
          dPtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr6 + 4));
          dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
        }
        *arg1 = (double)-(fVal1 * (float)*arg1);
        arg1[1] = (double)-(fVal1 * (float)arg1[1]);
        arg1[2] = (double)-(fVal1 * (float)arg1[2]);
        return;
      }
    }
  }
  *(uint32_t *)arg1 = 0;
  *(uint32_t *)(arg1 + 1) = 0;
  *(uint32_t *)(arg1 + 2) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 4)) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xc)) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x14)) = 0;
  return;
}
