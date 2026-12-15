/*
 * Project I.G.I. (2000) - decompiled function 00432550
 *
 * Name      : Heli_UpdateWheels
 * Module    : vehicle
 * Signature : uint32_t Heli_UpdateWheels(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.875, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Heli_UpdateWheels(int32_t arg1)
{
  float fVal1;
  double dVal2;
  bool bVal3;
  double * dPtr4;
  uint32_t uVal5;
  int32_t iVal6;
  int32_t iVal7;
  int32_t iVal8;
  double * dPtr9;
  uint32_t * uPtr10;
  float * fPtr11;
  uint32_t * uPtr12;
  float * fPtr13;
  long double fVal14;
  double * local_324;
  double * local_320;
  int32_t local_31c;
  double local_310;
  double local_308;
  float local_300 [4];
  double local_2f0;
  double local_2e8;
  uint8_t local_2e0 [4];
  int32_t local_2dc;
  double local_2d8 [4];
  uint32_t local_2b8;
  float local_2b4 [11];
  uint32_t local_288 [4];
  double adStack_278 [10];
  uint32_t local_228 [4];
  double local_218 [10];
  uint8_t local_1c8 [96];
  double local_168 [44];

  local_324 = (double *)0x0;
  uVal5 = HeliWheel_GetType();
  iVal6 = Task_FindChild(*(uint32_t *)(arg1 + 0xe8),uVal5);
  bVal3 = false;
  local_310 = -1.7976931348623157e+308;
  *(uint32_t *)(arg1 + 0x1b8) = 0;
  if (iVal6 != 0) {
    fPtr11 = local_2b4;
    iVal8 = 0;
    local_320 = local_2d8;
    while (iVal8 < 0x60) {
      uPtr10 = (uint32_t *)(iVal6 + 0x20);
      uPtr12 = (uint32_t *)((int32_t)local_228 + iVal8);
      for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
        *uPtr12 = *uPtr10;
        uPtr10 = uPtr10 + 1;
        uPtr12 = uPtr12 + 1;
      }
      *(double *)(uintptr_t)(int64_t)(((int32_t)local_218 + iVal8)) = *(double *)(uintptr_t)(int64_t)(((int32_t)local_218 + iVal8)) + 8192.0;
      local_308 = (double)**(float **)(iVal6 + 0x138);
      local_2e8 = (double)(*(float **)(iVal6 + 0x138))[1];
      fPtr11[-1] = (float)*(double *)(iVal6 + 0xf0);
      *fPtr11 = (float)*(double *)(iVal6 + 0xf8);
      fPtr11[1] = (float)*(double *)(iVal6 + 0x100);
      *local_320 = -(local_308 + 8192.0);
      uPtr10 = (uint32_t *)((int32_t)local_228 + iVal8);
      uPtr12 = (uint32_t *)((int32_t)local_288 + iVal8);
      for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
        *uPtr12 = *uPtr10;
        uPtr10 = uPtr10 + 1;
        uPtr12 = uPtr12 + 1;
      }
      *(double *)(uintptr_t)(int64_t)(((int32_t)adStack_278 + iVal8)) =
           -(local_308 + 8192.0) + *(double *)(uintptr_t)(int64_t)(((int32_t)adStack_278 + iVal8));
      local_324 = (double *)(uintptr_t)(int64_t)(((int32_t)local_324 + 1));
      fPtr11 = fPtr11 + 3;
      uVal5 = HeliWheel_GetType();
      iVal6 = Task_FindNext(iVal6,uVal5);
      if (iVal6 == 0) break;
      iVal8 = iVal8 + 0x18;
      local_320 = local_320 + 1;
    }
    if (local_324 != (double *)0x0) {
      local_2dc = arg1;
      uVal5 = Game_GetWorld(local_1c8,local_228,local_288,local_324,0xc,local_2e0,0xffffffff);
      Coll_Lines(uVal5);
      if (0 < (int32_t)local_324) {
        local_320 = (double *)&local_2b8;
        dPtr9 = local_168;
        dPtr4 = local_2d8;
        local_31c = (int32_t)local_324;
        do {
          local_324 = dPtr4;
          if (*(int32_t *)(dPtr9 + -1) != 0) {
            dVal2 = *local_324;
            if (*local_324 < 0.0) {
              dVal2 = -dVal2;
            }
            if (*dPtr9 <= dVal2) {
              dVal2 = *dPtr9;
              if (*dPtr9 < 0.0) {
                dVal2 = -dVal2;
              }
              local_300[0] = 0.0;
              local_300[1] = 0.0;
              if (local_2e8 + 8192.0 <= *dPtr9) {
                bVal3 = false;
                local_300[2] = (float)(((long double)(local_308 - (dVal2 - 8192.0)) / (long double)local_308
                                       ) * (long double)*(float *)(*(int32_t *)(arg1 + 0x1b4) + 8) *
                                      (long double)11.150222);
              }
              else {
                fVal1 = (float)*dPtr9;
                bVal3 = true;
                if (*dPtr9 < 0.0) {
                  fVal1 = -fVal1;
                }
                local_300[2] = ((((float)local_2e8 + 8192.0) - fVal1) / ((float)local_2e8 + 8192.0)
                               + 1.0) * *(float *)(*(int32_t *)(arg1 + 0x1b4) + 8) * 11.150222;
                dVal2 = (local_2e8 + 8192.0) - *dPtr9;
                if (local_310 < dVal2) {
                  local_310 = dVal2;
                }
              }
              local_300[3] = *(float *)local_320;
              local_2f0 = *(double *)(uintptr_t)(int64_t)(((int32_t)local_320 + 4));
              Body_AddForce(arg1 + 0xf0,local_300);
              *(int32_t *)(arg1 + 0x1b8) = *(int32_t *)(arg1 + 0x1b8) + 1;
              *(float *)(arg1 + 0x108) = *(float *)(arg1 + 0x108) * 0.95;
              *(float *)(arg1 + 0x10c) = *(float *)(arg1 + 0x10c) * 0.95;
              *(float *)(arg1 + 0x110) = *(float *)(arg1 + 0x110) * 0.97;
              *(float *)(arg1 + 0x120) = *(float *)(arg1 + 0x120) * 0.98;
              *(float *)(arg1 + 0x124) = *(float *)(arg1 + 0x124) * 0.98;
              *(float *)(arg1 + 0x128) = *(float *)(arg1 + 0x128) * 0.98;
            }
          }
          dPtr9 = dPtr9 + 0xe;
          local_320 = (double *)(uintptr_t)(int64_t)(((int32_t)local_320 + 0xc));
          local_31c = local_31c + -1;
          dPtr4 = local_324 + 1;
        } while (local_31c != 0);
        if (bVal3) {
          fPtr11 = (float *)(arg1 + 0x20);
          fPtr13 = local_300;
          for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
            *fPtr13 = *fPtr11;
            fPtr11 = fPtr11 + 1;
            fPtr13 = fPtr13 + 1;
          }
          local_2f0 = local_2f0 + local_310;
          if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
            fVal1 = *(float *)(arg1 + 0xa0);
          }
          else {
            fVal1 = *(float *)(arg1 + 0x9c);
          }
          if (*(float *)(arg1 + 0x98) <= fVal1) {
            if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
              fVal1 = *(float *)(arg1 + 0xa0);
            }
            else {
              fVal1 = *(float *)(arg1 + 0x9c);
            }
          }
          else {
            fVal1 = *(float *)(arg1 + 0x98);
          }
          fVal14 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
          uVal5 = Game_GetWorld(arg1,local_300,(float)(fVal14 * (long double)fVal1));
          DynCube_Move(uVal5);
        }
      }
    }
  }
  return;
}
