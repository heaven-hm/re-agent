/*
 * Project I.G.I. (2000) - decompiled function 00462390
 *
 * Name      : Human_ProbeGround
 * Module    : human
 * Signature : void Human_ProbeGround(int32_t parameter1,double *parameter2,double *parameter3,uint32_t parameter4,uint32_t *parameter5, float parameter6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_ProbeGround(int32_t parameter1,double *parameter2,double *parameter3,uint32_t parameter4,uint32_t *parameter5, float parameter6)
{
  float *floatPointer1;
  double doubleValue2;
  float floatValue3;
  bool byteValue4;
  char characterValue5;
  uint64_t *unsignedPointer6;
  uint32_t unsignedValue7;
  uint32_t *unsignedPointer8;
  double *doublePointer9;
  int32_t integerValue10;
  int32_t integerValue11;
  int32_t integerValue12;
  int32_t *pointerValue13;
  uint32_t *unsignedPointer14;
  double *doublePointer15;
  int32_t *pointerValue16;
  long double floatValue17;
  long double floatValue18;
  double localValue_220 [2];
  double localValue_210;
  double localValue_208;
  uint32_t stackUnsignedValue_200;
  uint32_t stackUnsignedValue_1fc;
  double localValue_1f8;
  double localValue_1f0;
  double localValue_1e8;
  uint32_t localValue_1e0;
  uint32_t localValue_1dc;
  uint32_t localValue_1d8;
  uint32_t localValue_1d4;
  double localValue_1d0;
  float localValue_1c8;
  double localValue_1c0;
  uint8_t localValue_1b4 [4];
  int32_t localValue_1b0;
  double *localValue_1ac;
  double *localValue_1a8;
  uint32_t localValue_1a4;
  uint8_t localValue_1a0;
  uint32_t localValue_19c;
  uint32_t localValue_198;
  uint32_t localValue_194;
  uint32_t localValue_190;
  uint32_t *localValue_18c;
  int32_t localValue_188 [2];
  double localValue_180;
  double localValue_178;
  double localValue_170;
  float localValue_150;
  uint32_t localValue_14c;
  uint32_t localValue_148;
  uint32_t localValue_13c;
  int32_t localValue_130;
  float localValue_d8;
  int32_t localValue_c0;
  double localValue_b8;
  uint32_t localValue_a8;
  uint32_t localValue_a4;
  uint32_t localValue_a0;
  uint32_t localValue_9c;
  double localValue_98;
  uint32_t localValue_90 [6];
  uint32_t localValue_78 [19];
  uint32_t stackUnsignedValue_2c;
  int32_t localValue_20;

  *(uint32_t *)(parameter1 + 0x710) = 0;
  byteValue4 = false;
  *(uint32_t *)(parameter1 + 0x714) = 0x41d00000;
  unsignedPointer6 = (uint64_t *)Human_TransformBoneToWorld(&localValue_1d0,parameter1,0);
  localValue_210 = (double)*unsignedPointer6;
  localValue_208 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_208), 4)) << 32) | ((uint64_t)(*(float *)(unsignedPointer6 + 1)) & 0xFFFFFFFFULL)));
  if (*(char *)(parameter1 + 0x33d) == '\0') {
    doubleValue2 = 1638.4;
  }
  else {
    doubleValue2 = 819.2;
  }
  localValue_a4 = *(uint32_t *)((int32_t)parameter3 + 4);
  integerValue12 = *(int32_t *)(parameter1 + 0x800);
  localValue_a8 = *(uint32_t *)parameter3;
  localValue_a0 = *(uint32_t *)(parameter3 + 1);
  localValue_98 = (doubleValue2 - (double)*(float *)(unsignedPointer6 + 1)) + parameter3[2];
  localValue_9c = *(uint32_t *)((int32_t)parameter3 + 0xc);
  if (integerValue12 == 0) {
    doublePointer9 = parameter3;
    unsignedPointer8 = localValue_90;
    for (integerValue12 = 6; integerValue12 != 0; integerValue12 = integerValue12 + -1) {
      *unsignedPointer8 = *(uint32_t *)doublePointer9;
      doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
      unsignedPointer8 = unsignedPointer8 + 1;
    }
    localValue_1e0 = 0;
    localValue_1dc = 0xc14f4000;
    localValue_1b0 = parameter1;
    localValue_1d8 = 0;
    localValue_1d4 = 0x40c00000;
    unsignedValue7 = Game_GetEvent13(localValue_1b4,0x1ffffffff);
    unsignedValue7 = Game_GetWorld(localValue_188,&localValue_a8,2,&localValue_1e0,unsignedValue7);
    Coll_DropPointsEx(unsignedValue7);
    if ((localValue_c0 != 0) && (localValue_d8 < 0.0)) {
      doublePointer9 = (double *)Human_TransformBoneToWorld(localValue_220,parameter1,0);
      localValue_1d0 = *doublePointer9;
      localValue_1c8 = *(float *)(doublePointer9 + 1);
      floatValue3 = *(float *)(doublePointer9 + 1) + (float)localValue_b8;
      *(double *)(parameter1 + 0x720) = (double)floatValue3;
      if (floatValue3 < 7372.8) {
        *parameter5 = *parameter5 | 0x10;
      }
    }
    if (localValue_130 == 0) {
      localValue_1e0 = 0;
      localValue_1dc = 0x414f4000;
      unsignedValue7 = Game_GetEvent13(localValue_1b4,0xffffffff,1);
      unsignedValue7 = Game_GetWorld(localValue_188,&localValue_a8,1,&localValue_1e0,unsignedValue7);
      Coll_DropPointsEx(unsignedValue7);
      goto label_00462846;
    }
label_0046285a:
    integerValue12 = localValue_188[0];
    if (*(int32_t *)(parameter1 + 0x800) != 0) goto label_00462984;
    if (localValue_188[0] != 0) {
      doubleValue2 = localValue_170 + 204.8;
      doublePointer9 = &localValue_180;
      doublePointer15 = &localValue_1f8;
      for (integerValue10 = 6; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
        *(uint32_t *)doublePointer15 = *(uint32_t *)doublePointer9;
        doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
        doublePointer15 = (double *)((int32_t)doublePointer15 + 4);
      }
      localValue_1e8 = doubleValue2;
      doubleValue2 = doubleValue2 - 2048.0;
      localValue_1ac = &localValue_1f8;
      localValue_1a8 = &localValue_1d0;
      doublePointer9 = &localValue_1f8;
      doublePointer15 = &localValue_1d0;
      for (integerValue10 = 6; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
        *(uint32_t *)doublePointer15 = *(uint32_t *)doublePointer9;
        doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
        doublePointer15 = (double *)((int32_t)doublePointer15 + 4);
      }
      localValue_18c = localValue_78;
      localValue_20 = 0;
      localValue_78[0] = 0;
      localValue_1a0 = 0xff;
      localValue_19c = 0;
      localValue_1a4 = 1;
      localValue_198 = 0;
      localValue_194 = 0;
      localValue_190 = 0x41424344;
      localValue_1c0 = doubleValue2;
      if (*(CodePointer **)(&globalData_00a9a6e0 + (uint32_t)*(uint16_t *)(integerValue12 + 0x1c) * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a9a6e0 + (uint32_t)*(uint16_t *)(integerValue12 + 0x1c) * 4))(integerValue12,&localValue_1ac);
        if (localValue_20 != 0) {
          localValue_13c = stackUnsignedValue_2c;
        }
        integerValue12 = localValue_188[0];
      }
    }
    doubleValue2 = (parameter3[2] - localValue_170) - (double)igi_subpiece32((const void *)&(localValue_208), 0);
    *(double *)(parameter1 + 0x710) = doubleValue2;
    if ((double)parameter6 < doubleValue2) goto label_0046298b;
  }
  else {
    byteValue4 = false;
    pointerValue13 = localValue_188;
    for (integerValue10 = 0x38; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
      *pointerValue13 = 0;
      pointerValue13 = pointerValue13 + 1;
    }
    *(uint32_t *)(parameter1 + 0x710) = 0;
    *(uint32_t *)(parameter1 + 0x714) = 0;
    if (*(int32_t *)(integerValue12 + 0x3b6c) != 0) {
      integerValue10 = Graph_GetNode(*(int32_t *)(integerValue12 + 0x3b6c),*(uint32_t *)(integerValue12 + 0x3e2c));
      doublePointer9 = parameter3;
      doublePointer15 = &localValue_180;
      for (integerValue11 = 6; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
        *(uint32_t *)doublePointer15 = *(uint32_t *)doublePointer9;
        doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
        doublePointer15 = (double *)((int32_t)doublePointer15 + 4);
      }
      localValue_170 = (double)((float)localValue_170 - igi_subpiece32((const void *)&(localValue_208), 0));
      if (integerValue10 != 0) {
        localValue_13c = *(uint32_t *)(integerValue10 + 0x138);
        localValue_130 = 1;
        localValue_150 = 0.0;
        localValue_14c = 0;
        localValue_148 = 0x3f800000;
      }
      integerValue10 = List_Count();
      if (integerValue10 < 1) {
        integerValue10 = Graph_GetNode(*(uint32_t *)(integerValue12 + 0x3b6c),*(uint32_t *)(integerValue12 + 0x3e2c));
        if (integerValue10 != 0) {
          Graph_GetNodePos(&localValue_1f8,integerValue10);
          localValue_170 = localValue_1e8;
        }
      }
      else {
        pointerValue13 = *(int32_t **)(integerValue12 + 0xe0);
        localValue_220[0] = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_220[0]), 4)) << 32) | ((uint64_t)(pointerValue13) & 0xFFFFFFFFULL)));
        if (*pointerValue13 != 0) {
          characterValue5 = Vec3_IsZero();
          if (characterValue5 != '\0') {
            doublePointer9 = &localValue_180;
            unsignedPointer8 = (uint32_t *)(parameter1 + 0x808);
            for (integerValue10 = 6; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
              *unsignedPointer8 = *(uint32_t *)doublePointer9;
              doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
              unsignedPointer8 = unsignedPointer8 + 1;
            }
            doublePointer9 = &localValue_180;
            unsignedPointer8 = (uint32_t *)(parameter1 + 0x820);
            for (integerValue10 = 6; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
              *unsignedPointer8 = *(uint32_t *)doublePointer9;
              doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
              unsignedPointer8 = unsignedPointer8 + 1;
            }
            pointerValue13 = igi_subpiece32((const void *)&(localValue_220[0]), 0);
          }
          unsignedValue7 = MoveItem_GetPos(pointerValue13,(uint32_t *)(parameter1 + 0x820));
          floatValue17 = (long double)Vec3_Distance(unsignedValue7);
          if ((long double)100.0 < floatValue17) {
            unsignedPointer8 = (uint32_t *)(parameter1 + 0x820);
            unsignedPointer14 = (uint32_t *)(parameter1 + 0x808);
            for (integerValue10 = 6; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
              *unsignedPointer14 = *unsignedPointer8;
              unsignedPointer8 = unsignedPointer8 + 1;
              unsignedPointer14 = unsignedPointer14 + 1;
            }
            unsignedPointer8 = (uint32_t *)MoveItem_GetPos();
            unsignedPointer14 = (uint32_t *)(parameter1 + 0x820);
            for (integerValue10 = 6; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
              *unsignedPointer14 = *unsignedPointer8;
              unsignedPointer8 = unsignedPointer8 + 1;
              unsignedPointer14 = unsignedPointer14 + 1;
            }
          }
          localValue_1f8 = *(double *)(parameter1 + 0x820) - localValue_180;
          integerValue10 = parameter1 + 0x820;
          localValue_1f0 = *(double *)(parameter1 + 0x828) - localValue_178;
          localValue_1e8 = *(double *)(parameter1 + 0x830) - localValue_170;
          characterValue5 = Vec3_IsZero();
          if (characterValue5 == '\0') {
            floatValue17 = (long double)Vec3_Length();
            localValue_220[0] = (double)floatValue17;
            localValue_1d0 = *(double *)(parameter1 + 0x830) - *(double *)(parameter1 + 0x818);
            integerValue11 = parameter1 + 0x808;
            floatValue17 = (long double)Vec3_Distance(integerValue10,integerValue11);
            if ((long double)0.0 <= (long double)localValue_220[0] / floatValue17) {
              floatValue17 = (long double)Vec3_Distance(integerValue10,integerValue11);
              if ((long double)localValue_220[0] / floatValue17 <= (long double)1.0) {
                floatValue17 = (long double)Vec3_Distance(integerValue10,integerValue11);
                floatValue17 = (long double)localValue_220[0] / floatValue17;
              }
              else {
                floatValue17 = (long double)1.0;
              }
            }
            else {
              floatValue17 = (long double)0.0;
            }
            localValue_170 = (double)(((long double)1.0 - floatValue17) * (long double)localValue_1d0 +
                                (long double)*(double *)(parameter1 + 0x818));
          }
          else {
            localValue_170 = *(double *)(parameter1 + 0x830);
          }
        }
      }
      if (*(char *)(*(int32_t *)(integerValue12 + 0x3b6c) + 100) == '\0') {
        Human_ClearPlatform();
      }
      else if (*(int32_t *)(parameter1 + 0x76c) == 0) {
        Human_SetParent(parameter1,*(uint32_t *)(*(int32_t *)(integerValue12 + 0x3b6c) + 0x14));
        byteValue4 = true;
        goto label_00462846;
      }
      byteValue4 = true;
    }
label_00462846:
    if (localValue_130 != 0) goto label_0046285a;
label_00462984:
    integerValue12 = localValue_188[0];
label_0046298b:
    if (!byteValue4) {
      *parameter5 = *parameter5 & 0xfffffffb;
      Human_SetGround(parameter1,0);
      *(uint32_t *)(parameter1 + 0x728) = 0;
      *(uint32_t *)(parameter1 + 0x72c) = 0;
      *(uint32_t *)(parameter1 + 0x730) = 0;
      goto label_00462a8a;
    }
  }
  *parameter5 = *parameter5 | 4;
  parameter3[2] = (double)(igi_subpiece32((const void *)&(localValue_208), 0) + (float)localValue_170);
  if (integerValue12 == 0) {
    Human_SetGround(parameter1,0);
    *(uint32_t *)(parameter1 + 0x728) = 0;
    *(uint32_t *)(parameter1 + 0x72c) = 0;
    *(uint32_t *)(parameter1 + 0x730) = 0;
  }
  else {
    Human_SetGround(parameter1,integerValue12);
  }
  stackUnsignedValue_200 = 0;
  localValue_210 = *parameter3 - *parameter2;
  stackUnsignedValue_1fc = 0;
  localValue_208 = parameter3[1] - parameter2[1];
  if ((localValue_210 == 0.0) && (localValue_208 == 0.0)) {
    floatValue17 = (long double)0.0;
  }
  else {
    floatValue17 = (long double)Vec3_Length();
    floatValue18 = (long double)parameter3[2] - (long double)parameter2[2];
    floatValue17 = (long double)Math_ASin((double)(floatValue18 / SQRT(floatValue17 * floatValue17 + floatValue18 * floatValue18)));
  }
  *(float *)(parameter1 + 0x718) = (float)floatValue17;
  *(float *)(parameter1 + 0x71c) = (float)(floatValue17 * (long double)0.63661975);
label_00462a8a:
  pointerValue13 = localValue_188;
  pointerValue16 = (int32_t *)(parameter1 + 0x6a0);
  for (integerValue12 = 0x1c; integerValue12 != 0; integerValue12 = integerValue12 + -1) {
    *pointerValue16 = *pointerValue13;
    pointerValue13 = pointerValue13 + 1;
    pointerValue16 = pointerValue16 + 1;
  }
  if (localValue_130 == 0) {
    *(uint32_t *)(parameter1 + 0x7ec) = 0;
    return;
  }
  doublePointer9 = &localValue_180;
  unsignedPointer8 = (uint32_t *)(parameter1 + 2000);
  for (integerValue12 = 6; integerValue12 != 0; integerValue12 = integerValue12 + -1) {
    *unsignedPointer8 = *(uint32_t *)doublePointer9;
    doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
    unsignedPointer8 = unsignedPointer8 + 1;
  }
  *(float *)(parameter1 + 0x7f0) = (float)*(double *)(parameter1 + 0x710);
  floatPointer1 = (float *)(parameter1 + 0x7f4);
  *floatPointer1 = localValue_150;
  *(uint32_t *)(parameter1 + 0x7f8) = localValue_14c;
  *(uint32_t *)(parameter1 + 0x7fc) = localValue_148;
  if (((*floatPointer1 != 0.0) || (*(float *)(parameter1 + 0x7f8) != 0.0)) ||
     (*(float *)(parameter1 + 0x7fc) != 0.0)) {
    floatValue3 = 1.0 / SQRT(*(float *)(parameter1 + 0x7fc) * *(float *)(parameter1 + 0x7fc) +
                       *(float *)(parameter1 + 0x7f8) * *(float *)(parameter1 + 0x7f8) + *floatPointer1 * *floatPointer1
                      );
    *floatPointer1 = *floatPointer1 * floatValue3;
    *(float *)(parameter1 + 0x7f8) = *(float *)(parameter1 + 0x7f8) * floatValue3;
    *(float *)(parameter1 + 0x7fc) = *(float *)(parameter1 + 0x7fc) * floatValue3;
  }
  *(uint32_t *)(parameter1 + 0x7ec) = 1;
  return;
}
