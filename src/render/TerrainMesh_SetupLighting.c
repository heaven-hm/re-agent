/*
 * Project I.G.I. (2000) - decompiled function 0050FAE0
 *
 * Name      : TerrainMesh_SetupLighting
 * Module    : render
 * Signature : uint32_t TerrainMesh_SetupLighting(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t TerrainMesh_SetupLighting(int32_t arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  uint32_t uVal5;
  int32_t iVal6;
  float * fPtr7;
  uint32_t uVal8;
  float * fPtr9;
  uint32_t * uPtr10;
  uint8_t bVal11;
  int32_t iVal12;
  uint32_t local_414;
  uint32_t local_400 [256];

  if (globalData_00b041e8 != 0) {
    fVal4 = 0.0;
    fPtr9 = (float *)(uintptr_t)(int64_t)((*globalData_00b041e4 * globalData_00b041f0 + 0xc + globalData_00b041e0));
    iVal12 = 0x100;
    fVal1 = *fPtr9;
    fVal2 = fPtr9[1];
    fVal3 = fPtr9[2];
    uPtr10 = local_400;
    do {
      local_414 = (uint32_t)(int64_t)ROUND(fVal1 * fVal4 + _globalData_00a7da20 * 255.0);
      uVal5 = local_414;
      local_414 = (uint32_t)(int64_t)ROUND(fVal2 * fVal4 + _globalData_00a7da24 * 255.0);
      uVal8 = local_414;
      local_414 = (uint32_t)(int64_t)ROUND(fVal3 * fVal4 + _globalData_00a7da28 * 255.0);
      if (0xff < uVal5) {
        uVal5 = 0xff;
      }
      if (0xff < uVal8) {
        uVal8 = 0xff;
      }
      if (0xff < local_414) {
        local_414 = 0xff;
      }
      iVal12 = iVal12 + -1;
      *uPtr10 = (uVal5 << 8 | uVal8) << 8 | local_414;
      fVal4 = fVal4 + 1.0;
      uPtr10 = uPtr10 + 1;
    } while (iVal12 != 0);
    if (*(int32_t *)(arg1 + 0xdf4) != 0) {
      Mem_PushMode(1);
      Palette_Free(*(uint32_t *)(arg1 + 0xdf4));
      Palette_Create(*(uint32_t *)(arg1 + 0xdf4),local_400,1);
      Mem_PopMode();
    }
    Mem_PushMode(1);
    Terrain_LoadLightmaps(arg1);
    Mem_PopMode();
    QCube_FlushCache();
    bVal11 = 0;
    fPtr9 = &globalData_00c310a0;
    iVal12 = 0x19;
    do {
      fVal1 = (float)(1 << ((uint8_t)iVal12 & 0x1f)) * (float)globalData_00b16c6c;
      iVal6 = Float_Log2(fVal1 + fVal1 + (float)(0x40000000 >> (bVal11 & 0x1f)));
      fVal1 = ((float)iVal6 - 130.0) * globalData_00a7da18;
      if (0.0 <= fVal1) {
        if (255.0 < fVal1) {
          fVal1 = 255.0;
        }
      }
      else {
        fVal1 = 0.0;
      }
      *fPtr9 = fVal1;
      bVal11 = bVal11 + 1;
      iVal12 = iVal12 + -1;
      fPtr9 = fPtr9 + 2;
    } while (-6 < iVal12);
    _globalData_00c310a4 = (globalData_00c310a0 - globalData_00c310a8) + (globalData_00c310a0 - globalData_00c310a8);
    fPtr9 = &globalData_00c310a8;
    do {
      fPtr7 = fPtr9 + 2;
      fPtr9[1] = fPtr9[-2] - *fPtr9;
      fPtr9 = fPtr7;
    } while ((int32_t)fPtr7 < 0xc31198);
  }
  return;
}
