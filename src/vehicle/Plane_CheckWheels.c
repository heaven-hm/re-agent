/*
 * Project I.G.I. (2000) - decompiled function 00434310
 *
 * Name      : Plane_CheckWheels
 * Module    : vehicle
 * Signature : uint32_t Plane_CheckWheels(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Plane_CheckWheels(int32_t arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  double dVal5;
  float fVal6;
  bool bVal7;
  uint32_t uVal8;
  int32_t iVal9;
  int32_t iVal10;
  double * dPtr11;
  int32_t * ptrVal12;
  uint32_t * uPtr13;
  int32_t * ptrVal14;
  long double fVal15;
  double * local_328;
  float * local_324;
  double * local_320;
  int32_t local_31c;
  int32_t local_318;
  double local_310;
  int32_t local_304 [2];
  float local_2fc;
  float local_2f8;
  double local_2f4;
  float local_2ec;
  float local_2e8;
  float local_2e4;
  uint8_t local_2e0 [4];
  int32_t local_2dc;
  double local_2d8 [12];
  double local_278 [4];
  uint32_t local_258 [4];
  double adStack_248 [10];
  float local_1f8 [12];
  uint8_t local_1c8 [96];
  double local_168 [44];

  local_318 = 0;
  uVal8 = Gear_GetType();
  iVal9 = Task_FindChild(*(uint32_t *)(arg1 + 0xe8),uVal8);
  bVal7 = false;
  local_310 = -1.7976931348623157e+308;
  if (iVal9 != 0) {
    local_328 = local_278;
    local_320 = (double *)local_304;
    local_324 = local_1f8;
    local_31c = 0;
    do {
      if (0x5f < local_31c) break;
      dPtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)local_2d8 + local_31c));
      Model_GetPoint(dPtr11,iVal9,0);
      *local_324 = (float)*dPtr11;
      local_324[1] = (float)*(double *)(uintptr_t)(int64_t)(((int32_t)local_2d8 + local_31c + 8));
      fVal6 = (float)*(double *)(uintptr_t)(int64_t)(((int32_t)local_2d8 + local_31c + 0x10));
      local_324[2] = fVal6;
      local_2ec = *(float *)(iVal9 + 0x70) * *local_324 +
                  *(float *)(iVal9 + 0x7c) * local_324[1] + fVal6 * *(float *)(iVal9 + 0x88);
      local_2e8 = *(float *)(iVal9 + 0x74) * *local_324 +
                  *(float *)(iVal9 + 0x80) * local_324[1] + fVal6 * *(float *)(iVal9 + 0x8c);
      fVal1 = *(float *)(iVal9 + 0x90);
      fVal2 = *(float *)(iVal9 + 0x84);
      fVal3 = *(float *)(iVal9 + 0x78);
      fVal4 = *local_324;
      *local_324 = local_2ec;
      local_2e4 = fVal3 * fVal4 + fVal2 * local_324[1] + fVal6 * fVal1;
      local_324[1] = local_2e8;
      dVal5 = *(double *)(iVal9 + 0xf0);
      local_324[2] = local_2e4;
      fVal1 = *local_324;
      *(uint32_t *)local_328 = 0;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)local_328 + 4)) = 0xc0c00000;
      local_318 = local_318 + 1;
      *local_324 = (float)dVal5 + fVal1;
      local_324[1] = (float)*(double *)(iVal9 + 0xf8) + local_324[1];
      local_324[2] = (float)*(double *)(iVal9 + 0x100) + local_324[2];
      *dPtr11 = *(double *)(iVal9 + 0x20) + *dPtr11;
      *(double *)(uintptr_t)(int64_t)(((int32_t)local_2d8 + local_31c + 8)) =
           *(double *)(iVal9 + 0x28) + *(double *)(uintptr_t)(int64_t)(((int32_t)local_2d8 + local_31c + 8));
      *(double *)(uintptr_t)(int64_t)(((int32_t)local_2d8 + local_31c + 0x10)) =
           *(double *)(iVal9 + 0x30) + *(double *)(uintptr_t)(int64_t)(((int32_t)local_2d8 + local_31c + 0x10)) + 8192.0;
      uPtr13 = (uint32_t *)((int32_t)local_258 + local_31c);
      for (iVal10 = 6; iVal10 != 0; iVal10 = iVal10 + -1) {
        *uPtr13 = *(uint32_t *)dPtr11;
        dPtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr11 + 4));
        uPtr13 = uPtr13 + 1;
      }
      *(double *)(uintptr_t)(int64_t)(((int32_t)adStack_248 + local_31c)) = *(double *)(uintptr_t)(int64_t)(((int32_t)adStack_248 + local_31c)) - 8192.0
      ;
      local_324 = local_324 + 3;
      *(int32_t *)local_320 = iVal9;
      local_31c = local_31c + 0x18;
      local_328 = local_328 + 1;
      local_320 = (double *)(uintptr_t)(int64_t)(((int32_t)local_320 + 4));
      uVal8 = Gear_GetType();
      iVal9 = Task_FindNext(iVal9,uVal8);
    } while (iVal9 != 0);
    if (local_318 != 0) {
      local_2dc = arg1;
      uVal8 = Game_GetWorld(local_1c8,local_2d8,local_258,local_318,0xc,local_2e0,0xffffffff);
      Coll_Lines(uVal8);
      if (0 < local_318) {
        local_328 = (double *)local_1f8;
        dPtr11 = local_168;
        local_320 = local_278;
        local_324 = (float *)local_318;
        do {
          if (*(int32_t *)(dPtr11 + -1) != 0) {
            dVal5 = *local_320;
            if (*local_320 < 0.0) {
              dVal5 = -dVal5;
            }
            if (*dPtr11 <= dVal5) {
              local_304[0] = 0;
              local_304[1] = 0;
              if (7577.6 <= *dPtr11) {
                local_2fc = (float)(((long double)8192.0 - (long double)*dPtr11) *
                                    (long double)0.0016276041666666667 *
                                    (long double)*(float *)(*(int32_t *)(arg1 + 0x1b4) + 8) *
                                   (long double)17.840355);
              }
              else {
                local_2fc = ((7577.6 - (float)*dPtr11) * 0.0001319679 + 1.0) *
                            *(float *)(*(int32_t *)(arg1 + 0x1b4) + 8) * 17.840355;
                if (7577.6 - *dPtr11 <= local_310) {
                  bVal7 = true;
                }
                else {
                  bVal7 = true;
                  local_310 = 7577.6 - *dPtr11;
                }
              }
              local_2f8 = *(float *)local_328;
              local_2f4 = *(double *)(uintptr_t)(int64_t)(((int32_t)local_328 + 4));
              Body_AddForce(arg1 + 0xf0,local_304);
              *(float *)(arg1 + 0x108) =
                   *(float *)(arg1 + 0x108) * *(float *)(arg1 + 0x720) * 0.8;
              *(float *)(arg1 + 0x10c) =
                   *(float *)(arg1 + 0x10c) * *(float *)(arg1 + 0x720) * 0.8;
              *(float *)(arg1 + 0x120) = *(float *)(arg1 + 0x120) * 0.98;
              *(float *)(arg1 + 0x124) = *(float *)(arg1 + 0x124) * 0.98;
              *(float *)(arg1 + 0x128) = *(float *)(arg1 + 0x128) * 0.98;
            }
          }
          local_320 = local_320 + 1;
          dPtr11 = dPtr11 + 0xe;
          local_328 = (double *)(uintptr_t)(int64_t)(((int32_t)local_328 + 0xc));
          local_324 = (float *)(uintptr_t)(int64_t)(((int32_t)local_324 + -1));
        } while (local_324 != (float *)0x0);
        if (bVal7) {
          ptrVal12 = (int32_t *)(arg1 + 0x20);
          ptrVal14 = local_304;
          for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
            *ptrVal14 = *ptrVal12;
            ptrVal12 = ptrVal12 + 1;
            ptrVal14 = ptrVal14 + 1;
          }
          local_2f4 = local_2f4 + local_310;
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
          fVal15 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
          uVal8 = Game_GetWorld(arg1,local_304,(float)(fVal15 * (long double)fVal1));
          DynCube_Move(uVal8);
        }
      }
    }
  }
  return;
}
