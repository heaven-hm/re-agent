/*
 * Project I.G.I. (2000) - decompiled function 0050A830
 *
 * Name      : D3DTex_GetTextureSize
 * Module    : core
 * Signature : void D3DTex_GetTextureSize(TexSize * texSize)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void D3DTex_GetTextureSize(TexSize * texSize)
{
  rt_native_method_enter(0x0050A830u, "D3DTex_GetTextureSize", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(texSize)));
  uint32_t * text = (uint32_t *)igi_ptr((uintptr_t)(texSize));
  int32_t intValue1;
  uint32_t uintValue2;
  uint32_t uintValue3;
  uint32_t uintValue4;
  uint32_t uintValue5;
  uint32_t localVar_c;

  localVar_c = globalData_00bcac90;
  if (0xff < globalData_00bcac90) {
    localVar_c = 0x100;
  }
  uintValue4 = *text;
  uintValue5 = text[1];
  if ((~(uintValue4 - 1) & (uintValue4)) != uintValue4) {
    intValue1 = 0x1f;
    if (uintValue4 != 0) {
      for (; uintValue4 >> intValue1 == 0; intValue1 = intValue1 + -1) {
      }
    }
    uintValue4 = 1 << ((char)intValue1 + 1U & 0x1f);
  }
  if ((~(uintValue5 - 1) & (uintValue5)) != uintValue5) {
    intValue1 = 0x1f;
    if (uintValue5 != 0) {
      for (; uintValue5 >> intValue1 == 0; intValue1 = intValue1 + -1) {
      }
    }
    uintValue5 = 1 << ((char)intValue1 + 1U & 0x1f);
  }
  uintValue2 = globalData_00bcac7c;
  if (globalData_00bcac7c < 2) {
    uintValue2 = 1;
  }
  uintValue3 = globalData_00bcac80;
  if (globalData_00bcac80 < 2) {
    uintValue3 = 1;
  }
  if (uintValue4 < uintValue2) {
    uintValue4 = uintValue2;
  }
  else if (globalData_00bcac84 < uintValue4) {
    uintValue4 = globalData_00bcac84;
  }
  if (uintValue5 < uintValue3) {
    uintValue5 = uintValue3;
  }
  else if (globalData_00bcac88 < uintValue5) {
    uintValue5 = globalData_00bcac88;
  }
  if (uintValue5 < uintValue4) {
    if ((localVar_c < uintValue4 / uintValue5) && (localVar_c != 0)) {
      text[3] = ((uintValue4 / uintValue5) * uintValue5) / localVar_c;
      text[2] = uintValue4;
      return;
    }
  }
  else if ((localVar_c < uintValue5 / uintValue4) && (localVar_c != 0)) {
    uintValue4 = ((uintValue5 / uintValue4) * uintValue4) / localVar_c;
  }
  text[3] = uintValue5;
  text[2] = uintValue4;
  return;

}
