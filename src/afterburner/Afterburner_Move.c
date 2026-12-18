/*
 * Project I.G.I. (2000) - decompiled function 0042C0B0
 *
 * Name      : Afterburner_Move
 * Module    : afterburner
 * Signature : void Afterburner_Move(Part * part, PartMoveArg * partMoveArg)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "afterburner.h"

void Afterburner_Move(Part * part, PartMoveArg * partMoveArg)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(part));
  uint32_t * valueA = (uint32_t *)igi_ptr((uintptr_t)(partMoveArg));
  float floatValue1;
  double * doublePtr2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  uint32_t world;
  int32_t intValue7;
  float * floatPtr8;
  float * floatPtr9;
  float * floatPtr10;
  long double radius;
  float afStack_94 [2];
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
  float afStack_40 [4];
  float stackFloat_30;
  float stackFloat_2c;
  float stackFloat_28;
  float stackFloat_24;
  float stackFloat_20;
  int32_t stackInt_1c;
  double stackDouble_18;
  double stackDouble_10;
  double stackDouble_8;

  floatPtr9 = (float *)valueA[1];
  stackUint_8c = (double)(floatPtr9[3] * (float)*(double *)(object + 0xf0) +
                      floatPtr9[4] * (float)*(double *)(object + 0xf8) +
                      floatPtr9[5] * (float)*(double *)(object + 0x100));
  doublePtr2 = (double *)*valueA;
  stackUint_84 = (double)(floatPtr9[6] * (float)*(double *)(object + 0xf0) +
                      floatPtr9[7] * (float)*(double *)(object + 0xf8) +
                      floatPtr9[8] * (float)*(double *)(object + 0x100));
  stackDouble_18 = (double)(*floatPtr9 * (float)*(double *)(object + 0xf0) +
                       floatPtr9[1] * (float)*(double *)(object + 0xf8) +
                       floatPtr9[2] * (float)*(double *)(object + 0x100) + (float)*doublePtr2);
  stackDouble_10 = stackUint_8c + doublePtr2[1];
  stackDouble_8 = stackUint_84 + doublePtr2[2];
  if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
    floatValue1 = *(float *)(object + 0xa0);
  }
  else {
    floatValue1 = *(float *)(object + 0x9c);
  }
  if (*(float *)(object + 0x98) <= floatValue1) {
    if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
      stackFloat_6c = *(float *)(object + 0xa0);
    }
    else {
      stackFloat_6c = *(float *)(object + 0x9c);
    }
  }
  else {
    stackFloat_6c = *(float *)(object + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(object + 0x6c));
  world = Game_GetWorld(object,&stackDouble_18,(float)(radius * (long double)stackFloat_6c));
  DynCube_Move(world);
  radius = (long double)Random_Float((Random *)(uintptr_t)(&globalData_0057bd00));
  Matrix_SetRotY((Matrix *)(uintptr_t)(afStack_68), (float)((float)radius));
  afStack_94[0] =
       afStack_68[3] * *(float *)(object + 0x10c) +
       afStack_68[0] * *(float *)(object + 0x108) + stackFloat_50 * *(float *)(object + 0x110);
  afStack_94[1] =
       stackFloat_58 * *(float *)(object + 0x10c) +
       afStack_68[1] * *(float *)(object + 0x108) + stackFloat_4c * *(float *)(object + 0x110);
  floatValue1 = stackFloat_54 * *(float *)(object + 0x10c) +
          afStack_68[2] * *(float *)(object + 0x108) + stackFloat_48 * *(float *)(object + 0x110);
  floatValue3 = afStack_68[3] * *(float *)(object + 0x118) +
          afStack_68[0] * *(float *)(object + 0x114) + stackFloat_50 * *(float *)(object + 0x11c);
  stackUint_8c = (double)((uint64_t)(((uint64_t)(floatValue3) << 32) | ((uint64_t)(floatValue1) & 0xFFFFFFFFULL)));
  floatValue4 = stackFloat_58 * *(float *)(object + 0x118) +
          afStack_68[1] * *(float *)(object + 0x114) + stackFloat_4c * *(float *)(object + 0x11c);
  floatValue5 = stackFloat_54 * *(float *)(object + 0x118) +
          afStack_68[2] * *(float *)(object + 0x114) + stackFloat_48 * *(float *)(object + 0x11c);
  stackUint_84 = (double)((uint64_t)(((uint64_t)(floatValue5) << 32) | ((uint64_t)(floatValue4) & 0xFFFFFFFFULL)));
  stackInt_70 = *(int32_t *)(object + 300) + 1 + stackInt_44;
  floatPtr9 = (float *)valueA[1];
  stackFloat_7c = afStack_68[3] * *(float *)(object + 0x124) +
              afStack_68[0] * *(float *)(object + 0x120) + stackFloat_50 * *(float *)(object + 0x128);
  stackFloat_78 = stackFloat_58 * *(float *)(object + 0x124) +
              afStack_68[1] * *(float *)(object + 0x120) + stackFloat_4c * *(float *)(object + 0x128);
  stackFloat_74 = stackFloat_54 * *(float *)(object + 0x124) +
              afStack_68[2] * *(float *)(object + 0x120) + stackFloat_48 * *(float *)(object + 0x128);
  floatPtr8 = afStack_94;
  floatPtr10 = afStack_68;
  for (intValue7 = 10; intValue7 != 0; intValue7 = intValue7 + -1) {
    *floatPtr10 = *floatPtr8;
    floatPtr8 = floatPtr8 + 1;
    floatPtr10 = floatPtr10 + 1;
  }
  afStack_40[0] = afStack_94[0] * *floatPtr9 + floatValue3 * floatPtr9[1] + stackFloat_7c * floatPtr9[2];
  afStack_40[1] = afStack_94[1] * *floatPtr9 + floatValue4 * floatPtr9[1] + stackFloat_78 * floatPtr9[2];
  afStack_40[2] = floatValue1 * *floatPtr9 + floatValue5 * floatPtr9[1] + stackFloat_74 * floatPtr9[2];
  afStack_40[3] = floatValue3 * floatPtr9[4] + afStack_94[0] * floatPtr9[3] + stackFloat_7c * floatPtr9[5];
  stackFloat_30 = floatValue4 * floatPtr9[4] + afStack_94[1] * floatPtr9[3] + stackFloat_78 * floatPtr9[5];
  stackFloat_2c = floatValue5 * floatPtr9[4] + floatValue1 * floatPtr9[3] + stackFloat_74 * floatPtr9[5];
  stackFloat_28 = floatValue3 * floatPtr9[7] + afStack_94[0] * floatPtr9[6] + stackFloat_7c * floatPtr9[8];
  stackFloat_24 = floatValue4 * floatPtr9[7] + afStack_94[1] * floatPtr9[6] + stackFloat_78 * floatPtr9[8];
  stackInt_1c = (int32_t)floatPtr9[9] + 1 + stackInt_70;
  stackFloat_20 = floatValue5 * floatPtr9[7] + floatValue1 * floatPtr9[6] + stackFloat_74 * floatPtr9[8];
  floatPtr9 = afStack_40;
  floatPtr8 = (float *)(object + 0x70);
  for (intValue7 = 10; intValue7 != 0; intValue7 = intValue7 + -1) {
    *floatPtr8 = *floatPtr9;
    floatPtr9 = floatPtr9 + 1;
    floatPtr8 = floatPtr8 + 1;
  }
  return;

}
