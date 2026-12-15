/*
 * Project I.G.I. (2000) - decompiled function 0042A2C0
 *
 * Name      : Train_Place
 * Module    : vehicle
 * Signature : void Train_Place(float parameter1,int32_t parameter2)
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

void Train_Place(float parameter1,int32_t parameter2)
{
  float floatValue1;
  int32_t *pointerValue2;
  char characterValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  float *floatPointer7;
  uint32_t *unsignedPointer8;
  float *floatPointer9;
  double *doublePointer10;
  uint32_t *unsignedPointer11;
  uint32_t *unsignedPointer12;
  float *floatPointer13;
  double *doublePointer14;
  long double floatValue15;
  char localValue_2c9;
  float localValue_2c8;
  float localValue_2c4;
  float localValue_2c0;
  float localValue_2bc;
  float *localValue_2b8;
  float localValue_2b4;
  int32_t localValue_2b0;
  float *localValue_2ac;
  float localValue_2a8;
  double localValue_2a4;
  double localValue_29c;
  double localValue_294;
  float localValue_28c [4];
  uint32_t localValue_27c;
  uint32_t localValue_278;
  uint32_t localValue_274;
  uint32_t localValue_270;
  uint32_t localValue_26c;
  uint32_t localValue_268;
  float localValue_264;
  float localValue_260 [20];
  double localValue_210;
  double localValue_208;
  double localValue_200;
  double localValue_1f8;
  double localValue_1f0;
  double localValue_1e8;

  integerValue4 = Task_FindChild(parameter1,globalData_0057bcb8);
  localValue_2b8 = (float *)(*(float *)((int32_t)parameter1 + 0x770) * 4096.0);
  localValue_2b4 = *(float *)((int32_t)parameter1 + 0x774) * 4096.0;
  if (*(char *)((int32_t)parameter1 + 0x880) == '\0') {
    localValue_264 = -*(float *)((int32_t)parameter1 + 0x74c);
  }
  else {
    localValue_264 = *(float *)((int32_t)parameter1 + 0x74c);
  }
  if (integerValue4 != 0) {
    floatPointer7 = &localValue_264;
    do {
      floatPointer7 = floatPointer7 + 1;
      floatValue1 = *(float *)(integerValue4 + 0x74c);
      if (*(char *)((int32_t)parameter1 + 0x880) == '\0') {
        floatValue1 = -floatValue1;
      }
      *floatPointer7 = floatValue1;
      integerValue4 = Task_FindNext(integerValue4,globalData_0057bcb8);
    } while (integerValue4 != 0);
  }
  SplineObj_GetPoints(*(uint32_t *)((int32_t)parameter1 + 0x77c),0,&localValue_210,&localValue_2c9,
                      *(uint32_t *)((int32_t)parameter1 + 0x768),*(int32_t *)((int32_t)parameter1 + 0x778) + 1,
                      &localValue_264,0);
  if (localValue_2c9 != '\0') {
    unsignedPointer8 = (uint32_t *)((int32_t)parameter1 + 0x20);
    unsignedPointer12 = (uint32_t *)((int32_t)parameter1 + 0x6c0);
    for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *unsignedPointer12 = *unsignedPointer8;
      unsignedPointer8 = unsignedPointer8 + 1;
      unsignedPointer12 = unsignedPointer12 + 1;
    }
    floatPointer7 = (float *)((int32_t)parameter1 + 0x70);
    floatPointer9 = floatPointer7;
    floatPointer13 = (float *)((int32_t)parameter1 + 0x694);
    for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *floatPointer13 = *floatPointer9;
      floatPointer9 = floatPointer9 + 1;
      floatPointer13 = floatPointer13 + 1;
    }
    characterValue3 = Vec3d_Equal(&localValue_210,&localValue_1f8);
    if (characterValue3 == '\0') {
      localValue_2c8 = (float)((long double)localValue_1f8 - (long double)localValue_210);
      localValue_2c4 = (float)((long double)localValue_1f0 - (long double)localValue_208);
      localValue_2c0 = (float)((long double)localValue_1e8 - (long double)localValue_200);
      Matrix_SetDirection(floatPointer7,&localValue_2c8);
      floatPointer9 = (float *)((int32_t)parameter1 + 0x88);
      localValue_2c0 = *(float *)((int32_t)parameter1 + 0x90);
      localValue_2c8 = -*floatPointer9;
      *floatPointer9 = *floatPointer7;
      localValue_2c4 = -*(float *)((int32_t)parameter1 + 0x8c);
      *(uint32_t *)((int32_t)parameter1 + 0x8c) = *(uint32_t *)((int32_t)parameter1 + 0x74);
      *(uint32_t *)((int32_t)parameter1 + 0x90) = *(uint32_t *)((int32_t)parameter1 + 0x78);
      localValue_2c0 = -localValue_2c0;
      *floatPointer7 = localValue_2c8;
      localValue_28c[2] = *floatPointer9;
      *(float *)((int32_t)parameter1 + 0x74) = localValue_2c4;
      *(float *)((int32_t)parameter1 + 0x78) = localValue_2c0;
      localValue_28c[0] = *floatPointer7;
      localValue_28c[1] = (float)*(uint32_t *)((int32_t)parameter1 + 0x7c);
      localValue_2a4 = (localValue_1f8 - localValue_210) * (double)*(float *)((int32_t)parameter1 + 0x748) + localValue_210;
      localValue_28c[3] = (float)*(uint32_t *)((int32_t)parameter1 + 0x74);
      localValue_27c = *(uint32_t *)((int32_t)parameter1 + 0x80);
      localValue_274 = *(uint32_t *)((int32_t)parameter1 + 0x78);
      localValue_278 = *(uint32_t *)((int32_t)parameter1 + 0x8c);
      localValue_268 = *(uint32_t *)((int32_t)parameter1 + 0x94);
      localValue_270 = *(uint32_t *)((int32_t)parameter1 + 0x84);
      localValue_26c = *(uint32_t *)((int32_t)parameter1 + 0x90);
      floatPointer9 = localValue_28c;
      floatPointer13 = floatPointer7;
      for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
        *floatPointer13 = *floatPointer9;
        floatPointer9 = floatPointer9 + 1;
        floatPointer13 = floatPointer13 + 1;
      }
      localValue_29c = (localValue_1f0 - localValue_208) * (double)*(float *)((int32_t)parameter1 + 0x748) + localValue_208;
      localValue_294 = (localValue_1e8 - localValue_200) * (double)*(float *)((int32_t)parameter1 + 0x748) + localValue_200;
    }
    else {
      *floatPointer7 = 1.0;
      *(uint32_t *)((int32_t)parameter1 + 0x80) = 0x3f800000;
      *(uint32_t *)((int32_t)parameter1 + 0x90) = 0x3f800000;
      doublePointer10 = &localValue_210;
      doublePointer14 = &localValue_2a4;
      for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
        *(uint32_t *)doublePointer14 = *(uint32_t *)doublePointer10;
        doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
        doublePointer14 = (double *)((int32_t)doublePointer14 + 4);
      }
      *(uint32_t *)((int32_t)parameter1 + 0x74) = 0;
      *(uint32_t *)((int32_t)parameter1 + 0x78) = 0;
      *(uint32_t *)((int32_t)parameter1 + 0x7c) = 0;
      *(uint32_t *)((int32_t)parameter1 + 0x84) = 0;
      *(uint32_t *)((int32_t)parameter1 + 0x88) = 0;
      *(uint32_t *)((int32_t)parameter1 + 0x8c) = 0;
      *(uint32_t *)((int32_t)parameter1 + 0x94) = 0;
    }
    localValue_2ac = (float *)((float)localValue_2b8 * *(float *)((int32_t)parameter1 + 0x80) +
                         localValue_2b4 * *(float *)((int32_t)parameter1 + 0x84));
    localValue_2a8 = localValue_2b4 * *(float *)((int32_t)parameter1 + 0x90) +
                (float)localValue_2b8 * *(float *)((int32_t)parameter1 + 0x8c);
    localValue_2a4 = (double)(localValue_2b4 * *(float *)((int32_t)parameter1 + 0x78) +
                         (float)localValue_2b8 * *(float *)((int32_t)parameter1 + 0x74) + (float)localValue_2a4);
    localValue_29c = (double)((float)localValue_2ac + (float)localValue_29c);
    localValue_294 = (double)localValue_2a8 + localValue_294;
    if (*(float *)((int32_t)parameter1 + 0x9c) <= *(float *)((int32_t)parameter1 + 0xa0)) {
      floatValue1 = *(float *)((int32_t)parameter1 + 0xa0);
    }
    else {
      floatValue1 = *(float *)((int32_t)parameter1 + 0x9c);
    }
    if (*(float *)((int32_t)parameter1 + 0x98) <= floatValue1) {
      if (*(float *)((int32_t)parameter1 + 0x9c) <= *(float *)((int32_t)parameter1 + 0xa0)) {
        localValue_2bc = *(float *)((int32_t)parameter1 + 0xa0);
      }
      else {
        localValue_2bc = *(float *)((int32_t)parameter1 + 0x9c);
      }
    }
    else {
      localValue_2bc = *(float *)((int32_t)parameter1 + 0x98);
    }
    floatValue15 = (long double)Render_ComputeNormals(*(uint32_t *)((int32_t)parameter1 + 0x6c));
    unsignedValue5 = Game_GetWorld(parameter1,&localValue_2a4,(float)(floatValue15 * (long double)localValue_2bc));
    WorldObject_CommitTransform(unsignedValue5);
    if (parameter2 == 0) {
      unsignedPointer11 = *(uint32_t **)((int32_t)parameter1 + 8);
      localValue_2bc = (float)((int32_t)parameter1 + 0x20);
      localValue_2b8 = floatPointer7;
      if ((*unsignedPointer11 != 0) && (unsignedPointer11 != (uint32_t *)0x0)) {
        do {
          pointerValue2 = (int32_t *)*unsignedPointer11;
          if (pointerValue2 == (int32_t *)0x0) {
            unsignedValue6 = 0;
          }
          else {
            unsignedValue6 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue6;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          unsignedValue6 = RigidDynCubeObj_GetEvent4();
          if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer11[7]] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer11[7]])
                      (unsignedPointer11,&localValue_2bc);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          unsignedPointer11 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
        } while (unsignedPointer11 != (uint32_t *)0x0);
      }
    }
    if (*(int32_t *)((int32_t)parameter1 + 0xe8) != 0) {
      localValue_2b0 = (int32_t)parameter1 + 0x20;
      localValue_2a8 = parameter1;
      unsignedPointer11 = *(uint32_t **)(*(int32_t *)((int32_t)parameter1 + 0xe8) + 8);
      localValue_2ac = floatPointer7;
      if (*unsignedPointer11 != 0) {
        while (unsignedPointer11 != (uint32_t *)0x0) {
          pointerValue2 = (int32_t *)*unsignedPointer11;
          if (pointerValue2 == (int32_t *)0x0) {
            unsignedValue6 = 0;
          }
          else {
            unsignedValue6 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue6;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          unsignedValue6 = MagicObj_GetEventId();
          if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer11[7]] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer11[7]])
                      (unsignedPointer11,&localValue_2b0);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          unsignedPointer11 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
        }
      }
    }
    if (localValue_2c9 != '\0') {
      Train_PlaceWagons(parameter1,&localValue_1f8,parameter2);
    }
  }
  return;
}
