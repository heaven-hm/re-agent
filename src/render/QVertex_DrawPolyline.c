/*
 * Project I.G.I. (2000) - decompiled function 004B5860
 *
 * Name      : QVertex_DrawPolyline
 * Module    : render
 * Signature : void QVertex_DrawPolyline(const float * p, int n, float ox, float oy, float z, float r, float g, float b, float a, float arg10, float sx, float sy, unsigned int arg13, int arg14)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void QVertex_DrawPolyline(const float * p, int n, float ox, float oy, float z, float r, float g, float b, float a, float arg10, float sx, float sy, unsigned int arg13, int arg14)
{
  float * param = (float *)igi_ptr((uintptr_t)(p));
  double num = (double)(n);
  double offsetX = (double)(ox);
  double offsetY = (double)(oy);
  uint32_t coordZ = (uint32_t)(z);
  uint32_t result = (uint32_t)(r);
  uint32_t group = (uint32_t)(g);
  uint32_t valueB = (uint32_t)(b);
  uint32_t valueA = (uint32_t)(a);
  double angle = (double)(arg10);
  double scaleX = (double)(sx);
  double scaleY = (double)(sy);
  uint32_t flags = (uint32_t)(arg13);
  uint32_t unk20 = (uint32_t)(arg14);
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float * floatPtr8;
  long double floatValue9;
  int32_t localVar_4;

  floatValue9 = (long double)fcos((long double)angle);
  localVar_4 = (int32_t)num + -1;
  floatValue1 = (float)floatValue9;
  floatValue9 = (long double)fsin((long double)angle);
  floatValue2 = (float)floatValue9;
  if (0 < localVar_4) {
    floatPtr8 = param;
    while( true ) {
      param = floatPtr8 + 2;
      floatValue3 = scaleX * *floatPtr8;
      floatValue5 = scaleY * floatPtr8[1];
      num = scaleX * *param;
      floatValue6 = scaleY * floatPtr8[3];
      floatValue4 = floatValue5;
      floatValue7 = floatValue6;
      if (angle != 0.0) {
        floatValue4 = floatValue5 * floatValue1 + floatValue3 * floatValue2;
        floatValue3 = -(floatValue5 * floatValue2 - floatValue3 * floatValue1);
        floatValue7 = floatValue6 * floatValue1 + num * floatValue2;
        num = -(floatValue6 * floatValue2 - num * floatValue1);
      }
      QVertex_DrawLine(floatValue3 + offsetX,floatValue4 + offsetY,coordZ,num + offsetX,floatValue7 + offsetY,
                       coordZ,result,group,valueB,result,group,valueB,valueA,flags,
                       unk20);
      localVar_4 = localVar_4 + -1;
      if (localVar_4 == 0) break;
      floatPtr8 = param;
    }
  }
  return;

}
