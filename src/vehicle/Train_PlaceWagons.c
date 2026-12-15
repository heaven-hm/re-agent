/*
 * Project I.G.I. (2000) - decompiled function 0042A7C0
 *
 * Name      : Train_PlaceWagons
 * Module    : vehicle
 * Signature : void Train_PlaceWagons(uint32_t parameter1,double *parameter2,int32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Train_PlaceWagons(uint32_t parameter1,double *parameter2,int32_t parameter3)
{
  float floatValue1;
  int32_t *pointerValue2;
  char characterValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  uint32_t unsignedValue7;
  uint32_t *unsignedPointer8;
  float *floatPointer9;
  double *doublePointer10;
  uint32_t *unsignedPointer11;
  uint32_t *unsignedPointer12;
  float *floatPointer13;
  double *doublePointer14;
  long double floatValue15;
  double *localValue_84;
  int32_t localValue_80;
  int32_t localValue_7c;
  float localValue_78;
  float localValue_74;
  float localValue_70;
  float localValue_68;
  float localValue_64;
  float localValue_5c;
  float localValue_58;
  int32_t localValue_54;
  int32_t localValue_50;
  int32_t localValue_4c;
  double localValue_48;
  double localValue_40;
  double localValue_38;
  float localValue_30 [4];
  uint32_t localValue_20;
  uint32_t localValue_1c;
  uint32_t localValue_18;
  uint32_t localValue_14;
  uint32_t localValue_10;
  uint32_t localValue_c;

  integerValue4 = Task_FindChild(parameter1,globalData_0057bcb8);
  if (integerValue4 != 0) {
    doublePointer10 = parameter2;
    do {
      localValue_84 = doublePointer10 + 3;
      localValue_68 = *(float *)(integerValue4 + 0x770) * 4096.0;
      unsignedPointer8 = (uint32_t *)(integerValue4 + 0x20);
      unsignedPointer12 = (uint32_t *)(integerValue4 + 0x6c0);
      for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
        *unsignedPointer12 = *unsignedPointer8;
        unsignedPointer8 = unsignedPointer8 + 1;
        unsignedPointer12 = unsignedPointer12 + 1;
      }
      localValue_64 = *(float *)(integerValue4 + 0x774) * 4096.0;
      unsignedPointer8 = (uint32_t *)(integerValue4 + 0x70);
      unsignedPointer12 = (uint32_t *)(integerValue4 + 0x694);
      for (integerValue6 = 10; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
        *unsignedPointer12 = *unsignedPointer8;
        unsignedPointer8 = unsignedPointer8 + 1;
        unsignedPointer12 = unsignedPointer12 + 1;
      }
      characterValue3 = Vec3d_Equal(parameter2,localValue_84);
      if (characterValue3 == '\0') {
        floatPointer13 = (float *)(integerValue4 + 0x70);
        localValue_78 = (float)((long double)*localValue_84 - (long double)*parameter2);
        localValue_74 = (float)((long double)doublePointer10[4] - (long double)doublePointer10[1]);
        localValue_70 = (float)((long double)doublePointer10[5] - (long double)doublePointer10[2]);
        Matrix_SetDirection(floatPointer13,&localValue_78);
        floatPointer9 = (float *)(integerValue4 + 0x88);
        localValue_78 = -*floatPointer9;
        localValue_74 = -*(float *)(integerValue4 + 0x8c);
        localValue_70 = -*(float *)(integerValue4 + 0x90);
        *floatPointer9 = *floatPointer13;
        *(uint32_t *)(integerValue4 + 0x8c) = *(uint32_t *)(integerValue4 + 0x74);
        *(uint32_t *)(integerValue4 + 0x90) = *(uint32_t *)(integerValue4 + 0x78);
        localValue_30[2] = *floatPointer9;
        *floatPointer13 = localValue_78;
        localValue_1c = *(uint32_t *)(integerValue4 + 0x8c);
        *(float *)(integerValue4 + 0x74) = localValue_74;
        localValue_10 = *(uint32_t *)(integerValue4 + 0x90);
        *(float *)(integerValue4 + 0x78) = localValue_70;
        localValue_30[0] = *floatPointer13;
        localValue_30[1] = (float)*(uint32_t *)(integerValue4 + 0x7c);
        localValue_30[3] = (float)*(uint32_t *)(integerValue4 + 0x74);
        localValue_20 = *(uint32_t *)(integerValue4 + 0x80);
        localValue_18 = *(uint32_t *)(integerValue4 + 0x78);
        localValue_14 = *(uint32_t *)(integerValue4 + 0x84);
        localValue_c = *(uint32_t *)(integerValue4 + 0x94);
        floatPointer9 = localValue_30;
        for (integerValue6 = 10; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
          *floatPointer13 = *floatPointer9;
          floatPointer9 = floatPointer9 + 1;
          floatPointer13 = floatPointer13 + 1;
        }
        localValue_48 = (*localValue_84 - *parameter2) * (double)*(float *)(integerValue4 + 0x748) + *parameter2;
        localValue_40 = (doublePointer10[4] - doublePointer10[1]) * (double)*(float *)(integerValue4 + 0x748) + doublePointer10[1];
        localValue_38 = (doublePointer10[5] - doublePointer10[2]) * (double)*(float *)(integerValue4 + 0x748) + doublePointer10[2];
      }
      else {
        *(uint32_t *)(integerValue4 + 0x70) = 0x3f800000;
        *(uint32_t *)(integerValue4 + 0x80) = 0x3f800000;
        *(uint32_t *)(integerValue4 + 0x90) = 0x3f800000;
        *(uint32_t *)(integerValue4 + 0x74) = 0;
        *(uint32_t *)(integerValue4 + 0x78) = 0;
        *(uint32_t *)(integerValue4 + 0x7c) = 0;
        *(uint32_t *)(integerValue4 + 0x84) = 0;
        *(uint32_t *)(integerValue4 + 0x88) = 0;
        *(uint32_t *)(integerValue4 + 0x8c) = 0;
        *(uint32_t *)(integerValue4 + 0x94) = 0;
        doublePointer10 = parameter2;
        doublePointer14 = &localValue_48;
        for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
          *(uint32_t *)doublePointer14 = *(uint32_t *)doublePointer10;
          doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
          doublePointer14 = (double *)((int32_t)doublePointer14 + 4);
        }
      }
      localValue_5c = localValue_64 * *(float *)(integerValue4 + 0x84) + localValue_68 * *(float *)(integerValue4 + 0x80);
      localValue_58 = localValue_68 * *(float *)(integerValue4 + 0x8c) + localValue_64 * *(float *)(integerValue4 + 0x90);
      localValue_48 = (double)(localValue_68 * *(float *)(integerValue4 + 0x74) + localValue_64 * *(float *)(integerValue4 + 0x78)
                         + (float)localValue_48);
      localValue_40 = (double)(localValue_5c + (float)localValue_40);
      localValue_38 = (double)(localValue_58 + (float)localValue_38);
      if (*(float *)(integerValue4 + 0x9c) <= *(float *)(integerValue4 + 0xa0)) {
        floatValue1 = *(float *)(integerValue4 + 0xa0);
      }
      else {
        floatValue1 = *(float *)(integerValue4 + 0x9c);
      }
      if (*(float *)(integerValue4 + 0x98) <= floatValue1) {
        if (*(float *)(integerValue4 + 0x9c) <= *(float *)(integerValue4 + 0xa0)) {
          floatValue1 = *(float *)(integerValue4 + 0xa0);
        }
        else {
          floatValue1 = *(float *)(integerValue4 + 0x9c);
        }
      }
      else {
        floatValue1 = *(float *)(integerValue4 + 0x98);
      }
      floatValue15 = (long double)Render_ComputeNormals(*(uint32_t *)(integerValue4 + 0x6c));
      unsignedValue5 = Game_GetWorld(integerValue4,&localValue_48,(float)(floatValue15 * (long double)floatValue1));
      WorldObject_CommitTransform(unsignedValue5);
      if (parameter3 == 0) {
        unsignedPointer11 = *(uint32_t **)(integerValue4 + 8);
        localValue_80 = integerValue4 + 0x20;
        localValue_7c = integerValue4 + 0x70;
        if ((*unsignedPointer11 != 0) && (unsignedPointer11 != (uint32_t *)0x0)) {
          do {
            pointerValue2 = (int32_t *)*unsignedPointer11;
            if (pointerValue2 == (int32_t *)0x0) {
              unsignedValue7 = 0;
            }
            else {
              unsignedValue7 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
            }
            (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue7;
            globalData_00afa7e0 = globalData_00afa7e0 + 1;
            unsignedValue7 = RigidDynCubeObj_GetEvent4();
            if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer11[7]] !=
                (CodePointer *)0x0) {
              (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer11[7]])
                        (unsignedPointer11,&localValue_80);
            }
            globalData_00afa7e0 = globalData_00afa7e0 + -1;
            unsignedPointer11 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
          } while (unsignedPointer11 != (uint32_t *)0x0);
        }
      }
      if (*(int32_t *)(integerValue4 + 0xe8) != 0) {
        localValue_54 = integerValue4 + 0x20;
        localValue_50 = integerValue4 + 0x70;
        unsignedPointer11 = *(uint32_t **)(*(int32_t *)(integerValue4 + 0xe8) + 8);
        localValue_4c = integerValue4;
        if (*unsignedPointer11 != 0) {
          while (unsignedPointer11 != (uint32_t *)0x0) {
            pointerValue2 = (int32_t *)*unsignedPointer11;
            if (pointerValue2 == (int32_t *)0x0) {
              unsignedValue7 = 0;
            }
            else {
              unsignedValue7 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
            }
            (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue7;
            globalData_00afa7e0 = globalData_00afa7e0 + 1;
            unsignedValue7 = MagicObj_GetEventId();
            if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer11[7]] !=
                (CodePointer *)0x0) {
              (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer11[7]])
                        (unsignedPointer11,&localValue_54);
            }
            globalData_00afa7e0 = globalData_00afa7e0 + -1;
            unsignedPointer11 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
          }
        }
      }
      integerValue4 = Task_FindNext(integerValue4,globalData_0057bcb8);
      parameter2 = parameter2 + 3;
      doublePointer10 = localValue_84;
    } while (integerValue4 != 0);
  }
  return;
}
