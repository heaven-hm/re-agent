/*
 * Project I.G.I. (2000) - decompiled function 004B5860
 *
 * Name      : QVertex_DrawPolyline
 * Module    : render
 * Signature : void QVertex_DrawPolyline (float *parameter1,float parameter2,float parameter3,float parameter4,uint32_t parameter5, uint32_t parameter6,uint32_t parameter7,uint32_t parameter8,uint32_t parameter9, float parameter10,float parameter11,float parameter12,uint32_t parameter13,uint32_t parameter14)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void QVertex_DrawPolyline (float *parameter1,float parameter2,float parameter3,float parameter4,uint32_t parameter5, uint32_t parameter6,uint32_t parameter7,uint32_t parameter8,uint32_t parameter9, float parameter10,float parameter11,float parameter12,uint32_t parameter13,uint32_t parameter14)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float *floatPointer8;
  long double floatValue9;
  int32_t localValue_4;

  floatValue9 = (long double)fcos((long double)parameter10);
  localValue_4 = (int32_t)parameter2 + -1;
  floatValue1 = (float)floatValue9;
  floatValue9 = (long double)fsin((long double)parameter10);
  floatValue2 = (float)floatValue9;
  if (0 < localValue_4) {
    floatPointer8 = parameter1;
    while( true ) {
      parameter1 = floatPointer8 + 2;
      floatValue3 = parameter11 * *floatPointer8;
      floatValue5 = parameter12 * floatPointer8[1];
      parameter2 = parameter11 * *parameter1;
      floatValue6 = parameter12 * floatPointer8[3];
      floatValue4 = floatValue5;
      floatValue7 = floatValue6;
      if (parameter10 != 0.0) {
        floatValue4 = floatValue5 * floatValue1 + floatValue3 * floatValue2;
        floatValue3 = -(floatValue5 * floatValue2 - floatValue3 * floatValue1);
        floatValue7 = floatValue6 * floatValue1 + parameter2 * floatValue2;
        parameter2 = -(floatValue6 * floatValue2 - parameter2 * floatValue1);
      }
      QVertex_DrawLine(floatValue3 + parameter3,floatValue4 + parameter4,parameter5,parameter2 + parameter3,floatValue7 + parameter4,
                       parameter5,parameter6,parameter7,parameter8,parameter6,parameter7,parameter8,parameter9,parameter13,
                       parameter14);
      localValue_4 = localValue_4 + -1;
      if (localValue_4 == 0) break;
      floatPointer8 = parameter1;
    }
  }
  return;
}
