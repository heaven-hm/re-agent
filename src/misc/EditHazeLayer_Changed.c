/*
 * Project I.G.I. (2000) - decompiled function 0052B1D0
 *
 * Name      : EditHazeLayer_Changed
 * Module    : misc
 * Signature : void EditHazeLayer_Changed(EditHazeLayer * editHazeLayer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void EditHazeLayer_Changed(EditHazeLayer * editHazeLayer)
{
  int32_t entry = (int32_t)igi_guest_addr((const void *)(editHazeLayer));
  double * doublePtr1;
  double doubleValue2;
  int32_t intValue3;
  uint32_t uintValue4;
  uint32_t uintValue5;
  int32_t intValue6;
  uint32_t uintValue7;
  uint32_t uintValue8;
  uint32_t * uintPtr9;
  double * doublePtr10;
  uint32_t localVar_38;
  double localVar_20;
  double localVar_18;
  double localVar_10;

  intValue3 = 0x40000000 >> ((uint8_t)*(uint32_t *)(entry + 0x70) & 0x1f);
  uintPtr9 = (uint32_t *)(entry + 0x28);
  doublePtr10 = &localVar_20;
  for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
    *(uint32_t *)doublePtr10 = *uintPtr9;
    uintPtr9 = uintPtr9 + 1;
    doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
  }
  localVar_38 = (uint32_t)(int64_t)ROUND(localVar_20);
  uintValue4 = intValue3 * -2;
  uintValue7 = localVar_38 & uintValue4;
  doublePtr10 = (double *)(entry + 0x40);
  *doublePtr10 = (double)(int32_t)uintValue7;
  localVar_38 = (uint32_t)(int64_t)ROUND(localVar_18);
  uintValue8 = localVar_38 & uintValue4;
  *(double *)(entry + 0x48) = (double)(int32_t)uintValue8;
  localVar_38 = (uint32_t)(int64_t)ROUND(localVar_10);
  doublePtr1 = (double *)(entry + 0x58);
  *(double *)(entry + 0x50) = (double)(int32_t)(localVar_38 & uintValue4);
  doubleValue2 = (double)(intValue3 * 2);
  *doublePtr1 = doubleValue2 + (double)(int32_t)uintValue7;
  *(double *)(entry + 0x60) = doubleValue2 + (double)(int32_t)uintValue8;
  *(double *)(entry + 0x68) = doubleValue2 + (double)(int32_t)(localVar_38 & uintValue4);
  doubleValue2 = *(double *)(entry + 0x80) + *(double *)(entry + 0x38);
  if (*(int32_t *)(entry + 0x20) == 0) {
    uintValue5 = HazeLayer_New(doublePtr10,doublePtr1,0,*(uint32_t *)(entry + 0x74),
                          *(double *)(entry + 0x78) + *(double *)(entry + 0x38),doubleValue2);
    *(uint32_t *)(entry + 0x20) = uintValue5;
    return;
  }
  HazeLayer_Set(*(int32_t *)(entry + 0x20),doublePtr10,doublePtr1,0,*(uint32_t *)(entry + 0x74),
                *(double *)(entry + 0x78) + *(double *)(entry + 0x38),doubleValue2);
  return;

}
