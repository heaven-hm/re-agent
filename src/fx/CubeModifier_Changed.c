/*
 * Project I.G.I. (2000) - decompiled function 0052B510
 *
 * Name      : CubeModifier_Changed
 * Module    : fx
 * Signature : void CubeModifier_Changed(CubeModifier * cubeModifier)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void CubeModifier_Changed(CubeModifier * cubeModifier)
{
  int32_t cameraMode = (int32_t)igi_guest_addr((const void *)(cubeModifier));
  double doubleValue1;
  double doubleValue2;
  double doubleValue3;
  double doubleValue4;
  int32_t intValue5;
  uint32_t uintValue6;
  uint32_t uintValue7;
  int32_t intValue8;
  uint32_t uintValue9;
  uint32_t * uintPtr10;
  double * doublePtr11;
  uint32_t stackUint_38;
  double stackDouble_30;
  double stackDouble_28;
  double stackDouble_20;

  intValue8 = 0x40000000 >> ((uint8_t)*(uint32_t *)(cameraMode + 0x70) & 0x1f);
  uintPtr10 = (uint32_t *)(cameraMode + 0x28);
  doublePtr11 = &stackDouble_30;
  for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
    *(uint32_t *)doublePtr11 = *uintPtr10;
    uintPtr10 = uintPtr10 + 1;
    doublePtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr11 + 4));
  }
  intValue5 = *(int32_t *)(cameraMode + 0x20);
  doubleValue3 = (double)*(int32_t *)(intValue5 + 0xde0);
  doubleValue1 = (double)*(int32_t *)(intValue5 + 0xde4);
  uintValue9 = intValue8 * -2;
  doubleValue2 = (double)*(int32_t *)(intValue5 + 0xde8);
  stackUint_38 = (uint32_t)(int64_t)ROUND(stackDouble_30 + doubleValue3);
  uintValue6 = stackUint_38 & uintValue9;
  stackUint_38 = (uint32_t)(int64_t)ROUND(stackDouble_28 + doubleValue1);
  uintValue7 = stackUint_38 & uintValue9;
  stackUint_38 = (uint32_t)(int64_t)ROUND(stackDouble_20 + doubleValue2);
  doubleValue4 = (double)(intValue8 * 2);
  *(double *)(cameraMode + 0x40) = (double)(int32_t)uintValue6 - doubleValue3;
  *(double *)(cameraMode + 0x48) = (double)(int32_t)uintValue7 - doubleValue1;
  *(double *)(cameraMode + 0x50) = (double)(int32_t)(stackUint_38 & uintValue9) - doubleValue2;
  *(double *)(cameraMode + 0x58) = (doubleValue4 + (double)(int32_t)uintValue6) - doubleValue3;
  *(double *)(cameraMode + 0x60) = (doubleValue4 + (double)(int32_t)uintValue7) - doubleValue1;
  *(double *)(cameraMode + 0x68) = (doubleValue4 + (double)(int32_t)(stackUint_38 & uintValue9)) - doubleValue2;
  return;

}
