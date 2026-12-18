/*
 * Project I.G.I. (2000) - decompiled function 0042A2C0
 *
 * Name      : Train_Place
 * Module    : vehicle
 * Signature : void Train_Place(Train * train, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Train_Place(Train * train, int intValue)
{
  double task = (double)igi_guest_addr((const void *)(train));
  int32_t quiet = (int32_t)(intValue);
  float floatValue1;
  int32_t * ptrVal2;
  char charValue3;
  int32_t child;
  uint32_t world;
  uint32_t event4;
  float * floatPtr7;
  uint32_t * uintPtr8;
  float * floatPtr9;
  double * doublePtr10;
  uint32_t * uintPtr11;
  uint32_t * uintPtr12;
  float * floatPtr13;
  double * doublePtr14;
  long double radius;
  char localVar_2c9;
  float localVar_2c8;
  float localVar_2c4;
  float localVar_2c0;
  float localVar_2bc;
  float * localVar_2b8;
  float localVar_2b4;
  int32_t localVar_2b0;
  float * localVar_2ac;
  float localVar_2a8;
  double localVar_2a4;
  double localVar_29c;
  double localVar_294;
  float localVar_28c [4];
  uint32_t localVar_27c;
  uint32_t localVar_278;
  uint32_t localVar_274;
  uint32_t localVar_270;
  uint32_t localVar_26c;
  uint32_t localVar_268;
  float localVar_264;
  float localVar_260 [20];
  double localVar_210;
  double localVar_208;
  double localVar_200;
  double localVar_1f8;
  double localVar_1f0;
  double localVar_1e8;

  child = Task_FindChild((Task *)(uintptr_t)(task), (uint16_t)(globalData_0057bcb8));
  localVar_2b8 = (float *)(uintptr_t)(int64_t)((*(float *)igi_ptr((uintptr_t)((intptr_t)task + 0x770)) * 4096.0));
  localVar_2b4 = *(float *)(uintptr_t)(int64_t)(((int32_t)task + 0x774)) * 4096.0;
  if (*(char *)(uintptr_t)(int64_t)(((int32_t)task + 0x880)) == '\0') {
    localVar_264 = -*(float *)(uintptr_t)(int64_t)(((int32_t)task + 0x74c));
  }
  else {
    localVar_264 = *(float *)(uintptr_t)(int64_t)(((int32_t)task + 0x74c));
  }
  if (child != 0) {
    floatPtr7 = &localVar_264;
    do {
      floatPtr7 = floatPtr7 + 1;
      floatValue1 = *(float *)(child + 0x74c);
      if (*(char *)(uintptr_t)(int64_t)(((int32_t)task + 0x880)) == '\0') {
        floatValue1 = -floatValue1;
      }
      *floatPtr7 = floatValue1;
      child = Task_FindNext((Task *)(uintptr_t)(child), (uint16_t)(globalData_0057bcb8));
    } while (child != 0);
  }
  SplineObj_GetPoints(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x77c)),0,&localVar_210,&localVar_2c9,
                      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x768)),*(int32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x778)) + 1,
                      &localVar_264,0);
  if (localVar_2c9 != '\0') {
    uintPtr8 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x20));
    uintPtr12 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x6c0));
    for (child = 6; child != 0; child = child + -1) {
      *uintPtr12 = *uintPtr8;
      uintPtr8 = uintPtr8 + 1;
      uintPtr12 = uintPtr12 + 1;
    }
    floatPtr7 = (float *)(uintptr_t)(int64_t)(((int32_t)task + 0x70));
    floatPtr9 = floatPtr7;
    floatPtr13 = (float *)(uintptr_t)(int64_t)(((int32_t)task + 0x694));
    for (child = 10; child != 0; child = child + -1) {
      *floatPtr13 = *floatPtr9;
      floatPtr9 = floatPtr9 + 1;
      floatPtr13 = floatPtr13 + 1;
    }
    charValue3 = Vec3d_Equal(&localVar_210,&localVar_1f8);
    if (charValue3 == '\0') {
      localVar_2c8 = (float)((long double)localVar_1f8 - (long double)localVar_210);
      localVar_2c4 = (float)((long double)localVar_1f0 - (long double)localVar_208);
      localVar_2c0 = (float)((long double)localVar_1e8 - (long double)localVar_200);
      Matrix_SetDirection((Matrix *)(uintptr_t)(floatPtr7), (const Vec3f *)(uintptr_t)(&localVar_2c8));
      floatPtr9 = (float *)(uintptr_t)(int64_t)(((int32_t)task + 0x88));
      localVar_2c0 = *(float *)(uintptr_t)(int64_t)(((int32_t)task + 0x90));
      localVar_2c8 = -*floatPtr9;
      *floatPtr9 = *floatPtr7;
      localVar_2c4 = -*(float *)(uintptr_t)(int64_t)(((int32_t)task + 0x8c));
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x8c)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x74));
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x90)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x78));
      localVar_2c0 = -localVar_2c0;
      *floatPtr7 = localVar_2c8;
      localVar_28c[2] = *floatPtr9;
      *(float *)(uintptr_t)(int64_t)(((int32_t)task + 0x74)) = localVar_2c4;
      *(float *)(uintptr_t)(int64_t)(((int32_t)task + 0x78)) = localVar_2c0;
      localVar_28c[0] = *floatPtr7;
      localVar_28c[1] = (float)*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x7c));
      localVar_2a4 = (localVar_1f8 - localVar_210) * (double)*(float *)(uintptr_t)(int64_t)(((int32_t)task + 0x748)) + localVar_210;
      localVar_28c[3] = (float)*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x74));
      localVar_27c = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x80));
      localVar_274 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x78));
      localVar_278 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x8c));
      localVar_268 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x94));
      localVar_270 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x84));
      localVar_26c = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x90));
      floatPtr9 = localVar_28c;
      floatPtr13 = floatPtr7;
      for (child = 10; child != 0; child = child + -1) {
        *floatPtr13 = *floatPtr9;
        floatPtr9 = floatPtr9 + 1;
        floatPtr13 = floatPtr13 + 1;
      }
      localVar_29c = (localVar_1f0 - localVar_208) * (double)*(float *)(uintptr_t)(int64_t)(((int32_t)task + 0x748)) + localVar_208;
      localVar_294 = (localVar_1e8 - localVar_200) * (double)*(float *)(uintptr_t)(int64_t)(((int32_t)task + 0x748)) + localVar_200;
    }
    else {
      *floatPtr7 = 1.0;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x80)) = 0x3f800000;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x90)) = 0x3f800000;
      doublePtr10 = &localVar_210;
      doublePtr14 = &localVar_2a4;
      for (child = 6; child != 0; child = child + -1) {
        *(uint32_t *)doublePtr14 = *(uint32_t *)doublePtr10;
        doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
        doublePtr14 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr14 + 4));
      }
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x74)) = 0;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x78)) = 0;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x7c)) = 0;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x84)) = 0;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x88)) = 0;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x8c)) = 0;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x94)) = 0;
    }
    localVar_2ac = (float *)(uintptr_t)(int64_t)((igi_pointer_float(localVar_2b8) * *(float *)igi_ptr((uintptr_t)((intptr_t)task + 0x80)) +
                         localVar_2b4 * *(float *)igi_ptr((uintptr_t)((intptr_t)task + 0x84))));
    localVar_2a8 = localVar_2b4 * *(float *)(uintptr_t)(int64_t)(((int32_t)task + 0x90)) +
                igi_pointer_float(localVar_2b8) * *(float *)(uintptr_t)(int64_t)(((int32_t)task + 0x8c));
    localVar_2a4 = (double)(localVar_2b4 * *(float *)(uintptr_t)(int64_t)(((int32_t)task + 0x78)) +
                         igi_pointer_float(localVar_2b8) * *(float *)(uintptr_t)(int64_t)(((int32_t)task + 0x74)) + (float)localVar_2a4);
    localVar_29c = (double)(igi_pointer_float(localVar_2ac) + (float)localVar_29c);
    localVar_294 = (double)localVar_2a8 + localVar_294;
    if (*(float *)(uintptr_t)(int64_t)(((int32_t)task + 0x9c)) <= *(float *)(uintptr_t)(int64_t)(((int32_t)task + 0xa0))) {
      floatValue1 = *(float *)(uintptr_t)(int64_t)(((int32_t)task + 0xa0));
    }
    else {
      floatValue1 = *(float *)(uintptr_t)(int64_t)(((int32_t)task + 0x9c));
    }
    if (*(float *)(uintptr_t)(int64_t)(((int32_t)task + 0x98)) <= floatValue1) {
      if (*(float *)(uintptr_t)(int64_t)(((int32_t)task + 0x9c)) <= *(float *)(uintptr_t)(int64_t)(((int32_t)task + 0xa0))) {
        localVar_2bc = *(float *)(uintptr_t)(int64_t)(((int32_t)task + 0xa0));
      }
      else {
        localVar_2bc = *(float *)(uintptr_t)(int64_t)(((int32_t)task + 0x9c));
      }
    }
    else {
      localVar_2bc = *(float *)(uintptr_t)(int64_t)(((int32_t)task + 0x98));
    }
    radius = (long double)VirModel_GetRadius(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x6c)));
    world = Game_GetWorld(task,&localVar_2a4,(float)(radius * (long double)localVar_2bc));
    DynCube_Move(world);
    if (quiet == 0) {
      uintPtr11 = *(uint32_t **)(uintptr_t)(int64_t)(((int32_t)task + 8));
      localVar_2bc = (float)((int32_t)task + 0x20);
      localVar_2b8 = floatPtr7;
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
                      (uintPtr11,&localVar_2bc);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          uintPtr11 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
        } while (uintPtr11 != (uint32_t *)0x0);
      }
    }
    if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0xe8)) != 0) {
      localVar_2b0 = (int32_t)task + 0x20;
      localVar_2a8 = task;
      uintPtr11 = *(uint32_t **)(uintptr_t)(int64_t)((*(int32_t *)igi_ptr((uintptr_t)((intptr_t)task + 0xe8)) + 8));
      localVar_2ac = floatPtr7;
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
                      (uintPtr11,&localVar_2b0);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          uintPtr11 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
        }
      }
    }
    if (localVar_2c9 != '\0') {
      Train_PlaceWagons((Train *)(uintptr_t)(task), (Vec3d *)(uintptr_t)(&localVar_1f8), (int)(quiet));
    }
  }
  return;

}
