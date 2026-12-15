/*
 * Project I.G.I. (2000) - decompiled function 00460280
 *
 * Name      : Human_MapMarkerHandler
 * Module    : human
 * Signature : void Human_MapMarkerHandler(float parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_MapMarkerHandler(float parameter1,uint32_t *parameter2)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  double *doublePointer4;
  float *floatPointer5;
  uint32_t *unsignedPointer6;
  int16_t shortValue7;
  uint32_t unsignedValue8;
  float stackFloatValue_1c;
  float stackFloatValue_18;
  float stackFloatValue_14;
  float stackFloatValue_10;
  float stackFloatValue_c;
  float stackFloatValue_8;
  int32_t stackIntegerValue_4;

  shortValue7 = ComputerMap_GetZoom();
  if (shortValue7 != 0) {
    shortValue7 = ComputerMap_GetZoom();
    unsignedPointer6 = parameter2;
    stackIntegerValue_4 = (int32_t)parameter1;
    if (shortValue7 != 3) {
      parameter2[3] = (double *)((int32_t)parameter1 + 0x20);
      parameter2[4] = (int32_t)parameter1 + 0x78;
      unsignedValue8 = *(uint32_t *)((int32_t)parameter1 + 0xa0);
      parameter2[7] = 1;
      parameter2[5] = unsignedValue8;
      if ((*(int32_t *)((int32_t)parameter1 + 0xfc) == 0) || (*(int32_t *)((int32_t)parameter1 + 0xfc) == 2)) {
        parameter2[8] = 3;
      }
      else {
        parameter2[8] = 0;
      }
      if (*(char *)((int32_t)parameter1 + 0xcf6) != '\0') {
        doublePointer4 = (double *)*parameter2;
        floatValue1 = (float)((long double)*(double *)((int32_t)parameter1 + 0x20) - (long double)*doublePointer4);
        floatValue2 = (float)((long double)*(double *)((int32_t)parameter1 + 0x28) - (long double)doublePointer4[1]);
        floatValue3 = (float)((long double)*(double *)((int32_t)parameter1 + 0x30) - (long double)doublePointer4[2]);
        floatPointer5 = (float *)parameter2[1];
        stackFloatValue_1c = floatValue1 * *floatPointer5 + floatValue2 * floatPointer5[3] + floatValue3 * floatPointer5[6];
        stackFloatValue_18 = floatValue1 * floatPointer5[1] + floatValue2 * floatPointer5[4] + floatValue3 * floatPointer5[7];
        stackFloatValue_14 = floatValue1 * floatPointer5[2] + floatValue2 * floatPointer5[5] + floatValue3 * floatPointer5[8];
        stackFloatValue_10 = stackFloatValue_1c;
        stackFloatValue_c = stackFloatValue_18;
        stackFloatValue_8 = stackFloatValue_14;
        parameter1 = (float)Render_DrawBoneMesh(&stackFloatValue_1c,parameter2[5],0);
        if (parameter1 == 0.0) {
          stackFloatValue_c = parameter1;
          stackFloatValue_8 = parameter1;
          unsignedValue8 = AIDetection_GetEvent0(&stackFloatValue_10,0xffffffff,0xffffffff,&parameter1);
          unsignedValue8 = Game_GetWorld(*unsignedPointer6,unsignedPointer6[3],unsignedValue8);
          Coll_LineOfSight(unsignedValue8);
          if (parameter1 != 0.0) {
            ComputerObject_DrawMarker(unsignedPointer6);
          }
        }
      }
    }
  }
  return;
}
