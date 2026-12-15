/*
 * Project I.G.I. (2000) - decompiled function 004F6290
 *
 * Name      : CutScene_Spline
 * Module    : cutscene
 * Signature : void CutScene_Spline(double parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,double parameter6,double parameter7,double parameter8,double parameter9, double parameter10,double parameter11)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

void CutScene_Spline(double parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,double parameter6,double parameter7,double parameter8,double parameter9, double parameter10,double parameter11)
{
  double doubleValue1;
  double doubleValue2;
  uint8_t localValue_20 [32];

  doubleValue1 = parameter6 - (double)((uint64_t)(((uint64_t)(parameter3) << 32) | ((uint64_t)(parameter2) & 0xFFFFFFFFULL)));
  doubleValue2 = 0.0;
  if (parameter9 - parameter7 == 0.0) {
    parameter6 = 0.0;
  }
  else {
    parameter6 = ((double)((uint64_t)(((uint64_t)(parameter5) << 32) | ((uint64_t)(parameter4) & 0xFFFFFFFFULL))) - parameter1) * 0.5 *
              (((parameter8 - parameter7) + (parameter8 - parameter7)) / (parameter9 - parameter7));
  }
  if (parameter10 - parameter8 == 0.0) {
    parameter7 = 0.0;
  }
  else {
    parameter7 = (((parameter9 - parameter8) + (parameter9 - parameter8)) / (parameter10 - parameter8)) * doubleValue1 * 0.5;
  }
  Hermite_Init(localValue_20,parameter2,parameter3,parameter4,parameter5,igi_subpiece32((const void *)&(parameter6), 0),igi_subpiece32((const void *)&(parameter6), 4),igi_subpiece32((const void *)&(parameter7), 0),
               igi_subpiece32((const void *)&(parameter7), 4),0,0);
  if (parameter9 - parameter8 != 0.0) {
    doubleValue2 = (parameter11 - parameter8) / (parameter9 - parameter8);
  }
  Hermite_Eval(localValue_20,igi_subpiece64((const void *)&(doubleValue2), 0),(int32_t)((uint64_t)doubleValue2 >> 0x20));
  return;
}
