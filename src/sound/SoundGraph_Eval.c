/*
 * Project I.G.I. (2000) - decompiled function 004E7030
 *
 * Name      : SoundGraph_Eval
 * Module    : sound
 * Signature : void SoundGraph_Eval(float *parameter1,float *parameter2,float parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundGraph_Eval(float *parameter1,float *parameter2,float parameter3)
{
  int32_t integerValue1;
  float floatValue2;
  int32_t localValue_8;

  if (1.0 <= parameter3) {
    *parameter1 = parameter2[10];
    return;
  }
  if (parameter3 <= 0.0) {
    *parameter1 = *parameter2;
    return;
  }
  localValue_8 = (int32_t)(int64_t)ROUND(parameter3 * 10.0);
  integerValue1 = localValue_8 + 1;
  floatValue2 = (float)localValue_8 * 0.1;
  if (floatValue2 == parameter3) {
    *parameter1 = parameter2[localValue_8];
    return;
  }
  if ((float)integerValue1 * 0.1 == parameter3) {
    *parameter1 = parameter2[integerValue1];
    return;
  }
  *parameter1 = (parameter3 - floatValue2) *
             ((parameter2[integerValue1] - parameter2[localValue_8]) / ((float)integerValue1 * 0.1 - floatValue2)) + parameter2[localValue_8]
  ;
  return;
}
