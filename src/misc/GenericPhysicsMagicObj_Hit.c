/*
 * Project I.G.I. (2000) - decompiled function 0043E670
 *
 * Name      : GenericPhysicsMagicObj_Hit
 * Module    : misc
 * Signature : uint32_t GenericPhysicsMagicObj_Hit(int32_t arg1, int32_t *arg2)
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

uint32_t GenericPhysicsMagicObj_Hit(int32_t arg1, int32_t *arg2)
{
  int32_t iVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float stackF_18;
  float stackF_14;
  float stackF_10;
  uint32_t stackU_c;
  uint32_t stackU_8;
  uint32_t stackU_4;

  iVal1 = *arg2;
  stackU_c = *(uint32_t *)(iVal1 + 0x20);
  stackU_8 = *(uint32_t *)(iVal1 + 0x24);
  fVal2 = (float)arg2[2];
  stackU_4 = *(uint32_t *)(iVal1 + 0x28);
  fVal3 = (float)arg2[3];
  fVal4 = (float)arg2[4];
  stackF_18 = fVal2 * *(float *)(arg1 + 0x70) +
              fVal3 * *(float *)(arg1 + 0x7c) + fVal4 * *(float *)(arg1 + 0x88);
  stackF_14 = fVal2 * *(float *)(arg1 + 0x74) +
              fVal3 * *(float *)(arg1 + 0x80) + fVal4 * *(float *)(arg1 + 0x8c);
  stackF_10 = fVal2 * *(float *)(arg1 + 0x78) +
              fVal3 * *(float *)(arg1 + 0x84) + fVal4 * *(float *)(arg1 + 0x90);
  fVal2 = (*(float *)(*(int32_t *)(arg1 + 0x1b4) + 8) * 100.0) /
          SQRT(stackF_10 * stackF_10 + stackF_14 * stackF_14 + stackF_18 * stackF_18);
  stackF_18 = stackF_18 * fVal2;
  stackF_14 = stackF_14 * fVal2;
  stackF_10 = stackF_10 * fVal2;
  Body_AddForce(arg1 + 0xf0,&stackF_18);
  return;
}
