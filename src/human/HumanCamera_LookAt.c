/*
 * Project I.G.I. (2000) - decompiled function 00483100
 *
 * Name      : HumanCamera_LookAt
 * Module    : human
 * Signature : void HumanCamera_LookAt(Matrix * matrix, const Vec3d * vec3D, const Vec3d * vec3D2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanCamera_LookAt(Matrix * matrix, const Vec3d * vec3D, const Vec3d * vec3D2)
{
  float * out = (float *)igi_ptr((uintptr_t)(matrix));
  double * from = (double *)igi_ptr((uintptr_t)(vec3D));
  double * targetOffset = (double *)igi_ptr((uintptr_t)(vec3D2));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float localVar_3c;
  float localVar_38;
  uint64_t localVar_24;
  double localVar_1c;
  double localVar_14;

  localVar_24 = *targetOffset - *from;
  localVar_1c = targetOffset[1] - from[1];
  localVar_14 = targetOffset[2] - from[2];
  if ((localVar_24 == 0.0) && (localVar_1c == 0.0)) {
    floatValue4 = 0.0;
    localVar_24 = 0.0;
    localVar_1c = 1.0;
  }
  else {
    Vec3d_Normalize((Vec3d *)(uintptr_t)(&localVar_24));
    floatValue4 = (float)localVar_14;
  }
  floatValue2 = (float)localVar_24;
  floatValue3 = (float)localVar_1c;
  localVar_3c = floatValue3 - 0.0;
  localVar_38 = -(floatValue2 - 0.0);
  if ((localVar_3c == 0.0) && (localVar_38 == 0.0)) {
    floatValue1 = 0.0;
  }
  else {
    floatValue1 = 1.0 / SQRT(localVar_38 * localVar_38 + localVar_3c * localVar_3c + 0.0);
    localVar_3c = localVar_3c * floatValue1;
    localVar_38 = localVar_38 * floatValue1;
    floatValue1 = floatValue1 * 0.0;
  }
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_24))){(const void *)&(localVar_24)}), 0, localVar_38 * floatValue4 - floatValue1 * floatValue3);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_24))){(const void *)&(localVar_24)}), 4, -(localVar_3c * floatValue4 - floatValue1 * floatValue2));
  floatValue5 = localVar_3c * floatValue3 - localVar_38 * floatValue2;
  if ((((float)localVar_24 != 0.0) || (igi_subpiece32((const void *)&(localVar_24), 4) != 0.0)) || (floatValue5 != 0.0)) {
    floatValue6 = 1.0 / SQRT(floatValue5 * floatValue5 +
                       igi_subpiece32((const void *)&(localVar_24), 4) * igi_subpiece32((const void *)&(localVar_24), 4) + (float)localVar_24 * (float)localVar_24);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_24))){(const void *)&(localVar_24)}), 0, (float)localVar_24 * floatValue6);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_24))){(const void *)&(localVar_24)}), 4, igi_subpiece32((const void *)&(localVar_24), 4) * floatValue6);
    floatValue5 = floatValue5 * floatValue6;
  }
  *out = localVar_3c;
  out[3] = localVar_38;
  out[6] = floatValue1;
  out[1] = floatValue2;
  out[7] = floatValue4;
  out[4] = floatValue3;
  out[2] = (float)localVar_24;
  out[5] = igi_subpiece32((const void *)&(localVar_24), 4);
  out[8] = floatValue5;
  return;

}
