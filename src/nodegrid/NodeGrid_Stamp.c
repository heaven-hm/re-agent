/*
 * Project I.G.I. (2000) - decompiled function 00452B80
 *
 * Name      : NodeGrid_Stamp
 * Module    : nodegrid
 * Signature : void NodeGrid_Stamp(int32_t parameter1,int32_t parameter2,int32_t parameter3,char parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "nodegrid.h"

void NodeGrid_Stamp(int32_t parameter1,int32_t parameter2,int32_t parameter3,char parameter4)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t *pointerValue4;

  pointerValue4 = &globalData_0053caa0;
  do {
    integerValue2 = pointerValue4[-2] + parameter2;
    integerValue3 = pointerValue4[-1] + parameter3;
    if ((((-1 < integerValue2) && (integerValue2 < *(int32_t *)(parameter1 + 0x14))) && (-1 < integerValue3)) &&
       (integerValue3 < *(int32_t *)(parameter1 + 0x18))) {
      pointerValue1 = (int32_t *)(parameter1 + 0x20 + (integerValue3 + integerValue2 * 0x14) * 4);
      if (parameter4 == '\0') {
        *pointerValue1 = *pointerValue1 - *pointerValue4;
      }
      else {
        *pointerValue1 = *pointerValue1 + *pointerValue4;
      }
    }
    pointerValue4 = pointerValue4 + 3;
  } while ((int32_t)pointerValue4 < 0x53cbcc);
  return;
}
