/*
 * Project I.G.I. (2000) - decompiled function 004F6290
 *
 * Name      : CutScene_Spline
 * Module    : cutscene
 * Signature : uint32_t CutScene_Spline(double param1, uint32_t param2, uint32_t param3, uint32_t param4, uint32_t param5, double param6, double param7, double param8, double param9, double param10, double param11)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

uint32_t CutScene_Spline(double param1, uint32_t param2, uint32_t param3, uint32_t param4, uint32_t param5, double param6, double param7, double param8, double param9, double param10, double param11)
{
  double doubleValue1;
  double doubleValue2;
  uint8_t localVar_20 [32];

  doubleValue1 = param6 - (double)((uint64_t)(((uint64_t)(param3) << 32) | ((uint64_t)(param2) & 0xFFFFFFFFULL)));
  doubleValue2 = 0.0;
  if (param9 - param7 == 0.0) {
    param6 = 0.0;
  }
  else {
    param6 = ((double)((uint64_t)(((uint64_t)(param5) << 32) | ((uint64_t)(param4) & 0xFFFFFFFFULL))) - param1) * 0.5 *
              (((param8 - param7) + (param8 - param7)) / (param9 - param7));
  }
  if (param10 - param8 == 0.0) {
    param7 = 0.0;
  }
  else {
    param7 = (((param9 - param8) + (param9 - param8)) / (param10 - param8)) * doubleValue1 * 0.5;
  }
  Hermite_Init(localVar_20,param2,param3,param4,param5,igi_subpiece32((const void *)&(param6), 0),igi_subpiece32((const void *)&(param6), 4),igi_subpiece32((const void *)&(param7), 0),
               igi_subpiece32((const void *)&(param7), 4),0,0);
  if (param9 - param8 != 0.0) {
    doubleValue2 = (param11 - param8) / (param9 - param8);
  }
  Hermite_Eval(localVar_20,igi_subpiece64((const void *)&(doubleValue2), 0),(int32_t)((uint64_t)doubleValue2 >> 0x20));
  return 0;
}
