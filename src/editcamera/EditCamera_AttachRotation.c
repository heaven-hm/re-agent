/*
 * Project I.G.I. (2000) - decompiled function 00508620
 *
 * Name      : EditCamera_AttachRotation
 * Module    : editcamera
 * Signature : void EditCamera_AttachRotation(Vec3d * pos, Matrix * rot, int intValue)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editcamera.h"

void EditCamera_AttachRotation(Vec3d * pos, Matrix * rot, int intValue)
{
  double * position = (double *)igi_ptr((uintptr_t)(pos));
  float * rotation = (float *)igi_ptr((uintptr_t)(rot));
  uint32_t target = (uint32_t)(intValue);
  float floatValue1;
  float floatValue2;
  float floatValue3;
  int32_t byId;
  long double floatValue5;
  long double floatValue6;
  float stackFloat_90;
  float stackFloat_8c;
  float stackFloat_88;
  float stackFloat_84;
  float stackFloat_70;
  float stackFloat_6c;
  double localVar_58;
  double stackDouble_50;
  double stackDouble_48;
  uint32_t localVar_8;

  byId = Task_FindById((int)(target));
  if (byId == 0) {
    return;
  }
  if (*(int32_t *)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(byId + 0x1c) * 4) == 0) {
    return;
  }
  localVar_8 = 0;
  (**(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(byId + 0x1c) * 4))(byId,&localVar_58);
  floatValue5 = (long double)localVar_58 - (long double)*position;
  stackFloat_90 = (float)(stackDouble_50 - position[1]);
  stackFloat_8c = (float)(stackDouble_48 - position[2]);
  if (floatValue5 == (long double)0.0) {
    if ((stackFloat_90 == 0.0) && (stackFloat_8c == 0.0)) {
      floatValue5 = (long double)1.0;
      goto label_00508743;
    }
    if ((stackFloat_90 == 0.0) && (stackFloat_8c == 0.0)) goto label_00508743;
  }
  floatValue6 = (long double)1.0 /
          SQRT((long double)stackFloat_8c * (long double)stackFloat_8c +
               (long double)stackFloat_90 * (long double)stackFloat_90 + floatValue5 * floatValue5);
  floatValue5 = floatValue5 * floatValue6;
  stackFloat_90 = (float)((long double)stackFloat_90 * floatValue6);
  stackFloat_8c = (float)((long double)stackFloat_8c * floatValue6);
label_00508743:
  floatValue2 = 0.0;
  stackFloat_70 = (float)((long double)stackFloat_90 - (long double)0.0);
  stackFloat_6c = (float)-(floatValue5 - (long double)0.0);
  stackFloat_88 = stackFloat_6c * stackFloat_8c - stackFloat_90 * 0.0;
  stackFloat_84 = (float)-((long double)stackFloat_70 * (long double)stackFloat_8c - (long double)0.0 * floatValue5);
  floatValue1 = (float)((long double)stackFloat_70 * (long double)stackFloat_90 - (long double)stackFloat_6c * floatValue5);
  if ((stackFloat_70 != 0.0) || (stackFloat_6c != 0.0)) {
    floatValue2 = 1.0 / SQRT(stackFloat_70 * stackFloat_70 + stackFloat_6c * stackFloat_6c + 0.0);
    stackFloat_70 = stackFloat_70 * floatValue2;
    stackFloat_6c = stackFloat_6c * floatValue2;
    floatValue2 = floatValue2 * 0.0;
  }
  if (((stackFloat_88 != 0.0) || (stackFloat_84 != 0.0)) || (floatValue1 != 0.0)) {
    floatValue3 = 1.0 / SQRT(floatValue1 * floatValue1 + stackFloat_84 * stackFloat_84 + stackFloat_88 * stackFloat_88);
    stackFloat_88 = stackFloat_88 * floatValue3;
    stackFloat_84 = stackFloat_84 * floatValue3;
    floatValue1 = floatValue3 * floatValue1;
  }
  rotation[5] = stackFloat_90;
  rotation[8] = stackFloat_8c;
  *rotation = stackFloat_70;
  rotation[3] = stackFloat_6c;
  rotation[6] = floatValue2;
  rotation[1] = stackFloat_88 * -1.0;
  rotation[4] = stackFloat_84 * -1.0;
  rotation[2] = (float)floatValue5;
  rotation[7] = floatValue1 * -1.0;
  return;

}
