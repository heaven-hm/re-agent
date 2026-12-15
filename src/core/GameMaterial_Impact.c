/*
 * Project I.G.I. (2000) - decompiled function 004083C0
 *
 * Name      : GameMaterial_Impact
 * Module    : core
 * Signature : void GameMaterial_Impact (uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t *parameter5)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void GameMaterial_Impact (uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t *parameter5)
{
  uint32_t localValue_18;
  uint32_t localValue_14;
  uint32_t localValue_10;
  uint32_t localValue_c;
  uint32_t localValue_8;
  uint32_t localValue_4;

  localValue_14 = parameter2;
  localValue_18 = parameter3;
  localValue_4 = parameter4;
  localValue_10 = *parameter5;
  localValue_c = parameter5[1];
  localValue_8 = parameter5[2];
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_0053851a * 0x180 + (parameter1 & 0xffff)])(0,&localValue_18);
  return;
}
