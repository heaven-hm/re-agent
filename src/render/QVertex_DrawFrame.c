/*
 * Project I.G.I. (2000) - decompiled function 004B50B0
 *
 * Name      : QVertex_DrawFrame
 * Module    : render
 * Signature : void QVertex_DrawFrame(uint32_t *parameter1,float parameter2,float parameter3,float parameter4,float parameter5, float parameter6,uint32_t parameter7,uint32_t parameter8,int32_t parameter9, uint32_t parameter10,uint32_t parameter11)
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

void QVertex_DrawFrame(uint32_t *parameter1,float parameter2,float parameter3,float parameter4,float parameter5, float parameter6,uint32_t parameter7,uint32_t parameter8,int32_t parameter9, uint32_t parameter10,uint32_t parameter11)
{
  uint32_t *unsignedPointer1;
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

  localValue_34 = parameter7;
  localValue_10 = parameter7;
  localValue_1c = parameter8;
  localValue_40 = parameter8;
  localValue_30 = parameter4 * 0.0078125;
  unsignedPointer1 = (uint32_t *)(parameter1[2] + parameter9 * 0x24);
  localValue_3c = unsignedPointer1[5];
  localValue_38 = unsignedPointer1[6];
  localValue_18 = unsignedPointer1[7];
  localValue_14 = unsignedPointer1[8];
  localValue_2c = parameter5 * 0.0078125;
  localValue_28 = parameter6 * 0.0078125;
  localValue_48 = (float)(int32_t)*(int16_t *)(unsignedPointer1 + 2) + parameter2;
  localValue_44 = (float)(int32_t)*(int16_t *)((int32_t)unsignedPointer1 + 10) + parameter3;
  localValue_24 = (float)(int32_t)*(int16_t *)(unsignedPointer1 + 3) + (float)(int32_t)*(int16_t *)(unsignedPointer1 + 2) + parameter2;
  localValue_4c = &localValue_48;
  localValue_58 = parameter10;
  localValue_5c = 0;
  localValue_54 = parameter11;
  localValue_50 = 2;
  localValue_20 = (float)(int32_t)*(int16_t *)((int32_t)unsignedPointer1 + 0xe) + (float)(int32_t)*(int16_t *)((int32_t)unsignedPointer1 + 10) +
             parameter3;
  globalData_00a84a50 = *unsignedPointer1;
  globalData_00a84a58 = *parameter1;
  localValue_c = localValue_30;
  localValue_8 = localValue_2c;
  localValue_4 = localValue_28;
  (*(CodePointer *)(&globalData_00a94e84)[globalData_00a84a54])(&localValue_5c);
  return;
}
