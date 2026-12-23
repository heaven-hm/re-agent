/*
 * Project I.G.I. (2000) - decompiled function 00426880
 *
 * Name      : CarDoor_Move
 * Module    : vehicle
 * Signature : void CarDoor_Move(VehiclePart * vehiclePart, PartMoveArg * partMoveArg)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void CarDoor_Move(VehiclePart * vehiclePart, PartMoveArg * partMoveArg)
{
  int32_t param = (int32_t)igi_guest_addr((const void *)(vehiclePart));
  uint32_t * arg = (uint32_t *)igi_ptr((uintptr_t)(partMoveArg));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  uint32_t world;
  int32_t intValue8;
  uint32_t * uintPtr9;
  uint64_t * uintPtr10;
  float * floatPtr11;
  float * floatPtr12;
  double * doublePtr13;
  double * doublePtr14;
  float * floatPtr15;
  long double radius;
  uint64_t stackUint_94;
  uint64_t stackUint_8c;
  uint64_t stackUint_84;
  float stackFloat_7c;
  float stackFloat_78;
  float stackFloat_74;
  int32_t stackInt_70;
  float stackFloat_6c;
  float afStack_68 [4];
  float stackFloat_58;
  float stackFloat_54;
  float stackFloat_50;
  float stackFloat_4c;
  float stackFloat_48;
  int32_t stackInt_44;
  double stackDouble_40;
  double stackDouble_38;
  double stackDouble_30;
  float afStack_28 [4];
  float stackFloat_18;
  float stackFloat_14;
  float stackFloat_10;
  float stackFloat_c;
  float stackFloat_8;
  int32_t stackInt_4;

  floatPtr12 = (float *)arg[1];
  floatValue1 = floatPtr12[2];
  uintPtr9 = (uint32_t *)(param + 0xf0);
  doublePtr13 = &stackDouble_40;
  for (intValue8 = 6; intValue8 != 0; intValue8 = intValue8 + -1) {
    *(uint32_t *)doublePtr13 = *uintPtr9;
    uintPtr9 = uintPtr9 + 1;
    doublePtr13 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr13 + 4));
  }
  stackUint_94 = (double)(*floatPtr12 * (float)stackDouble_40 +
                      floatPtr12[1] * (float)stackDouble_38 + floatValue1 * (float)stackDouble_30);
  stackUint_8c = (double)(floatPtr12[3] * (float)stackDouble_40 +
                      floatPtr12[4] * (float)stackDouble_38 + floatPtr12[5] * (float)stackDouble_30);
  doublePtr13 = (double *)*arg;
  stackUint_84 = (double)(floatPtr12[6] * (float)stackDouble_40 +
                      floatPtr12[7] * (float)stackDouble_38 + floatPtr12[8] * (float)stackDouble_30);
  uintPtr10 = &stackUint_94;
  doublePtr14 = &stackDouble_40;
  for (intValue8 = 6; intValue8 != 0; intValue8 = intValue8 + -1) {
    *(uint32_t *)doublePtr14 = *(uint32_t *)uintPtr10;
    uintPtr10 = (uint64_t *)((int32_t)uintPtr10 + 4);
    doublePtr14 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr14 + 4));
  }
  stackDouble_40 = stackUint_94 + *doublePtr13;
  stackDouble_38 = stackDouble_38 + doublePtr13[1];
  stackDouble_30 = stackDouble_30 + doublePtr13[2];
  if (*(float *)(param + 0x9c) <= *(float *)(param + 0xa0)) {
    floatValue1 = *(float *)(param + 0xa0);
  }
  else {
    floatValue1 = *(float *)(param + 0x9c);
  }
  if (*(float *)(param + 0x98) <= floatValue1) {
    if (*(float *)(param + 0x9c) <= *(float *)(param + 0xa0)) {
      stackFloat_6c = *(float *)(param + 0xa0);
    }
    else {
      stackFloat_6c = *(float *)(param + 0x9c);
    }
  }
  else {
    stackFloat_6c = *(float *)(param + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(param + 0x6c));
  world = Game_GetWorld(param,&stackDouble_40,(float)(radius * (long double)stackFloat_6c));
  DynCube_Move(world);
  intValue8 = **(int32_t **)(param + 0x138);
  if (intValue8 == 0) {
    Matrix_SetRotX((Matrix *)(uintptr_t)(afStack_68), (float)(*(uint32_t *)(param + 0x13c)));
  }
  else if (intValue8 == 1) {
    Matrix_SetRotY((Matrix *)(uintptr_t)(afStack_68), (float)(*(uint32_t *)(param + 0x13c)));
  }
  else if (intValue8 == 2) {
    Matrix_SetRotZ((Matrix *)(uintptr_t)(afStack_68), (float)(*(uint32_t *)(param + 0x13c)));
  }
  floatValue1 = afStack_68[3] * *(float *)(param + 0x10c) +
          afStack_68[0] * *(float *)(param + 0x108) + stackFloat_50 * *(float *)(param + 0x110);
  floatValue2 = stackFloat_58 * *(float *)(param + 0x10c) +
          afStack_68[1] * *(float *)(param + 0x108) + stackFloat_4c * *(float *)(param + 0x110);
  stackUint_94 = (double)((uint64_t)(((uint64_t)(floatValue2) << 32) | ((uint64_t)(floatValue1) & 0xFFFFFFFFULL)));
  floatValue3 = stackFloat_54 * *(float *)(param + 0x10c) +
          afStack_68[2] * *(float *)(param + 0x108) + stackFloat_48 * *(float *)(param + 0x110);
  floatValue4 = afStack_68[3] * *(float *)(param + 0x118) +
          afStack_68[0] * *(float *)(param + 0x114) + stackFloat_50 * *(float *)(param + 0x11c);
  stackUint_8c = (double)((uint64_t)(((uint64_t)(floatValue4) << 32) | ((uint64_t)(floatValue3) & 0xFFFFFFFFULL)));
  floatValue5 = stackFloat_58 * *(float *)(param + 0x118) +
          afStack_68[1] * *(float *)(param + 0x114) + stackFloat_4c * *(float *)(param + 0x11c);
  floatValue6 = stackFloat_54 * *(float *)(param + 0x118) +
          afStack_68[2] * *(float *)(param + 0x114) + stackFloat_48 * *(float *)(param + 0x11c);
  stackUint_84 = (double)((uint64_t)(((uint64_t)(floatValue6) << 32) | ((uint64_t)(floatValue5) & 0xFFFFFFFFULL)));
  stackFloat_7c = afStack_68[3] * *(float *)(param + 0x124) +
              afStack_68[0] * *(float *)(param + 0x120) + stackFloat_50 * *(float *)(param + 0x128);
  stackFloat_78 = stackFloat_58 * *(float *)(param + 0x124) +
              afStack_68[1] * *(float *)(param + 0x120) + stackFloat_4c * *(float *)(param + 0x128);
  stackInt_70 = *(int32_t *)(param + 300) + 1 + stackInt_44;
  floatPtr12 = (float *)arg[1];
  stackFloat_74 = stackFloat_54 * *(float *)(param + 0x124) +
              afStack_68[2] * *(float *)(param + 0x120) + stackFloat_48 * *(float *)(param + 0x128);
  floatPtr11 = (float *)&stackUint_94;
  floatPtr15 = afStack_68;
  for (intValue8 = 10; intValue8 != 0; intValue8 = intValue8 + -1) {
    *floatPtr15 = *floatPtr11;
    floatPtr11 = floatPtr11 + 1;
    floatPtr15 = floatPtr15 + 1;
  }
  afStack_28[0] = stackFloat_7c * floatPtr12[2] + floatValue4 * floatPtr12[1] + floatValue1 * *floatPtr12;
  afStack_28[1] = stackFloat_78 * floatPtr12[2] + floatValue5 * floatPtr12[1] + floatValue2 * *floatPtr12;
  afStack_28[2] = stackFloat_74 * floatPtr12[2] + floatValue6 * floatPtr12[1] + floatValue3 * *floatPtr12;
  afStack_28[3] = floatValue4 * floatPtr12[4] + floatValue1 * floatPtr12[3] + stackFloat_7c * floatPtr12[5];
  stackFloat_18 = floatValue5 * floatPtr12[4] + floatValue2 * floatPtr12[3] + stackFloat_78 * floatPtr12[5];
  stackFloat_14 = floatValue6 * floatPtr12[4] + floatValue3 * floatPtr12[3] + stackFloat_74 * floatPtr12[5];
  stackFloat_10 = floatValue4 * floatPtr12[7] + floatValue1 * floatPtr12[6] + stackFloat_7c * floatPtr12[8];
  stackFloat_c = floatValue5 * floatPtr12[7] + floatValue2 * floatPtr12[6] + stackFloat_78 * floatPtr12[8];
  stackInt_4 = (int32_t)floatPtr12[9] + 1 + stackInt_70;
  stackFloat_8 = floatValue6 * floatPtr12[7] + floatValue3 * floatPtr12[6] + stackFloat_74 * floatPtr12[8];
  floatPtr12 = afStack_28;
  floatPtr11 = (float *)(param + 0x70);
  for (intValue8 = 10; intValue8 != 0; intValue8 = intValue8 + -1) {
    *floatPtr11 = *floatPtr12;
    floatPtr12 = floatPtr12 + 1;
    floatPtr11 = floatPtr11 + 1;
  }
  return;

}
