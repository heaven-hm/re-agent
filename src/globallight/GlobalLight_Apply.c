/*
 * Project I.G.I. (2000) - decompiled function 00527520
 *
 * Name      : GlobalLight_Apply
 * Module    : globallight
 * Signature : void GlobalLight_Apply(int32_t parameter1)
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

void GlobalLight_Apply(int32_t parameter1)
{
  float floatValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  float *floatPointer5;
  uint32_t *unsignedPointer6;
  uint32_t *unsignedPointer7;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  float *floatPointer8;
  uint16_t extraOutputRegister;
  float *floatPointer9;
  int32_t integerValue10;

  integerValue2 = parameter1;
  Terrain_InvalidateLighting(*(uint32_t *)(parameter1 + 0x20));
  integerValue3 = Task_FindChild(parameter1,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a84374) & 0xFFFFULL))));
  if (integerValue3 == 0) {
    unsignedPointer6 = (uint32_t *)(parameter1 + 0x50);
    integerValue3 = 5;
    do {
      unsignedPointer6[-1] = 0;
      *unsignedPointer6 = 0;
      unsignedPointer6[1] = 0;
      unsignedPointer6[2] = 0;
      unsignedPointer6[3] = 0;
      unsignedPointer6[4] = 0;
      unsignedPointer6[5] = 0;
      unsignedPointer6 = unsignedPointer6 + 0x10;
      integerValue3 = integerValue3 + -1;
    } while (integerValue3 != 0);
    *(uint32_t *)(parameter1 + 0x24) = 0;
    *(uint32_t *)(parameter1 + 0x28) = 0;
    *(uint32_t *)(parameter1 + 0x2c) = 0;
    *(uint32_t *)(parameter1 + 0x30) = 0;
    *(uint32_t *)(parameter1 + 0x34) = 0;
    *(uint32_t *)(parameter1 + 0x38) = 0;
    *(uint32_t *)(parameter1 + 0x3c) = 0;
    *(uint32_t *)(parameter1 + 0x40) = 0;
    *(uint32_t *)(parameter1 + 0x44) = 0;
    TerrainMesh_SetAmbient(parameter1 + 0x4c);
    TerrainMesh_SetFog((uint32_t *)(parameter1 + 0x58),*(float *)(parameter1 + 100) * 0.0005);
    unsignedPointer6 = (uint32_t *)(parameter1 + 0x58);
    floatPointer8 = (float *)&globalData_00b46d00;
    integerValue3 = 0;
    do {
      floatPointer5 = floatPointer8 + 1;
      *(uint32_t *)((int32_t)&globalData_00b818a0 + integerValue3) = unsignedPointer6[-3];
      *(uint32_t *)((int32_t)&globalData_00b818a4 + integerValue3) = unsignedPointer6[-2];
      *(uint32_t *)((int32_t)&globalData_00b818a8 + integerValue3) = unsignedPointer6[-1];
      *(uint32_t *)((int32_t)&globalData_00b818e0 + integerValue3) = *unsignedPointer6;
      *(uint32_t *)((int32_t)&globalData_00b818e4 + integerValue3) = unsignedPointer6[1];
      *(uint32_t *)((int32_t)&globalData_00b818e8 + integerValue3) = unsignedPointer6[2];
      *floatPointer8 = (float)unsignedPointer6[3] * 0.0005;
      unsignedPointer6 = unsignedPointer6 + 0x10;
      floatPointer8 = floatPointer5;
      integerValue3 = integerValue3 + 0xc;
    } while ((int32_t)floatPointer5 < 0xb46d14);
label_00527c5e:
    Sky_SetTint(integerValue2 + 0x24);
    Water_SetTint(integerValue2 + 0x24);
    Terrain_UpdateLighting(*(uint32_t *)(integerValue2 + 0x20));
    return;
  }
  if (*(float *)(parameter1 + 400) == *(float *)(parameter1 + 0x18c)) {
    integerValue3 = Task_FindChild(parameter1,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a84374) & 0xFFFFULL))));
    unsignedPointer6 = (uint32_t *)(parameter1 + 0x58);
    parameter1 = 5;
    unsignedPointer7 = (uint32_t *)(integerValue3 + 0x58);
    do {
      unsignedPointer6[-3] = unsignedPointer7[-3];
      unsignedPointer6[-2] = unsignedPointer7[-2];
      unsignedPointer6[-1] = unsignedPointer7[-1];
      *unsignedPointer6 = *unsignedPointer7;
      unsignedPointer6[1] = unsignedPointer7[1];
      unsignedPointer6[2] = unsignedPointer7[2];
      unsignedPointer6[3] = unsignedPointer7[3];
      parameter1 = parameter1 + -1;
      unsignedPointer7 = unsignedPointer7 + 0x11;
      unsignedPointer6 = unsignedPointer6 + 0x10;
    } while (parameter1 != 0);
    *(uint32_t *)(integerValue2 + 0x24) = *(uint32_t *)(integerValue3 + 0x20);
    *(uint32_t *)(integerValue2 + 0x28) = *(uint32_t *)(integerValue3 + 0x24);
    *(uint32_t *)(integerValue2 + 0x2c) = *(uint32_t *)(integerValue3 + 0x28);
    *(uint32_t *)(integerValue2 + 0x30) = *(uint32_t *)(integerValue3 + 0x2c);
    *(uint32_t *)(integerValue2 + 0x34) = *(uint32_t *)(integerValue3 + 0x30);
    *(uint32_t *)(integerValue2 + 0x38) = *(uint32_t *)(integerValue3 + 0x34);
    *(uint32_t *)(integerValue2 + 0x3c) = *(uint32_t *)(integerValue3 + 0x38);
    *(uint32_t *)(integerValue2 + 0x40) = *(uint32_t *)(integerValue3 + 0x3c);
    *(uint32_t *)(integerValue2 + 0x44) = *(uint32_t *)(integerValue3 + 0x40);
    TerrainMesh_SetAmbient(integerValue2 + 0x4c);
    TerrainMesh_SetFog((uint32_t *)(integerValue2 + 0x58),*(float *)(integerValue2 + 100) * 0.0005);
    unsignedPointer6 = (uint32_t *)(integerValue2 + 0x58);
    integerValue3 = 0;
    floatPointer8 = (float *)&globalData_00b46d00;
    do {
      floatPointer5 = floatPointer8 + 1;
      *(uint32_t *)((int32_t)&globalData_00b818a0 + integerValue3) = unsignedPointer6[-3];
      *(uint32_t *)((int32_t)&globalData_00b818a4 + integerValue3) = unsignedPointer6[-2];
      *(uint32_t *)((int32_t)&globalData_00b818a8 + integerValue3) = unsignedPointer6[-1];
      *(uint32_t *)((int32_t)&globalData_00b818e0 + integerValue3) = *unsignedPointer6;
      *(uint32_t *)((int32_t)&globalData_00b818e4 + integerValue3) = unsignedPointer6[1];
      *(uint32_t *)((int32_t)&globalData_00b818e8 + integerValue3) = unsignedPointer6[2];
      *floatPointer8 = (float)unsignedPointer6[3] * 0.0005;
      unsignedPointer6 = unsignedPointer6 + 0x10;
      integerValue3 = integerValue3 + 0xc;
      floatPointer8 = floatPointer5;
    } while ((int32_t)floatPointer5 < 0xb46d14);
    goto label_00527c5e;
  }
  integerValue10 = 0;
  integerValue3 = 0;
  integerValue4 = Task_FindChild(parameter1,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a84374) & 0xFFFFULL))));
  if (integerValue4 != 0) {
    do {
      if (*(float *)(integerValue4 + 0x48) == *(float *)(parameter1 + 0x194)) {
        integerValue3 = integerValue4;
        integerValue10 = integerValue4;
        break;
      }
      if ((*(float *)(integerValue4 + 0x48) < *(float *)(parameter1 + 0x194)) &&
         ((integerValue10 == 0 || (*(float *)(integerValue10 + 0x48) <= *(float *)(integerValue4 + 0x48))))) {
        integerValue10 = integerValue4;
      }
      if ((*(float *)(parameter1 + 0x194) < *(float *)(integerValue4 + 0x48)) &&
         ((integerValue3 == 0 || (*(float *)(integerValue4 + 0x48) < *(float *)(integerValue3 + 0x48))))) {
        integerValue3 = integerValue4;
      }
      integerValue4 = Task_FindNext(integerValue4,globalData_00a84374);
    } while (integerValue4 != 0);
    if (integerValue10 != 0) {
      if (((integerValue3 != 0) && (integerValue10 != integerValue3)) &&
         (*(float *)(integerValue10 + 0x48) != *(float *)(integerValue3 + 0x48))) {
        floatPointer8 = (float *)(parameter1 + 0x50);
        floatValue1 = (*(float *)(parameter1 + 0x194) - *(float *)(integerValue10 + 0x48)) /
                (*(float *)(integerValue3 + 0x48) - *(float *)(integerValue10 + 0x48));
        parameter1 = 5;
        floatPointer5 = (float *)(integerValue10 + 0x4c);
        floatPointer9 = (float *)(integerValue3 + 0x54);
        do {
          parameter1 = parameter1 + -1;
          floatPointer8[-1] = (*(float *)((int32_t)floatPointer5 + (integerValue3 - integerValue10)) - *floatPointer5) * floatValue1 + *floatPointer5;
          *floatPointer8 = (floatPointer9[-1] - floatPointer5[1]) * floatValue1 + floatPointer5[1];
          floatPointer8[1] = (*floatPointer9 - floatPointer5[2]) * floatValue1 + floatPointer5[2];
          floatPointer8[2] = (floatPointer9[1] - floatPointer5[3]) * floatValue1 + floatPointer5[3];
          floatPointer8[3] = (floatPointer9[2] - floatPointer5[4]) * floatValue1 + floatPointer5[4];
          floatPointer8[4] = (floatPointer9[3] - floatPointer5[5]) * floatValue1 + floatPointer5[5];
          floatPointer8[5] = (floatPointer9[4] - floatPointer5[6]) * floatValue1 + floatPointer5[6];
          floatPointer5 = floatPointer5 + 0x11;
          floatPointer8 = floatPointer8 + 0x10;
          floatPointer9 = floatPointer9 + 0x11;
        } while (parameter1 != 0);
        *(float *)(integerValue2 + 0x24) =
             (*(float *)(integerValue3 + 0x20) - *(float *)(integerValue10 + 0x20)) * floatValue1 +
             *(float *)(integerValue10 + 0x20);
        *(float *)(integerValue2 + 0x28) =
             (*(float *)(integerValue3 + 0x24) - *(float *)(integerValue10 + 0x24)) * floatValue1 +
             *(float *)(integerValue10 + 0x24);
        *(float *)(integerValue2 + 0x2c) =
             (*(float *)(integerValue3 + 0x28) - *(float *)(integerValue10 + 0x28)) * floatValue1 +
             *(float *)(integerValue10 + 0x28);
        *(float *)(integerValue2 + 0x30) =
             (*(float *)(integerValue3 + 0x2c) - *(float *)(integerValue10 + 0x2c)) * floatValue1 +
             *(float *)(integerValue10 + 0x2c);
        *(float *)(integerValue2 + 0x34) =
             (*(float *)(integerValue3 + 0x30) - *(float *)(integerValue10 + 0x30)) * floatValue1 +
             *(float *)(integerValue10 + 0x30);
        *(float *)(integerValue2 + 0x38) =
             (*(float *)(integerValue3 + 0x34) - *(float *)(integerValue10 + 0x34)) * floatValue1 +
             *(float *)(integerValue10 + 0x34);
        *(float *)(integerValue2 + 0x3c) =
             (*(float *)(integerValue3 + 0x38) - *(float *)(integerValue10 + 0x38)) * floatValue1 +
             *(float *)(integerValue10 + 0x38);
        *(float *)(integerValue2 + 0x40) =
             (*(float *)(integerValue3 + 0x3c) - *(float *)(integerValue10 + 0x3c)) * floatValue1 +
             *(float *)(integerValue10 + 0x3c);
        *(float *)(integerValue2 + 0x44) =
             (*(float *)(integerValue3 + 0x40) - *(float *)(integerValue10 + 0x40)) * floatValue1 +
             *(float *)(integerValue10 + 0x40);
        TerrainMesh_SetAmbient(integerValue2 + 0x4c);
        TerrainMesh_SetFog((uint32_t *)(integerValue2 + 0x58),*(float *)(integerValue2 + 100) * 0.0005);
        unsignedPointer6 = (uint32_t *)(integerValue2 + 0x58);
        integerValue3 = 0;
        floatPointer8 = (float *)&globalData_00b46d00;
        do {
          floatPointer5 = floatPointer8 + 1;
          *(uint32_t *)((int32_t)&globalData_00b818a0 + integerValue3) = unsignedPointer6[-3];
          *(uint32_t *)((int32_t)&globalData_00b818a4 + integerValue3) = unsignedPointer6[-2];
          *(uint32_t *)((int32_t)&globalData_00b818a8 + integerValue3) = unsignedPointer6[-1];
          *(uint32_t *)((int32_t)&globalData_00b818e0 + integerValue3) = *unsignedPointer6;
          *(uint32_t *)((int32_t)&globalData_00b818e4 + integerValue3) = unsignedPointer6[1];
          *(uint32_t *)((int32_t)&globalData_00b818e8 + integerValue3) = unsignedPointer6[2];
          *floatPointer8 = (float)unsignedPointer6[3] * 0.0005;
          unsignedPointer6 = unsignedPointer6 + 0x10;
          integerValue3 = integerValue3 + 0xc;
          floatPointer8 = floatPointer5;
        } while ((int32_t)floatPointer5 < 0xb46d14);
        goto label_00527c5e;
      }
      unsignedPointer6 = (uint32_t *)(parameter1 + 0x58);
      parameter1 = 5;
      unsignedPointer7 = (uint32_t *)(integerValue10 + 0x58);
      do {
        unsignedPointer6[-3] = unsignedPointer7[-3];
        unsignedPointer6[-2] = unsignedPointer7[-2];
        unsignedPointer6[-1] = unsignedPointer7[-1];
        *unsignedPointer6 = *unsignedPointer7;
        unsignedPointer6[1] = unsignedPointer7[1];
        unsignedPointer6[2] = unsignedPointer7[2];
        unsignedPointer6[3] = unsignedPointer7[3];
        parameter1 = parameter1 + -1;
        unsignedPointer7 = unsignedPointer7 + 0x11;
        unsignedPointer6 = unsignedPointer6 + 0x10;
      } while (parameter1 != 0);
      *(uint32_t *)(integerValue2 + 0x24) = *(uint32_t *)(integerValue10 + 0x20);
      *(uint32_t *)(integerValue2 + 0x28) = *(uint32_t *)(integerValue10 + 0x24);
      *(uint32_t *)(integerValue2 + 0x2c) = *(uint32_t *)(integerValue10 + 0x28);
      *(uint32_t *)(integerValue2 + 0x30) = *(uint32_t *)(integerValue10 + 0x2c);
      *(uint32_t *)(integerValue2 + 0x34) = *(uint32_t *)(integerValue10 + 0x30);
      *(uint32_t *)(integerValue2 + 0x38) = *(uint32_t *)(integerValue10 + 0x34);
      *(uint32_t *)(integerValue2 + 0x3c) = *(uint32_t *)(integerValue10 + 0x38);
      *(uint32_t *)(integerValue2 + 0x40) = *(uint32_t *)(integerValue10 + 0x3c);
      *(uint32_t *)(integerValue2 + 0x44) = *(uint32_t *)(integerValue10 + 0x40);
      TerrainMesh_SetAmbient(integerValue2 + 0x4c);
      TerrainMesh_SetFog((uint32_t *)(integerValue2 + 0x58),*(float *)(integerValue2 + 100) * 0.0005);
      unsignedPointer6 = (uint32_t *)(integerValue2 + 0x58);
      integerValue3 = 0;
      floatPointer8 = (float *)&globalData_00b46d00;
      do {
        floatPointer5 = floatPointer8 + 1;
        *(uint32_t *)((int32_t)&globalData_00b818a0 + integerValue3) = unsignedPointer6[-3];
        *(uint32_t *)((int32_t)&globalData_00b818a4 + integerValue3) = unsignedPointer6[-2];
        *(uint32_t *)((int32_t)&globalData_00b818a8 + integerValue3) = unsignedPointer6[-1];
        *(uint32_t *)((int32_t)&globalData_00b818e0 + integerValue3) = *unsignedPointer6;
        *(uint32_t *)((int32_t)&globalData_00b818e4 + integerValue3) = unsignedPointer6[1];
        *(uint32_t *)((int32_t)&globalData_00b818e8 + integerValue3) = unsignedPointer6[2];
        *floatPointer8 = (float)unsignedPointer6[3] * 0.0005;
        unsignedPointer6 = unsignedPointer6 + 0x10;
        integerValue3 = integerValue3 + 0xc;
        floatPointer8 = floatPointer5;
      } while ((int32_t)floatPointer5 < 0xb46d14);
      goto label_00527a68;
    }
  }
  unsignedPointer6 = (uint32_t *)(parameter1 + 0x58);
  parameter1 = 5;
  unsignedPointer7 = (uint32_t *)(integerValue3 + 0x58);
  do {
    unsignedPointer6[-3] = unsignedPointer7[-3];
    unsignedPointer6[-2] = unsignedPointer7[-2];
    unsignedPointer6[-1] = unsignedPointer7[-1];
    *unsignedPointer6 = *unsignedPointer7;
    unsignedPointer6[1] = unsignedPointer7[1];
    unsignedPointer6[2] = unsignedPointer7[2];
    unsignedPointer6[4] = unsignedPointer7[4];
    unsignedPointer6[5] = unsignedPointer7[5];
    unsignedPointer6[6] = unsignedPointer7[6];
    unsignedPointer6[7] = unsignedPointer7[7];
    unsignedPointer6[8] = unsignedPointer7[8];
    unsignedPointer6[9] = unsignedPointer7[9];
    unsignedPointer6[10] = unsignedPointer7[10];
    unsignedPointer6[0xb] = unsignedPointer7[0xb];
    unsignedPointer6[0xc] = unsignedPointer7[0xc];
    unsignedPointer6[3] = unsignedPointer7[3];
    parameter1 = parameter1 + -1;
    unsignedPointer7 = unsignedPointer7 + 0x11;
    unsignedPointer6 = unsignedPointer6 + 0x10;
  } while (parameter1 != 0);
  *(uint32_t *)(integerValue2 + 0x24) = *(uint32_t *)(integerValue3 + 0x20);
  *(uint32_t *)(integerValue2 + 0x28) = *(uint32_t *)(integerValue3 + 0x24);
  *(uint32_t *)(integerValue2 + 0x2c) = *(uint32_t *)(integerValue3 + 0x28);
  *(uint32_t *)(integerValue2 + 0x30) = *(uint32_t *)(integerValue3 + 0x2c);
  *(uint32_t *)(integerValue2 + 0x34) = *(uint32_t *)(integerValue3 + 0x30);
  *(uint32_t *)(integerValue2 + 0x38) = *(uint32_t *)(integerValue3 + 0x34);
  *(uint32_t *)(integerValue2 + 0x3c) = *(uint32_t *)(integerValue3 + 0x38);
  *(uint32_t *)(integerValue2 + 0x40) = *(uint32_t *)(integerValue3 + 0x3c);
  *(uint32_t *)(integerValue2 + 0x44) = *(uint32_t *)(integerValue3 + 0x40);
  TerrainMesh_SetAmbient(integerValue2 + 0x4c);
  TerrainMesh_SetFog((uint32_t *)(integerValue2 + 0x58),*(float *)(integerValue2 + 100) * 0.0005);
  unsignedPointer6 = (uint32_t *)(integerValue2 + 0x58);
  integerValue3 = 0;
  floatPointer8 = (float *)&globalData_00b46d00;
  do {
    floatPointer5 = floatPointer8 + 1;
    *(uint32_t *)((int32_t)&globalData_00b818a0 + integerValue3) = unsignedPointer6[-3];
    *(uint32_t *)((int32_t)&globalData_00b818a4 + integerValue3) = unsignedPointer6[-2];
    *(uint32_t *)((int32_t)&globalData_00b818a8 + integerValue3) = unsignedPointer6[-1];
    *(uint32_t *)((int32_t)&globalData_00b818e0 + integerValue3) = *unsignedPointer6;
    *(uint32_t *)((int32_t)&globalData_00b818e4 + integerValue3) = unsignedPointer6[1];
    *(uint32_t *)((int32_t)&globalData_00b818e8 + integerValue3) = unsignedPointer6[2];
    *floatPointer8 = (float)unsignedPointer6[3] * 0.0005;
    *(uint32_t *)((int32_t)&globalData_00b816c0 + integerValue3) = unsignedPointer6[4];
    *(uint32_t *)((int32_t)&globalData_00b816c4 + integerValue3) = unsignedPointer6[5];
    *(uint32_t *)((int32_t)&globalData_00b816c8 + integerValue3) = unsignedPointer6[6];
    *(uint32_t *)((int32_t)&globalData_00b81720 + integerValue3) = unsignedPointer6[7];
    *(uint32_t *)((int32_t)&globalData_00b81724 + integerValue3) = unsignedPointer6[8];
    *(uint32_t *)((int32_t)&globalData_00b81728 + integerValue3) = unsignedPointer6[9];
    *(uint32_t *)((int32_t)&globalData_00b81760 + integerValue3) = unsignedPointer6[10];
    *(uint32_t *)((int32_t)&globalData_00b81764 + integerValue3) = unsignedPointer6[0xb];
    *(uint32_t *)((int32_t)&globalData_00b81768 + integerValue3) = unsignedPointer6[0xc];
    unsignedPointer6 = unsignedPointer6 + 0x10;
    integerValue3 = integerValue3 + 0xc;
    floatPointer8 = floatPointer5;
  } while ((int32_t)floatPointer5 < 0xb46d14);
label_00527a68:
  Sky_SetTint(integerValue2 + 0x24);
  Water_SetTint(integerValue2 + 0x24);
  Terrain_UpdateLighting(*(uint32_t *)(integerValue2 + 0x20));
  return;
}
