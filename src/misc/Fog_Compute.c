/*
 * Project I.G.I. (2000) - decompiled function 004DA790
 *
 * Name      : Fog_Compute
 * Module    : misc
 * Signature : void Fog_Compute(float *parameter1,uint32_t parameter2,float parameter3,float parameter4,int32_t parameter5, uint32_t parameter6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Fog_Compute(float *parameter1,uint32_t parameter2,float parameter3,float parameter4,int32_t parameter5, uint32_t parameter6)
{
  float floatValue1;
  int32_t integerValue2;
  uint8_t localValue_c [12];

  if (parameter5 == 0) {
    Haze_GetVisible(&parameter5,&parameter6);
  }
  Hazinglayers_Process(localValue_c,parameter1,&globalData_00bcab08,parameter2,parameter5,parameter6);
  floatValue1 = globalData_00bcab20 * 0.83 + 0.17;
  if (floatValue1 < 1.0) {
    parameter3 = floatValue1 * parameter3;
  }
  *parameter1 = *parameter1 * 1.5258789e-05;
  integerValue2 = Float_Log2(parameter3);
  floatValue1 = ((float)integerValue2 - 130.0) * parameter4 * 1.5258789e-05 + *parameter1;
  *parameter1 = floatValue1;
  if (0.0 <= floatValue1) {
    if (floatValue1 <= 1.0) {
      *parameter1 = floatValue1;
      return;
    }
    *parameter1 = 1.0;
    return;
  }
  *parameter1 = 0.0;
  return;
}
