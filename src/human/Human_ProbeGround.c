/*
 * Project I.G.I. (2000) - decompiled function 00462390
 *
 * Name      : Human_ProbeGround
 * Module    : human
 * Signature : void Human_ProbeGround(Human * human2, double * doublePtr, double * doublePtr2, float * vel, uint32_t * uintPtr, float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_ProbeGround(Human * human2, double * doublePtr, double * doublePtr2, float * vel, uint32_t * uintPtr, float floatValue)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  double * from = (double *)igi_ptr((uintptr_t)(doublePtr));
  double * targetOffset = (double *)igi_ptr((uintptr_t)(doublePtr2));
  uint32_t velocity = (uint32_t)igi_guest_addr((const void *)(vel));
  uint32_t * bits = (uint32_t *)igi_ptr((uintptr_t)(uintPtr));
  double reach = (double)(floatValue);
  float * floatPtr1;
  double doubleValue2;
  float floatValue3;
  bool byteValue4;
  char zero;
  uint64_t * uintPtr6;
  uint32_t event13;
  uint32_t * pos;
  double * doublePtr9;
  int32_t node;
  int32_t intValue11;
  int32_t intValue12;
  int32_t * ptrVal13;
  uint32_t * uintPtr14;
  double * doublePtr15;
  int32_t * ptrVal16;
  long double floatValue17;
  long double floatValue18;
  double localVar_220 [2];
  double localVar_210;
  double localVar_208;
  uint32_t stackUint_200;
  uint32_t stackUint_1fc;
  double localVar_1f8;
  double localVar_1f0;
  double localVar_1e8;
  uint32_t localVar_1e0;
  uint32_t localVar_1dc;
  uint32_t localVar_1d8;
  uint32_t localVar_1d4;
  double localVar_1d0;
  float localVar_1c8;
  double localVar_1c0;
  uint8_t localVar_1b4 [4];
  int32_t localVar_1b0;
  double * localVar_1ac;
  double * localVar_1a8;
  uint32_t localVar_1a4;
  uint8_t localVar_1a0;
  uint32_t localVar_19c;
  uint32_t localVar_198;
  uint32_t localVar_194;
  uint32_t localVar_190;
  uint32_t * localVar_18c;
  int32_t localVar_188 [2];
  double localVar_180;
  double localVar_178;
  double localVar_170;
  float localVar_150;
  uint32_t localVar_14c;
  uint32_t localVar_148;
  uint32_t localVar_13c;
  int32_t localVar_130;
  float localVar_d8;
  int32_t localVar_c0;
  double localVar_b8;
  uint32_t localVar_a8;
  uint32_t localVar_a4;
  uint32_t localVar_a0;
  uint32_t localVar_9c;
  double localVar_98;
  uint32_t localVar_90 [6];
  uint32_t localVar_78 [19];
  uint32_t stackUint_2c;
  int32_t localVar_20;

  *(uint32_t *)(human + 0x710) = 0;
  byteValue4 = false;
  *(uint32_t *)(human + 0x714) = 0x41d00000;
  uintPtr6 = (uint64_t *)(uintptr_t)(int64_t)(Human_GetBonePos((Vec3f *)(uintptr_t)(&localVar_1d0), (Human *)(uintptr_t)(human), (int)(0)));
  localVar_210 = (double)*uintPtr6;
  localVar_208 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localVar_208), 4)) << 32) | ((uint64_t)(*(float *)(uintPtr6 + 1)) & 0xFFFFFFFFULL)));
  if (*(char *)(human + 0x33d) == '\0') {
    doubleValue2 = 1638.4;
  }
  else {
    doubleValue2 = 819.2;
  }
  localVar_a4 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)targetOffset + 4));
  intValue12 = *(int32_t *)(human + 0x800);
  localVar_a8 = *(uint32_t *)targetOffset;
  localVar_a0 = *(uint32_t *)(targetOffset + 1);
  localVar_98 = (doubleValue2 - (double)*(float *)(uintPtr6 + 1)) + targetOffset[2];
  localVar_9c = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)targetOffset + 0xc));
  if (intValue12 == 0) {
    doublePtr9 = targetOffset;
    pos = localVar_90;
    for (intValue12 = 6; intValue12 != 0; intValue12 = intValue12 + -1) {
      *pos = *(uint32_t *)doublePtr9;
      doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
      pos = pos + 1;
    }
    localVar_1e0 = 0;
    localVar_1dc = 0xc14f4000;
    localVar_1b0 = human;
    localVar_1d8 = 0;
    localVar_1d4 = 0x40c00000;
    event13 = Game_GetEvent13(localVar_1b4,0x1ffffffff);
    event13 = Game_GetWorld(localVar_188,&localVar_a8,2,&localVar_1e0,event13);
    Coll_DropPointsEx(event13);
    if ((localVar_c0 != 0) && (localVar_d8 < 0.0)) {
      doublePtr9 = (double *)(uintptr_t)(int64_t)(Human_GetBonePos((Vec3f *)(uintptr_t)(localVar_220), (Human *)(uintptr_t)(human), (int)(0)));
      localVar_1d0 = *doublePtr9;
      localVar_1c8 = *(float *)(doublePtr9 + 1);
      floatValue3 = *(float *)(doublePtr9 + 1) + (float)localVar_b8;
      *(double *)(human + 0x720) = (double)floatValue3;
      if (floatValue3 < 7372.8) {
        *bits = *bits | 0x10;
      }
    }
    if (localVar_130 == 0) {
      localVar_1e0 = 0;
      localVar_1dc = 0x414f4000;
      event13 = Game_GetEvent13(localVar_1b4,0xffffffff,1);
      event13 = Game_GetWorld(localVar_188,&localVar_a8,1,&localVar_1e0,event13);
      Coll_DropPointsEx(event13);
      goto label_00462846;
    }
label_0046285a:
    intValue12 = localVar_188[0];
    if (*(int32_t *)(human + 0x800) != 0) goto label_00462984;
    if (localVar_188[0] != 0) {
      doubleValue2 = localVar_170 + 204.8;
      doublePtr9 = &localVar_180;
      doublePtr15 = &localVar_1f8;
      for (node = 6; node != 0; node = node + -1) {
        *(uint32_t *)doublePtr15 = *(uint32_t *)doublePtr9;
        doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
        doublePtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr15 + 4));
      }
      localVar_1e8 = doubleValue2;
      doubleValue2 = doubleValue2 - 2048.0;
      localVar_1ac = &localVar_1f8;
      localVar_1a8 = &localVar_1d0;
      doublePtr9 = &localVar_1f8;
      doublePtr15 = &localVar_1d0;
      for (node = 6; node != 0; node = node + -1) {
        *(uint32_t *)doublePtr15 = *(uint32_t *)doublePtr9;
        doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
        doublePtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr15 + 4));
      }
      localVar_18c = localVar_78;
      localVar_20 = 0;
      localVar_78[0] = 0;
      localVar_1a0 = 0xff;
      localVar_19c = 0;
      localVar_1a4 = 1;
      localVar_198 = 0;
      localVar_194 = 0;
      localVar_190 = 0x41424344;
      localVar_1c0 = doubleValue2;
      if (*(CodePointer **)(&globalData_00a9a6e0 + (uint32_t)*(uint16_t *)(intValue12 + 0x1c) * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a9a6e0 + (uint32_t)*(uint16_t *)(intValue12 + 0x1c) * 4))(intValue12,&localVar_1ac);
        if (localVar_20 != 0) {
          localVar_13c = stackUint_2c;
        }
        intValue12 = localVar_188[0];
      }
    }
    doubleValue2 = (targetOffset[2] - localVar_170) - (double)igi_subpiece32((const void *)&(localVar_208), 0);
    *(double *)(human + 0x710) = doubleValue2;
    if ((double)reach < doubleValue2) goto label_0046298b;
  }
  else {
    byteValue4 = false;
    ptrVal13 = localVar_188;
    for (node = 0x38; node != 0; node = node + -1) {
      *ptrVal13 = 0;
      ptrVal13 = ptrVal13 + 1;
    }
    *(uint32_t *)(human + 0x710) = 0;
    *(uint32_t *)(human + 0x714) = 0;
    if (*(int32_t *)(intValue12 + 0x3b6c) != 0) {
      node = Graph_GetNode((Graph *)(uintptr_t)(*(int32_t *)(intValue12 + 0x3b6c)), (int)(*(uint32_t *)(uintptr_t)(int64_t)((intValue12 + 0x3e2c))));
      doublePtr9 = targetOffset;
      doublePtr15 = &localVar_180;
      for (intValue11 = 6; intValue11 != 0; intValue11 = intValue11 + -1) {
        *(uint32_t *)doublePtr15 = *(uint32_t *)doublePtr9;
        doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
        doublePtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr15 + 4));
      }
      localVar_170 = (double)((float)localVar_170 - igi_subpiece32((const void *)&(localVar_208), 0));
      if (node != 0) {
        localVar_13c = *(uint32_t *)(node + 0x138);
        localVar_130 = 1;
        localVar_150 = 0.0;
        localVar_14c = 0;
        localVar_148 = 0x3f800000;
      }
      node = List_Count((List *)(uintptr_t)((List *)0));
      if (node < 1) {
        node = Graph_GetNode((Graph *)(uintptr_t)(*(uint32_t *)(intValue12 + 0x3b6c)), (int)(*(uint32_t *)(uintptr_t)(int64_t)((intValue12 + 0x3e2c))));
        if (node != 0) {
          Graph_GetNodePos((Vec3d *)(uintptr_t)(&localVar_1f8), (GraphNode *)(uintptr_t)(node));
          localVar_170 = localVar_1e8;
        }
      }
      else {
        ptrVal13 = *(int32_t **)(intValue12 + 0xe0);
        localVar_220[0] = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localVar_220[0]), 4)) << 32) | ((uint64_t)(ptrVal13) & 0xFFFFFFFFULL)));
        if (*ptrVal13 != 0) {
          zero = Vec3d_IsZero();
          if (zero != '\0') {
            doublePtr9 = &localVar_180;
            pos = (uint32_t *)(human + 0x808);
            for (node = 6; node != 0; node = node + -1) {
              *pos = *(uint32_t *)doublePtr9;
              doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
              pos = pos + 1;
            }
            doublePtr9 = &localVar_180;
            pos = (uint32_t *)(human + 0x820);
            for (node = 6; node != 0; node = node + -1) {
              *pos = *(uint32_t *)doublePtr9;
              doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
              pos = pos + 1;
            }
            ptrVal13 = igi_subpiece32((const void *)&(localVar_220[0]), 0);
          }
          event13 = MoveItem_GetPos((char *)(uintptr_t)((char *)(ptrVal13)));
          floatValue17 = (long double)Vec3d_Distance((const Vec3d *)(uintptr_t)((const Vec3d *)(event13)), (const Vec3d *)(uintptr_t)((const Vec3d *)0));
          if ((long double)100.0 < floatValue17) {
            pos = (uint32_t *)(human + 0x820);
            uintPtr14 = (uint32_t *)(human + 0x808);
            for (node = 6; node != 0; node = node + -1) {
              *uintPtr14 = *pos;
              pos = pos + 1;
              uintPtr14 = uintPtr14 + 1;
            }
            pos = (uint32_t *)MoveItem_GetPos((char *)(uintptr_t)((char *)0));
            uintPtr14 = (uint32_t *)(human + 0x820);
            for (node = 6; node != 0; node = node + -1) {
              *uintPtr14 = *pos;
              pos = pos + 1;
              uintPtr14 = uintPtr14 + 1;
            }
          }
          localVar_1f8 = *(double *)(human + 0x820) - localVar_180;
          node = human + 0x820;
          localVar_1f0 = *(double *)(human + 0x828) - localVar_178;
          localVar_1e8 = *(double *)(human + 0x830) - localVar_170;
          zero = Vec3d_IsZero();
          if (zero == '\0') {
            floatValue17 = (long double)Vec3d_Length((const Vec3d *)(uintptr_t)((const Vec3d *)0));
            localVar_220[0] = (double)floatValue17;
            localVar_1d0 = *(double *)(human + 0x830) - *(double *)(human + 0x818);
            intValue11 = human + 0x808;
            floatValue17 = (long double)Vec3d_Distance((const Vec3d *)(uintptr_t)(node), (const Vec3d *)(uintptr_t)(intValue11));
            if ((long double)0.0 <= (long double)localVar_220[0] / floatValue17) {
              floatValue17 = (long double)Vec3d_Distance((const Vec3d *)(uintptr_t)(node), (const Vec3d *)(uintptr_t)(intValue11));
              if ((long double)localVar_220[0] / floatValue17 <= (long double)1.0) {
                floatValue17 = (long double)Vec3d_Distance((const Vec3d *)(uintptr_t)(node), (const Vec3d *)(uintptr_t)(intValue11));
                floatValue17 = (long double)localVar_220[0] / floatValue17;
              }
              else {
                floatValue17 = (long double)1.0;
              }
            }
            else {
              floatValue17 = (long double)0.0;
            }
            localVar_170 = (double)(((long double)1.0 - floatValue17) * (long double)localVar_1d0 +
                                (long double)*(double *)(human + 0x818));
          }
          else {
            localVar_170 = *(double *)(human + 0x830);
          }
        }
      }
      if (*(char *)(*(int32_t *)(intValue12 + 0x3b6c) + 100) == '\0') {
        Human_ClearPlatform((Human *)(uintptr_t)((Human *)0));
      }
      else if (*(int32_t *)(human + 0x76c) == 0) {
        Human_SetPlatform((Human *)(uintptr_t)(human), (Task *)(uintptr_t)(*(uint32_t *)(*(int32_t *)(intValue12 + 0x3b6c) + 0x14)));
        byteValue4 = true;
        goto label_00462846;
      }
      byteValue4 = true;
    }
label_00462846:
    if (localVar_130 != 0) goto label_0046285a;
label_00462984:
    intValue12 = localVar_188[0];
label_0046298b:
    if (!byteValue4) {
      *bits = *bits & 0xfffffffb;
      Human_SetGround((Human *)(uintptr_t)(human), (Task *)(uintptr_t)(0));
      *(uint32_t *)(human + 0x728) = 0;
      *(uint32_t *)(human + 0x72c) = 0;
      *(uint32_t *)(human + 0x730) = 0;
      goto label_00462a8a;
    }
  }
  *bits = *bits | 4;
  targetOffset[2] = (double)(igi_subpiece32((const void *)&(localVar_208), 0) + (float)localVar_170);
  if (intValue12 == 0) {
    Human_SetGround((Human *)(uintptr_t)(human), (Task *)(uintptr_t)(0));
    *(uint32_t *)(human + 0x728) = 0;
    *(uint32_t *)(human + 0x72c) = 0;
    *(uint32_t *)(human + 0x730) = 0;
  }
  else {
    Human_SetGround((Human *)(uintptr_t)(human), (Task *)(uintptr_t)(intValue12));
  }
  stackUint_200 = 0;
  localVar_210 = *targetOffset - *from;
  stackUint_1fc = 0;
  localVar_208 = targetOffset[1] - from[1];
  if ((localVar_210 == 0.0) && (localVar_208 == 0.0)) {
    floatValue17 = (long double)0.0;
  }
  else {
    floatValue17 = (long double)Vec3d_Length((const Vec3d *)(uintptr_t)((const Vec3d *)0));
    floatValue18 = (long double)targetOffset[2] - (long double)from[2];
    floatValue17 = (long double)Math_ASin((double)(floatValue18 / SQRT(floatValue17 * floatValue17 + floatValue18 * floatValue18)));
  }
  *(float *)(human + 0x718) = (float)floatValue17;
  *(float *)(human + 0x71c) = (float)(floatValue17 * (long double)0.63661975);
label_00462a8a:
  ptrVal13 = localVar_188;
  ptrVal16 = (int32_t *)(human + 0x6a0);
  for (intValue12 = 0x1c; intValue12 != 0; intValue12 = intValue12 + -1) {
    *ptrVal16 = *ptrVal13;
    ptrVal13 = ptrVal13 + 1;
    ptrVal16 = ptrVal16 + 1;
  }
  if (localVar_130 == 0) {
    *(uint32_t *)(human + 0x7ec) = 0;
    return;
  }
  doublePtr9 = &localVar_180;
  pos = (uint32_t *)(human + 2000);
  for (intValue12 = 6; intValue12 != 0; intValue12 = intValue12 + -1) {
    *pos = *(uint32_t *)doublePtr9;
    doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
    pos = pos + 1;
  }
  *(float *)(human + 0x7f0) = (float)*(double *)(human + 0x710);
  floatPtr1 = (float *)(human + 0x7f4);
  *floatPtr1 = localVar_150;
  *(uint32_t *)(human + 0x7f8) = localVar_14c;
  *(uint32_t *)(human + 0x7fc) = localVar_148;
  if (((*floatPtr1 != 0.0) || (*(float *)(human + 0x7f8) != 0.0)) ||
     (*(float *)(human + 0x7fc) != 0.0)) {
    floatValue3 = 1.0 / SQRT(*(float *)(human + 0x7fc) * *(float *)(human + 0x7fc) +
                       *(float *)(human + 0x7f8) * *(float *)(human + 0x7f8) + *floatPtr1 * *floatPtr1
                      );
    *floatPtr1 = *floatPtr1 * floatValue3;
    *(float *)(human + 0x7f8) = *(float *)(human + 0x7f8) * floatValue3;
    *(float *)(human + 0x7fc) = *(float *)(human + 0x7fc) * floatValue3;
  }
  *(uint32_t *)(human + 0x7ec) = 1;
  return;

}
