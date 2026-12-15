/*
 * Project I.G.I. (2000) - decompiled function 00439F10
 *
 * Name      : AlarmLightReflector_DrawFlare
 * Module    : world
 * Signature : uint32_t AlarmLightReflector_DrawFlare(double task, double point)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t AlarmLightReflector_DrawFlare(double task, double point)
{
  int32_t intValue1;
  float floatValue2;
  long double floatValue3;
  float localVar_4c;
  float localVar_48;
  float localVar_44;
  float stackFloat_40;
  float stackFloat_3c;
  float stackFloat_38;
  float stackFloat_34;
  float stackFloat_30;
  float stackFloat_2c;
  float stackFloat_28;
  float stackFloat_24;
  float localVar_20;
  float localVar_1c;
  double localVar_18;
  double localVar_10;
  double localVar_8;

  floatValue2 = task;
  intValue1 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x130));
  Model_GetPoint(&localVar_18,task,point);
  localVar_18 = localVar_18 + *(double *)(uintptr_t)(int64_t)(((int32_t)floatValue2 + 0x20));
  localVar_10 = localVar_10 + *(double *)(uintptr_t)(int64_t)(((int32_t)floatValue2 + 0x28));
  localVar_8 = localVar_8 + *(double *)(uintptr_t)(int64_t)(((int32_t)floatValue2 + 0x30));
  localVar_20 = *(float *)(intValue1 + 0x118);
  localVar_1c = *(float *)(intValue1 + 0x124);
  if (0.0 < (_globalData_00bcab08 - *(double *)(intValue1 + 0x20)) * (double)*(float *)(intValue1 + 0x10c) +
            (_globalData_00bcab10 - *(double *)(intValue1 + 0x28)) * (double)localVar_20 +
            (_globalData_00bcab18 - *(double *)(intValue1 + 0x30)) * (double)localVar_1c) {
    TransContext_Project(&localVar_44,&task,&localVar_18);
    if (0.0 < task) {
      localVar_4c = 6144.0;
      localVar_48 = 6144.0;
      TransContext_ScaleSize(&localVar_4c,&localVar_4c,task);
      floatValue3 = (long double)Unresolved_004A56DA();
      floatValue3 = floatValue3 * (long double)0.31830987 - (long double)0.5;
      if (floatValue3 < (long double)0.0) {
        floatValue3 = -floatValue3;
      }
      stackFloat_34 = localVar_44 - localVar_4c;
      stackFloat_28 = stackFloat_40 - localVar_48;
      point = localVar_44 + localVar_4c;
      stackFloat_38 = stackFloat_40 + localVar_48;
      stackFloat_3c = point;
      stackFloat_30 = stackFloat_38;
      stackFloat_2c = point;
      stackFloat_24 = stackFloat_34;
      localVar_20 = stackFloat_28;
      QVertex_DrawQuadEx(globalData_0057bea4 + 0x18,stackFloat_34,stackFloat_28,point,stackFloat_28,stackFloat_34,
                          stackFloat_38,point,stackFloat_38,(float)((floatValue3 + floatValue3) * (long double)128.0),0,0,
                          task,0x3f000000,0,0x1040008,0);
    }
  }
  return 0;
}
