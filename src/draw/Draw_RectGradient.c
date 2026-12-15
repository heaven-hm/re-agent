/*
 * Project I.G.I. (2000) - decompiled function 004B4BE0
 *
 * Name      : Draw_RectGradient
 * Module    : draw
 * Signature : void Draw_RectGradient(float parameter1,float parameter2,float parameter3,float parameter4,float parameter5, float parameter6,float parameter7,float parameter8,float parameter9,float parameter10, float parameter11,float parameter12,float parameter13,float parameter14,float parameter15, float parameter16,uint32_t parameter17,uint32_t parameter18,uint32_t parameter19, uint32_t parameter20,uint32_t parameter21,uint32_t parameter22, uint32_t parameter23)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "draw.h"

void Draw_RectGradient(float parameter1,float parameter2,float parameter3,float parameter4,float parameter5, float parameter6,float parameter7,float parameter8,float parameter9,float parameter10, float parameter11,float parameter12,float parameter13,float parameter14,float parameter15, float parameter16,uint32_t parameter17,uint32_t parameter18,uint32_t parameter19, uint32_t parameter20,uint32_t parameter21,uint32_t parameter22, uint32_t parameter23)
{
  uint32_t localValue_a4;
  uint32_t localValue_a0;
  uint32_t localValue_9c;
  uint32_t localValue_98;
  float *localValue_94;
  float localValue_90;
  float localValue_8c;
  uint32_t localValue_88;
  uint32_t localValue_84;
  uint32_t localValue_80;
  uint32_t localValue_7c;
  float localValue_78;
  float localValue_74;
  float localValue_70;
  float localValue_6c;
  float localValue_68;
  uint32_t localValue_64;
  uint32_t localValue_60;
  uint32_t localValue_5c;
  uint32_t localValue_58;
  float localValue_54;
  float localValue_50;
  float localValue_4c;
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

  localValue_78 = parameter5 * 0.0078125;
  localValue_7c = parameter17;
  localValue_58 = parameter18;
  localValue_54 = parameter8 * 0.0078125;
  localValue_10 = parameter20;
  localValue_34 = parameter19;
  localValue_40 = parameter21;
  localValue_30 = parameter11 * 0.0078125;
  localValue_88 = parameter21;
  localValue_1c = parameter21;
  localValue_8c = parameter2;
  localValue_64 = parameter21;
  localValue_c = parameter14 * 0.0078125;
  localValue_68 = parameter2;
  localValue_94 = &localValue_90;
  localValue_90 = parameter1;
  localValue_48 = parameter1;
  localValue_74 = parameter6 * 0.0078125;
  localValue_84 = 0;
  localValue_80 = 0;
  localValue_60 = 0x3f800000;
  localValue_5c = 0;
  localValue_3c = 0;
  localValue_38 = 0x3f800000;
  localValue_50 = parameter9 * 0.0078125;
  localValue_18 = 0x3f800000;
  localValue_14 = 0x3f800000;
  localValue_2c = parameter12 * 0.0078125;
  localValue_8 = parameter15 * 0.0078125;
  localValue_70 = parameter7 * 0.0078125;
  localValue_4c = parameter10 * 0.0078125;
  localValue_28 = parameter13 * 0.0078125;
  localValue_4 = parameter16 * 0.0078125;
  localValue_6c = parameter1 + parameter3;
  localValue_44 = parameter2 + parameter4;
  localValue_a4 = 0;
  localValue_a0 = parameter22;
  globalData_00a84a50 = 0;
  globalData_00a84a58 = 0;
  localValue_9c = parameter23;
  localValue_98 = 4;
  localValue_24 = localValue_6c;
  localValue_20 = localValue_44;
  (*(CodePointer *)(&globalData_00a94e84)[globalData_00a84a54])(&localValue_a4);
  return;
}
