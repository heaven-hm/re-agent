/*
 * Project I.G.I. (2000) - decompiled function 004B5860
 *
 * Name      : QVertex_DrawPolyline
 * Module    : render
 * Signature : void QVertex_DrawPolyline(const float * floatPtr, int intValue, float floatValue, float floatValue8, float floatValue10, float floatValue11, float floatValue12, float floatValue13, float floatValue14, float floatValue15, float floatValue16, float floatValue17, unsigned int uintValue, int intValue2)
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

void QVertex_DrawPolyline(const float * floatPtr, int intValue, float floatValue, float floatValue8, float floatValue10, float floatValue11, float floatValue12, float floatValue13, float floatValue14, float floatValue15, float floatValue16, float floatValue17, unsigned int uintValue, int intValue2)
{
  float * param = (float *)igi_ptr((uintptr_t)(floatPtr));
  double num = (double)(intValue);
  double offsetX = (double)(floatValue);
  double offsetY = (double)(floatValue8);
  uint32_t coordZ = (uint32_t)(floatValue10);
  uint32_t result = (uint32_t)(floatValue11);
  uint32_t group = (uint32_t)(floatValue12);
  uint32_t valueB = (uint32_t)(floatValue13);
  uint32_t valueA = (uint32_t)(floatValue14);
  double angle = (double)(floatValue15);
  double scaleX = (double)(floatValue16);
  double scaleY = (double)(floatValue17);
  uint32_t flags = (uint32_t)(uintValue);
  uint32_t unk20 = (uint32_t)(intValue2);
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
