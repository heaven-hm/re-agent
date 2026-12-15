/*
 * Project I.G.I. (2000) - decompiled function 004B2450
 *
 * Name      : Texture_Download
 * Module    : render
 * Signature : void Texture_Download(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7)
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

void Texture_Download(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7)
{
  uint32_t localValue_30;
  uint32_t localValue_2c;
  uint32_t localValue_28;
  uint32_t localValue_24;
  uint32_t localValue_18;
  uint32_t localValue_14;
  uint32_t localValue_10;
  uint32_t localValue_c;
  int32_t localValue_8;
  uint32_t localValue_4;

  localValue_2c = parameter2;
  localValue_30 = parameter1;
  localValue_14 = parameter5;
  localValue_18 = parameter4;
  localValue_4 = parameter7;
  localValue_24 = parameter3;
  localValue_8 = (int32_t)globalData_00943b3c;
  localValue_10 = parameter6;
  localValue_c = 0;
  localValue_28 = 0;
  (*(CodePointer *)(&globalData_00a94e84)[globalData_00546fb0])(&localValue_30);
  return;
}
