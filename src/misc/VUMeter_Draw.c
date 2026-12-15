/*
 * Project I.G.I. (2000) - decompiled function 00471A90
 *
 * Name      : VUMeter_Draw
 * Module    : misc
 * Signature : void VUMeter_Draw(float *parameter1,float parameter2,float parameter3,float parameter4,float parameter5, float parameter6,int32_t parameter7)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void VUMeter_Draw(float *parameter1,float parameter2,float parameter3,float parameter4,float parameter5, float parameter6,int32_t parameter7)
{
  float *floatPointer1;
  float localValue_4;

  floatPointer1 = parameter1;
  if (parameter6 == 0.0) {
    localValue_4 = parameter4;
    if (parameter7 == 0) {
      parameter6 = (1.0 - *parameter1) * parameter5 + parameter3;
      parameter1 = (float *)(parameter5 * *parameter1);
    }
    else {
      parameter6 = parameter3;
      parameter1 = (float *)(parameter5 * *parameter1);
    }
  }
  else {
    parameter6 = parameter3;
    parameter1 = (float *)parameter5;
    localValue_4 = parameter4 * *floatPointer1;
    if (parameter7 == 0) {
    }
    else {
      parameter2 = (1.0 - *floatPointer1) * parameter4 + parameter3;
    }
  }
  Draw_RectA(parameter2,parameter6,localValue_4,parameter1,*floatPointer1 * 64.0,0x42800000,0,0x3f000000,0x80000,0);
  return;
}
