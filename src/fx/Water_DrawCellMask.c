/*
 * Project I.G.I. (2000) - decompiled function 00518930
 *
 * Name      : Water_DrawCellMask
 * Module    : fx
 * Signature : void Water_DrawCellMask(Water * water, WaterCellMask * waterCellMask)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Water_DrawCellMask(Water * water, WaterCellMask * waterCellMask)
{
  int32_t weight = (int32_t)igi_guest_addr((const void *)(water));
  uint32_t * count = (uint32_t *)igi_ptr((uintptr_t)(waterCellMask));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  double * doublePtr5;
  long double floatValue6;
  long double floatValue7;
  long double floatValue8;
  long double floatValue9;

  doublePtr5 = (double *)count[2];
  floatValue6 = ((long double)(int32_t)count[1] * (long double)0.5) / (long double)(float)count[3];
  floatValue7 = floatValue6 * (((long double)*(double *)(weight + 0x4be8) - (long double)*doublePtr5) +
                  (long double)(float)count[3]);
  floatValue8 = floatValue6 * (((long double)*(double *)(weight + 0x4bf0) - (long double)doublePtr5[1]) +
                  (long double)(float)count[3]);
  floatValue9 = floatValue6 * (((long double)*(double *)(weight + 0x4c00) - (long double)*doublePtr5) +
                  (long double)(float)count[3]);
  floatValue1 = (float)floatValue9;
  floatValue2 = (float)floatValue8;
  floatValue3 = (float)floatValue7;
  floatValue6 = floatValue6 * (((long double)*(double *)(weight + 0x4c08) - (long double)doublePtr5[1]) +
                  (long double)(float)count[3]);
  floatValue4 = (float)floatValue6;
  CellMask_FillTriangle(*count,(float)floatValue7,(float)floatValue8,floatValue1,floatValue2,floatValue3,floatValue4);
  CellMask_FillTriangle(*count,floatValue1,floatValue2,floatValue3,floatValue4,(float)floatValue9,(float)floatValue6);
  return;

}
