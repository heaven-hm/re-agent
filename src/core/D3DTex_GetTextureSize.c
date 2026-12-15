/*
 * Project I.G.I. (2000) - decompiled function 0050A830
 *
 * Name      : D3DTex_GetTextureSize
 * Module    : core
 * Signature : void D3DTex_GetTextureSize(uint32_t *parameter1)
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

void D3DTex_GetTextureSize(uint32_t *parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  uint32_t localValue_c;

  localValue_c = globalData_00bcac90;
  if (0xff < globalData_00bcac90) {
    localValue_c = 0x100;
  }
  unsignedValue4 = *parameter1;
  unsignedValue5 = parameter1[1];
  if ((~(unsignedValue4 - 1) & unsignedValue4) != unsignedValue4) {
    integerValue1 = 0x1f;
    if (unsignedValue4 != 0) {
      for (; unsignedValue4 >> integerValue1 == 0; integerValue1 = integerValue1 + -1) {
      }
    }
    unsignedValue4 = 1 << ((char)integerValue1 + 1U & 0x1f);
  }
  if ((~(unsignedValue5 - 1) & unsignedValue5) != unsignedValue5) {
    integerValue1 = 0x1f;
    if (unsignedValue5 != 0) {
      for (; unsignedValue5 >> integerValue1 == 0; integerValue1 = integerValue1 + -1) {
      }
    }
    unsignedValue5 = 1 << ((char)integerValue1 + 1U & 0x1f);
  }
  unsignedValue2 = globalData_00bcac7c;
  if (globalData_00bcac7c < 2) {
    unsignedValue2 = 1;
  }
  unsignedValue3 = globalData_00bcac80;
  if (globalData_00bcac80 < 2) {
    unsignedValue3 = 1;
  }
  if (unsignedValue4 < unsignedValue2) {
    unsignedValue4 = unsignedValue2;
  }
  else if (globalData_00bcac84 < unsignedValue4) {
    unsignedValue4 = globalData_00bcac84;
  }
  if (unsignedValue5 < unsignedValue3) {
    unsignedValue5 = unsignedValue3;
  }
  else if (globalData_00bcac88 < unsignedValue5) {
    unsignedValue5 = globalData_00bcac88;
  }
  if (unsignedValue5 < unsignedValue4) {
    if ((localValue_c < unsignedValue4 / unsignedValue5) && (localValue_c != 0)) {
      parameter1[3] = ((unsignedValue4 / unsignedValue5) * unsignedValue5) / localValue_c;
      parameter1[2] = unsignedValue4;
      return;
    }
  }
  else if ((localValue_c < unsignedValue5 / unsignedValue4) && (localValue_c != 0)) {
    unsignedValue4 = ((unsignedValue5 / unsignedValue4) * unsignedValue4) / localValue_c;
  }
  parameter1[3] = unsignedValue5;
  parameter1[2] = unsignedValue4;
  return;
}
