/*
 * Project I.G.I. (2000) - decompiled function 0050A830
 *
 * Name      : D3DTex_GetTextureSize
 * Module    : core
 * Signature : uint32_t D3DTex_GetTextureSize(uint32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t D3DTex_GetTextureSize(uint32_t *arg1)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  uint32_t local_c;

  local_c = globalData_00bcac90;
  if (0xff < globalData_00bcac90) {
    local_c = 0x100;
  }
  uVal4 = *arg1;
  uVal5 = arg1[1];
  if ((~(uVal4 - 1) & uVal4) != uVal4) {
    iVal1 = 0x1f;
    if (uVal4 != 0) {
      for (; uVal4 >> iVal1 == 0; iVal1 = iVal1 + -1) {
      }
    }
    uVal4 = 1 << ((char)iVal1 + 1U & 0x1f);
  }
  if ((~(uVal5 - 1) & uVal5) != uVal5) {
    iVal1 = 0x1f;
    if (uVal5 != 0) {
      for (; uVal5 >> iVal1 == 0; iVal1 = iVal1 + -1) {
      }
    }
    uVal5 = 1 << ((char)iVal1 + 1U & 0x1f);
  }
  uVal2 = globalData_00bcac7c;
  if (globalData_00bcac7c < 2) {
    uVal2 = 1;
  }
  uVal3 = globalData_00bcac80;
  if (globalData_00bcac80 < 2) {
    uVal3 = 1;
  }
  if (uVal4 < uVal2) {
    uVal4 = uVal2;
  }
  else if (globalData_00bcac84 < uVal4) {
    uVal4 = globalData_00bcac84;
  }
  if (uVal5 < uVal3) {
    uVal5 = uVal3;
  }
  else if (globalData_00bcac88 < uVal5) {
    uVal5 = globalData_00bcac88;
  }
  if (uVal5 < uVal4) {
    if ((local_c < uVal4 / uVal5) && (local_c != 0)) {
      arg1[3] = ((uVal4 / uVal5) * uVal5) / local_c;
      arg1[2] = uVal4;
      return;
    }
  }
  else if ((local_c < uVal5 / uVal4) && (local_c != 0)) {
    uVal4 = ((uVal5 / uVal4) * uVal4) / local_c;
  }
  arg1[3] = uVal5;
  arg1[2] = uVal4;
  return;
}
