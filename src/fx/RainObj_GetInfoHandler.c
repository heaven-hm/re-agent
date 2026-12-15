/*
 * Project I.G.I. (2000) - decompiled function 004F71F0
 *
 * Name      : RainObj_GetInfoHandler
 * Module    : fx
 * Signature : void RainObj_GetInfoHandler(int32_t parameter1,uint32_t *parameter2)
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

void RainObj_GetInfoHandler(int32_t parameter1,uint32_t *parameter2)
{
  double doubleValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  uint32_t *unsignedPointer4;
  uint32_t stackArray_28 [4];
  double stackDoubleValue_18;
  uint32_t stackUnsignedValue_10;
  uint32_t stackUnsignedValue_c;
  uint32_t stackUnsignedValue_8;
  uint32_t stackUnsignedValue_4;

  if (*(double *)(parameter1 + 0x2c38) <= *(double *)(parameter1 + 0x2c40)) {
    doubleValue1 = *(double *)(parameter1 + 0x2c40);
  }
  else {
    doubleValue1 = *(double *)(parameter1 + 0x2c38);
  }
  if (800.0 <= doubleValue1) {
    doubleValue1 = 800.0;
  }
  unsignedPointer3 = (uint32_t *)(parameter1 + 0x2c20);
  unsignedPointer4 = stackArray_28;
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer4 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  parameter2[6] = 0;
  parameter2[7] = 0;
  parameter2[8] = 0;
  stackDoubleValue_18 = doubleValue1 * 4096.0 + stackDoubleValue_18;
  unsignedPointer3 = stackArray_28;
  unsignedPointer4 = parameter2;
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer4 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  stackArray_28[0] = 0x3f800000;
  stackArray_28[1] = 0;
  stackArray_28[2] = 0;
  stackArray_28[3] = 0;
  stackDoubleValue_18 = 5.26354424712089e-315;
  stackUnsignedValue_10 = 0;
  stackUnsignedValue_c = 0;
  stackUnsignedValue_8 = 0x3f800000;
  stackUnsignedValue_4 = 0;
  unsignedPointer3 = stackArray_28;
  unsignedPointer4 = parameter2 + 9;
  for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer4 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  parameter2[0x13] = (float)((long double)*(double *)(parameter1 + 0x2c38) * (long double)4096.0);
  if (parameter2[0x14] != 0) {
    Game_DataSymbolLoad(parameter2[0x14],string_RainDynCubeObj_0054e2d8);
  }
  return;
}
