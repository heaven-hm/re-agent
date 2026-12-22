/*
 * Project I.G.I. (2000) - decompiled function 00429A30
 *
 * Name      : Missile_New
 * Module    : vehicle
 * Signature : int32_t Missile_New(uint32_t parent, int32_t owner, int32_t target, double * position, uint32_t * matrix, double speed, double * aim, int32_t follow, char * model, uint32_t weapon)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

int32_t Missile_New(uint32_t parent, int32_t owner, int32_t target, double * position, uint32_t * matrix, double speed, double * aim, int32_t follow, char * model, uint32_t weapon)
{
  double * doublePtr1;
  float floatValue2;
  float floatValue3;
  double doubleValue4;
  char mode;
  uint32_t type;
  int32_t intValue7;
  int32_t find;
  uint32_t uintValue9;
  uint32_t uintValue10;
  uint32_t * uintPtr11;
  char * charPtr12;
  uint32_t * uintPtr13;
  char * charPtr14;
  double * doublePtr15;
  long double radius;

  mode = Mem_GetMode();
  if (mode == '\0') {
    Mem_SetDefaultMode();
    type = Missile_GetType(0);
    intValue7 = Task_New(parent,type);
    Mem_ClearMode();
  }
  else {
    type = Missile_GetType(0);
    intValue7 = Task_New(parent,type);
  }
  uintPtr11 = matrix;
  uintPtr13 = (uint32_t *)(intValue7 + 0x70);
  for (find = 10; find != 0; find = find + -1) {
    *uintPtr13 = *uintPtr11;
    uintPtr11 = uintPtr11 + 1;
    uintPtr13 = uintPtr13 + 1;
  }
  find = VirModel_Find((const char *)(uintptr_t)(model));
  if (find == 0) {
    Error_Show((const char *)(uintptr_t)(string_VirModel_s_not_available_0053badc), model);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(intValue7), (void **)(uintptr_t)(find));
  if (*(float *)(intValue7 + 0x9c) <= *(float *)(intValue7 + 0xa0)) {
    floatValue2 = *(float *)(intValue7 + 0xa0);
  }
  else {
    floatValue2 = *(float *)(intValue7 + 0x9c);
  }
  if (*(float *)(intValue7 + 0x98) <= floatValue2) {
    if (*(float *)(intValue7 + 0x9c) <= *(float *)(intValue7 + 0xa0)) {
      floatValue2 = *(float *)(intValue7 + 0xa0);
    }
    else {
      floatValue2 = *(float *)(intValue7 + 0x9c);
    }
  }
  else {
    floatValue2 = *(float *)(intValue7 + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(intValue7 + 0x6c));
  type = Game_GetWorld(intValue7,position,(float)(radius * (long double)floatValue2));
  DynCube_Move(type);
  find = PhysicsObjType_Find((const char *)(uintptr_t)(model));
  PhysicsObj_SetPhysType((PhysObj *)(uintptr_t)(intValue7), (PhysType *)(uintptr_t)(find));
  *(uint32_t *)(intValue7 + 0x864) = *(uint32_t *)(*(int32_t *)(find + 0x2d4) + 0x120);
  Missile_CopyParts((Missile *)(uintptr_t)(intValue7));
  uintValue9 = 0xffffffff;
  do {
    charPtr12 = model;
    if (uintValue9 == 0) break;
    uintValue9 = uintValue9 - 1;
    charPtr12 = model + 1;
    mode = *model;
    model = charPtr12;
  } while (mode != '\0');
  uintValue9 = ~uintValue9;
  charPtr12 = charPtr12 + -uintValue9;
  charPtr14 = (char *)(intValue7 + 0x154);
  for (uintValue10 = uintValue9 >> 2; uintValue10 != 0; uintValue10 = uintValue10 - 1) {
    *(uint32_t *)charPtr14 = *(uint32_t *)charPtr12;
    charPtr12 = charPtr12 + 4;
    charPtr14 = charPtr14 + 4;
  }
  for (uintValue9 = uintValue9 & 3; uintValue9 != 0; uintValue9 = uintValue9 - 1) {
    *charPtr14 = *charPtr12;
    charPtr12 = charPtr12 + 1;
    charPtr14 = charPtr14 + 1;
  }
  *(uint32_t *)(intValue7 + 0x730) = 0x3f800000;
  *(uint32_t *)(intValue7 + 0x720) = 0x3f800000;
  Vehicle_DeleteParts((Vehicle *)(uintptr_t)(intValue7));
  Vehicle_NewParts((Vehicle *)(uintptr_t)(intValue7));
  Missile_InitSmoke((Missile *)(uintptr_t)(intValue7));
  Missile_StartSound((Missile *)(uintptr_t)(intValue7));
  find = *(int32_t *)(*(int32_t *)(intValue7 + 0x1b4) + 0x2d4);
  *(uint32_t *)(intValue7 + 0x858) = 0;
  if (owner != 0) {
    type = TaskRef_Add((Task *)(uintptr_t)(owner));
    *(uint32_t *)(intValue7 + 0x858) = type;
  }
  *(uint32_t *)(intValue7 + 0x85c) = 0;
  if (target != 0) {
    type = TaskRef_Add((Task *)(uintptr_t)(target));
    *(uint32_t *)(intValue7 + 0x85c) = type;
  }
  find = *(int32_t *)(find + 0x11c);
  if (find == 0) {
    floatValue2 = (float)matrix[4];
    floatValue3 = (float)matrix[7];
    *(double *)(intValue7 + 0x828) = (double)((float)matrix[1] * 4.096e+06 + (float)*position);
    *(double *)(intValue7 + 0x830) = (double)floatValue2 * 4096000.0 + position[1];
    *(double *)(intValue7 + 0x838) = (double)floatValue3 * 4096000.0 + position[2];
  }
  else if (find == 1) {
    *(double *)(intValue7 + 0x840) = *aim - *position;
    *(double *)(intValue7 + 0x848) = aim[1] - position[1];
    doublePtr1 = (double *)(intValue7 + 0x828);
    *(double *)(intValue7 + 0x850) = aim[2] - position[2];
    doubleValue4 = *(double *)(intValue7 + 0x840);
    doublePtr15 = doublePtr1;
    for (find = 6; find != 0; find = find + -1) {
      *(uint32_t *)doublePtr15 = *(uint32_t *)position;
      position = (double *)(uintptr_t)(int64_t)(((int32_t)position + 4));
      doublePtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr15 + 4));
    }
    *doublePtr1 = doubleValue4 + *doublePtr1;
    *(double *)(intValue7 + 0x830) = *(double *)(intValue7 + 0x848) + *(double *)(intValue7 + 0x830);
    *(double *)(intValue7 + 0x838) = *(double *)(intValue7 + 0x850) + *(double *)(intValue7 + 0x838);
  }
  else if (follow == 0) {
    if (aim != (double *)0x0) {
      uintPtr11 = (uint32_t *)(intValue7 + 0x828);
      for (find = 6; find != 0; find = find + -1) {
        *uintPtr11 = *(uint32_t *)aim;
        aim = (double *)(uintptr_t)(int64_t)(((int32_t)aim + 4));
        uintPtr11 = uintPtr11 + 1;
      }
    }
  }
  else {
    type = TaskRef_Add((Task *)(uintptr_t)(follow));
    *(uint32_t *)(intValue7 + 0x860) = type;
  }
  floatValue2 = (float)matrix[4];
  floatValue3 = (float)matrix[7];
  *(float *)(intValue7 + 0x108) = (float)matrix[1] * speed * 136.53334;
  *(float *)(intValue7 + 0x10c) = floatValue2 * speed * 136.53334;
  *(float *)(intValue7 + 0x110) = floatValue3 * speed * 136.53334;
  Body_Update((Body *)(uintptr_t)(intValue7 + 0xf0));
  *(uint32_t *)(intValue7 + 0x894) = weapon;
  return intValue7;
}
