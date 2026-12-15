/*
 * Project I.G.I. (2000) - decompiled function 00518930
 *
 * Name      : Water_DrawCellMask
 * Module    : fx
 * Signature : void Water_DrawCellMask(int32_t parameter1,uint32_t *parameter2)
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

void Water_DrawCellMask(int32_t parameter1,uint32_t *parameter2)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  double *doublePointer5;
  long double floatValue6;
  long double floatValue7;
  long double floatValue8;
  long double floatValue9;

  doublePointer5 = (double *)parameter2[2];
  floatValue6 = ((long double)(int32_t)parameter2[1] * (long double)0.5) / (long double)(float)parameter2[3];
  floatValue7 = floatValue6 * (((long double)*(double *)(parameter1 + 0x4be8) - (long double)*doublePointer5) +
                  (long double)(float)parameter2[3]);
  floatValue8 = floatValue6 * (((long double)*(double *)(parameter1 + 0x4bf0) - (long double)doublePointer5[1]) +
                  (long double)(float)parameter2[3]);
  floatValue9 = floatValue6 * (((long double)*(double *)(parameter1 + 0x4c00) - (long double)*doublePointer5) +
                  (long double)(float)parameter2[3]);
  floatValue1 = (float)floatValue9;
  floatValue2 = (float)floatValue8;
  floatValue3 = (float)floatValue7;
  floatValue6 = floatValue6 * (((long double)*(double *)(parameter1 + 0x4c08) - (long double)doublePointer5[1]) +
                  (long double)(float)parameter2[3]);
  floatValue4 = (float)floatValue6;
  CellMask_FillTriangle(*parameter2,(float)floatValue7,(float)floatValue8,floatValue1,floatValue2,floatValue3,floatValue4);
  CellMask_FillTriangle(*parameter2,floatValue1,floatValue2,floatValue3,floatValue4,(float)floatValue9,(float)floatValue6);
  return;
}
