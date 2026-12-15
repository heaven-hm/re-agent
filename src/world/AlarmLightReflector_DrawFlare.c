/*
 * Project I.G.I. (2000) - decompiled function 00439F10
 *
 * Name      : AlarmLightReflector_DrawFlare
 * Module    : world
 * Signature : uint32_t AlarmLightReflector_DrawFlare(double arg1, double arg2)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t AlarmLightReflector_DrawFlare(double arg1, double arg2)
{
  int32_t iVal1;
  float fVal2;
  long double fVal3;
  float local_4c;
  float local_48;
  float local_44;
  float stackF_40;
  float stackF_3c;
  float stackF_38;
  float stackF_34;
  float stackF_30;
  float stackF_2c;
  float stackF_28;
  float stackF_24;
  float local_20;
  float local_1c;
  double local_18;
  double local_10;
  double local_8;

  fVal2 = arg1;
  iVal1 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x130));
  Model_GetPoint(&local_18,arg1,arg2);
  local_18 = local_18 + *(double *)(uintptr_t)(int64_t)(((int32_t)fVal2 + 0x20));
  local_10 = local_10 + *(double *)(uintptr_t)(int64_t)(((int32_t)fVal2 + 0x28));
  local_8 = local_8 + *(double *)(uintptr_t)(int64_t)(((int32_t)fVal2 + 0x30));
  local_20 = *(float *)(iVal1 + 0x118);
  local_1c = *(float *)(iVal1 + 0x124);
  if (0.0 < (_globalData_00bcab08 - *(double *)(iVal1 + 0x20)) * (double)*(float *)(iVal1 + 0x10c) +
            (_globalData_00bcab10 - *(double *)(iVal1 + 0x28)) * (double)local_20 +
            (_globalData_00bcab18 - *(double *)(iVal1 + 0x30)) * (double)local_1c) {
    TransContext_Project(&local_44,&arg1,&local_18);
    if (0.0 < arg1) {
      local_4c = 6144.0;
      local_48 = 6144.0;
      TransContext_ScaleSize(&local_4c,&local_4c,arg1);
      fVal3 = (long double)Unresolved_004A56DA();
      fVal3 = fVal3 * (long double)0.31830987 - (long double)0.5;
      if (fVal3 < (long double)0.0) {
        fVal3 = -fVal3;
      }
      stackF_34 = local_44 - local_4c;
      stackF_28 = stackF_40 - local_48;
      arg2 = local_44 + local_4c;
      stackF_38 = stackF_40 + local_48;
      stackF_3c = arg2;
      stackF_30 = stackF_38;
      stackF_2c = arg2;
      stackF_24 = stackF_34;
      local_20 = stackF_28;
      QVertex_DrawQuadEx(globalData_0057bea4 + 0x18,stackF_34,stackF_28,arg2,stackF_28,stackF_34,
                          stackF_38,arg2,stackF_38,(float)((fVal3 + fVal3) * (long double)128.0),0,0,
                          arg1,0x3f000000,0,0x1040008,0);
    }
  }
  return;
}
