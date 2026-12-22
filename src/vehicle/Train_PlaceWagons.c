/*
 * Project I.G.I. (2000) - decompiled function 0042A7C0
 *
 * Name      : Train_PlaceWagons
 * Module    : vehicle
 * Signature : void Train_PlaceWagons(Train * train, Vec3d * vec3D, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Train_PlaceWagons(Train * train, Vec3d * vec3D, int intValue)
{
  uint32_t task = (uint32_t)igi_guest_addr((const void *)(train));
  double * param = (double *)igi_ptr((uintptr_t)(vec3D));
  int32_t quiet = (int32_t)(intValue);
  float floatValue1;
  int32_t * ptrVal2;
  char charValue3;
  int32_t child;
  uint32_t world;
  int32_t intValue6;
  uint32_t event4;
  uint32_t * uintPtr8;
  float * floatPtr9;
  double * doublePtr10;
  uint32_t * uintPtr11;
  uint32_t * uintPtr12;
  float * floatPtr13;
  double * doublePtr14;
  long double radius;
  double * localVar_84;
  int32_t localVar_80;
  int32_t localVar_7c;
  float localVar_78;
  float localVar_74;
  float localVar_70;
  float localVar_68;
  float localVar_64;
  float localVar_5c;
  float localVar_58;
  int32_t localVar_54;
  int32_t localVar_50;
  int32_t localVar_4c;
  double localVar_48;
  double localVar_40;
  double localVar_38;
  float localVar_30 [4];
  uint32_t localVar_20;
  uint32_t localVar_1c;
  uint32_t localVar_18;
  uint32_t localVar_14;
  uint32_t localVar_10;
  uint32_t localVar_c;

  child = Task_FindChild((Task *)(uintptr_t)(task), (uint16_t)(globalData_0057bcb8));
  if (child != 0) {
    doublePtr10 = param;
    do {
      localVar_84 = doublePtr10 + 3;
      localVar_68 = *(float *)(child + 0x770) * 4096.0;
      uintPtr8 = (uint32_t *)(child + 0x20);
      uintPtr12 = (uint32_t *)(child + 0x6c0);
      for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
        *uintPtr12 = *uintPtr8;
        uintPtr8 = uintPtr8 + 1;
        uintPtr12 = uintPtr12 + 1;
      }
      localVar_64 = *(float *)(child + 0x774) * 4096.0;
      uintPtr8 = (uint32_t *)(child + 0x70);
      uintPtr12 = (uint32_t *)(child + 0x694);
      for (intValue6 = 10; intValue6 != 0; intValue6 = intValue6 + -1) {
        *uintPtr12 = *uintPtr8;
        uintPtr8 = uintPtr8 + 1;
        uintPtr12 = uintPtr12 + 1;
      }
      charValue3 = Vec3d_Equal(param,localVar_84);
      if (charValue3 == '\0') {
        floatPtr13 = (float *)(child + 0x70);
        localVar_78 = (float)((long double)*localVar_84 - (long double)*param);
        localVar_74 = (float)((long double)doublePtr10[4] - (long double)doublePtr10[1]);
        localVar_70 = (float)((long double)doublePtr10[5] - (long double)doublePtr10[2]);
        Matrix_SetDirection((Matrix *)(uintptr_t)(floatPtr13), (const Vec3f *)(uintptr_t)(&localVar_78));
        floatPtr9 = (float *)(child + 0x88);
        localVar_78 = -*floatPtr9;
        localVar_74 = -*(float *)(child + 0x8c);
        localVar_70 = -*(float *)(child + 0x90);
        *floatPtr9 = *floatPtr13;
        *(uint32_t *)(child + 0x8c) = *(uint32_t *)(child + 0x74);
        *(uint32_t *)(child + 0x90) = *(uint32_t *)(child + 0x78);
        localVar_30[2] = *floatPtr9;
        *floatPtr13 = localVar_78;
        localVar_1c = *(uint32_t *)(child + 0x8c);
        *(float *)(child + 0x74) = localVar_74;
        localVar_10 = *(uint32_t *)(child + 0x90);
        *(float *)(child + 0x78) = localVar_70;
        localVar_30[0] = *floatPtr13;
        localVar_30[1] = (float)*(uint32_t *)(child + 0x7c);
        localVar_30[3] = (float)*(uint32_t *)(child + 0x74);
        localVar_20 = *(uint32_t *)(child + 0x80);
        localVar_18 = *(uint32_t *)(child + 0x78);
        localVar_14 = *(uint32_t *)(child + 0x84);
        localVar_c = *(uint32_t *)(child + 0x94);
        floatPtr9 = localVar_30;
        for (intValue6 = 10; intValue6 != 0; intValue6 = intValue6 + -1) {
          *floatPtr13 = *floatPtr9;
          floatPtr9 = floatPtr9 + 1;
          floatPtr13 = floatPtr13 + 1;
        }
        localVar_48 = (*localVar_84 - *param) * (double)*(float *)(child + 0x748) + *param;
        localVar_40 = (doublePtr10[4] - doublePtr10[1]) * (double)*(float *)(child + 0x748) + doublePtr10[1];
        localVar_38 = (doublePtr10[5] - doublePtr10[2]) * (double)*(float *)(child + 0x748) + doublePtr10[2];
      }
      else {
        *(uint32_t *)(child + 0x70) = 0x3f800000;
        *(uint32_t *)(child + 0x80) = 0x3f800000;
        *(uint32_t *)(child + 0x90) = 0x3f800000;
        *(uint32_t *)(child + 0x74) = 0;
        *(uint32_t *)(child + 0x78) = 0;
        *(uint32_t *)(child + 0x7c) = 0;
        *(uint32_t *)(child + 0x84) = 0;
        *(uint32_t *)(child + 0x88) = 0;
        *(uint32_t *)(child + 0x8c) = 0;
        *(uint32_t *)(child + 0x94) = 0;
        doublePtr10 = param;
        doublePtr14 = &localVar_48;
        for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
          *(uint32_t *)doublePtr14 = *(uint32_t *)doublePtr10;
          doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
          doublePtr14 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr14 + 4));
        }
      }
      localVar_5c = localVar_64 * *(float *)(child + 0x84) + localVar_68 * *(float *)(child + 0x80);
      localVar_58 = localVar_68 * *(float *)(child + 0x8c) + localVar_64 * *(float *)(child + 0x90);
      localVar_48 = (double)(localVar_68 * *(float *)(child + 0x74) + localVar_64 * *(float *)(child + 0x78)
                         + (float)localVar_48);
      localVar_40 = (double)(localVar_5c + (float)localVar_40);
      localVar_38 = (double)(localVar_58 + (float)localVar_38);
      if (*(float *)(child + 0x9c) <= *(float *)(child + 0xa0)) {
        floatValue1 = *(float *)(child + 0xa0);
      }
      else {
        floatValue1 = *(float *)(child + 0x9c);
      }
      if (*(float *)(child + 0x98) <= floatValue1) {
        if (*(float *)(child + 0x9c) <= *(float *)(child + 0xa0)) {
          floatValue1 = *(float *)(child + 0xa0);
        }
        else {
          floatValue1 = *(float *)(child + 0x9c);
        }
      }
      else {
        floatValue1 = *(float *)(child + 0x98);
      }
      radius = (long double)VirModel_GetRadius(*(uint32_t *)(child + 0x6c));
      world = Game_GetWorld(child,&localVar_48,(float)(radius * (long double)floatValue1));
      DynCube_Move(world);
      if (quiet == 0) {
        uintPtr11 = *(uint32_t **)(child + 8);
        localVar_80 = child + 0x20;
        localVar_7c = child + 0x70;
        if ((*uintPtr11 != 0) && (uintPtr11 != (uint32_t *)0x0)) {
          do {
            ptrVal2 = (int32_t *)*uintPtr11;
            if (ptrVal2 == (int32_t *)0x0) {
              event4 = 0;
            }
            else {
              event4 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
            }
            (&globalData_00afa6e0)[globalData_00afa7e0] = event4;
            globalData_00afa7e0 = globalData_00afa7e0 + 1;
            event4 = RigidDynCubeObj_GetEvent4();
            if ((CodePointer *)(&globalData_00a96ae0)[(event4 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr11[7]] !=
                (CodePointer *)0x0) {
              (*(CodePointer *)(&globalData_00a96ae0)[(event4 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr11[7]])
                        (uintPtr11,&localVar_80);
            }
            globalData_00afa7e0 = globalData_00afa7e0 + -1;
            uintPtr11 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
          } while (uintPtr11 != (uint32_t *)0x0);
        }
      }
      if (*(int32_t *)(child + 0xe8) != 0) {
        localVar_54 = child + 0x20;
        localVar_50 = child + 0x70;
        uintPtr11 = *(uint32_t **)(*(int32_t *)(child + 0xe8) + 8);
        localVar_4c = child;
        if (*uintPtr11 != 0) {
          while (uintPtr11 != (uint32_t *)0x0) {
            ptrVal2 = (int32_t *)*uintPtr11;
            if (ptrVal2 == (int32_t *)0x0) {
              event4 = 0;
            }
            else {
              event4 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
            }
            (&globalData_00afa6e0)[globalData_00afa7e0] = event4;
            globalData_00afa7e0 = globalData_00afa7e0 + 1;
            event4 = MagicObj_GetMoveEvent();
            if ((CodePointer *)(&globalData_00a96ae0)[(event4 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr11[7]] !=
                (CodePointer *)0x0) {
              (*(CodePointer *)(&globalData_00a96ae0)[(event4 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr11[7]])
                        (uintPtr11,&localVar_54);
            }
            globalData_00afa7e0 = globalData_00afa7e0 + -1;
            uintPtr11 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
          }
        }
      }
      child = Task_FindNext((Task *)(uintptr_t)(child), (uint16_t)(globalData_0057bcb8));
      param = param + 3;
      doublePtr10 = localVar_84;
    } while (child != 0);
  }
  return;

}
