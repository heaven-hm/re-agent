/*
 * Project I.G.I. (2000) - decompiled function 00527520
 *
 * Name      : GlobalLight_Apply
 * Module    : globallight
 * Signature : void GlobalLight_Apply(GlobalLight * globalLight)
 * Evidence  : CFG gate PASS, structural score 0.375, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "globallight.h"

void GlobalLight_Apply(GlobalLight * globalLight)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(globalLight));
  float floatValue1;
  int32_t intValue2;
  int32_t child;
  int32_t child2;
  float * floatPtr5;
  uint32_t * uintPtr6;
  uint32_t * uintPtr7;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  float * floatPtr8;
  uint16_t extraOutVar01;
  float * floatPtr9;
  int32_t intValue10;

  intValue2 = group;
  Terrain_InvalidateLighting((Terrain *)(uintptr_t)(*(uint32_t *)(group + 0x20)));
  child = Task_FindChild((Task *)(uintptr_t)(group), (uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a84374) & 0xFFFFULL)))));
  if (child == 0) {
    uintPtr6 = (uint32_t *)(group + 0x50);
    child = 5;
    do {
      uintPtr6[-1] = 0;
      *uintPtr6 = 0;
      uintPtr6[1] = 0;
      uintPtr6[2] = 0;
      uintPtr6[3] = 0;
      uintPtr6[4] = 0;
      uintPtr6[5] = 0;
      uintPtr6 = uintPtr6 + 0x10;
      child = child + -1;
    } while (child != 0);
    *(uint32_t *)(group + 0x24) = 0;
    *(uint32_t *)(group + 0x28) = 0;
    *(uint32_t *)(group + 0x2c) = 0;
    *(uint32_t *)(group + 0x30) = 0;
    *(uint32_t *)(group + 0x34) = 0;
    *(uint32_t *)(group + 0x38) = 0;
    *(uint32_t *)(group + 0x3c) = 0;
    *(uint32_t *)(group + 0x40) = 0;
    *(uint32_t *)(group + 0x44) = 0;
    TerrainMesh_SetAmbient((const float *)(uintptr_t)(group + 0x4c));
    TerrainMesh_SetFog((const float *)(uintptr_t)((uint32_t *)(group + 0x58)), (float)(*(float *)(group + 100) * 0.0005));
    uintPtr6 = (uint32_t *)(group + 0x58);
    floatPtr8 = (float *)&globalData_00b46d00;
    child = 0;
    do {
      floatPtr5 = floatPtr8 + 1;
      *(uint32_t *)((int32_t)&globalData_00b818a0 + child) = uintPtr6[-3];
      *(uint32_t *)((int32_t)&globalData_00b818a4 + child) = uintPtr6[-2];
      *(uint32_t *)((int32_t)&globalData_00b818a8 + child) = uintPtr6[-1];
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00b818e0 + child)) = *uintPtr6;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00b818e4 + child)) = uintPtr6[1];
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00b818e8 + child)) = uintPtr6[2];
      *floatPtr8 = (float)uintPtr6[3] * 0.0005;
      uintPtr6 = uintPtr6 + 0x10;
      floatPtr8 = floatPtr5;
      child = child + 0xc;
    } while ((int32_t)floatPtr5 < 0xb46d14);
label_00527c5e:
    Sky_SetTint((const uint32_t *)(uintptr_t)(intValue2 + 0x24));
    Water_SetTint((const float *)(uintptr_t)(intValue2 + 0x24));
    Terrain_UpdateLighting((Terrain *)(uintptr_t)(*(uint32_t *)(intValue2 + 0x20)));
    return;
  }
  if (*(float *)(group + 400) == *(float *)(group + 0x18c)) {
    child = Task_FindChild((Task *)(uintptr_t)(group), (uint16_t)(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a84374) & 0xFFFFULL)))));
    uintPtr6 = (uint32_t *)(group + 0x58);
    group = 5;
    uintPtr7 = (uint32_t *)(child + 0x58);
    do {
      uintPtr6[-3] = uintPtr7[-3];
      uintPtr6[-2] = uintPtr7[-2];
      uintPtr6[-1] = uintPtr7[-1];
      *uintPtr6 = *uintPtr7;
      uintPtr6[1] = uintPtr7[1];
      uintPtr6[2] = uintPtr7[2];
      uintPtr6[3] = uintPtr7[3];
      group = group + -1;
      uintPtr7 = uintPtr7 + 0x11;
      uintPtr6 = uintPtr6 + 0x10;
    } while (group != 0);
    *(uint32_t *)(intValue2 + 0x24) = *(uint32_t *)(child + 0x20);
    *(uint32_t *)(intValue2 + 0x28) = *(uint32_t *)(child + 0x24);
    *(uint32_t *)(intValue2 + 0x2c) = *(uint32_t *)(child + 0x28);
    *(uint32_t *)(intValue2 + 0x30) = *(uint32_t *)(child + 0x2c);
    *(uint32_t *)(intValue2 + 0x34) = *(uint32_t *)(child + 0x30);
    *(uint32_t *)(intValue2 + 0x38) = *(uint32_t *)(child + 0x34);
    *(uint32_t *)(intValue2 + 0x3c) = *(uint32_t *)(child + 0x38);
    *(uint32_t *)(intValue2 + 0x40) = *(uint32_t *)(child + 0x3c);
    *(uint32_t *)(intValue2 + 0x44) = *(uint32_t *)(child + 0x40);
    TerrainMesh_SetAmbient((const float *)(uintptr_t)(intValue2 + 0x4c));
    TerrainMesh_SetFog((const float *)(uintptr_t)((uint32_t *)(intValue2 + 0x58)), (float)(*(float *)(intValue2 + 100) * 0.0005));
    uintPtr6 = (uint32_t *)(intValue2 + 0x58);
    child = 0;
    floatPtr8 = (float *)&globalData_00b46d00;
    do {
      floatPtr5 = floatPtr8 + 1;
      *(uint32_t *)((int32_t)&globalData_00b818a0 + child) = uintPtr6[-3];
      *(uint32_t *)((int32_t)&globalData_00b818a4 + child) = uintPtr6[-2];
      *(uint32_t *)((int32_t)&globalData_00b818a8 + child) = uintPtr6[-1];
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00b818e0 + child)) = *uintPtr6;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00b818e4 + child)) = uintPtr6[1];
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00b818e8 + child)) = uintPtr6[2];
      *floatPtr8 = (float)uintPtr6[3] * 0.0005;
      uintPtr6 = uintPtr6 + 0x10;
      child = child + 0xc;
      floatPtr8 = floatPtr5;
    } while ((int32_t)floatPtr5 < 0xb46d14);
    goto label_00527c5e;
  }
  intValue10 = 0;
  child = 0;
  child2 = Task_FindChild((Task *)(uintptr_t)(group), (uint16_t)(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a84374) & 0xFFFFULL)))));
  if (child2 != 0) {
    do {
      if (*(float *)(child2 + 0x48) == *(float *)(group + 0x194)) {
        child = child2;
        intValue10 = child2;
        break;
      }
      if ((*(float *)(child2 + 0x48) < *(float *)(group + 0x194)) &&
         ((intValue10 == 0 || (*(float *)(intValue10 + 0x48) <= *(float *)(child2 + 0x48))))) {
        intValue10 = child2;
      }
      if ((*(float *)(group + 0x194) < *(float *)(child2 + 0x48)) &&
         ((child == 0 || (*(float *)(child2 + 0x48) < *(float *)(child + 0x48))))) {
        child = child2;
      }
      child2 = Task_FindNext((Task *)(uintptr_t)(child2), (uint16_t)(globalData_00a84374));
    } while (child2 != 0);
    if (intValue10 != 0) {
      if (((child != 0) && (intValue10 != child)) &&
         (*(float *)(intValue10 + 0x48) != *(float *)(child + 0x48))) {
        floatPtr8 = (float *)(group + 0x50);
        floatValue1 = (*(float *)(group + 0x194) - *(float *)(intValue10 + 0x48)) /
                (*(float *)(child + 0x48) - *(float *)(intValue10 + 0x48));
        group = 5;
        floatPtr5 = (float *)(intValue10 + 0x4c);
        floatPtr9 = (float *)(child + 0x54);
        do {
          group = group + -1;
          floatPtr8[-1] = (*(float *)(uintptr_t)(int64_t)(((int32_t)floatPtr5 + (child - intValue10))) - *floatPtr5) * floatValue1 + *floatPtr5;
          *floatPtr8 = (floatPtr9[-1] - floatPtr5[1]) * floatValue1 + floatPtr5[1];
          floatPtr8[1] = (*floatPtr9 - floatPtr5[2]) * floatValue1 + floatPtr5[2];
          floatPtr8[2] = (floatPtr9[1] - floatPtr5[3]) * floatValue1 + floatPtr5[3];
          floatPtr8[3] = (floatPtr9[2] - floatPtr5[4]) * floatValue1 + floatPtr5[4];
          floatPtr8[4] = (floatPtr9[3] - floatPtr5[5]) * floatValue1 + floatPtr5[5];
          floatPtr8[5] = (floatPtr9[4] - floatPtr5[6]) * floatValue1 + floatPtr5[6];
          floatPtr5 = floatPtr5 + 0x11;
          floatPtr8 = floatPtr8 + 0x10;
          floatPtr9 = floatPtr9 + 0x11;
        } while (group != 0);
        *(float *)(intValue2 + 0x24) =
             (*(float *)(child + 0x20) - *(float *)(intValue10 + 0x20)) * floatValue1 +
             *(float *)(intValue10 + 0x20);
        *(float *)(intValue2 + 0x28) =
             (*(float *)(child + 0x24) - *(float *)(intValue10 + 0x24)) * floatValue1 +
             *(float *)(intValue10 + 0x24);
        *(float *)(intValue2 + 0x2c) =
             (*(float *)(child + 0x28) - *(float *)(intValue10 + 0x28)) * floatValue1 +
             *(float *)(intValue10 + 0x28);
        *(float *)(intValue2 + 0x30) =
             (*(float *)(child + 0x2c) - *(float *)(intValue10 + 0x2c)) * floatValue1 +
             *(float *)(intValue10 + 0x2c);
        *(float *)(intValue2 + 0x34) =
             (*(float *)(child + 0x30) - *(float *)(intValue10 + 0x30)) * floatValue1 +
             *(float *)(intValue10 + 0x30);
        *(float *)(intValue2 + 0x38) =
             (*(float *)(child + 0x34) - *(float *)(intValue10 + 0x34)) * floatValue1 +
             *(float *)(intValue10 + 0x34);
        *(float *)(intValue2 + 0x3c) =
             (*(float *)(child + 0x38) - *(float *)(intValue10 + 0x38)) * floatValue1 +
             *(float *)(intValue10 + 0x38);
        *(float *)(intValue2 + 0x40) =
             (*(float *)(child + 0x3c) - *(float *)(intValue10 + 0x3c)) * floatValue1 +
             *(float *)(intValue10 + 0x3c);
        *(float *)(intValue2 + 0x44) =
             (*(float *)(child + 0x40) - *(float *)(intValue10 + 0x40)) * floatValue1 +
             *(float *)(intValue10 + 0x40);
        TerrainMesh_SetAmbient((const float *)(uintptr_t)(intValue2 + 0x4c));
        TerrainMesh_SetFog((const float *)(uintptr_t)((uint32_t *)(intValue2 + 0x58)), (float)(*(float *)(intValue2 + 100) * 0.0005));
        uintPtr6 = (uint32_t *)(intValue2 + 0x58);
        child = 0;
        floatPtr8 = (float *)&globalData_00b46d00;
        do {
          floatPtr5 = floatPtr8 + 1;
          *(uint32_t *)((int32_t)&globalData_00b818a0 + child) = uintPtr6[-3];
          *(uint32_t *)((int32_t)&globalData_00b818a4 + child) = uintPtr6[-2];
          *(uint32_t *)((int32_t)&globalData_00b818a8 + child) = uintPtr6[-1];
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00b818e0 + child)) = *uintPtr6;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00b818e4 + child)) = uintPtr6[1];
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00b818e8 + child)) = uintPtr6[2];
          *floatPtr8 = (float)uintPtr6[3] * 0.0005;
          uintPtr6 = uintPtr6 + 0x10;
          child = child + 0xc;
          floatPtr8 = floatPtr5;
        } while ((int32_t)floatPtr5 < 0xb46d14);
        goto label_00527c5e;
      }
      uintPtr6 = (uint32_t *)(group + 0x58);
      group = 5;
      uintPtr7 = (uint32_t *)(intValue10 + 0x58);
      do {
        uintPtr6[-3] = uintPtr7[-3];
        uintPtr6[-2] = uintPtr7[-2];
        uintPtr6[-1] = uintPtr7[-1];
        *uintPtr6 = *uintPtr7;
        uintPtr6[1] = uintPtr7[1];
        uintPtr6[2] = uintPtr7[2];
        uintPtr6[3] = uintPtr7[3];
        group = group + -1;
        uintPtr7 = uintPtr7 + 0x11;
        uintPtr6 = uintPtr6 + 0x10;
      } while (group != 0);
      *(uint32_t *)(intValue2 + 0x24) = *(uint32_t *)(intValue10 + 0x20);
      *(uint32_t *)(intValue2 + 0x28) = *(uint32_t *)(intValue10 + 0x24);
      *(uint32_t *)(intValue2 + 0x2c) = *(uint32_t *)(intValue10 + 0x28);
      *(uint32_t *)(intValue2 + 0x30) = *(uint32_t *)(intValue10 + 0x2c);
      *(uint32_t *)(intValue2 + 0x34) = *(uint32_t *)(intValue10 + 0x30);
      *(uint32_t *)(intValue2 + 0x38) = *(uint32_t *)(intValue10 + 0x34);
      *(uint32_t *)(intValue2 + 0x3c) = *(uint32_t *)(intValue10 + 0x38);
      *(uint32_t *)(intValue2 + 0x40) = *(uint32_t *)(intValue10 + 0x3c);
      *(uint32_t *)(intValue2 + 0x44) = *(uint32_t *)(intValue10 + 0x40);
      TerrainMesh_SetAmbient((const float *)(uintptr_t)(intValue2 + 0x4c));
      TerrainMesh_SetFog((const float *)(uintptr_t)((uint32_t *)(intValue2 + 0x58)), (float)(*(float *)(intValue2 + 100) * 0.0005));
      uintPtr6 = (uint32_t *)(intValue2 + 0x58);
      child = 0;
      floatPtr8 = (float *)&globalData_00b46d00;
      do {
        floatPtr5 = floatPtr8 + 1;
        *(uint32_t *)((int32_t)&globalData_00b818a0 + child) = uintPtr6[-3];
        *(uint32_t *)((int32_t)&globalData_00b818a4 + child) = uintPtr6[-2];
        *(uint32_t *)((int32_t)&globalData_00b818a8 + child) = uintPtr6[-1];
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00b818e0 + child)) = *uintPtr6;
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00b818e4 + child)) = uintPtr6[1];
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00b818e8 + child)) = uintPtr6[2];
        *floatPtr8 = (float)uintPtr6[3] * 0.0005;
        uintPtr6 = uintPtr6 + 0x10;
        child = child + 0xc;
        floatPtr8 = floatPtr5;
      } while ((int32_t)floatPtr5 < 0xb46d14);
      goto label_00527a68;
    }
  }
  uintPtr6 = (uint32_t *)(group + 0x58);
  group = 5;
  uintPtr7 = (uint32_t *)(child + 0x58);
  do {
    uintPtr6[-3] = uintPtr7[-3];
    uintPtr6[-2] = uintPtr7[-2];
    uintPtr6[-1] = uintPtr7[-1];
    *uintPtr6 = *uintPtr7;
    uintPtr6[1] = uintPtr7[1];
    uintPtr6[2] = uintPtr7[2];
    uintPtr6[4] = uintPtr7[4];
    uintPtr6[5] = uintPtr7[5];
    uintPtr6[6] = uintPtr7[6];
    uintPtr6[7] = uintPtr7[7];
    uintPtr6[8] = uintPtr7[8];
    uintPtr6[9] = uintPtr7[9];
    uintPtr6[10] = uintPtr7[10];
    uintPtr6[0xb] = uintPtr7[0xb];
    uintPtr6[0xc] = uintPtr7[0xc];
    uintPtr6[3] = uintPtr7[3];
    group = group + -1;
    uintPtr7 = uintPtr7 + 0x11;
    uintPtr6 = uintPtr6 + 0x10;
  } while (group != 0);
  *(uint32_t *)(intValue2 + 0x24) = *(uint32_t *)(child + 0x20);
  *(uint32_t *)(intValue2 + 0x28) = *(uint32_t *)(child + 0x24);
  *(uint32_t *)(intValue2 + 0x2c) = *(uint32_t *)(child + 0x28);
  *(uint32_t *)(intValue2 + 0x30) = *(uint32_t *)(child + 0x2c);
  *(uint32_t *)(intValue2 + 0x34) = *(uint32_t *)(child + 0x30);
  *(uint32_t *)(intValue2 + 0x38) = *(uint32_t *)(child + 0x34);
  *(uint32_t *)(intValue2 + 0x3c) = *(uint32_t *)(child + 0x38);
  *(uint32_t *)(intValue2 + 0x40) = *(uint32_t *)(child + 0x3c);
  *(uint32_t *)(intValue2 + 0x44) = *(uint32_t *)(child + 0x40);
  TerrainMesh_SetAmbient((const float *)(uintptr_t)(intValue2 + 0x4c));
  TerrainMesh_SetFog((const float *)(uintptr_t)((uint32_t *)(intValue2 + 0x58)), (float)(*(float *)(intValue2 + 100) * 0.0005));
  uintPtr6 = (uint32_t *)(intValue2 + 0x58);
  child = 0;
  floatPtr8 = (float *)&globalData_00b46d00;
  do {
    floatPtr5 = floatPtr8 + 1;
    *(uint32_t *)((int32_t)&globalData_00b818a0 + child) = uintPtr6[-3];
    *(uint32_t *)((int32_t)&globalData_00b818a4 + child) = uintPtr6[-2];
    *(uint32_t *)((int32_t)&globalData_00b818a8 + child) = uintPtr6[-1];
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00b818e0 + child)) = *uintPtr6;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00b818e4 + child)) = uintPtr6[1];
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00b818e8 + child)) = uintPtr6[2];
    *floatPtr8 = (float)uintPtr6[3] * 0.0005;
    *(uint32_t *)((int32_t)&globalData_00b816c0 + child) = uintPtr6[4];
    *(uint32_t *)((int32_t)&globalData_00b816c4 + child) = uintPtr6[5];
    *(uint32_t *)((int32_t)&globalData_00b816c8 + child) = uintPtr6[6];
    *(uint32_t *)((int32_t)&globalData_00b81720 + child) = uintPtr6[7];
    *(uint32_t *)((int32_t)&globalData_00b81724 + child) = uintPtr6[8];
    *(uint32_t *)((int32_t)&globalData_00b81728 + child) = uintPtr6[9];
    *(uint32_t *)((int32_t)&globalData_00b81760 + child) = uintPtr6[10];
    *(uint32_t *)((int32_t)&globalData_00b81764 + child) = uintPtr6[0xb];
    *(uint32_t *)((int32_t)&globalData_00b81768 + child) = uintPtr6[0xc];
    uintPtr6 = uintPtr6 + 0x10;
    child = child + 0xc;
    floatPtr8 = floatPtr5;
  } while ((int32_t)floatPtr5 < 0xb46d14);
label_00527a68:
  Sky_SetTint((const uint32_t *)(uintptr_t)(intValue2 + 0x24));
  Water_SetTint((const float *)(uintptr_t)(intValue2 + 0x24));
  Terrain_UpdateLighting((Terrain *)(uintptr_t)(*(uint32_t *)(intValue2 + 0x20)));
  return;

}
