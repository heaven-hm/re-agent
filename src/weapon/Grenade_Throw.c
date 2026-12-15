/*
 * Project I.G.I. (2000) - decompiled function 00477040
 *
 * Name      : Grenade_Throw
 * Module    : weapon
 * Signature : int32_t Grenade_Throw(uint32_t parameter1,int32_t parameter2,uint32_t parameter3,uint32_t *parameter4, uint32_t *parameter5,int32_t parameter6,int32_t parameter7)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

int32_t Grenade_Throw(uint32_t parameter1,int32_t parameter2,uint32_t parameter3,uint32_t *parameter4, uint32_t *parameter5,int32_t parameter6,int32_t parameter7)
{
  float floatValue1;
  char characterValue2;
  uint16_t extraOutputRegister;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint16_t extraOutputRegister;
  uint32_t *unsignedPointer6;
  long double floatValue7;
  int32_t localValue_8;

  characterValue2 = QHash_ValueGet();
  if (characterValue2 == '\0') {
    QHash_ValueSet();
    integerValue3 = Object_Create(parameter1,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054066c) & 0xFFFFULL))),0);
    Mem_ClearMode();
  }
  else {
    integerValue3 = Object_Create(parameter1,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054066c) & 0xFFFFULL))),0);
  }
  *(int32_t *)(integerValue3 + 0x730) = parameter6;
  if (parameter2 == 0) {
    *(uint32_t *)(integerValue3 + 0x72c) = 0;
  }
  else {
    unsignedValue4 = TaskRef_Add(parameter2);
    *(uint32_t *)(integerValue3 + 0x72c) = unsignedValue4;
  }
  integerValue5 = DynObj_Missing(parameter6 + 0x61c);
  if (integerValue5 == 0) {
    Error_Show(string_VirModel_is_null_0054033c);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  RigidDynCubeObj_SetModel(integerValue3,integerValue5);
  characterValue2 = QHash_ValueGet();
  if (characterValue2 == '\0') {
    QHash_ValueSet();
    PhysicsObj_Init_004FB5F0(integerValue3);
    Mem_ClearMode();
  }
  else {
    PhysicsObj_Init_004FB5F0(integerValue3);
  }
  integerValue5 = PhysicsObjType_Find(parameter6 + 0x61c);
  localValue_8 = (int32_t)(int64_t)ROUND(**(float **)(integerValue5 + 0x2d4) * -30.0);
  *(int32_t *)(integerValue3 + 0x720) = -localValue_8 - parameter7;
  if (-localValue_8 - parameter7 < 0) {
    *(uint32_t *)(integerValue3 + 0x720) = 0;
  }
  if (*(float *)(integerValue3 + 0x9c) <= *(float *)(integerValue3 + 0xa0)) {
    floatValue1 = *(float *)(integerValue3 + 0xa0);
  }
  else {
    floatValue1 = *(float *)(integerValue3 + 0x9c);
  }
  if (*(float *)(integerValue3 + 0x98) <= floatValue1) {
    if (*(float *)(integerValue3 + 0x9c) <= *(float *)(integerValue3 + 0xa0)) {
      floatValue1 = *(float *)(integerValue3 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(integerValue3 + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(integerValue3 + 0x98);
  }
  floatValue7 = (long double)Render_ComputeNormals(*(uint32_t *)(integerValue3 + 0x6c));
  unsignedValue4 = Game_GetWorld(integerValue3,parameter3,(float)(floatValue7 * (long double)floatValue1));
  WorldObject_CommitTransform(unsignedValue4);
  PhysicsObj_SetPhysType(integerValue3,integerValue5);
  *(uint32_t *)(integerValue3 + 0x108) = *parameter5;
  *(uint32_t *)(integerValue3 + 0x10c) = parameter5[1];
  *(uint32_t *)(integerValue3 + 0x110) = parameter5[2];
  Body_Update(integerValue3 + 0xf0);
  unsignedPointer6 = (uint32_t *)(integerValue3 + 0x70);
  for (integerValue5 = 10; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *unsignedPointer6 = *parameter4;
    parameter4 = parameter4 + 1;
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  Grenade_MakeNoise(integerValue3,0x11,1,0xbf800000);
  return integerValue3;
}
