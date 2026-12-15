/*
 * Project I.G.I. (2000) - decompiled function 00527520
 *
 * Name      : GlobalLight_Apply
 * Module    : globallight
 * Signature : uint32_t GlobalLight_Apply(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.375, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "globallight.h"

uint32_t GlobalLight_Apply(int32_t arg1)
{
  float fVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  float * fPtr5;
  uint32_t * uPtr6;
  uint32_t * uPtr7;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  float * fPtr8;
  uint16_t extraOutVar01;
  float * fPtr9;
  int32_t iVal10;

  iVal2 = arg1;
  Terrain_InvalidateLighting(*(uint32_t *)(arg1 + 0x20));
  iVal3 = Task_FindChild(arg1,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a84374) & 0xFFFFULL))));
  if (iVal3 == 0) {
    uPtr6 = (uint32_t *)(arg1 + 0x50);
    iVal3 = 5;
    do {
      uPtr6[-1] = 0;
      *uPtr6 = 0;
      uPtr6[1] = 0;
      uPtr6[2] = 0;
      uPtr6[3] = 0;
      uPtr6[4] = 0;
      uPtr6[5] = 0;
      uPtr6 = uPtr6 + 0x10;
      iVal3 = iVal3 + -1;
    } while (iVal3 != 0);
    *(uint32_t *)(arg1 + 0x24) = 0;
    *(uint32_t *)(arg1 + 0x28) = 0;
    *(uint32_t *)(arg1 + 0x2c) = 0;
    *(uint32_t *)(arg1 + 0x30) = 0;
    *(uint32_t *)(arg1 + 0x34) = 0;
    *(uint32_t *)(arg1 + 0x38) = 0;
    *(uint32_t *)(arg1 + 0x3c) = 0;
    *(uint32_t *)(arg1 + 0x40) = 0;
    *(uint32_t *)(arg1 + 0x44) = 0;
    TerrainMesh_SetAmbient(arg1 + 0x4c);
    TerrainMesh_SetFog((uint32_t *)(arg1 + 0x58),*(float *)(arg1 + 100) * 0.0005);
    uPtr6 = (uint32_t *)(arg1 + 0x58);
    fPtr8 = (float *)&globalData_00b46d00;
    iVal3 = 0;
    do {
      fPtr5 = fPtr8 + 1;
      *(uint32_t *)((int32_t)&globalData_00b818a0 + iVal3) = uPtr6[-3];
      *(uint32_t *)((int32_t)&globalData_00b818a4 + iVal3) = uPtr6[-2];
      *(uint32_t *)((int32_t)&globalData_00b818a8 + iVal3) = uPtr6[-1];
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00b818e0 + iVal3)) = *uPtr6;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00b818e4 + iVal3)) = uPtr6[1];
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00b818e8 + iVal3)) = uPtr6[2];
      *fPtr8 = (float)uPtr6[3] * 0.0005;
      uPtr6 = uPtr6 + 0x10;
      fPtr8 = fPtr5;
      iVal3 = iVal3 + 0xc;
    } while ((int32_t)fPtr5 < 0xb46d14);
label_00527c5e:
    Sky_SetTint(iVal2 + 0x24);
    Water_SetTint(iVal2 + 0x24);
    Terrain_UpdateLighting(*(uint32_t *)(iVal2 + 0x20));
    return;
  }
  if (*(float *)(arg1 + 400) == *(float *)(arg1 + 0x18c)) {
    iVal3 = Task_FindChild(arg1,((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a84374) & 0xFFFFULL))));
    uPtr6 = (uint32_t *)(arg1 + 0x58);
    arg1 = 5;
    uPtr7 = (uint32_t *)(iVal3 + 0x58);
    do {
      uPtr6[-3] = uPtr7[-3];
      uPtr6[-2] = uPtr7[-2];
      uPtr6[-1] = uPtr7[-1];
      *uPtr6 = *uPtr7;
      uPtr6[1] = uPtr7[1];
      uPtr6[2] = uPtr7[2];
      uPtr6[3] = uPtr7[3];
      arg1 = arg1 + -1;
      uPtr7 = uPtr7 + 0x11;
      uPtr6 = uPtr6 + 0x10;
    } while (arg1 != 0);
    *(uint32_t *)(iVal2 + 0x24) = *(uint32_t *)(iVal3 + 0x20);
    *(uint32_t *)(iVal2 + 0x28) = *(uint32_t *)(iVal3 + 0x24);
    *(uint32_t *)(iVal2 + 0x2c) = *(uint32_t *)(iVal3 + 0x28);
    *(uint32_t *)(iVal2 + 0x30) = *(uint32_t *)(iVal3 + 0x2c);
    *(uint32_t *)(iVal2 + 0x34) = *(uint32_t *)(iVal3 + 0x30);
    *(uint32_t *)(iVal2 + 0x38) = *(uint32_t *)(iVal3 + 0x34);
    *(uint32_t *)(iVal2 + 0x3c) = *(uint32_t *)(iVal3 + 0x38);
    *(uint32_t *)(iVal2 + 0x40) = *(uint32_t *)(iVal3 + 0x3c);
    *(uint32_t *)(iVal2 + 0x44) = *(uint32_t *)(iVal3 + 0x40);
    TerrainMesh_SetAmbient(iVal2 + 0x4c);
    TerrainMesh_SetFog((uint32_t *)(iVal2 + 0x58),*(float *)(iVal2 + 100) * 0.0005);
    uPtr6 = (uint32_t *)(iVal2 + 0x58);
    iVal3 = 0;
    fPtr8 = (float *)&globalData_00b46d00;
    do {
      fPtr5 = fPtr8 + 1;
      *(uint32_t *)((int32_t)&globalData_00b818a0 + iVal3) = uPtr6[-3];
      *(uint32_t *)((int32_t)&globalData_00b818a4 + iVal3) = uPtr6[-2];
      *(uint32_t *)((int32_t)&globalData_00b818a8 + iVal3) = uPtr6[-1];
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00b818e0 + iVal3)) = *uPtr6;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00b818e4 + iVal3)) = uPtr6[1];
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00b818e8 + iVal3)) = uPtr6[2];
      *fPtr8 = (float)uPtr6[3] * 0.0005;
      uPtr6 = uPtr6 + 0x10;
      iVal3 = iVal3 + 0xc;
      fPtr8 = fPtr5;
    } while ((int32_t)fPtr5 < 0xb46d14);
    goto label_00527c5e;
  }
  iVal10 = 0;
  iVal3 = 0;
  iVal4 = Task_FindChild(arg1,((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a84374) & 0xFFFFULL))));
  if (iVal4 != 0) {
    do {
      if (*(float *)(iVal4 + 0x48) == *(float *)(arg1 + 0x194)) {
        iVal3 = iVal4;
        iVal10 = iVal4;
        break;
      }
      if ((*(float *)(iVal4 + 0x48) < *(float *)(arg1 + 0x194)) &&
         ((iVal10 == 0 || (*(float *)(iVal10 + 0x48) <= *(float *)(iVal4 + 0x48))))) {
        iVal10 = iVal4;
      }
      if ((*(float *)(arg1 + 0x194) < *(float *)(iVal4 + 0x48)) &&
         ((iVal3 == 0 || (*(float *)(iVal4 + 0x48) < *(float *)(iVal3 + 0x48))))) {
        iVal3 = iVal4;
      }
      iVal4 = Task_FindNext(iVal4,globalData_00a84374);
    } while (iVal4 != 0);
    if (iVal10 != 0) {
      if (((iVal3 != 0) && (iVal10 != iVal3)) &&
         (*(float *)(iVal10 + 0x48) != *(float *)(iVal3 + 0x48))) {
        fPtr8 = (float *)(arg1 + 0x50);
        fVal1 = (*(float *)(arg1 + 0x194) - *(float *)(iVal10 + 0x48)) /
                (*(float *)(iVal3 + 0x48) - *(float *)(iVal10 + 0x48));
        arg1 = 5;
        fPtr5 = (float *)(iVal10 + 0x4c);
        fPtr9 = (float *)(iVal3 + 0x54);
        do {
          arg1 = arg1 + -1;
          fPtr8[-1] = (*(float *)(uintptr_t)(int64_t)(((int32_t)fPtr5 + (iVal3 - iVal10))) - *fPtr5) * fVal1 + *fPtr5;
          *fPtr8 = (fPtr9[-1] - fPtr5[1]) * fVal1 + fPtr5[1];
          fPtr8[1] = (*fPtr9 - fPtr5[2]) * fVal1 + fPtr5[2];
          fPtr8[2] = (fPtr9[1] - fPtr5[3]) * fVal1 + fPtr5[3];
          fPtr8[3] = (fPtr9[2] - fPtr5[4]) * fVal1 + fPtr5[4];
          fPtr8[4] = (fPtr9[3] - fPtr5[5]) * fVal1 + fPtr5[5];
          fPtr8[5] = (fPtr9[4] - fPtr5[6]) * fVal1 + fPtr5[6];
          fPtr5 = fPtr5 + 0x11;
          fPtr8 = fPtr8 + 0x10;
          fPtr9 = fPtr9 + 0x11;
        } while (arg1 != 0);
        *(float *)(iVal2 + 0x24) =
             (*(float *)(iVal3 + 0x20) - *(float *)(iVal10 + 0x20)) * fVal1 +
             *(float *)(iVal10 + 0x20);
        *(float *)(iVal2 + 0x28) =
             (*(float *)(iVal3 + 0x24) - *(float *)(iVal10 + 0x24)) * fVal1 +
             *(float *)(iVal10 + 0x24);
        *(float *)(iVal2 + 0x2c) =
             (*(float *)(iVal3 + 0x28) - *(float *)(iVal10 + 0x28)) * fVal1 +
             *(float *)(iVal10 + 0x28);
        *(float *)(iVal2 + 0x30) =
             (*(float *)(iVal3 + 0x2c) - *(float *)(iVal10 + 0x2c)) * fVal1 +
             *(float *)(iVal10 + 0x2c);
        *(float *)(iVal2 + 0x34) =
             (*(float *)(iVal3 + 0x30) - *(float *)(iVal10 + 0x30)) * fVal1 +
             *(float *)(iVal10 + 0x30);
        *(float *)(iVal2 + 0x38) =
             (*(float *)(iVal3 + 0x34) - *(float *)(iVal10 + 0x34)) * fVal1 +
             *(float *)(iVal10 + 0x34);
        *(float *)(iVal2 + 0x3c) =
             (*(float *)(iVal3 + 0x38) - *(float *)(iVal10 + 0x38)) * fVal1 +
             *(float *)(iVal10 + 0x38);
        *(float *)(iVal2 + 0x40) =
             (*(float *)(iVal3 + 0x3c) - *(float *)(iVal10 + 0x3c)) * fVal1 +
             *(float *)(iVal10 + 0x3c);
        *(float *)(iVal2 + 0x44) =
             (*(float *)(iVal3 + 0x40) - *(float *)(iVal10 + 0x40)) * fVal1 +
             *(float *)(iVal10 + 0x40);
        TerrainMesh_SetAmbient(iVal2 + 0x4c);
        TerrainMesh_SetFog((uint32_t *)(iVal2 + 0x58),*(float *)(iVal2 + 100) * 0.0005);
        uPtr6 = (uint32_t *)(iVal2 + 0x58);
        iVal3 = 0;
        fPtr8 = (float *)&globalData_00b46d00;
        do {
          fPtr5 = fPtr8 + 1;
          *(uint32_t *)((int32_t)&globalData_00b818a0 + iVal3) = uPtr6[-3];
          *(uint32_t *)((int32_t)&globalData_00b818a4 + iVal3) = uPtr6[-2];
          *(uint32_t *)((int32_t)&globalData_00b818a8 + iVal3) = uPtr6[-1];
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00b818e0 + iVal3)) = *uPtr6;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00b818e4 + iVal3)) = uPtr6[1];
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00b818e8 + iVal3)) = uPtr6[2];
          *fPtr8 = (float)uPtr6[3] * 0.0005;
          uPtr6 = uPtr6 + 0x10;
          iVal3 = iVal3 + 0xc;
          fPtr8 = fPtr5;
        } while ((int32_t)fPtr5 < 0xb46d14);
        goto label_00527c5e;
      }
      uPtr6 = (uint32_t *)(arg1 + 0x58);
      arg1 = 5;
      uPtr7 = (uint32_t *)(iVal10 + 0x58);
      do {
        uPtr6[-3] = uPtr7[-3];
        uPtr6[-2] = uPtr7[-2];
        uPtr6[-1] = uPtr7[-1];
        *uPtr6 = *uPtr7;
        uPtr6[1] = uPtr7[1];
        uPtr6[2] = uPtr7[2];
        uPtr6[3] = uPtr7[3];
        arg1 = arg1 + -1;
        uPtr7 = uPtr7 + 0x11;
        uPtr6 = uPtr6 + 0x10;
      } while (arg1 != 0);
      *(uint32_t *)(iVal2 + 0x24) = *(uint32_t *)(iVal10 + 0x20);
      *(uint32_t *)(iVal2 + 0x28) = *(uint32_t *)(iVal10 + 0x24);
      *(uint32_t *)(iVal2 + 0x2c) = *(uint32_t *)(iVal10 + 0x28);
      *(uint32_t *)(iVal2 + 0x30) = *(uint32_t *)(iVal10 + 0x2c);
      *(uint32_t *)(iVal2 + 0x34) = *(uint32_t *)(iVal10 + 0x30);
      *(uint32_t *)(iVal2 + 0x38) = *(uint32_t *)(iVal10 + 0x34);
      *(uint32_t *)(iVal2 + 0x3c) = *(uint32_t *)(iVal10 + 0x38);
      *(uint32_t *)(iVal2 + 0x40) = *(uint32_t *)(iVal10 + 0x3c);
      *(uint32_t *)(iVal2 + 0x44) = *(uint32_t *)(iVal10 + 0x40);
      TerrainMesh_SetAmbient(iVal2 + 0x4c);
      TerrainMesh_SetFog((uint32_t *)(iVal2 + 0x58),*(float *)(iVal2 + 100) * 0.0005);
      uPtr6 = (uint32_t *)(iVal2 + 0x58);
      iVal3 = 0;
      fPtr8 = (float *)&globalData_00b46d00;
      do {
        fPtr5 = fPtr8 + 1;
        *(uint32_t *)((int32_t)&globalData_00b818a0 + iVal3) = uPtr6[-3];
        *(uint32_t *)((int32_t)&globalData_00b818a4 + iVal3) = uPtr6[-2];
        *(uint32_t *)((int32_t)&globalData_00b818a8 + iVal3) = uPtr6[-1];
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00b818e0 + iVal3)) = *uPtr6;
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00b818e4 + iVal3)) = uPtr6[1];
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00b818e8 + iVal3)) = uPtr6[2];
        *fPtr8 = (float)uPtr6[3] * 0.0005;
        uPtr6 = uPtr6 + 0x10;
        iVal3 = iVal3 + 0xc;
        fPtr8 = fPtr5;
      } while ((int32_t)fPtr5 < 0xb46d14);
      goto label_00527a68;
    }
  }
  uPtr6 = (uint32_t *)(arg1 + 0x58);
  arg1 = 5;
  uPtr7 = (uint32_t *)(iVal3 + 0x58);
  do {
    uPtr6[-3] = uPtr7[-3];
    uPtr6[-2] = uPtr7[-2];
    uPtr6[-1] = uPtr7[-1];
    *uPtr6 = *uPtr7;
    uPtr6[1] = uPtr7[1];
    uPtr6[2] = uPtr7[2];
    uPtr6[4] = uPtr7[4];
    uPtr6[5] = uPtr7[5];
    uPtr6[6] = uPtr7[6];
    uPtr6[7] = uPtr7[7];
    uPtr6[8] = uPtr7[8];
    uPtr6[9] = uPtr7[9];
    uPtr6[10] = uPtr7[10];
    uPtr6[0xb] = uPtr7[0xb];
    uPtr6[0xc] = uPtr7[0xc];
    uPtr6[3] = uPtr7[3];
    arg1 = arg1 + -1;
    uPtr7 = uPtr7 + 0x11;
    uPtr6 = uPtr6 + 0x10;
  } while (arg1 != 0);
  *(uint32_t *)(iVal2 + 0x24) = *(uint32_t *)(iVal3 + 0x20);
  *(uint32_t *)(iVal2 + 0x28) = *(uint32_t *)(iVal3 + 0x24);
  *(uint32_t *)(iVal2 + 0x2c) = *(uint32_t *)(iVal3 + 0x28);
  *(uint32_t *)(iVal2 + 0x30) = *(uint32_t *)(iVal3 + 0x2c);
  *(uint32_t *)(iVal2 + 0x34) = *(uint32_t *)(iVal3 + 0x30);
  *(uint32_t *)(iVal2 + 0x38) = *(uint32_t *)(iVal3 + 0x34);
  *(uint32_t *)(iVal2 + 0x3c) = *(uint32_t *)(iVal3 + 0x38);
  *(uint32_t *)(iVal2 + 0x40) = *(uint32_t *)(iVal3 + 0x3c);
  *(uint32_t *)(iVal2 + 0x44) = *(uint32_t *)(iVal3 + 0x40);
  TerrainMesh_SetAmbient(iVal2 + 0x4c);
  TerrainMesh_SetFog((uint32_t *)(iVal2 + 0x58),*(float *)(iVal2 + 100) * 0.0005);
  uPtr6 = (uint32_t *)(iVal2 + 0x58);
  iVal3 = 0;
  fPtr8 = (float *)&globalData_00b46d00;
  do {
    fPtr5 = fPtr8 + 1;
    *(uint32_t *)((int32_t)&globalData_00b818a0 + iVal3) = uPtr6[-3];
    *(uint32_t *)((int32_t)&globalData_00b818a4 + iVal3) = uPtr6[-2];
    *(uint32_t *)((int32_t)&globalData_00b818a8 + iVal3) = uPtr6[-1];
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00b818e0 + iVal3)) = *uPtr6;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00b818e4 + iVal3)) = uPtr6[1];
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00b818e8 + iVal3)) = uPtr6[2];
    *fPtr8 = (float)uPtr6[3] * 0.0005;
    *(uint32_t *)((int32_t)&globalData_00b816c0 + iVal3) = uPtr6[4];
    *(uint32_t *)((int32_t)&globalData_00b816c4 + iVal3) = uPtr6[5];
    *(uint32_t *)((int32_t)&globalData_00b816c8 + iVal3) = uPtr6[6];
    *(uint32_t *)((int32_t)&globalData_00b81720 + iVal3) = uPtr6[7];
    *(uint32_t *)((int32_t)&globalData_00b81724 + iVal3) = uPtr6[8];
    *(uint32_t *)((int32_t)&globalData_00b81728 + iVal3) = uPtr6[9];
    *(uint32_t *)((int32_t)&globalData_00b81760 + iVal3) = uPtr6[10];
    *(uint32_t *)((int32_t)&globalData_00b81764 + iVal3) = uPtr6[0xb];
    *(uint32_t *)((int32_t)&globalData_00b81768 + iVal3) = uPtr6[0xc];
    uPtr6 = uPtr6 + 0x10;
    iVal3 = iVal3 + 0xc;
    fPtr8 = fPtr5;
  } while ((int32_t)fPtr5 < 0xb46d14);
label_00527a68:
  Sky_SetTint(iVal2 + 0x24);
  Water_SetTint(iVal2 + 0x24);
  Terrain_UpdateLighting(*(uint32_t *)(iVal2 + 0x20));
  return;
}
