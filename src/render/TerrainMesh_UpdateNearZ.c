/*
 * Project I.G.I. (2000) - decompiled function 0050F770
 *
 * Name      : TerrainMesh_UpdateNearZ
 * Module    : render
 * Signature : uint32_t TerrainMesh_UpdateNearZ(int32_t arg1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t TerrainMesh_UpdateNearZ(int32_t arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  uint32_t uVal6;
  int32_t iVal7;
  uint32_t * uPtr8;
  float * fPtr9;
  float fVal10;
  uint32_t * uPtr11;
  uint32_t uVal12;
  uint32_t * uPtr13;
  double * dPtr14;
  uint32_t stackArr_7b8 [7];
  uint32_t stackArr_79c [7];
  uint32_t stackArr_780 [7];
  int32_t stackI_764;
  float stackF_760;
  uint32_t * local_74c;
  float local_73c;
  float local_738;
  float local_734;
  int32_t local_730;
  double local_724;
  double local_71c;
  double local_714;
  float local_708;
  float local_704;
  uint32_t local_700 [6];
  uint32_t local_6e8 [442];

  fVal5 = globalData_00bcadc0;
  local_74c = &globalData_00b12c60;
  if (0 < globalData_00b16c9c) {
    local_730 = globalData_00b16c9c;
    do {
      uPtr13 = (uint32_t *)*local_74c;
      uPtr11 = uPtr13;
      dPtr14 = &local_724;
      for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
        *(uint32_t *)dPtr14 = *uPtr11;
        uPtr11 = uPtr11 + 1;
        dPtr14 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr14 + 4));
      }
      uVal12 = uPtr13[6] & 0xffff;
      fPtr9 = (float *)(uPtr13 + 8);
      if (uPtr13[7] == 0x10) {
        local_724 = local_724 - _globalData_00bcab08;
        local_71c = local_71c - _globalData_00bcab10;
        local_714 = local_714 - _globalData_00bcab18;
        if ((globalData_00bcaaf8 * (float)local_724 +
            globalData_00bcaafc * (float)local_71c + globalData_00bcab00 * (float)local_714) - 28377.92 <
            *(float *)(arg1 + 8)) {
          if (uVal12 != 0) {
            uPtr8 = local_6e8;
            do {
              local_708 = fPtr9[1];
              fVal10 = *fPtr9 - (float)_globalData_00bcab08;
              local_704 = fPtr9[2];
              fPtr9 = fPtr9 + 4;
              fVal3 = local_708 - (float)_globalData_00bcab10;
              fVal1 = local_704 - (float)_globalData_00bcab18;
              fVal4 = globalData_00bcaae0 * fVal10 + globalData_00bcaae4 * fVal3 + _globalData_00bcaae8 * fVal1;
              fVal2 = _globalData_00bcaaec * fVal10 + _globalData_00bcaaf0 * fVal3 + _globalData_00bcaaf4 * fVal1;
              fVal10 = globalData_00bcaaf8 * fVal10 + globalData_00bcaafc * fVal3 + globalData_00bcab00 * fVal1;
              if (fVal10 < fVal5) {
                uVal6 = 0x10;
              }
              else {
                local_734 = 1.0 / fVal10;
                local_73c = local_734 * fVal4 * globalData_00bcab28 + _globalData_00bcab30;
                local_738 = globalData_00bcab2c * local_734 * fVal2 + _globalData_00bcab34;
                if (local_738 <= globalData_00bcabdc) {
                  uVal6 = ((uint32_t)(globalData_00bcabd8 < local_73c) << 1 | (uint32_t)(local_738 < globalData_00bcabd4))
                          << 1 | (uint32_t)(local_73c < globalData_00bcabd0);
                }
                else {
                  uVal6 = ((globalData_00bcabd8 < local_73c | 2) << 1 | (uint32_t)(local_738 < globalData_00bcabd4))
                          << 1 | (uint32_t)(local_73c < globalData_00bcabd0);
                }
              }
              *uPtr8 = uVal6;
              uPtr8[-6] = (uint32_t)fVal4;
              uPtr8[-5] = (uint32_t)fVal2;
              uPtr8[-4] = (uint32_t)fVal10;
              uVal12 = uVal12 - 1;
              uPtr8[-3] = (uint32_t)local_73c;
              uPtr8[-2] = (uint32_t)local_738;
              uPtr8[-1] = (uint32_t)local_734;
              uPtr8 = uPtr8 + 7;
            } while (uVal12 != 0);
          }
          uPtr8 = (uint32_t *)(uintptr_t)(int64_t)(fPtr9[1]);
          fVal10 = fPtr9[3];
          if (0 < (int32_t)fVal10) {
            do {
              uVal12 = *uPtr8;
              stackF_760 = fVal5;
              stackI_764 = arg1 + 8;
              uPtr13 = local_700 + (uVal12 >> 0x10 & 0xff) * 7;
              uPtr11 = stackArr_780;
              for (iVal7 = 7; iVal7 != 0; iVal7 = iVal7 + -1) {
                *uPtr11 = *uPtr13;
                uPtr13 = uPtr13 + 1;
                uPtr11 = uPtr11 + 1;
              }
              uPtr13 = local_700 + (uVal12 >> 8 & 0xff) * 7;
              uPtr11 = stackArr_79c;
              for (iVal7 = 7; iVal7 != 0; iVal7 = iVal7 + -1) {
                *uPtr11 = *uPtr13;
                uPtr13 = uPtr13 + 1;
                uPtr11 = uPtr11 + 1;
              }
              uPtr13 = local_700 + (uVal12 & 0xff) * 7;
              uPtr11 = stackArr_7b8;
              for (iVal7 = 7; iVal7 != 0; iVal7 = iVal7 + -1) {
                *uPtr11 = *uPtr13;
                uPtr13 = uPtr13 + 1;
                uPtr11 = uPtr11 + 1;
              }
              Camera_SetFieldOfView();
              uPtr8 = uPtr8 + 1;
              fVal10 = (float)((int32_t)fVal10 + -1);
            } while (fVal10 != 0.0);
          }
        }
      }
      local_74c = local_74c + 1;
      local_730 = local_730 + -1;
    } while (local_730 != 0);
  }
  return;
}
