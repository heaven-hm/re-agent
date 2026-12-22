/*
 * Project I.G.I. (2000) - decompiled function 00477040
 *
 * Name      : Grenade_Throw
 * Module    : weapon
 * Signature : int32_t Grenade_Throw(uint32_t parent, int32_t owner, uint32_t position, uint32_t * matrix, uint32_t * velocity, int32_t weight, int32_t cooked)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

int32_t Grenade_Throw(uint32_t parent, int32_t owner, uint32_t position, uint32_t * matrix, uint32_t * velocity, int32_t weight, int32_t cooked)
{
  float floatValue1;
  char mode;
  uint16_t extraOutVar;
  int32_t intValue3;
  uint32_t world;
  int32_t find;
  uint16_t extraOutVar00;
  uint32_t * uintPtr6;
  long double radius;
  int32_t localVar_8;

  mode = Mem_GetMode();
  if (mode == '\0') {
    Mem_SetDefaultMode();
    intValue3 = Task_New(parent,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054066c) & 0xFFFFULL))),0);
    Mem_ClearMode();
  }
  else {
    intValue3 = Task_New(parent,((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054066c) & 0xFFFFULL))),0);
  }
  *(int32_t *)(intValue3 + 0x730) = weight;
  if (owner == 0) {
    *(uint32_t *)(intValue3 + 0x72c) = 0;
  }
  else {
    world = TaskRef_Add((Task *)(uintptr_t)(owner));
    *(uint32_t *)(intValue3 + 0x72c) = world;
  }
  find = VirModel_Find((const char *)(uintptr_t)(weight + 0x61c));
  if (find == 0) {
    Error_Show((const char *)(uintptr_t)(string_VirModel_is_null_0054033c));
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(intValue3), (void **)(uintptr_t)(find));
  mode = Mem_GetMode();
  if (mode == '\0') {
    Mem_SetDefaultMode();
    PhysicsObj_Init((PhysObj *)(uintptr_t)(intValue3));
    Mem_ClearMode();
  }
  else {
    PhysicsObj_Init((PhysObj *)(uintptr_t)(intValue3));
  }
  find = PhysicsObjType_Find((const char *)(uintptr_t)(weight + 0x61c));
  localVar_8 = (int32_t)(int64_t)ROUND(**(float **)(find + 0x2d4) * -30.0);
  *(int32_t *)(intValue3 + 0x720) = -localVar_8 - cooked;
  if (-localVar_8 - cooked < 0) {
    *(uint32_t *)(intValue3 + 0x720) = 0;
  }
  if (*(float *)(intValue3 + 0x9c) <= *(float *)(intValue3 + 0xa0)) {
    floatValue1 = *(float *)(intValue3 + 0xa0);
  }
  else {
    floatValue1 = *(float *)(intValue3 + 0x9c);
  }
  if (*(float *)(intValue3 + 0x98) <= floatValue1) {
    if (*(float *)(intValue3 + 0x9c) <= *(float *)(intValue3 + 0xa0)) {
      floatValue1 = *(float *)(intValue3 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(intValue3 + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(intValue3 + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(intValue3 + 0x6c));
  world = Game_GetWorld(intValue3,position,(float)(radius * (long double)floatValue1));
  DynCube_Move(world);
  PhysicsObj_SetPhysType((PhysObj *)(uintptr_t)(intValue3), (PhysType *)(uintptr_t)(find));
  *(uint32_t *)(intValue3 + 0x108) = *velocity;
  *(uint32_t *)(intValue3 + 0x10c) = velocity[1];
  *(uint32_t *)(intValue3 + 0x110) = velocity[2];
  Body_Update((Body *)(uintptr_t)(intValue3 + 0xf0));
  uintPtr6 = (uint32_t *)(intValue3 + 0x70);
  for (find = 10; find != 0; find = find + -1) {
    *uintPtr6 = *matrix;
    matrix = matrix + 1;
    uintPtr6 = uintPtr6 + 1;
  }
  Grenade_MakeNoise((Grenade *)(uintptr_t)(intValue3), (int)(0x11), (int)(1), (float)(0xbf800000));
  return intValue3;
}
