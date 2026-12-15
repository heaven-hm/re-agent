/*
 * Project I.G.I. (2000) - decompiled function 004B5560
 *
 * Name      : QVertex_DrawQuadUV
 * Module    : render
 * Signature : void QVertex_DrawQuadUV(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4 ,uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8, uint32_t parameter9,uint32_t parameter10,uint32_t parameter11, uint32_t parameter12,uint32_t parameter13,uint32_t parameter14, uint32_t parameter15,uint32_t parameter16,uint32_t parameter17,float parameter18, float parameter19,float parameter20,uint32_t parameter21,uint32_t parameter22, int32_t parameter23,uint32_t parameter24,uint32_t parameter25)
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

void QVertex_DrawQuadUV(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4 ,uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8, uint32_t parameter9,uint32_t parameter10,uint32_t parameter11, uint32_t parameter12,uint32_t parameter13,uint32_t parameter14, uint32_t parameter15,uint32_t parameter16,uint32_t parameter17,float parameter18, float parameter19,float parameter20,uint32_t parameter21,uint32_t parameter22, int32_t parameter23,uint32_t parameter24,uint32_t parameter25)
{
  uint32_t localValue_a4;
  uint32_t localValue_a0;
  uint32_t localValue_9c;
  uint32_t localValue_98;
  uint32_t *localValue_94;
  uint32_t localValue_90;
  uint32_t localValue_8c;
  uint32_t localValue_88;
  uint32_t localValue_84;
  uint32_t localValue_80;
  uint32_t localValue_7c;
  float localValue_78;
  float localValue_74;
  float localValue_70;
  uint32_t localValue_6c;
  uint32_t localValue_68;
  uint32_t localValue_64;
  uint32_t localValue_60;
  uint32_t localValue_5c;
  uint32_t localValue_58;
  float localValue_54;
  float localValue_50;
  float localValue_4c;
  uint32_t localValue_48;
  uint32_t localValue_44;
  uint32_t localValue_40;
  uint32_t localValue_3c;
  uint32_t localValue_38;
  uint32_t localValue_34;
  float localValue_30;
  float localValue_2c;
  float localValue_28;
  uint32_t localValue_24;
  uint32_t localValue_20;
  uint32_t localValue_1c;
  uint32_t localValue_18;
  uint32_t localValue_14;
  uint32_t localValue_10;
  float localValue_c;
  float localValue_8;
  float localValue_4;

  localValue_a4 = 0;
  localValue_7c = parameter22;
  localValue_78 = parameter18 * 0.0078125;
  localValue_58 = parameter22;
  localValue_10 = parameter22;
  localValue_34 = parameter22;
  localValue_40 = parameter21;
  localValue_88 = parameter21;
  localValue_1c = parameter21;
  localValue_80 = parameter11;
  localValue_64 = parameter21;
  localValue_74 = parameter19 * 0.0078125;
  localValue_60 = parameter12;
  localValue_3c = parameter14;
  localValue_84 = parameter10;
  localValue_38 = parameter15;
  localValue_14 = parameter17;
  localValue_5c = parameter13;
  localValue_90 = parameter2;
  localValue_6c = parameter4;
  localValue_18 = parameter16;
  localValue_70 = parameter20 * 0.0078125;
  localValue_68 = parameter5;
  localValue_44 = parameter7;
  localValue_8c = parameter3;
  localValue_94 = &localValue_90;
  localValue_24 = parameter8;
  localValue_48 = parameter6;
  localValue_a0 = parameter24;
  localValue_20 = parameter9;
  localValue_9c = parameter25;
  localValue_98 = 4;
  globalData_00a84a50 = *(uint32_t *)(parameter1[2] + parameter23 * 0x24);
  globalData_00a84a58 = *parameter1;
  localValue_54 = localValue_78;
  localValue_50 = localValue_74;
  localValue_4c = localValue_70;
  localValue_30 = localValue_78;
  localValue_2c = localValue_74;
  localValue_28 = localValue_70;
  localValue_c = localValue_78;
  localValue_8 = localValue_74;
  localValue_4 = localValue_70;
  (*(CodePointer *)(&globalData_00a94e84)[globalData_00a84a54])(&localValue_a4);
  return;
}
