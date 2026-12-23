/*
 * Project I.G.I. (2000) - decompiled function 004CB9F0
 *
 * Name      : Coll_DropPointsMat
 * Module    : physics
 * Signature : uint32_t Coll_DropPointsMat(int32_t task, int32_t results, uint32_t * points, int32_t count, double * deltaZ, uint32_t unknownValue, uint32_t unk2, uint32_t flags)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t Coll_DropPointsMat(int32_t task, int32_t results, uint32_t * points, int32_t count, double * deltaZ, uint32_t unknownValue, uint32_t unk2, uint32_t flags)
{
  uint32_t _local_14;
  double doubleValue1;
  double doubleValue2;
  double * doublePtr3;
  uint32_t uintValue4;
  int32_t intValue5;
  int32_t intValue6;
  uint32_t uintValue7;
  double * doublePtr8;
  uint32_t uintValue9;
  uint32_t * uintPtr10;
  uint32_t * uintPtr11;
  uint32_t uintValue12;
  double * doublePtr13;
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
  uint32_t localVar_8c;
  uint32_t localVar_88;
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

  Coll_ResetMods();
  localVar_4c = task;
  localVar_68 = 0x40000000;
  localVar_64 = 0x1e;
  localVar_50 = *(int32_t *)(task + 0xc) + 0x20;
  localVar_60 = 0;
  localVar_5c = 0;
  localVar_58 = 0;
  localVar_54 = 0;
  if (0 < count) {
    localVar_c = ((uint64_t)(((uint64_t)(count) << 32) | ((uint64_t)((int32_t)localVar_c) & 0xFFFFFFFFULL)));
    _local_14 = ((uint64_t)(((uint64_t)((int32_t)points - (int32_t)localVar_350) << 32) | ((uint64_t)(localVar_14) & 0xFFFFFFFFULL)));
    doublePtr3 = localVar_350 + 2;
    intValue6 = (int32_t)points - (int32_t)localVar_350;
    doublePtr8 = deltaZ;
    uintPtr10 = (uint32_t *)(results + 0x58);
    while( true ) {
      doubleValue1 = *doublePtr8;
      doublePtr8 = doublePtr8 + 1;
      uintPtr11 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)(doublePtr3 + -2) + intValue6));
      doublePtr13 = doublePtr3 + -2;
      for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
        *(uint32_t *)doublePtr13 = *uintPtr11;
        uintPtr11 = uintPtr11 + 1;
        doublePtr13 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr13 + 4));
      }
      *doublePtr3 = doubleValue1 + *doublePtr3;
      *uintPtr10 = 0;
      intValue6 = igi_subpiece32((const void *)&(localVar_c), 4) + -1;
      localVar_c = ((uint64_t)(((uint64_t)(intValue6) << 32) | ((uint64_t)((int32_t)localVar_c) & 0xFFFFFFFFULL)));
      if (intValue6 == 0) break;
      doublePtr3 = doublePtr3 + 3;
      intValue6 = stackInt_10;
      uintPtr10 = uintPtr10 + 0x1c;
    }
  }
  uintPtr10 = points;
  doublePtr3 = &localVar_44;
  for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
    *(uint32_t *)doublePtr3 = *uintPtr10;
    uintPtr10 = uintPtr10 + 1;
    doublePtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr3 + 4));
  }
  uintPtr10 = points;
  doublePtr3 = &localVar_2c;
  for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
    *(uint32_t *)doublePtr3 = *uintPtr10;
    uintPtr10 = uintPtr10 + 1;
    doublePtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr3 + 4));
  }
  if (count < 1) {
    doubleValue1 = (double)((uint64_t)(((uint64_t)(stackUint_30) << 32) | ((uint64_t)(localVar_34) & 0xFFFFFFFFULL)));
  }
  else {
    doubleValue1 = (double)((uint64_t)(((uint64_t)(stackUint_30) << 32) | ((uint64_t)(localVar_34) & 0xFFFFFFFFULL)));
    doublePtr3 = (double *)(points + 4);
    intValue5 = (int32_t)localVar_350 - (int32_t)points;
    intValue6 = count;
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
      if (*(double *)(uintptr_t)(int64_t)((intValue5 + (int32_t)doublePtr3)) <= localVar_1c) {
        if (*(double *)(uintptr_t)(int64_t)((intValue5 + (int32_t)doublePtr3)) < doubleValue1) {
          doubleValue1 = *(double *)(uintptr_t)(int64_t)((intValue5 + (int32_t)doublePtr3));
        }
      }
      else {
        localVar_1c = *(double *)(uintptr_t)(int64_t)((intValue5 + (int32_t)doublePtr3));
      }
      doublePtr3 = doublePtr3 + 3;
      intValue6 = intValue6 + -1;
    } while (intValue6 != 0);
  }
  localVar_2c = localVar_2c + 2.0;
  localVar_24 = localVar_24 + 2.0;
  intValue6 = *(int32_t *)(task + 0xde8);
  localVar_1c = localVar_1c + 16387.0;
  localVar_44 = localVar_44 - 2.0;
  localVar_3c = localVar_3c - 2.0;
  localVar_14 = (int32_t)(int64_t)ROUND(localVar_44);
  uintValue12 = localVar_14 + *(int32_t *)(task + 0xde0);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (int32_t)(int64_t)ROUND(localVar_3c));
  stackUint_30 = (int32_t)localVar_c + intValue6;
  localVar_14 = (int32_t)(int64_t)ROUND(doubleValue1 - 16387.0);
  _local_14 = ((uint64_t)(((uint64_t)(intValue6) << 32) | ((uint64_t)(localVar_14) & 0xFFFFFFFFULL)));
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (int32_t)(int64_t)ROUND(localVar_2c));
  uintValue7 = (int32_t)localVar_c + *(int32_t *)(task + 0xde0);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (int32_t)(int64_t)ROUND(localVar_24));
  uintValue9 = (int32_t)localVar_c + *(int32_t *)(task + 0xde4);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (int32_t)(int64_t)ROUND(localVar_1c));
  uintValue7 = (int32_t)localVar_c + intValue6 ^ stackUint_30 | uintValue9 ^ localVar_14 + *(int32_t *)(task + 0xde4) |
          uintValue7 ^ uintValue12;
  intValue6 = 0x1f;
  if (uintValue7 != 0) {
    for (; uintValue7 >> intValue6 == 0; intValue6 = intValue6 + -1) {
    }
  }
  localVar_c = ((uint64_t)(((uint64_t)(intValue6) << 32) | ((uint64_t)((int32_t)localVar_c) & 0xFFFFFFFFULL)));
  intValue6 = 0x1e - intValue6;
  if (0x10 < intValue6) {
    intValue6 = 0x10;
  }
  uintValue4 = Coll_Descend((Terrain *)(uintptr_t)(task), (CollCursor *)(uintptr_t)(&localVar_68), (CollCursor *)(uintptr_t)(&localVar_68), (const Vec3d *)(uintptr_t)(points), (int)(intValue6));
  _local_14 = ((uint64_t)(((uint64_t)(uintValue4) << 32) | ((uint64_t)(localVar_14) & 0xFFFFFFFFULL)));
  if ((flags & 0x7fffffff) != 0) {
    Coll_Lines(task,results,points,localVar_350,count,unknownValue,unk2,flags & 0x7fffffff);
  }
  if (((flags & 0x80000000) != 0) && (0 < count)) {
    doublePtr3 = (double *)(results + 0x18);
    doublePtr8 = deltaZ;
    deltaZ = (double *)(points + 4);
    do {
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (int32_t)(int64_t)ROUND(*doublePtr8));
      if ((int32_t)localVar_c < 0) {
        igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, -(int32_t)localVar_c);
      }
      intValue6 = (int32_t)localVar_c;
      localVar_c = (int64_t)ROUND(*doublePtr8);
      intValue6 = Coll_VerticalHit((CollHit *)(uintptr_t)(localVar_d8), (CollCursor *)(uintptr_t)(&localVar_68), (const Vec3d *)(uintptr_t)(deltaZ + -2), (int)(0.0 < *doublePtr8), (int)(intValue6), (int)(stackInt_10), (int)(1));
      if (intValue6 != 0) {
        if (*(int32_t *)(doublePtr3 + 8) != 0) {
          doubleValue1 = *deltaZ - localVar_c0;
          if (doubleValue1 < 0.0) {
            doubleValue1 = -doubleValue1;
          }
          doubleValue2 = *deltaZ - *doublePtr3;
          if (doubleValue2 < 0.0) {
            doubleValue2 = -doubleValue2;
          }
          if (doubleValue2 <= doubleValue1) goto label_004cbe1c;
        }
        localVar_168 = 0;
        localVar_e0 = 0;
        localVar_dc = 0;
        localVar_170 = localVar_d0;
        localVar_164 = '\x01';
        localVar_e4 = 0xff;
        localVar_16c = 1;
        Coll_SendEvent(task,0xb,&localVar_170,localVar_d0,0x20000000,4);
        if (localVar_164 != '\0') {
          doubleValue1 = localVar_c0 - *deltaZ;
          if (doubleValue1 < 0.0) {
            doubleValue1 = -doubleValue1;
          }
          uintPtr10 = localVar_d0;
          doublePtr13 = doublePtr3 + -2;
          for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
            *(uint32_t *)doublePtr13 = *uintPtr10;
            uintPtr10 = uintPtr10 + 1;
            doublePtr13 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr13 + 4));
          }
          doublePtr3[9] = doubleValue1;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr3 + 0x34)) = localVar_8c;
          *(uint32_t *)(doublePtr3 + 7) = localVar_88;
          *(uint32_t *)(doublePtr3 + 4) = localVar_a0;
          *(uint32_t *)(doublePtr3 + 8) = 1;
          *(uint32_t *)(doublePtr3 + -3) = 0;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr3 + 0x24)) = localVar_9c;
          *(uint32_t *)(doublePtr3 + 5) = localVar_98;
        }
      }
label_004cbe1c:
      doublePtr3 = doublePtr3 + 0xe;
      doublePtr8 = doublePtr8 + 1;
      deltaZ = deltaZ + 3;
      count = count + -1;
    } while (count != 0);
  }
  return 0;
}
