/*
 * Project I.G.I. (2000) - decompiled function 00508940
 *
 * Name      : EditCamera_AttachPosition
 * Module    : editcamera
 * Signature : void EditCamera_AttachPosition(Vec3d * pos, Matrix * rot, Vec3d * vec3D, Matrix * matrix, int intValue)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editcamera.h"

void EditCamera_AttachPosition(Vec3d * pos, Matrix * rot, Vec3d * vec3D, Matrix * matrix, int intValue)
{
  double * position = (double *)igi_ptr((uintptr_t)(pos));
  float * rotation = (float *)igi_ptr((uintptr_t)(rot));
  double * off = (double *)igi_ptr((uintptr_t)(vec3D));
  float * offRot = (float *)igi_ptr((uintptr_t)(matrix));
  uint32_t target = (uint32_t)(intValue);
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  double doubleValue7;
  int32_t byId;
  double * doublePtr9;
  float * floatPtr10;
  double * doublePtr11;
  float * floatPtr12;
  double stackDouble_b0;
  uint64_t stackUint_a8;
  uint64_t stackUint_a0;
  float stackFloat_98;
  float stackFloat_94;
  float stackFloat_90;
  float afStack_88 [4];
  float stackFloat_78;
  float stackFloat_74;
  float stackFloat_70;
  float stackFloat_6c;
  float stackFloat_68;
  int32_t stackInt_64;
  double localVar_60;
  double stackDouble_58;
  double stackDouble_50;
  float stackFloat_3c;
  float stackFloat_38;
  float stackFloat_34;
  float stackFloat_30;
  float stackFloat_2c;
  float stackFloat_28;
  float stackFloat_24;
  float stackFloat_20;
  float stackFloat_1c;
  int32_t stackInt_18;
  uint32_t localVar_10;

  byId = Task_FindById((int)(target));
  if ((byId != 0) && (*(int32_t *)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(byId + 0x1c) * 4) != 0)) {
    localVar_10 = 0;
    (**(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(byId + 0x1c) * 4))(byId,&localVar_60);
    *position = *position - *off;
    position[1] = position[1] - off[1];
    doubleValue7 = position[2] - off[2];
    position[2] = doubleValue7;
    stackDouble_b0 = (double)offRot[3] * position[1] +
                (double)offRot[6] * doubleValue7 + (double)*offRot * *position;
    stackUint_a8 = (double)offRot[4] * position[1] +
                (double)offRot[1] * *position + (double)offRot[7] * doubleValue7;
    stackUint_a0 = (double)offRot[5] * position[1] +
                (double)offRot[2] * *position + (double)offRot[8] * doubleValue7;
    doublePtr9 = &stackDouble_b0;
    doublePtr11 = position;
    for (byId = 6; byId != 0; byId = byId + -1) {
      *(uint32_t *)doublePtr11 = *(uint32_t *)doublePtr9;
      doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
      doublePtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr11 + 4));
    }
    stackDouble_b0 = (double)(stackFloat_34 * (float)position[2] +
                        stackFloat_3c * (float)*position + stackFloat_38 * (float)position[1]);
    stackUint_a8 = (double)(stackFloat_28 * (float)position[2] +
                        stackFloat_30 * (float)*position + stackFloat_2c * (float)position[1]);
    stackUint_a0 = (double)(stackFloat_1c * (float)position[2] +
                        stackFloat_24 * (float)*position + stackFloat_20 * (float)position[1]);
    doublePtr9 = &stackDouble_b0;
    doublePtr11 = position;
    for (byId = 6; byId != 0; byId = byId + -1) {
      *(uint32_t *)doublePtr11 = *(uint32_t *)doublePtr9;
      doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
      doublePtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr11 + 4));
    }
    *position = localVar_60 + *position;
    position[1] = stackDouble_58 + position[1];
    position[2] = stackDouble_50 + position[2];
    floatValue4 = offRot[1];
    floatValue5 = offRot[4];
    floatValue1 = *offRot;
    floatValue2 = offRot[3];
    floatValue3 = offRot[6];
    stackUint_a8 = (double)((uint64_t)(((uint64_t)(floatValue4) << 32) | ((uint64_t)(igi_subpiece64((const void *)&(stackUint_a8), 0)) & 0xFFFFFFFFULL)));
    floatValue6 = offRot[7];
    stackFloat_94 = offRot[5];
    stackUint_a0 = (double)((uint64_t)(((uint64_t)(floatValue6) << 32) | ((uint64_t)(floatValue5) & 0xFFFFFFFFULL)));
    stackFloat_98 = offRot[2];
    stackFloat_90 = offRot[8];
    afStack_88[0] = floatValue1 * *rotation + floatValue2 * rotation[3] + floatValue3 * rotation[6];
    afStack_88[1] = floatValue2 * rotation[4] + floatValue3 * rotation[7] + floatValue1 * rotation[1];
    afStack_88[2] = floatValue1 * rotation[2] + floatValue2 * rotation[5] + floatValue3 * rotation[8];
    afStack_88[3] = floatValue4 * *rotation + floatValue5 * rotation[3] + floatValue6 * rotation[6];
    stackFloat_78 = floatValue5 * rotation[4] + floatValue6 * rotation[7] + floatValue4 * rotation[1];
    stackInt_64 = (int32_t)rotation[9] + 1 + (int32_t)offRot[9];
    stackFloat_74 = floatValue4 * rotation[2] + floatValue5 * rotation[5] + floatValue6 * rotation[8];
    stackFloat_70 = stackFloat_98 * *rotation + stackFloat_94 * rotation[3] + stackFloat_90 * rotation[6];
    stackFloat_6c = stackFloat_94 * rotation[4] + stackFloat_90 * rotation[7] + stackFloat_98 * rotation[1];
    stackFloat_68 = stackFloat_98 * rotation[2] + stackFloat_94 * rotation[5] + stackFloat_90 * rotation[8];
    floatPtr10 = afStack_88;
    floatPtr12 = rotation;
    for (byId = 10; byId != 0; byId = byId + -1) {
      *floatPtr12 = *floatPtr10;
      floatPtr10 = floatPtr10 + 1;
      floatPtr12 = floatPtr12 + 1;
    }
    afStack_88[0] = stackFloat_3c * *rotation + stackFloat_38 * rotation[3] + stackFloat_34 * rotation[6];
    afStack_88[1] = stackFloat_38 * rotation[4] + stackFloat_34 * rotation[7] + stackFloat_3c * rotation[1];
    afStack_88[2] = stackFloat_3c * rotation[2] + stackFloat_38 * rotation[5] + stackFloat_34 * rotation[8];
    afStack_88[3] = stackFloat_30 * *rotation + stackFloat_2c * rotation[3] + stackFloat_28 * rotation[6];
    stackInt_64 = (int32_t)rotation[9] + 1 + stackInt_18;
    stackFloat_78 = stackFloat_2c * rotation[4] + stackFloat_28 * rotation[7] + stackFloat_30 * rotation[1];
    stackFloat_74 = stackFloat_30 * rotation[2] + stackFloat_2c * rotation[5] + stackFloat_28 * rotation[8];
    stackFloat_70 = stackFloat_24 * *rotation + stackFloat_20 * rotation[3] + stackFloat_1c * rotation[6];
    stackFloat_6c = stackFloat_20 * rotation[4] + stackFloat_1c * rotation[7] + stackFloat_24 * rotation[1];
    stackFloat_68 = stackFloat_24 * rotation[2] + stackFloat_20 * rotation[5] + stackFloat_1c * rotation[8];
    floatPtr10 = afStack_88;
    for (byId = 10; byId != 0; byId = byId + -1) {
      *rotation = *floatPtr10;
      floatPtr10 = floatPtr10 + 1;
      rotation = rotation + 1;
    }
  }
  return;

}
