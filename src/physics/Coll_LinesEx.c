/*
 * Project I.G.I. (2000) - decompiled function 004CDB20
 *
 * Name      : Coll_LinesEx
 * Module    : physics
 * Signature : void Coll_LinesEx(int32_t parameter1,uint32_t *parameter2,double *parameter3,double *parameter4,int32_t parameter5, uint8_t parameter6,uint32_t parameter7,uint32_t parameter8,uint32_t parameter9)
 * Evidence  : CFG gate PASS, structural score 0.857, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void Coll_LinesEx(int32_t parameter1,uint32_t *parameter2,double *parameter3,double *parameter4,int32_t parameter5, uint8_t parameter6,uint32_t parameter7,uint32_t parameter8,uint32_t parameter9)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  double *doublePointer4;
  uint32_t unsignedValue5;
  int32_t *pointerValue6;
  double *doublePointer7;
  int32_t *pointerValue8;
  uint32_t *unsignedPointer9;
  int32_t *pointerValue10;
  long double floatValue11;
  int32_t *localValue_19c;
  uint32_t localValue_198;
  uint32_t localValue_194;
  char localValue_190;
  uint8_t localValue_110;
  uint32_t localValue_10c;
  uint32_t localValue_108;
  uint8_t localValue_104 [8];
  int32_t localValue_fc [12];
  int32_t localValue_cc;
  int32_t localValue_c8;
  int32_t localValue_c4;
  int32_t localValue_b8;
  int32_t localValue_b4;
  int32_t localValue_a4;
  int32_t localValue_a0;
  uint32_t localValue_90;
  uint32_t localValue_8c;
  uint32_t localValue_88;
  uint32_t localValue_84;
  uint32_t localValue_80;
  uint32_t localValue_7c;
  uint32_t localValue_78;
  uint32_t localValue_74;
  int32_t localValue_70;
  int32_t localValue_6c;
  double *localValue_64;
  double *localValue_60;
  int32_t localValue_5c;
  uint8_t localValue_58;
  uint32_t localValue_54;
  uint32_t localValue_50;
  uint32_t localValue_4c;
  uint32_t localValue_48;
  uint32_t *localValue_44;
  int32_t localValue_40;
  double localValue_3c;
  double localValue_34;
  double localValue_2c;
  double localValue_24;
  double localValue_1c;
  double localValue_14;
  uint64_t localValue_c;

  localValue_c = (double)((uint64_t)(((uint64_t)(1) << 32) | ((uint64_t)((int32_t)localValue_c) & 0xFFFFFFFFULL)));
  if (parameter5 != 0) {
    globalData_00a44390 = globalData_00a44390 + parameter5;
    globalData_00a4438c = globalData_00a4438c + 1;
    doublePointer4 = parameter3;
    doublePointer7 = &localValue_3c;
    for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
      *(uint32_t *)doublePointer7 = *(uint32_t *)doublePointer4;
      doublePointer4 = (double *)((int32_t)doublePointer4 + 4);
      doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
    }
    doublePointer4 = parameter3;
    doublePointer7 = &localValue_24;
    for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
      *(uint32_t *)doublePointer7 = *(uint32_t *)doublePointer4;
      doublePointer4 = (double *)((int32_t)doublePointer4 + 4);
      doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
    }
    if (0 < parameter5) {
      localValue_40 = parameter5;
      doublePointer4 = parameter3;
      parameter3 = (double *)(parameter2 + 2);
      do {
        if ((*doublePointer4 != *parameter4) || (doublePointer4[1] != parameter4[1])) {
          localValue_c = (double)((uint64_t)localValue_c & 0xffffffff);
        }
        if (*doublePointer4 <= localValue_3c) {
          if (*doublePointer4 < localValue_24) {
            localValue_24 = *doublePointer4;
          }
        }
        else {
          localValue_3c = *doublePointer4;
        }
        if (doublePointer4[1] <= localValue_34) {
          if (doublePointer4[1] < localValue_1c) {
            localValue_1c = doublePointer4[1];
          }
        }
        else {
          localValue_34 = doublePointer4[1];
        }
        if (doublePointer4[2] <= localValue_2c) {
          if (doublePointer4[2] < localValue_14) {
            localValue_14 = doublePointer4[2];
          }
        }
        else {
          localValue_2c = doublePointer4[2];
        }
        if (*parameter4 <= localValue_3c) {
          if (*parameter4 < localValue_24) {
            localValue_24 = *parameter4;
          }
        }
        else {
          localValue_3c = *parameter4;
        }
        if (parameter4[1] <= localValue_34) {
          if (parameter4[1] < localValue_1c) {
            localValue_1c = parameter4[1];
          }
        }
        else {
          localValue_34 = parameter4[1];
        }
        if (parameter4[2] <= localValue_2c) {
          if (parameter4[2] < localValue_14) {
            localValue_14 = parameter4[2];
          }
        }
        else {
          localValue_2c = parameter4[2];
        }
        *(uint32_t *)((int32_t)parameter3 + 0x50) = 0;
        *parameter2 = 0;
        doublePointer7 = parameter4;
        unsignedPointer9 = (uint32_t *)parameter3;
        for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
          *unsignedPointer9 = *(uint32_t *)doublePointer7;
          doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
          unsignedPointer9 = unsignedPointer9 + 1;
        }
        parameter2 = parameter2 + 0x1c;
        parameter3 = (double *)((int32_t)parameter3 + 0x70);
        doublePointer4 = doublePointer4 + 3;
        parameter4 = parameter4 + 3;
        localValue_40 = localValue_40 + -1;
      } while (localValue_40 != 0);
      localValue_40 = 0;
      parameter3 = doublePointer4;
    }
    localValue_3c = localValue_3c + 2.0;
    parameter3 = parameter3 + parameter5 * -3;
    parameter4 = parameter4 + parameter5 * -3;
    localValue_34 = localValue_34 + 2.0;
    localValue_2c = localValue_2c + 16387.0;
    parameter2 = parameter2 + parameter5 * -0x1c;
    localValue_58 = parameter6;
    localValue_54 = parameter7;
    localValue_24 = localValue_24 - 2.0;
    integerValue2 = 0;
    localValue_1c = localValue_1c - 2.0;
    localValue_5c = parameter5;
    localValue_50 = parameter9;
    localValue_4c = 0;
    localValue_48 = 0x41424344;
    localValue_14 = localValue_14 - 16387.0;
    localValue_64 = parameter3;
    localValue_60 = parameter4;
    localValue_44 = parameter2;
    if ((parameter8 & 0x7fffffff) != 0) {
      if (igi_subpiece32((const void *)&(localValue_c), 4) == 0) {
        do {
          if ((((integerValue2 == 1) || (integerValue2 == 0)) || (integerValue2 == 4)) || (integerValue2 == 5)) {
            DynCube_SendEventLines(parameter1,9,&localValue_64,parameter3,parameter4,parameter5,parameter8,integerValue2);
          }
          integerValue2 = integerValue2 + 1;
        } while (integerValue2 < 6);
      }
      else {
        do {
          if (((integerValue2 == 1) || (integerValue2 == 0)) || ((integerValue2 == 4 || (integerValue2 == 5)))) {
            DynCube_SendEventBox(parameter1,10,&localValue_64,&localValue_24,&localValue_3c,parameter8,integerValue2);
          }
          integerValue2 = integerValue2 + 1;
        } while (integerValue2 < 6);
      }
    }
    if ((parameter8 & 0x80000000) != 0) {
      Coll_ResetMods();
      igi_subpiece32((const void *)&(localValue_c), 0) = (int32_t)(int64_t)ROUND(localValue_24);
      integerValue2 = (int32_t)localValue_c;
      localValue_70 = *(int32_t *)(parameter1 + 0xc) + 0x20;
      localValue_80 = 0;
      localValue_7c = 0;
      localValue_78 = 0;
      localValue_74 = 0;
      igi_subpiece32((const void *)&(localValue_c), 0) = (int32_t)(int64_t)ROUND(localValue_1c);
      localValue_90 = (int32_t)localValue_c + *(int32_t *)(parameter1 + 0xde4);
      localValue_6c = parameter1;
      localValue_88 = 0x40000000;
      localValue_84 = 0x1e;
      igi_subpiece32((const void *)&(localValue_c), 0) = (int32_t)(int64_t)ROUND(localValue_14);
      localValue_8c = (int32_t)localValue_c + *(int32_t *)(parameter1 + 0xde8);
      igi_subpiece32((const void *)&(localValue_c), 0) = (int32_t)(int64_t)ROUND(localValue_3c);
      unsignedValue3 = (int32_t)localValue_c + *(int32_t *)(parameter1 + 0xde0);
      igi_subpiece32((const void *)&(localValue_c), 0) = (int32_t)(int64_t)ROUND(localValue_34);
      unsignedValue5 = (int32_t)localValue_c + *(int32_t *)(parameter1 + 0xde4);
      localValue_c = (double)(int64_t)ROUND(localValue_2c);
      unsignedValue3 = (int32_t)localValue_c + *(int32_t *)(parameter1 + 0xde8) ^ localValue_8c | unsignedValue5 ^ localValue_90 |
              unsignedValue3 ^ integerValue2 + *(int32_t *)(parameter1 + 0xde0);
      integerValue2 = 0x1f;
      if (unsignedValue3 != 0) {
        for (; unsignedValue3 >> integerValue2 == 0; integerValue2 = integerValue2 + -1) {
        }
      }
      integerValue2 = 0x1e - integerValue2;
      if (0x10 < integerValue2) {
        integerValue2 = 0x10;
      }
      unsignedValue1 = Coll_Descend(parameter1,&localValue_88,&localValue_88,parameter3,integerValue2);
      if (0 < parameter5) {
        pointerValue6 = parameter2 + 0x16;
        parameter2 = (uint32_t *)parameter5;
        _parameter6 = parameter3;
        do {
          integerValue2 = Coll_LineHit(localValue_104,&localValue_88,unsignedValue1,_parameter6,
                               ((int32_t)parameter4 - (int32_t)parameter3) + (int32_t)_parameter6);
          if (integerValue2 != 0) {
            if (*pointerValue6 != 0) {
              floatValue11 = (long double)Vec3d_DistanceSq(_parameter6,localValue_fc);
              localValue_c = (double)floatValue11;
              floatValue11 = (long double)Vec3d_DistanceSq(_parameter6,pointerValue6 + -0x14);
              if (floatValue11 <= (long double)localValue_c) goto label_004ce072;
            }
            localValue_194 = 0;
            localValue_10c = 0;
            localValue_108 = 0;
            localValue_19c = localValue_fc;
            localValue_190 = '\x01';
            localValue_110 = 0xff;
            localValue_198 = 1;
            Coll_SendEvent(parameter1,0xb,&localValue_19c,localValue_fc,0x20000000,4);
            if (localValue_190 != '\0') {
              pointerValue6[2] = localValue_a4;
              pointerValue6[3] = localValue_a0;
              pointerValue8 = localValue_fc;
              pointerValue10 = pointerValue6 + -0x14;
              for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
                *pointerValue10 = *pointerValue8;
                pointerValue8 = pointerValue8 + 1;
                pointerValue10 = pointerValue10 + 1;
              }
              pointerValue6[-3] = localValue_b8;
              pointerValue6[-2] = localValue_b4;
              pointerValue6[-8] = localValue_cc;
              *pointerValue6 = 1;
              pointerValue6[-0x16] = 0;
              pointerValue6[-7] = localValue_c8;
              pointerValue6[-6] = localValue_c4;
            }
          }
label_004ce072:
          pointerValue6 = pointerValue6 + 0x1c;
          _parameter6 = _parameter6 + 3;
          parameter2 = (uint32_t *)((int32_t)parameter2 + -1);
          if (parameter2 == (uint32_t *)0x0) {
            return;
          }
        } while( true );
      }
    }
  }
  return;
}
