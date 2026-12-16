/*
 * Project I.G.I. (2000) - decompiled function 004CABF0
 *
 * Name      : Coll_DropPoints
 * Module    : physics
 * Signature : uint32_t Coll_DropPoints(int32_t task, int32_t results, double * points, double * count, double * deltaZ, uint32_t unknownValue, uint32_t unk2, uint32_t flags)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t Coll_DropPoints(int32_t task, int32_t results, double * points, double * count, double * deltaZ, uint32_t unknownValue, uint32_t unk2, uint32_t flags)
{
  uint32_t _local_14;
  double doubleValue1;
  double doubleValue2;
  double * doublePtr3;
  uint32_t uintValue4;
  int32_t intValue5;
  int32_t intValue6;
  int32_t intValue7;
  uint32_t uintValue8;
  double * doublePtr9;
  uint32_t uintValue10;
  uint32_t * uintPtr11;
  uint32_t * uintPtr12;
  uint32_t uintValue13;
  double * doublePtr14;
  double localVar_350 [60];
  uint32_t * localVar_170;
  uint32_t localVar_16c;
  uint32_t localVar_168;
  char localVar_164;
  uint8_t localVar_e4;
  uint32_t localVar_e0;
  uint32_t localVar_dc;
  uint8_t localVar_d8 [8];
  uint32_t localVar_d0 [4];
  double localVar_c0;
  uint32_t localVar_a0;
  uint32_t localVar_9c;
  uint32_t localVar_98;
  uint32_t localVar_68;
  uint32_t localVar_64;
  uint32_t localVar_60;
  uint32_t localVar_5c;
  uint32_t localVar_58;
  uint32_t localVar_54;
  int32_t localVar_50;
  int32_t localVar_4c;
  double localVar_44;
  double localVar_3c;
  uint32_t localVar_34;
  uint32_t stackUint_30;
  double localVar_2c;
  double localVar_24;
  double localVar_1c;
  int32_t localVar_14;
  int32_t stackInt_10;
  uint64_t localVar_c;

  intValue5 = (int32_t)count;
  Coll_ResetMods();
  localVar_4c = task;
  localVar_68 = 0x40000000;
  localVar_64 = 0x1e;
  localVar_50 = *(int32_t *)(task + 0xc) + 0x20;
  localVar_60 = 0;
  localVar_5c = 0;
  localVar_58 = 0;
  localVar_54 = 0;
  if (0 < (int32_t)count) {
    localVar_c = (double)((uint64_t)(((uint64_t)(count) << 32) | ((uint64_t)((int32_t)localVar_c) & 0xFFFFFFFFULL)));
    _local_14 = ((uint64_t)(((uint64_t)((int32_t)points - (int32_t)localVar_350) << 32) | ((uint64_t)(localVar_14) & 0xFFFFFFFFULL)));
    doublePtr3 = localVar_350 + 2;
    intValue7 = (int32_t)points - (int32_t)localVar_350;
    doublePtr9 = deltaZ;
    uintPtr11 = (uint32_t *)(results + 0x58);
    while( true ) {
      uintPtr12 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)(doublePtr3 + -2) + intValue7));
      doublePtr14 = doublePtr3 + -2;
      for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
        *(uint32_t *)doublePtr14 = *uintPtr12;
        uintPtr12 = uintPtr12 + 1;
        doublePtr14 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr14 + 4));
      }
      *doublePtr3 = *doublePtr3 + *doublePtr9;
      *uintPtr11 = 0;
      intValue7 = igi_subpiece32((const void *)&(localVar_c), 4) + -1;
      localVar_c = (double)((uint64_t)(((uint64_t)(intValue7) << 32) | ((uint64_t)((int32_t)localVar_c) & 0xFFFFFFFFULL)));
      if (intValue7 == 0) break;
      doublePtr3 = doublePtr3 + 3;
      intValue7 = stackInt_10;
      doublePtr9 = doublePtr9 + 1;
      uintPtr11 = uintPtr11 + 0x1c;
    }
  }
  uintPtr11 = (uint32_t *)points;
  doublePtr3 = &localVar_44;
  for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
    *(uint32_t *)doublePtr3 = *uintPtr11;
    uintPtr11 = uintPtr11 + 1;
    doublePtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr3 + 4));
  }
  uintPtr11 = (uint32_t *)points;
  doublePtr3 = &localVar_2c;
  for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
    *(uint32_t *)doublePtr3 = *uintPtr11;
    uintPtr11 = uintPtr11 + 1;
    doublePtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr3 + 4));
  }
  if ((int32_t)count < 1) {
    doubleValue1 = (double)((uint64_t)(((uint64_t)(stackUint_30) << 32) | ((uint64_t)(localVar_34) & 0xFFFFFFFFULL)));
  }
  else {
    doubleValue1 = (double)((uint64_t)(((uint64_t)(stackUint_30) << 32) | ((uint64_t)(localVar_34) & 0xFFFFFFFFULL)));
    doublePtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)points + 0x10));
    intValue6 = (int32_t)localVar_350 - (int32_t)points;
    intValue7 = (int32_t)count;
    do {
      if (doublePtr3[-2] <= localVar_2c) {
        if (doublePtr3[-2] < localVar_44) {
          localVar_44 = doublePtr3[-2];
        }
      }
      else {
        localVar_2c = doublePtr3[-2];
      }
      if (doublePtr3[-1] <= localVar_24) {
        if (doublePtr3[-1] < localVar_3c) {
          localVar_3c = doublePtr3[-1];
        }
      }
      else {
        localVar_24 = doublePtr3[-1];
      }
      if (*doublePtr3 <= localVar_1c) {
        if (*doublePtr3 < doubleValue1) {
          doubleValue1 = *doublePtr3;
        }
      }
      else {
        localVar_1c = *doublePtr3;
      }
      if (*(double *)(uintptr_t)(int64_t)((intValue6 + (int32_t)doublePtr3)) <= localVar_1c) {
        if (*(double *)(uintptr_t)(int64_t)((intValue6 + (int32_t)doublePtr3)) < doubleValue1) {
          doubleValue1 = *(double *)(uintptr_t)(int64_t)((intValue6 + (int32_t)doublePtr3));
        }
      }
      else {
        localVar_1c = *(double *)(uintptr_t)(int64_t)((intValue6 + (int32_t)doublePtr3));
      }
      doublePtr3 = doublePtr3 + 3;
      intValue7 = intValue7 + -1;
    } while (intValue7 != 0);
  }
  localVar_2c = localVar_2c + 2.0;
  localVar_24 = localVar_24 + 2.0;
  intValue7 = *(int32_t *)(task + 0xde8);
  localVar_1c = localVar_1c + 16387.0;
  localVar_44 = localVar_44 - 2.0;
  localVar_3c = localVar_3c - 2.0;
  localVar_14 = (int32_t)(int64_t)ROUND(localVar_44);
  uintValue13 = localVar_14 + *(int32_t *)(task + 0xde0);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (int32_t)(int64_t)ROUND(localVar_3c));
  stackUint_30 = (int32_t)localVar_c + intValue7;
  localVar_14 = (int32_t)(int64_t)ROUND(doubleValue1 - 16387.0);
  _local_14 = ((uint64_t)(((uint64_t)(intValue7) << 32) | ((uint64_t)(localVar_14) & 0xFFFFFFFFULL)));
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (int32_t)(int64_t)ROUND(localVar_2c));
  uintValue8 = (int32_t)localVar_c + *(int32_t *)(task + 0xde0);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (int32_t)(int64_t)ROUND(localVar_24));
  uintValue10 = (int32_t)localVar_c + *(int32_t *)(task + 0xde4);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (int32_t)(int64_t)ROUND(localVar_1c));
  uintValue8 = (int32_t)localVar_c + intValue7 ^ stackUint_30 | uintValue10 ^ localVar_14 + *(int32_t *)(task + 0xde4) |
          uintValue8 ^ uintValue13;
  intValue7 = 0x1f;
  if (uintValue8 != 0) {
    for (; uintValue8 >> intValue7 == 0; intValue7 = intValue7 + -1) {
    }
  }
  localVar_c = (double)((uint64_t)(((uint64_t)(intValue7) << 32) | ((uint64_t)((int32_t)localVar_c) & 0xFFFFFFFFULL)));
  intValue7 = 0x1e - intValue7;
  if (0x10 < intValue7) {
    intValue7 = 0x10;
  }
  uintValue4 = Coll_Descend((Terrain *)(uintptr_t)(task), (CollCursor *)(uintptr_t)(&localVar_68), (CollCursor *)(uintptr_t)(&localVar_68), (const Vec3d *)(uintptr_t)(points), (int)(intValue7));
  _local_14 = ((uint64_t)(((uint64_t)(uintValue4) << 32) | ((uint64_t)(localVar_14) & 0xFFFFFFFFULL)));
  _globalData_00b97dfc = globalData_00b97df8;
  if ((flags & 0x7fffffff) != 0) {
    Coll_Lines(task,results,points,localVar_350,count,unknownValue,unk2,flags & 0x7fffffff);
  }
  if (((flags & 0x80000000) == 0) || ((int32_t)count < 1)) {
    return 0;
  }
  points = (double *)(uintptr_t)(int64_t)(((int32_t)points + 0x10));
  count = deltaZ;
  doublePtr3 = (double *)(results + 0x18);
  results = intValue5;
  do {
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (int32_t)(int64_t)ROUND(*count));
    if ((int32_t)localVar_c < 0) {
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, -(int32_t)localVar_c);
    }
    intValue5 = (int32_t)localVar_c;
    localVar_c = (double)(int64_t)ROUND(*count);
    intValue5 = Coll_VerticalHit((CollHit *)(uintptr_t)(localVar_d8), (CollCursor *)(uintptr_t)(&localVar_68), (const Vec3d *)(uintptr_t)(points + -2), (int)(0.0 < *count), (int)(intValue5), (int)(stackInt_10), (int)(0));
    if (intValue5 != 0) {
      if (*(int32_t *)(doublePtr3 + 8) != 0) {
        doubleValue1 = *points - localVar_c0;
        if (doubleValue1 < 0.0) {
          doubleValue1 = -doubleValue1;
        }
        doubleValue2 = *points - *doublePtr3;
        if (doubleValue2 < 0.0) {
          doubleValue2 = -doubleValue2;
        }
        if (doubleValue2 <= doubleValue1) goto label_004cb01d;
      }
      localVar_170 = localVar_d0;
      localVar_164 = '\x01';
      localVar_e4 = 0xff;
      localVar_16c = 1;
      localVar_168 = 0;
      localVar_e0 = 0;
      localVar_dc = 0;
      Coll_SendEvent(task,0xb,&localVar_170,localVar_d0,0x20000000,4);
      if (localVar_164 != '\0') {
        localVar_c = localVar_c0 - *points;
        doublePtr3[9] = localVar_c;
        if (localVar_c < 0.0) {
          localVar_c = -localVar_c;
        }
        *(uint32_t *)(doublePtr3 + -3) = 0;
        uintPtr11 = localVar_d0;
        doublePtr9 = doublePtr3 + -2;
        for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
          *(uint32_t *)doublePtr9 = *uintPtr11;
          uintPtr11 = uintPtr11 + 1;
          doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
        }
        doublePtr3[9] = localVar_c;
        *(uint32_t *)(doublePtr3 + 8) = 1;
        *(uint32_t *)(doublePtr3 + 4) = localVar_a0;
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr3 + 0x24)) = localVar_9c;
        *(uint32_t *)(doublePtr3 + 5) = localVar_98;
      }
    }
label_004cb01d:
    doublePtr3 = doublePtr3 + 0xe;
    count = count + 1;
    points = points + 3;
    results = results + -1;
    if (results == 0) {
      return 0;
    }
  } while( true );
}
