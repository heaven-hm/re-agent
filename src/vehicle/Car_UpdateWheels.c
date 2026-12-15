/*
 * Project I.G.I. (2000) - decompiled function 0042EF00
 *
 * Name      : Car_UpdateWheels
 * Module    : vehicle
 * Signature : uint32_t Car_UpdateWheels(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Car_UpdateWheels(int32_t arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  double dVal4;
  bool bVal5;
  bool bVal6;
  bool bVal7;
  uint32_t uVal8;
  int32_t iVal9;
  int32_t iVal10;
  int32_t iVal11;
  double * dPtr12;
  double * dPtr13;
  int32_t iVal14;
  uint32_t * uPtr15;
  double * dPtr16;
  long double fVal17;
  double * local_a9c;
  float local_a98;
  float * local_a94;
  int32_t local_a90;
  int32_t local_a88;
  int32_t * local_a84;
  double local_a78;
  uint64_t local_a70;
  double local_a68;
  double local_a60;
  int32_t local_a58;
  int32_t local_a54;
  uint8_t local_a50 [4];
  int32_t local_a4c;
  double local_a48 [48];
  int32_t local_8c8 [16];
  uint32_t local_888 [4];
  double adStack_878 [46];
  uint8_t local_708 [96];
  double local_6a8 [212];

  iVal9 = 0;
  local_a54 = *(int32_t *)(arg1 + 0x1b4);
  iVal11 = *(int32_t *)(*(int32_t *)(arg1 + 0x1b4) + 0x2d4);
  local_a90 = 0;
  bVal7 = false;
  local_a60 = -1.7976931348623157e+308;
  local_a88 = 0;
  iVal14 = 0;
  if (0 < *(int32_t *)(iVal11 + 0x118)) {
    local_a9c = (double *)(arg1 + 0x75c);
    local_a84 = local_8c8;
    local_a94 = (float *)(iVal11 + 0x128);
    local_a98 = 0.0;
    do {
      fVal3 = local_a94[-1];
      if ((-1 < (int32_t)fVal3) && (*(char *)local_a9c != '\0')) {
        fVal1 = *local_a94;
        dPtr13 = (double *)(uintptr_t)(int64_t)(((int32_t)local_a48 + iVal9));
        iVal14 = arg1 + (int32_t)fVal3 * 0x38;
        *dPtr13 = (double)*(float *)(uintptr_t)(int64_t)((arg1 + 0x1c8 + (int32_t)fVal3 * 0x38));
        *(double *)(uintptr_t)(int64_t)(((int32_t)local_a48 + iVal9 + 8)) = (double)*(float *)(iVal14 + 0x1cc);
        fVal2 = *(float *)(iVal14 + 0x1d0);
        *(double *)(uintptr_t)(int64_t)(((int32_t)local_a48 + iVal9 + 0x10)) = (double)fVal2;
        local_a78 = (double)(*(float *)(arg1 + 0x74) *
                             (float)*(double *)(uintptr_t)(int64_t)(((int32_t)local_a48 + iVal9 + 8)) +
                            *(float *)(arg1 + 0x78) * fVal2 +
                            *(float *)(arg1 + 0x70) * (float)*dPtr13);
        local_a70 = (double)(*(float *)(arg1 + 0x80) *
                             (float)*(double *)(uintptr_t)(int64_t)(((int32_t)local_a48 + iVal9 + 8)) +
                            *(float *)(arg1 + 0x84) * fVal2 +
                            *(float *)(arg1 + 0x7c) * (float)*dPtr13);
        local_a68 = (double)(*(float *)(arg1 + 0x8c) *
                             (float)*(double *)(uintptr_t)(int64_t)(((int32_t)local_a48 + iVal9 + 8)) +
                            *(float *)(arg1 + 0x90) * fVal2 +
                            *(float *)(arg1 + 0x88) * (float)*dPtr13);
        dPtr12 = &local_a78;
        dPtr16 = dPtr13;
        for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
          *(uint32_t *)dPtr16 = *(uint32_t *)dPtr12;
          dPtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr12 + 4));
          dPtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr16 + 4));
        }
        *dPtr13 = *(double *)(arg1 + 0x20) + *dPtr13;
        *(double *)(uintptr_t)(int64_t)(((int32_t)local_a48 + (int32_t)local_a98 + 8)) =
             *(double *)(arg1 + 0x28) + *(double *)(uintptr_t)(int64_t)(((int32_t)local_a48 + (int32_t)local_a98 + 8));
        dVal4 = *(double *)(arg1 + 0x30) + *(double *)(uintptr_t)(int64_t)(((int32_t)local_a48 + (int32_t)local_a98 + 0x10));
        *(double *)(uintptr_t)(int64_t)(((int32_t)local_a48 + (int32_t)local_a98 + 0x10)) = dVal4;
        iVal9 = (int32_t)local_a98 + 0x18;
        *(double *)(uintptr_t)(int64_t)(((int32_t)local_a48 + (int32_t)local_a98 + 0x10)) = (double)*local_a94 + dVal4 + 4096.0;
        uPtr15 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)local_888 + (int32_t)local_a98));
        for (iVal10 = 6; iVal10 != 0; iVal10 = iVal10 + -1) {
          *uPtr15 = *(uint32_t *)dPtr13;
          dPtr13 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr13 + 4));
          uPtr15 = uPtr15 + 1;
        }
        *(double *)(uintptr_t)(int64_t)(((int32_t)adStack_878 + (int32_t)local_a98)) =
             (double)(((float)*(double *)(uintptr_t)(int64_t)(((int32_t)adStack_878 + (int32_t)local_a98)) - (fVal1 + 2048.0)) -
                     4096.0);
        *(uint8_t *)(iVal14 + 0x1d4) = 0;
        *local_a84 = local_a88;
        local_a90 = local_a90 + 1;
        local_a84 = local_a84 + 1;
        local_a98 = (float)iVal9;
      }
      if (*(char *)local_a9c == '\0') {
        *(uint8_t *)(uintptr_t)(int64_t)((arg1 + 0x1d4 + (int32_t)fVal3 * 0x38)) = 1;
      }
      local_a9c = (double *)(uintptr_t)(int64_t)(((int32_t)local_a9c + 0x1c));
      local_a88 = local_a88 + 1;
      local_a94 = local_a94 + 5;
    } while (local_a88 < *(int32_t *)(iVal11 + 0x118));
    iVal14 = local_a90;
  }
  local_a4c = arg1;
  uVal8 = Game_GetWorld(local_708,local_a48,local_888,iVal14,0xc,local_a50,0xffffffff);
  Coll_Lines(uVal8);
  if (iVal14 < 1) {
    return;
  }
  local_a9c = local_6a8;
  local_a94 = (float *)local_8c8;
  local_a88 = iVal14;
  do {
    local_a98 = 0.0;
    iVal14 = (int32_t)*local_a94;
    fVal3 = *(float *)(iVal11 + 0x128 + iVal14 * 0x14);
    bVal5 = false;
    iVal9 = *(int32_t *)(iVal11 + iVal14 * 0x14 + 0x124);
    bVal6 = false;
    local_a58 = iVal9;
    if (*(int32_t *)(local_a9c + -1) != 0) {
      if (4096.0 <= *local_a9c) {
        if ((*local_a9c <= 4096.0) || (fVal3 + 4096.0 <= (float)*local_a9c)) goto label_0042f2c9;
        local_a98 = (fVal3 + 4096.0) - (float)*local_a9c;
      }
      else {
        bVal5 = true;
        bVal7 = true;
        local_a98 = fVal3;
        if (local_a60 < 4096.0 - *local_a9c) {
          local_a60 = 4096.0 - *local_a9c;
        }
      }
      bVal6 = true;
      local_a78 = 0.0;
      fVal3 = (local_a98 / fVal3) * *(float *)(iVal11 + (iVal14 * 5 + 0x4b) * 4) *
              *(float *)(local_a54 + 8) * 44.600887;
      if (bVal5) {
        fVal3 = (float)(((long double)2.0 - (long double)*local_a9c * (long double)0.000244140625) *
                       (long double)fVal3);
      }
      local_a70 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(arg1 + 0x1c8 + iVal9 * 0x38)) << 32) | ((uint64_t)(fVal3) & 0xFFFFFFFFULL)));
      local_a68 = *(double *)(arg1 + iVal9 * 0x38 + 0x1cc);
      Body_AddForce(arg1 + 0xf0,&local_a78);
    }
label_0042f2c9:
    fVal3 = *(float *)(arg1 + 0x1f0 + iVal9 * 0x38) - local_a98;
    iVal9 = arg1 + iVal9 * 0x38;
    if (fVal3 < 0.0) {
      fVal3 = -fVal3;
    }
    if (0.001 < fVal3) {
      if (local_a98 <= *(float *)(iVal9 + 0x1f0)) {
        local_a98 = local_a98 * 0.95 + *(float *)(iVal9 + 0x1f0) * 0.05;
      }
      *(float *)(iVal9 + 0x1f0) = local_a98;
    }
    iVal10 = arg1 + iVal14 * 0x1c;
    *(bool *)(iVal10 + 0x75d) = bVal6;
    *(bool *)(iVal9 + 0x1d6) = bVal6;
    if (bVal6) {
      *(uint32_t *)(iVal10 + 0x760) = *(uint32_t *)(local_a9c + -5);
      *(uint32_t *)(iVal10 + 0x764) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)local_a9c + -0x24));
      *(uint32_t *)(iVal10 + 0x768) = *(uint32_t *)(local_a9c + -4);
      if (((*(float *)(iVal10 + 0x760) != 0.0) || (*(float *)(iVal10 + 0x764) != 0.0)) ||
         (*(float *)(iVal10 + 0x768) != 0.0)) {
        fVal3 = 1.0 / SQRT(*(float *)(iVal10 + 0x768) * *(float *)(iVal10 + 0x768) +
                           *(float *)(iVal10 + 0x764) * *(float *)(iVal10 + 0x764) +
                           *(float *)(iVal10 + 0x760) * *(float *)(iVal10 + 0x760));
        *(float *)(iVal10 + 0x760) = *(float *)(iVal10 + 0x760) * fVal3;
        *(float *)(iVal10 + 0x764) = *(float *)(iVal10 + 0x764) * fVal3;
        *(float *)(iVal10 + 0x768) = *(float *)(iVal10 + 0x768) * fVal3;
      }
      *(uint32_t *)(iVal10 + 0x76c) = *(uint32_t *)(iVal9 + 0x1c8);
      *(uint32_t *)(iVal10 + 0x770) = *(uint32_t *)(iVal9 + 0x1cc);
      *(uint32_t *)(iVal10 + 0x774) = *(uint32_t *)(iVal9 + 0x1d0);
      *(float *)(iVal10 + 0x774) = *(float *)(iVal10 + 0x774) + 1638.4;
      *(uint32_t *)(arg1 + 0x1b8) = 1;
      Car_UpdateWheel(arg1,iVal14,local_a58);
    }
    local_a94 = local_a94 + 1;
    local_a9c = local_a9c + 0xe;
    local_a88 = local_a88 + -1;
    if (local_a88 == 0) {
      if (bVal7) {
        uPtr15 = (uint32_t *)(arg1 + 0x20);
        dPtr13 = &local_a78;
        for (iVal11 = 6; iVal11 != 0; iVal11 = iVal11 + -1) {
          *(uint32_t *)dPtr13 = *uPtr15;
          uPtr15 = uPtr15 + 1;
          dPtr13 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr13 + 4));
        }
        local_a68 = local_a68 + local_a60;
        if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
          fVal3 = *(float *)(arg1 + 0xa0);
        }
        else {
          fVal3 = *(float *)(arg1 + 0x9c);
        }
        if (*(float *)(arg1 + 0x98) <= fVal3) {
          if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
            fVal3 = *(float *)(arg1 + 0xa0);
          }
          else {
            fVal3 = *(float *)(arg1 + 0x9c);
          }
        }
        else {
          fVal3 = *(float *)(arg1 + 0x98);
        }
        fVal17 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
        uVal8 = Game_GetWorld(arg1,&local_a78,(float)(fVal17 * (long double)fVal3));
        DynCube_Move(uVal8);
        return;
      }
      return;
    }
  } while( true );
}
