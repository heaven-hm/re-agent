/*
 * Project I.G.I. (2000) - decompiled function 004B44D0
 *
 * Name      : Quat_SlerpPrepare
 * Module    : misc
 * Signature : void Quat_SlerpPrepare(uint8_t *parameter1,float *parameter2,float *parameter3,uint32_t parameter4, uint32_t parameter5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Quat_SlerpPrepare(uint8_t *parameter1,float *parameter2,float *parameter3,uint32_t parameter4, uint32_t parameter5)
{
  float floatValue1;
  long double floatValue2;

  *parameter1 = 0;
  floatValue2 = (long double)Quat_Dot(parameter4,parameter5);
  floatValue1 = (float)floatValue2;
  if (floatValue2 < (long double)0.0) {
    if (-1e-08 <= floatValue1) {
      parameter1 = (uint8_t *)0x0;
      floatValue1 = (float)parameter1;
    }
    else {
      *parameter1 = 1;
      floatValue1 = -floatValue1;
    }
  }
  parameter1 = (uint8_t *)floatValue1;
  floatValue2 = (long double)Math_ACosF(parameter1);
  *parameter2 = (float)floatValue2;
  if (floatValue2 == (long double)0.0) {
    *parameter3 = 1.0;
    return;
  }
  floatValue2 = (long double)fsin(floatValue2);
  *parameter3 = (float)((long double)1.0 / floatValue2);
  return;
}
