/*
 * Project I.G.I. (2000) - decompiled function 004CDB20
 *
 * Name      : Coll_LinesEx
 * Module    : physics
 * Signature : uint32_t Coll_LinesEx(int32_t task, uint32_t * results, double * starts, double * ends, int32_t count, uint32_t unknownValue, uint32_t unk2, uint32_t flags, uint32_t unk3)
 * Evidence  : CFG gate PASS, structural score 0.857, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t Coll_LinesEx(int32_t task, uint32_t * results, double * starts, double * ends, int32_t count, uint32_t unknownValue, uint32_t unk2, uint32_t flags, uint32_t unk3)
{
  uint32_t _arg6;
  uint32_t uintValue1;
  int32_t intValue2;
  uint32_t uintValue3;
  double * doublePtr4;
  uint32_t uintValue5;
  int32_t * ptrVal6;
  double * doublePtr7;
  int32_t * ptrVal8;
  uint32_t * uintPtr9;
  int32_t * ptrVal10;
  long double floatValue11;
  int32_t * localVar_19c;
  uint32_t localVar_198;
  uint32_t localVar_194;
  char localVar_190;
  uint8_t localVar_110;
  uint32_t localVar_10c;
  uint32_t localVar_108;
  uint8_t localVar_104 [8];
  int32_t localVar_fc [12];
  int32_t localVar_cc;
  int32_t localVar_c8;
  int32_t localVar_c4;
  int32_t localVar_b8;
  int32_t localVar_b4;
  int32_t localVar_a4;
  int32_t localVar_a0;
  uint32_t localVar_90;
  uint32_t localVar_8c;
  uint32_t localVar_88;
  uint32_t localVar_84;
  uint32_t localVar_80;
  uint32_t localVar_7c;
  uint32_t localVar_78;
  uint32_t localVar_74;
  int32_t localVar_70;
  int32_t localVar_6c;
  double * localVar_64;
  double * localVar_60;
  int32_t localVar_5c;
  uint8_t localVar_58;
  uint32_t localVar_54;
  uint32_t localVar_50;
  uint32_t localVar_4c;
  uint32_t localVar_48;
  uint32_t * localVar_44;
  int32_t localVar_40;
  double localVar_3c;
  double localVar_34;
  double localVar_2c;
  double localVar_24;
  double localVar_1c;
  double localVar_14;
  uint64_t localVar_c;

  localVar_c = (double)((uint64_t)(((uint64_t)(1) << 32) | ((uint64_t)((int32_t)localVar_c) & 0xFFFFFFFFULL)));
  if (count != 0) {
    globalData_00a44390 = globalData_00a44390 + count;
    globalData_00a4438c = globalData_00a4438c + 1;
    doublePtr4 = starts;
    doublePtr7 = &localVar_3c;
    for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
      *(uint32_t *)doublePtr7 = *(uint32_t *)doublePtr4;
      doublePtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr4 + 4));
      doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
    }
    doublePtr4 = starts;
    doublePtr7 = &localVar_24;
    for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
      *(uint32_t *)doublePtr7 = *(uint32_t *)doublePtr4;
      doublePtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr4 + 4));
      doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
    }
    if (0 < count) {
      localVar_40 = count;
      doublePtr4 = starts;
      starts = (double *)(results + 2);
      do {
        if ((*doublePtr4 != *ends) || (doublePtr4[1] != ends[1])) {
          localVar_c = (double)((uint64_t)localVar_c & 0xffffffff);
        }
        if (*doublePtr4 <= localVar_3c) {
          if (*doublePtr4 < localVar_24) {
            localVar_24 = *doublePtr4;
          }
        }
        else {
          localVar_3c = *doublePtr4;
        }
        if (doublePtr4[1] <= localVar_34) {
          if (doublePtr4[1] < localVar_1c) {
            localVar_1c = doublePtr4[1];
          }
        }
        else {
          localVar_34 = doublePtr4[1];
        }
        if (doublePtr4[2] <= localVar_2c) {
          if (doublePtr4[2] < localVar_14) {
            localVar_14 = doublePtr4[2];
          }
        }
        else {
          localVar_2c = doublePtr4[2];
        }
        if (*ends <= localVar_3c) {
          if (*ends < localVar_24) {
            localVar_24 = *ends;
          }
        }
        else {
          localVar_3c = *ends;
        }
        if (ends[1] <= localVar_34) {
          if (ends[1] < localVar_1c) {
            localVar_1c = ends[1];
          }
        }
        else {
          localVar_34 = ends[1];
        }
        if (ends[2] <= localVar_2c) {
          if (ends[2] < localVar_14) {
            localVar_14 = ends[2];
          }
        }
        else {
          localVar_2c = ends[2];
        }
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)starts + 0x50)) = 0;
        *results = 0;
        doublePtr7 = ends;
        uintPtr9 = (uint32_t *)starts;
        for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
          *uintPtr9 = *(uint32_t *)doublePtr7;
          doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
          uintPtr9 = uintPtr9 + 1;
        }
        results = results + 0x1c;
        starts = (double *)(uintptr_t)(int64_t)(((int32_t)starts + 0x70));
        doublePtr4 = doublePtr4 + 3;
        ends = ends + 3;
        localVar_40 = localVar_40 + -1;
      } while (localVar_40 != 0);
      localVar_40 = 0;
      starts = doublePtr4;
    }
    localVar_3c = localVar_3c + 2.0;
    starts = starts + count * -3;
    ends = ends + count * -3;
    localVar_34 = localVar_34 + 2.0;
    localVar_2c = localVar_2c + 16387.0;
    results = results + count * -0x1c;
    localVar_58 = unknownValue;
    localVar_54 = unk2;
    localVar_24 = localVar_24 - 2.0;
    intValue2 = 0;
    localVar_1c = localVar_1c - 2.0;
    localVar_5c = count;
    localVar_50 = unk3;
    localVar_4c = 0;
    localVar_48 = 0x41424344;
    localVar_14 = localVar_14 - 16387.0;
    localVar_64 = starts;
    localVar_60 = ends;
    localVar_44 = results;
    if ((flags & 0x7fffffff) != 0) {
      if (igi_subpiece32((const void *)&(localVar_c), 4) == 0) {
        do {
          if ((((intValue2 == 1) || (intValue2 == 0)) || (intValue2 == 4)) || (intValue2 == 5)) {
            DynCube_SendEventLines(task,9,&localVar_64,starts,ends,count,flags,intValue2);
          }
          intValue2 = intValue2 + 1;
        } while (intValue2 < 6);
      }
      else {
        do {
          if (((intValue2 == 1) || (intValue2 == 0)) || ((intValue2 == 4 || (intValue2 == 5)))) {
            DynCube_SendEventBox(task,10,&localVar_64,&localVar_24,&localVar_3c,flags,intValue2);
          }
          intValue2 = intValue2 + 1;
        } while (intValue2 < 6);
      }
    }
    if ((flags & 0x80000000) != 0) {
      Coll_ResetMods();
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (int32_t)(int64_t)ROUND(localVar_24));
      intValue2 = (int32_t)localVar_c;
      localVar_70 = *(int32_t *)(task + 0xc) + 0x20;
      localVar_80 = 0;
      localVar_7c = 0;
      localVar_78 = 0;
      localVar_74 = 0;
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (int32_t)(int64_t)ROUND(localVar_1c));
      localVar_90 = (int32_t)localVar_c + *(int32_t *)(task + 0xde4);
      localVar_6c = task;
      localVar_88 = 0x40000000;
      localVar_84 = 0x1e;
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (int32_t)(int64_t)ROUND(localVar_14));
      localVar_8c = (int32_t)localVar_c + *(int32_t *)(task + 0xde8);
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (int32_t)(int64_t)ROUND(localVar_3c));
      uintValue3 = (int32_t)localVar_c + *(int32_t *)(task + 0xde0);
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (int32_t)(int64_t)ROUND(localVar_34));
      uintValue5 = (int32_t)localVar_c + *(int32_t *)(task + 0xde4);
      localVar_c = (double)(int64_t)ROUND(localVar_2c);
      uintValue3 = (int32_t)localVar_c + *(int32_t *)(task + 0xde8) ^ localVar_8c | uintValue5 ^ localVar_90 |
              uintValue3 ^ intValue2 + *(int32_t *)(task + 0xde0);
      intValue2 = 0x1f;
      if (uintValue3 != 0) {
        for (; uintValue3 >> intValue2 == 0; intValue2 = intValue2 + -1) {
        }
      }
      intValue2 = 0x1e - intValue2;
      if (0x10 < intValue2) {
        intValue2 = 0x10;
      }
      uintValue1 = Coll_Descend((Terrain *)(uintptr_t)(task), (CollCursor *)(uintptr_t)(&localVar_88), (CollCursor *)(uintptr_t)(&localVar_88), (const Vec3d *)(uintptr_t)(starts), (int)(intValue2));
      if (0 < count) {
        ptrVal6 = results + 0x16;
        results = (uint32_t *)count;
        _arg6 = starts;
        do {
          intValue2 = Coll_LineHit(localVar_104,&localVar_88,uintValue1,_arg6,
                               ((int32_t)ends - (int32_t)starts) + (int32_t)_arg6);
          if (intValue2 != 0) {
            if (*ptrVal6 != 0) {
              floatValue11 = (long double)Vec3d_DistanceSq(_arg6,localVar_fc);
              localVar_c = (double)floatValue11;
              floatValue11 = (long double)Vec3d_DistanceSq(_arg6,ptrVal6 + -0x14);
              if (floatValue11 <= (long double)localVar_c) goto label_004ce072;
            }
            localVar_194 = 0;
            localVar_10c = 0;
            localVar_108 = 0;
            localVar_19c = localVar_fc;
            localVar_190 = '\x01';
            localVar_110 = 0xff;
            localVar_198 = 1;
            Coll_SendEvent(task,0xb,&localVar_19c,localVar_fc,0x20000000,4);
            if (localVar_190 != '\0') {
              ptrVal6[2] = localVar_a4;
              ptrVal6[3] = localVar_a0;
              ptrVal8 = localVar_fc;
              ptrVal10 = ptrVal6 + -0x14;
              for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
                *ptrVal10 = *ptrVal8;
                ptrVal8 = ptrVal8 + 1;
                ptrVal10 = ptrVal10 + 1;
              }
              ptrVal6[-3] = localVar_b8;
              ptrVal6[-2] = localVar_b4;
              ptrVal6[-8] = localVar_cc;
              *ptrVal6 = 1;
              ptrVal6[-0x16] = 0;
              ptrVal6[-7] = localVar_c8;
              ptrVal6[-6] = localVar_c4;
            }
          }
label_004ce072:
          ptrVal6 = ptrVal6 + 0x1c;
          _arg6 = _arg6 + 3;
          results = (uint32_t *)((int32_t)results + -1);
          if (results == (uint32_t *)0x0) {
            return 0;
          }
        } while( true );
      }
    }
  }
  return 0;
}
