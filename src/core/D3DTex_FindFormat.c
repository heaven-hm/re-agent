/*
 * Project I.G.I. (2000) - decompiled function 0050AA70
 *
 * Name      : D3DTex_FindFormat
 * Module    : core
 * Signature : void D3DTex_FindFormat(int32_t *parameter1,uint32_t parameter2,uint32_t parameter3,float parameter4)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void D3DTex_FindFormat(int32_t *parameter1,uint32_t parameter2,uint32_t parameter3,float parameter4)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  int32_t *pointerValue3;
  int32_t integerValue4;

  pointerValue3 = (int32_t *)0x0;
  if ((parameter4 <= 0.2) || ((parameter3 & 0x20000000) != 0)) {
    if ((parameter4 <= 0.0) || ((parameter3 & 0x20000000) != 0)) {
      integerValue2 = -1;
      if (0 < globalData_00a7cebc) {
        pointerValue1 = &globalData_00a7c180;
        integerValue4 = globalData_00a7cebc;
        do {
          if (integerValue2 < *pointerValue1) {
            pointerValue3 = pointerValue1 + -0x10;
            integerValue2 = *pointerValue1;
          }
          pointerValue1 = pointerValue1 + 0x11;
          integerValue4 = integerValue4 + -1;
        } while (integerValue4 != 0);
      }
    }
    else {
      integerValue2 = -1;
      if (0 < globalData_00a7cebc) {
        pointerValue1 = &globalData_00a7c180;
        integerValue4 = globalData_00a7cebc;
        do {
          if ((integerValue2 < *pointerValue1) && (pointerValue1[-4] != 0)) {
            pointerValue3 = pointerValue1 + -0x10;
            integerValue2 = *pointerValue1;
          }
          pointerValue1 = pointerValue1 + 0x11;
          integerValue4 = integerValue4 + -1;
        } while (integerValue4 != 0);
        for (integerValue2 = 8; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
          *parameter1 = *pointerValue3;
          pointerValue3 = pointerValue3 + 1;
          parameter1 = parameter1 + 1;
        }
        return;
      }
    }
  }
  else {
    integerValue2 = -1;
    if (0 < globalData_00a7cebc) {
      pointerValue1 = &globalData_00a7c170;
      integerValue4 = globalData_00a7cebc;
      do {
        if (integerValue2 < *pointerValue1) {
          pointerValue3 = pointerValue1 + -0xc;
          integerValue2 = *pointerValue1;
        }
        pointerValue1 = pointerValue1 + 0x11;
        integerValue4 = integerValue4 + -1;
      } while (integerValue4 != 0);
      for (integerValue2 = 8; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
        *parameter1 = *pointerValue3;
        pointerValue3 = pointerValue3 + 1;
        parameter1 = parameter1 + 1;
      }
      return;
    }
  }
  for (integerValue2 = 8; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *parameter1 = *pointerValue3;
    pointerValue3 = pointerValue3 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
