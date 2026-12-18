/*
 * Project I.G.I. (2000) - decompiled function 0050AA70
 *
 * Name      : D3DTex_FindFormat
 * Module    : core
 * Signature : void D3DTex_FindFormat(DDPIXELFORMAT * ddpixelformat, int intValue, unsigned uintValue, float floatValue)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void D3DTex_FindFormat(DDPIXELFORMAT * ddpixelformat, int intValue, unsigned uintValue, float floatValue)
{
  int32_t * out = (int32_t *)igi_ptr((uintptr_t)(ddpixelformat));
  uint32_t format = (uint32_t)(intValue);
  uint32_t flags = (uint32_t)(uintValue);
  double alpha = (double)(floatValue);
  int32_t * ptrVal1;
  int32_t intValue2;
  int32_t * ptrVal3;
  int32_t intValue4;

  ptrVal3 = (int32_t *)0x0;
  if ((alpha <= 0.2) || ((flags & 0x20000000) != 0)) {
    if ((alpha <= 0.0) || ((flags & 0x20000000) != 0)) {
      intValue2 = -1;
      if (0 < globalData_00a7cebc) {
        ptrVal1 = &globalData_00a7c180;
        intValue4 = globalData_00a7cebc;
        do {
          if (intValue2 < *ptrVal1) {
            ptrVal3 = ptrVal1 + -0x10;
            intValue2 = *ptrVal1;
          }
          ptrVal1 = ptrVal1 + 0x11;
          intValue4 = intValue4 + -1;
        } while (intValue4 != 0);
      }
    }
    else {
      intValue2 = -1;
      if (0 < globalData_00a7cebc) {
        ptrVal1 = &globalData_00a7c180;
        intValue4 = globalData_00a7cebc;
        do {
          if ((intValue2 < *ptrVal1) && (ptrVal1[-4] != 0)) {
            ptrVal3 = ptrVal1 + -0x10;
            intValue2 = *ptrVal1;
          }
          ptrVal1 = ptrVal1 + 0x11;
          intValue4 = intValue4 + -1;
        } while (intValue4 != 0);
        for (intValue2 = 8; intValue2 != 0; intValue2 = intValue2 + -1) {
          *out = *ptrVal3;
          ptrVal3 = ptrVal3 + 1;
          out = out + 1;
        }
        return;
      }
    }
  }
  else {
    intValue2 = -1;
    if (0 < globalData_00a7cebc) {
      ptrVal1 = &globalData_00a7c170;
      intValue4 = globalData_00a7cebc;
      do {
        if (intValue2 < *ptrVal1) {
          ptrVal3 = ptrVal1 + -0xc;
          intValue2 = *ptrVal1;
        }
        ptrVal1 = ptrVal1 + 0x11;
        intValue4 = intValue4 + -1;
      } while (intValue4 != 0);
      for (intValue2 = 8; intValue2 != 0; intValue2 = intValue2 + -1) {
        *out = *ptrVal3;
        ptrVal3 = ptrVal3 + 1;
        out = out + 1;
      }
      return;
    }
  }
  for (intValue2 = 8; intValue2 != 0; intValue2 = intValue2 + -1) {
    *out = *ptrVal3;
    ptrVal3 = ptrVal3 + 1;
    out = out + 1;
  }
  return;

}
