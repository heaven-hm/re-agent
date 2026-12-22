/*
 * Project I.G.I. (2000) - decompiled function 004C9750
 *
 * Name      : Coll_GetPointMaterials
 * Module    : physics
 * Signature : uint32_t Coll_GetPointMaterials(int32_t task, int32_t * results, uint32_t * points, uint32_t count, uint32_t unknownValue, uint32_t unk2, uint32_t flags)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t Coll_GetPointMaterials(int32_t task, int32_t * results, uint32_t * points, uint32_t count, uint32_t unknownValue, uint32_t unk2, uint32_t flags)
{
  uint32_t _local_c;
  uint32_t uintValue1;
  int32_t leafMaterial;
  int32_t intValue3;
  uint32_t uintValue4;
  uint32_t uintValue5;
  double * doublePtr6;
  uint32_t uintValue7;
  uint32_t * uintPtr8;
  int32_t * ptrVal9;
  uint32_t uintValue10;
  uint32_t * uintPtr11;
  char * charPtr12;
  uint32_t * localVar_100;
  uint32_t localVar_fc;
  int32_t * localVar_f8;
  char localVar_f4 [128];
  uint8_t localVar_74;
  uint32_t localVar_70;
  uint32_t localVar_6c;
  uint32_t localVar_68;
  uint32_t localVar_64;
  uint32_t localVar_60;
  uint32_t localVar_5c;
  uint32_t localVar_58;
  uint32_t localVar_54;
  int32_t localVar_50;
  int32_t localVar_4c;
  uint32_t localVar_44 [2];
  double localVar_3c;
  double localVar_34;
  uint32_t localVar_2c [2];
  double localVar_24;
  uint64_t localVar_1c;
  int64_t localVar_14;
  int32_t localVar_c;
  int32_t stackInt_8;

  Coll_ResetMods();
  localVar_50 = *(int32_t *)(task + 0xc);
  uintPtr8 = points;
  uintPtr11 = localVar_2c;
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr11 = *uintPtr8;
    uintPtr8 = uintPtr8 + 1;
    uintPtr11 = uintPtr11 + 1;
  }
  localVar_50 = localVar_50 + 0x20;
  uintPtr8 = points;
  uintPtr11 = localVar_44;
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr11 = *uintPtr8;
    uintPtr8 = uintPtr8 + 1;
    uintPtr11 = uintPtr11 + 1;
  }
  localVar_4c = task;
  localVar_68 = 0x40000000;
  localVar_64 = 0x1e;
  localVar_60 = 0;
  localVar_5c = 0;
  localVar_58 = 0;
  localVar_54 = 0;
  if (0 < (int32_t)count) {
    uintValue4 = count >> 2;
    charPtr12 = localVar_f4;
    while (uintValue4 != 0) {
      uintValue4 = uintValue4 - 1;
      strncpy(charPtr12,"\x01\x01\x01\x01",4);
      charPtr12 = charPtr12 + 4;
    }
    doublePtr6 = (double *)(points + 4);
    for (uintValue4 = count & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
      *charPtr12 = '\x01';
      charPtr12 = charPtr12 + 1;
    }
    uintValue4 = count;
    ptrVal9 = results;
    do {
      if (doublePtr6[-2] <= (double)((uint64_t)(((uint64_t)(localVar_44[1]) << 32) | ((uint64_t)(localVar_44[0]) & 0xFFFFFFFFULL)))) {
        if (doublePtr6[-2] < (double)((uint64_t)(((uint64_t)(localVar_2c[1]) << 32) | ((uint64_t)(localVar_2c[0]) & 0xFFFFFFFFULL)))) {
          localVar_2c[0] = *(uint32_t *)(doublePtr6 + -2);
          localVar_2c[1] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr6 + -0xc));
        }
      }
      else {
        localVar_44[0] = *(uint32_t *)(doublePtr6 + -2);
        localVar_44[1] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr6 + -0xc));
      }
      if (doublePtr6[-1] <= localVar_3c) {
        if (doublePtr6[-1] < localVar_24) {
          localVar_24 = doublePtr6[-1];
        }
      }
      else {
        localVar_3c = doublePtr6[-1];
      }
      if (*doublePtr6 <= localVar_34) {
        if (*doublePtr6 < localVar_1c) {
          localVar_1c = *doublePtr6;
        }
      }
      else {
        localVar_34 = *doublePtr6;
      }
      *ptrVal9 = 0;
      doublePtr6 = doublePtr6 + 3;
      ptrVal9 = ptrVal9 + 1;
      uintValue4 = uintValue4 - 1;
    } while (uintValue4 != 0);
  }
  localVar_3c = localVar_3c + 2.0;
  localVar_34 = localVar_34 + 2.0;
  localVar_24 = localVar_24 - 2.0;
  localVar_1c = localVar_1c - 2.0;
  localVar_c = (int32_t)(int64_t)ROUND((double)((uint64_t)(((uint64_t)(localVar_2c[1]) << 32) | ((uint64_t)(localVar_2c[0]) & 0xFFFFFFFFULL))) - 2.0);
  uintValue10 = localVar_c + *(int32_t *)(task + 0xde0);
  localVar_c = (int32_t)(int64_t)ROUND(localVar_24);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_14))){(const void *)&(localVar_14)}), 0, (int32_t)(int64_t)ROUND(localVar_1c));
  uintValue4 = (int32_t)localVar_14 + *(int32_t *)(task + 0xde8);
  localVar_1c = (double)((uint64_t)(((uint64_t)(uintValue4) << 32) | ((uint64_t)(igi_subpiece64((const void *)&(localVar_1c), 0)) & 0xFFFFFFFFULL)));
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_14))){(const void *)&(localVar_14)}), 0, (int32_t)(int64_t)ROUND((double)((uint64_t)(((uint64_t)(localVar_44[1]) << 32) | ((uint64_t)(localVar_44[0]) & 0xFFFFFFFFULL))) + 2.0));
  uintValue5 = (int32_t)localVar_14 + *(int32_t *)(task + 0xde0);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_14))){(const void *)&(localVar_14)}), 0, (int32_t)(int64_t)ROUND(localVar_3c));
  uintValue7 = (int32_t)localVar_14 + *(int32_t *)(task + 0xde4);
  localVar_14 = (int64_t)ROUND(localVar_34);
  uintValue4 = (int32_t)localVar_14 + *(int32_t *)(task + 0xde8) ^ uintValue4 |
          uintValue7 ^ localVar_c + *(int32_t *)(task + 0xde4) | uintValue5 ^ uintValue10;
  intValue3 = 0x1f;
  if (uintValue4 != 0) {
    for (; uintValue4 >> intValue3 == 0; intValue3 = intValue3 + -1) {
    }
  }
  _local_c = ((uint64_t)(((uint64_t)(intValue3) << 32) | ((uint64_t)(localVar_c) & 0xFFFFFFFFULL)));
  intValue3 = 0x1e - intValue3;
  if ((flags & 0x7fffffff) != 0) {
    localVar_f8 = results;
    localVar_74 = unknownValue;
    localVar_fc = count;
    localVar_100 = points;
    localVar_70 = unk2;
    localVar_6c = 0;
    Coll_SendEventAll(task,0xb,&localVar_100,points,flags);
  }
  if (((flags & 0x80000000) != 0) && (*(int32_t *)(task + 0xc) != 0)) {
    if (0x10 < intValue3) {
      intValue3 = 0x10;
    }
    uintValue1 = Coll_Descend((Terrain *)(uintptr_t)(task), (CollCursor *)(uintptr_t)(&localVar_68), (CollCursor *)(uintptr_t)(&localVar_68), (const Vec3d *)(uintptr_t)(points), (int)(intValue3));
    intValue3 = 0;
    if (0 < (int32_t)count) {
      do {
        leafMaterial = *results;
        if (localVar_f4[intValue3] == '\0') {
          if (leafMaterial == 0) {
            *results = *(int32_t *)(task + 0xd3c);
          }
        }
        else if ((leafMaterial == 0) || (*(float *)(leafMaterial + 0xc) == 0.0)) {
          leafMaterial = Coll_GetLeafMaterial((CollCursor *)(uintptr_t)(&localVar_68), (const Vec3d *)(uintptr_t)(points), (int)(uintValue1));
          *results = leafMaterial;
        }
        intValue3 = intValue3 + 1;
        results = results + 1;
        points = points + 6;
      } while (intValue3 < (int32_t)count);
    }
  }
  return 0;
}
