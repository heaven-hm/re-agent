/*
 * Project I.G.I. (2000) - decompiled function 004F71F0
 *
 * Name      : RainObj_GetInfoHandler
 * Module    : fx
 * Signature : uint32_t RainObj_GetInfoHandler(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t RainObj_GetInfoHandler(int32_t arg1, uint32_t *arg2)
{
  double dVal1;
  int32_t iVal2;
  uint32_t * uPtr3;
  uint32_t * uPtr4;
  uint32_t stackArr_28 [4];
  double stackD_18;
  uint32_t stackU_10;
  uint32_t stackU_c;
  uint32_t stackU_8;
  uint32_t stackU_4;

  if (*(double *)(arg1 + 0x2c38) <= *(double *)(arg1 + 0x2c40)) {
    dVal1 = *(double *)(arg1 + 0x2c40);
  }
  else {
    dVal1 = *(double *)(arg1 + 0x2c38);
  }
  if (800.0 <= dVal1) {
    dVal1 = 800.0;
  }
  uPtr3 = (uint32_t *)(arg1 + 0x2c20);
  uPtr4 = stackArr_28;
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr4 = *uPtr3;
    uPtr3 = uPtr3 + 1;
    uPtr4 = uPtr4 + 1;
  }
  arg2[6] = 0;
  arg2[7] = 0;
  arg2[8] = 0;
  stackD_18 = dVal1 * 4096.0 + stackD_18;
  uPtr3 = stackArr_28;
  uPtr4 = arg2;
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr4 = *uPtr3;
    uPtr3 = uPtr3 + 1;
    uPtr4 = uPtr4 + 1;
  }
  stackArr_28[0] = 0x3f800000;
  stackArr_28[1] = 0;
  stackArr_28[2] = 0;
  stackArr_28[3] = 0;
  stackD_18 = 5.26354424712089e-315;
  stackU_10 = 0;
  stackU_c = 0;
  stackU_8 = 0x3f800000;
  stackU_4 = 0;
  uPtr3 = stackArr_28;
  uPtr4 = arg2 + 9;
  for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr4 = *uPtr3;
    uPtr3 = uPtr3 + 1;
    uPtr4 = uPtr4 + 1;
  }
  arg2[0x13] = (float)((long double)*(double *)(arg1 + 0x2c38) * (long double)4096.0);
  if (arg2[0x14] != 0) {
    Game_DataSymbolLoad(arg2[0x14],string_RainDynCubeObj_0054e2d8);
  }
  return;
}
