/*
 * Project I.G.I. (2000) - decompiled function 004B5730
 *
 * Name      : QVertex_DrawLine
 * Module    : render
 * Signature : void QVertex_DrawLine(float parameter1,float parameter2,uint32_t parameter3,float parameter4,float parameter5, uint32_t parameter6,float parameter7,float parameter8,float parameter9,float parameter10, float parameter11,float parameter12,uint32_t parameter13,uint32_t parameter14, uint32_t parameter15)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void QVertex_DrawLine(float parameter1,float parameter2,uint32_t parameter3,float parameter4,float parameter5, uint32_t parameter6,float parameter7,float parameter8,float parameter9,float parameter10, float parameter11,float parameter12,uint32_t parameter13,uint32_t parameter14, uint32_t parameter15)
{
  uint32_t localValue_5c;
  uint32_t localValue_58;
  uint32_t localValue_54;
  uint32_t localValue_50;
  float *localValue_4c;
  float localValue_48;
  float localValue_44;
  uint32_t localValue_40;
  uint32_t localValue_3c;
  uint32_t localValue_38;
  uint32_t localValue_34;
  float localValue_30;
  float localValue_2c;
  float localValue_28;
  float localValue_24;
  float localValue_20;
  uint32_t localValue_1c;
  uint32_t localValue_18;
  uint32_t localValue_14;
  uint32_t localValue_10;
  float localValue_c;
  float localValue_8;
  float localValue_4;

  localValue_30 = parameter7 * 0.0078125;
  localValue_34 = parameter13;
  localValue_40 = parameter3;
  localValue_2c = parameter8 * 0.0078125;
  localValue_10 = parameter13;
  localValue_1c = parameter6;
  localValue_4c = &localValue_48;
  localValue_58 = parameter14;
  localValue_28 = parameter9 * 0.0078125;
  localValue_54 = parameter15;
  localValue_48 = parameter1 - 0.5;
  localValue_3c = 0;
  localValue_38 = 0;
  localValue_18 = 0;
  localValue_14 = 0;
  localValue_5c = 1;
  localValue_50 = 2;
  localValue_44 = parameter2 - 0.5;
  globalData_00a84a50 = 0;
  globalData_00a84a58 = 0;
  localValue_c = parameter10 * 0.0078125;
  localValue_8 = parameter11 * 0.0078125;
  localValue_4 = parameter12 * 0.0078125;
  localValue_24 = parameter4 - 0.5;
  localValue_20 = parameter5 - 0.5;
  (*(CodePointer *)(&globalData_00a94e84)[globalData_00a84a54])(&localValue_5c);
  return;
}
