/*
 * Project I.G.I. (2000) - decompiled function 00429A30
 *
 * Name      : Missile_New
 * Module    : vehicle
 * Signature : int32_t Missile_New (uint32_t parameter1,int32_t parameter2,int32_t parameter3,double *parameter4,uint32_t *parameter5, float parameter6,double *parameter7,int32_t parameter8,char *parameter9,uint32_t parameter10)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

int32_t Missile_New (uint32_t parameter1,int32_t parameter2,int32_t parameter3,double *parameter4,uint32_t *parameter5, float parameter6,double *parameter7,int32_t parameter8,char *parameter9,uint32_t parameter10)
{
  double *doublePointer1;
  float floatValue2;
  float floatValue3;
  double doubleValue4;
  char characterValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  int32_t integerValue8;
  uint32_t unsignedValue9;
  uint32_t unsignedValue10;
  uint32_t *unsignedPointer11;
  char *codePointer12;
  uint32_t *unsignedPointer13;
  char *codePointer14;
  double *doublePointer15;
  long double floatValue16;

  characterValue5 = QHash_ValueGet();
  if (characterValue5 == '\0') {
    QHash_ValueSet();
    unsignedValue6 = Missile_GetType(0);
    integerValue7 = Object_Create(parameter1,unsignedValue6);
    Mem_ClearMode();
  }
  else {
    unsignedValue6 = Missile_GetType(0);
    integerValue7 = Object_Create(parameter1,unsignedValue6);
  }
  unsignedPointer11 = parameter5;
  unsignedPointer13 = (uint32_t *)(integerValue7 + 0x70);
  for (integerValue8 = 10; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
    *unsignedPointer13 = *unsignedPointer11;
    unsignedPointer11 = unsignedPointer11 + 1;
    unsignedPointer13 = unsignedPointer13 + 1;
  }
  integerValue8 = DynObj_Missing(parameter9);
  if (integerValue8 == 0) {
    Error_Show(string_VirModel_s_not_available_0053badc,parameter9);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  RigidDynCubeObj_SetModel(integerValue7,integerValue8);
  if (*(float *)(integerValue7 + 0x9c) <= *(float *)(integerValue7 + 0xa0)) {
    floatValue2 = *(float *)(integerValue7 + 0xa0);
  }
  else {
    floatValue2 = *(float *)(integerValue7 + 0x9c);
  }
  if (*(float *)(integerValue7 + 0x98) <= floatValue2) {
    if (*(float *)(integerValue7 + 0x9c) <= *(float *)(integerValue7 + 0xa0)) {
      floatValue2 = *(float *)(integerValue7 + 0xa0);
    }
    else {
      floatValue2 = *(float *)(integerValue7 + 0x9c);
    }
  }
  else {
    floatValue2 = *(float *)(integerValue7 + 0x98);
  }
  floatValue16 = (long double)Render_ComputeNormals(*(uint32_t *)(integerValue7 + 0x6c));
  unsignedValue6 = Game_GetWorld(integerValue7,parameter4,(float)(floatValue16 * (long double)floatValue2));
  WorldObject_CommitTransform(unsignedValue6);
  integerValue8 = PhysicsObjType_Find(parameter9);
  PhysicsObj_SetPhysType(integerValue7,integerValue8);
  *(uint32_t *)(integerValue7 + 0x864) = *(uint32_t *)(*(int32_t *)(integerValue8 + 0x2d4) + 0x120);
  Missile_CopyParts(integerValue7);
  unsignedValue9 = 0xffffffff;
  do {
    codePointer12 = parameter9;
    if (unsignedValue9 == 0) break;
    unsignedValue9 = unsignedValue9 - 1;
    codePointer12 = parameter9 + 1;
    characterValue5 = *parameter9;
    parameter9 = codePointer12;
  } while (characterValue5 != '\0');
  unsignedValue9 = ~unsignedValue9;
  codePointer12 = codePointer12 + -unsignedValue9;
  codePointer14 = (char *)(integerValue7 + 0x154);
  for (unsignedValue10 = unsignedValue9 >> 2; unsignedValue10 != 0; unsignedValue10 = unsignedValue10 - 1) {
    *(uint32_t *)codePointer14 = *(uint32_t *)codePointer12;
    codePointer12 = codePointer12 + 4;
    codePointer14 = codePointer14 + 4;
  }
  for (unsignedValue9 = unsignedValue9 & 3; unsignedValue9 != 0; unsignedValue9 = unsignedValue9 - 1) {
    *codePointer14 = *codePointer12;
    codePointer12 = codePointer12 + 1;
    codePointer14 = codePointer14 + 1;
  }
  *(uint32_t *)(integerValue7 + 0x730) = 0x3f800000;
  *(uint32_t *)(integerValue7 + 0x720) = 0x3f800000;
  Vehicle_DeleteParts(integerValue7);
  CarGun_ConstructPath(integerValue7);
  Missile_InitSmoke(integerValue7);
  Missile_StartSound(integerValue7);
  integerValue8 = *(int32_t *)(*(int32_t *)(integerValue7 + 0x1b4) + 0x2d4);
  *(uint32_t *)(integerValue7 + 0x858) = 0;
  if (parameter2 != 0) {
    unsignedValue6 = TaskRef_Add(parameter2);
    *(uint32_t *)(integerValue7 + 0x858) = unsignedValue6;
  }
  *(uint32_t *)(integerValue7 + 0x85c) = 0;
  if (parameter3 != 0) {
    unsignedValue6 = TaskRef_Add(parameter3);
    *(uint32_t *)(integerValue7 + 0x85c) = unsignedValue6;
  }
  integerValue8 = *(int32_t *)(integerValue8 + 0x11c);
  if (integerValue8 == 0) {
    floatValue2 = (float)parameter5[4];
    floatValue3 = (float)parameter5[7];
    *(double *)(integerValue7 + 0x828) = (double)((float)parameter5[1] * 4.096e+06 + (float)*parameter4);
    *(double *)(integerValue7 + 0x830) = (double)floatValue2 * 4096000.0 + parameter4[1];
    *(double *)(integerValue7 + 0x838) = (double)floatValue3 * 4096000.0 + parameter4[2];
  }
  else if (integerValue8 == 1) {
    *(double *)(integerValue7 + 0x840) = *parameter7 - *parameter4;
    *(double *)(integerValue7 + 0x848) = parameter7[1] - parameter4[1];
    doublePointer1 = (double *)(integerValue7 + 0x828);
    *(double *)(integerValue7 + 0x850) = parameter7[2] - parameter4[2];
    doubleValue4 = *(double *)(integerValue7 + 0x840);
    doublePointer15 = doublePointer1;
    for (integerValue8 = 6; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
      *(uint32_t *)doublePointer15 = *(uint32_t *)parameter4;
      parameter4 = (double *)((int32_t)parameter4 + 4);
      doublePointer15 = (double *)((int32_t)doublePointer15 + 4);
    }
    *doublePointer1 = doubleValue4 + *doublePointer1;
    *(double *)(integerValue7 + 0x830) = *(double *)(integerValue7 + 0x848) + *(double *)(integerValue7 + 0x830);
    *(double *)(integerValue7 + 0x838) = *(double *)(integerValue7 + 0x850) + *(double *)(integerValue7 + 0x838);
  }
  else if (parameter8 == 0) {
    if (parameter7 != (double *)0x0) {
      unsignedPointer11 = (uint32_t *)(integerValue7 + 0x828);
      for (integerValue8 = 6; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
        *unsignedPointer11 = *(uint32_t *)parameter7;
        parameter7 = (double *)((int32_t)parameter7 + 4);
        unsignedPointer11 = unsignedPointer11 + 1;
      }
    }
  }
  else {
    unsignedValue6 = TaskRef_Add(parameter8);
    *(uint32_t *)(integerValue7 + 0x860) = unsignedValue6;
  }
  floatValue2 = (float)parameter5[4];
  floatValue3 = (float)parameter5[7];
  *(float *)(integerValue7 + 0x108) = (float)parameter5[1] * parameter6 * 136.53334;
  *(float *)(integerValue7 + 0x10c) = floatValue2 * parameter6 * 136.53334;
  *(float *)(integerValue7 + 0x110) = floatValue3 * parameter6 * 136.53334;
  Body_Update(integerValue7 + 0xf0);
  *(uint32_t *)(integerValue7 + 0x894) = parameter10;
  return integerValue7;
}
