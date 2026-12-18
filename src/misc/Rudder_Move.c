/*
 * Project I.G.I. (2000) - decompiled function 004362C0
 *
 * Name      : Rudder_Move
 * Module    : misc
 * Signature : void Rudder_Move(PlanePart * planePart, PartMoveArg * partMoveArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Rudder_Move(PlanePart * planePart, PartMoveArg * partMoveArg)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(planePart));
  uint32_t * valueA = (uint32_t *)igi_ptr((uintptr_t)(partMoveArg));
  float floatValue1;
  int32_t intValue2;
  double * doublePtr3;
  int32_t intValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  uint32_t world;
  int32_t intValue9;
  float * floatPtr10;
  float * floatPtr11;
  float * floatPtr12;
  long double radius;
  float stackFloat_94;
  float afStack_90 [2];
  uint64_t stackUint_88;
  uint64_t stackUint_80;
  float stackFloat_78;
  float stackFloat_74;
  float stackFloat_70;
  int32_t stackInt_6c;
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

  intValue9 = valueA[2];
  intValue2 = *(int32_t *)(*(int32_t *)(intValue9 + 0x1b4) + 0x2d4);
  floatPtr11 = (float *)valueA[1];
  stackUint_88 = (double)(floatPtr11[3] * (float)*(double *)(object + 0xf0) +
                      floatPtr11[4] * (float)*(double *)(object + 0xf8) +
                      floatPtr11[5] * (float)*(double *)(object + 0x100));
  doublePtr3 = (double *)*valueA;
  stackUint_80 = (double)(floatPtr11[6] * (float)*(double *)(object + 0xf0) +
                      floatPtr11[7] * (float)*(double *)(object + 0xf8) +
                      floatPtr11[8] * (float)*(double *)(object + 0x100));
  stackDouble_18 = (double)(*floatPtr11 * (float)*(double *)(object + 0xf0) +
                       floatPtr11[1] * (float)*(double *)(object + 0xf8) +
                       floatPtr11[2] * (float)*(double *)(object + 0x100) + (float)*doublePtr3);
  stackDouble_10 = stackUint_88 + doublePtr3[1];
  stackDouble_8 = stackUint_80 + doublePtr3[2];
  if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
    floatValue1 = *(float *)(object + 0xa0);
  }
  else {
    floatValue1 = *(float *)(object + 0x9c);
  }
  if (*(float *)(object + 0x98) <= floatValue1) {
    if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
      stackFloat_94 = *(float *)(object + 0xa0);
    }
    else {
      stackFloat_94 = *(float *)(object + 0x9c);
    }
  }
  else {
    stackFloat_94 = *(float *)(object + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(object + 0x6c));
  world = Game_GetWorld(object,&stackDouble_18,(float)(radius * (long double)stackFloat_94));
  DynCube_Move(world);
  intValue4 = **(int32_t **)(object + 0x138);
  floatValue1 = (float)(*(int32_t **)(object + 0x138))[1] * 0.017453292;
  if (intValue4 == 1) {
    stackFloat_94 = floatValue1 * *(float *)(intValue9 + 0x728) - floatValue1 * *(float *)(intValue9 + 0x724);
  }
  else {
    if (intValue4 != 2) {
      if (intValue4 == 0) {
        stackFloat_94 = -(floatValue1 * *(float *)(intValue9 + 0x724));
      }
      else if (intValue4 == 3) {
        stackFloat_94 = -(floatValue1 * *(float *)(intValue9 + 0x72c));
      }
      goto label_00436483;
    }
    stackFloat_94 = floatValue1 * *(float *)(intValue9 + 0x724) + floatValue1 * *(float *)(intValue9 + 0x728);
  }
  if (*(float *)(intValue2 + 4) <= stackFloat_94) {
    stackFloat_94 = *(float *)(intValue2 + 4);
  }
label_00436483:
  Matrix_SetRotX((Matrix *)(uintptr_t)(afStack_68), (float)(stackFloat_94));
  afStack_90[0] =
       afStack_68[3] * *(float *)(object + 0x10c) +
       afStack_68[0] * *(float *)(object + 0x108) + stackFloat_50 * *(float *)(object + 0x110);
  afStack_90[1] =
       stackFloat_58 * *(float *)(object + 0x10c) +
       afStack_68[1] * *(float *)(object + 0x108) + stackFloat_4c * *(float *)(object + 0x110);
  floatValue1 = stackFloat_54 * *(float *)(object + 0x10c) +
          afStack_68[2] * *(float *)(object + 0x108) + stackFloat_48 * *(float *)(object + 0x110);
  floatValue5 = afStack_68[3] * *(float *)(object + 0x118) +
          afStack_68[0] * *(float *)(object + 0x114) + stackFloat_50 * *(float *)(object + 0x11c);
  stackUint_88 = (double)((uint64_t)(((uint64_t)(floatValue5) << 32) | ((uint64_t)(floatValue1) & 0xFFFFFFFFULL)));
  floatValue6 = stackFloat_58 * *(float *)(object + 0x118) +
          afStack_68[1] * *(float *)(object + 0x114) + stackFloat_4c * *(float *)(object + 0x11c);
  floatValue7 = stackFloat_54 * *(float *)(object + 0x118) +
          afStack_68[2] * *(float *)(object + 0x114) + stackFloat_48 * *(float *)(object + 0x11c);
  stackUint_80 = (double)((uint64_t)(((uint64_t)(floatValue7) << 32) | ((uint64_t)(floatValue6) & 0xFFFFFFFFULL)));
  stackFloat_78 = afStack_68[3] * *(float *)(object + 0x124) +
              afStack_68[0] * *(float *)(object + 0x120) + stackFloat_50 * *(float *)(object + 0x128);
  stackFloat_74 = stackFloat_58 * *(float *)(object + 0x124) +
              afStack_68[1] * *(float *)(object + 0x120) + stackFloat_4c * *(float *)(object + 0x128);
  stackInt_6c = *(int32_t *)(object + 300) + 1 + stackInt_44;
  floatPtr11 = (float *)valueA[1];
  stackFloat_70 = stackFloat_54 * *(float *)(object + 0x124) +
              afStack_68[2] * *(float *)(object + 0x120) + stackFloat_48 * *(float *)(object + 0x128);
  floatPtr10 = afStack_90;
  floatPtr12 = afStack_68;
  for (intValue9 = 10; intValue9 != 0; intValue9 = intValue9 + -1) {
    *floatPtr12 = *floatPtr10;
    floatPtr10 = floatPtr10 + 1;
    floatPtr12 = floatPtr12 + 1;
  }
  afStack_40[0] = afStack_90[0] * *floatPtr11 + floatValue5 * floatPtr11[1] + stackFloat_78 * floatPtr11[2];
  afStack_40[1] = afStack_90[1] * *floatPtr11 + floatValue6 * floatPtr11[1] + stackFloat_74 * floatPtr11[2];
  afStack_40[2] = floatValue1 * *floatPtr11 + floatValue7 * floatPtr11[1] + stackFloat_70 * floatPtr11[2];
  afStack_40[3] = floatValue5 * floatPtr11[4] + afStack_90[0] * floatPtr11[3] + stackFloat_78 * floatPtr11[5];
  stackFloat_30 = floatValue6 * floatPtr11[4] + afStack_90[1] * floatPtr11[3] + stackFloat_74 * floatPtr11[5];
  stackFloat_2c = floatValue7 * floatPtr11[4] + floatValue1 * floatPtr11[3] + stackFloat_70 * floatPtr11[5];
  stackInt_1c = (int32_t)floatPtr11[9] + 1 + stackInt_6c;
  stackFloat_28 = floatValue5 * floatPtr11[7] + afStack_90[0] * floatPtr11[6] + stackFloat_78 * floatPtr11[8];
  stackFloat_24 = floatValue6 * floatPtr11[7] + afStack_90[1] * floatPtr11[6] + stackFloat_74 * floatPtr11[8];
  stackFloat_20 = floatValue7 * floatPtr11[7] + floatValue1 * floatPtr11[6] + stackFloat_70 * floatPtr11[8];
  floatPtr11 = afStack_40;
  floatPtr10 = (float *)(object + 0x70);
  for (intValue9 = 10; intValue9 != 0; intValue9 = intValue9 + -1) {
    *floatPtr10 = *floatPtr11;
    floatPtr11 = floatPtr11 + 1;
    floatPtr10 = floatPtr10 + 1;
  }
  return;

}
