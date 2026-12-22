/*
 * Project I.G.I. (2000) - decompiled function 004F71F0
 *
 * Name      : RainObj_GetInfoHandler
 * Module    : fx
 * Signature : void RainObj_GetInfoHandler(RainObj * rainObj, RainInfo * rainInfo)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void RainObj_GetInfoHandler(RainObj * rainObj, RainInfo * rainInfo)
{
  int32_t result = (int32_t)igi_guest_addr((const void *)(rainObj));
  uint32_t * info = (uint32_t *)igi_ptr((uintptr_t)(rainInfo));
  double doubleValue1;
  int32_t intValue2;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;
  uint32_t stackBytes_28 [4];
  double stackDouble_18;
  uint32_t stackUint_10;
  uint32_t stackUint_c;
  uint32_t stackUint_8;
  uint32_t stackUint_4;

  if (*(double *)(result + 0x2c38) <= *(double *)(result + 0x2c40)) {
    doubleValue1 = *(double *)(result + 0x2c40);
  }
  else {
    doubleValue1 = *(double *)(result + 0x2c38);
  }
  if (800.0 <= doubleValue1) {
    doubleValue1 = 800.0;
  }
  uintPtr3 = (uint32_t *)(result + 0x2c20);
  uintPtr4 = stackBytes_28;
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr4 = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  info[6] = 0;
  info[7] = 0;
  info[8] = 0;
  stackDouble_18 = doubleValue1 * 4096.0 + stackDouble_18;
  uintPtr3 = stackBytes_28;
  uintPtr4 = info;
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr4 = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  stackBytes_28[0] = 0x3f800000;
  stackBytes_28[1] = 0;
  stackBytes_28[2] = 0;
  stackBytes_28[3] = 0;
  stackDouble_18 = 5.26354424712089e-315;
  stackUint_10 = 0;
  stackUint_c = 0;
  stackUint_8 = 0x3f800000;
  stackUint_4 = 0;
  uintPtr3 = stackBytes_28;
  uintPtr4 = info + 9;
  for (intValue2 = 10; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr4 = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  info[0x13] = (float)((long double)*(double *)(result + 0x2c38) * (long double)4096.0);
  if (info[0x14] != 0) {
    Game_DataSymbolLoad(info[0x14],string_RainDynCubeObj_0054e2d8);
  }
  return;

}
