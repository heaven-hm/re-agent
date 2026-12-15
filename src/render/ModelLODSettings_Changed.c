/*
 * Project I.G.I. (2000) - decompiled function 004EDB60
 *
 * Name      : ModelLODSettings_Changed
 * Module    : render
 * Signature : void ModelLODSettings_Changed(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void ModelLODSettings_Changed(int32_t parameter1)
{
  float floatValue1;
  float *floatPointer2;
  int32_t integerValue3;
  float *floatPointer4;
  int32_t integerValue5;

  integerValue3 = 0;
  floatPointer2 = (float *)(parameter1 + 0x30);
  floatPointer4 = floatPointer2;
  do {
    if ((integerValue3 != 0) && (*floatPointer4 < floatPointer4[-1])) {
      *floatPointer4 = floatPointer4[-1];
    }
    integerValue3 = integerValue3 + 1;
    floatPointer4 = floatPointer4 + 1;
  } while (integerValue3 < 5);
  integerValue3 = DynObj_Missing(parameter1 + 0x20);
  if (integerValue3 != 0) {
    *(uint32_t *)(integerValue3 + 0x24) = 1;
    integerValue5 = 5;
    floatPointer4 = (float *)(integerValue3 + 0x28);
    do {
      floatValue1 = *floatPointer2;
      floatPointer2 = floatPointer2 + 1;
      integerValue5 = integerValue5 + -1;
      *floatPointer4 = floatValue1 * 4096.0;
      floatPointer4 = floatPointer4 + 1;
    } while (integerValue5 != 0);
  }
  return;
}
