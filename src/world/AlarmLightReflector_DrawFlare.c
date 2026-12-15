/*
 * Project I.G.I. (2000) - decompiled function 00439F10
 *
 * Name      : AlarmLightReflector_DrawFlare
 * Module    : world
 * Signature : void AlarmLightReflector_DrawFlare(float parameter1,float parameter2)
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

void AlarmLightReflector_DrawFlare(float parameter1,float parameter2)
{
  int32_t integerValue1;
  float floatValue2;
  long double floatValue3;
  float localValue_4c;
  float localValue_48;
  float localValue_44;
  float stackFloatValue_40;
  float stackFloatValue_3c;
  float stackFloatValue_38;
  float stackFloatValue_34;
  float stackFloatValue_30;
  float stackFloatValue_2c;
  float stackFloatValue_28;
  float stackFloatValue_24;
  float localValue_20;
  float localValue_1c;
  double localValue_18;
  double localValue_10;
  double localValue_8;

  floatValue2 = parameter1;
  integerValue1 = *(int32_t *)((int32_t)parameter1 + 0x130);
  WeaponType_UpdateAnim(&localValue_18,parameter1,parameter2);
  localValue_18 = localValue_18 + *(double *)((int32_t)floatValue2 + 0x20);
  localValue_10 = localValue_10 + *(double *)((int32_t)floatValue2 + 0x28);
  localValue_8 = localValue_8 + *(double *)((int32_t)floatValue2 + 0x30);
  localValue_20 = *(float *)(integerValue1 + 0x118);
  localValue_1c = *(float *)(integerValue1 + 0x124);
  if (0.0 < (_globalData_00bcab08 - *(double *)(integerValue1 + 0x20)) * (double)*(float *)(integerValue1 + 0x10c) +
            (_globalData_00bcab10 - *(double *)(integerValue1 + 0x28)) * (double)localValue_20 +
            (_globalData_00bcab18 - *(double *)(integerValue1 + 0x30)) * (double)localValue_1c) {
    TransContext_Project(&localValue_44,&parameter1,&localValue_18);
    if (0.0 < parameter1) {
      localValue_4c = 6144.0;
      localValue_48 = 6144.0;
      TransContext_ScaleSize(&localValue_4c,&localValue_4c,parameter1);
      floatValue3 = (long double)Unresolved_004A56DA();
      floatValue3 = floatValue3 * (long double)0.31830987 - (long double)0.5;
      if (floatValue3 < (long double)0.0) {
        floatValue3 = -floatValue3;
      }
      stackFloatValue_34 = localValue_44 - localValue_4c;
      stackFloatValue_28 = stackFloatValue_40 - localValue_48;
      parameter2 = localValue_44 + localValue_4c;
      stackFloatValue_38 = stackFloatValue_40 + localValue_48;
      stackFloatValue_3c = parameter2;
      stackFloatValue_30 = stackFloatValue_38;
      stackFloatValue_2c = parameter2;
      stackFloatValue_24 = stackFloatValue_34;
      localValue_20 = stackFloatValue_28;
      Qsprite_Register4Az(globalData_0057bea4 + 0x18,stackFloatValue_34,stackFloatValue_28,parameter2,stackFloatValue_28,stackFloatValue_34,
                          stackFloatValue_38,parameter2,stackFloatValue_38,(float)((floatValue3 + floatValue3) * (long double)128.0),0,0,
                          parameter1,0x3f000000,0,0x1040008,0);
    }
  }
  return;
}
