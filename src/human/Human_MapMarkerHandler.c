/*
 * Project I.G.I. (2000) - decompiled function 00460280
 *
 * Name      : Human_MapMarkerHandler
 * Module    : human
 * Signature : void Human_MapMarkerHandler(Human * human2, HumanSeeQuery * humanSeeQuery)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_MapMarkerHandler(Human * human2, HumanSeeQuery * humanSeeQuery)
{
  double human = (double)igi_guest_addr((const void *)(human2));
  uint32_t * quat = (uint32_t *)igi_ptr((uintptr_t)(humanSeeQuery));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  double * doublePtr4;
  float * floatPtr5;
  uint32_t * uintPtr6;
  int16_t zoom;
  uint32_t event0;
  float stackFloat_1c;
  float stackFloat_18;
  float stackFloat_14;
  float stackFloat_10;
  float stackFloat_c;
  float stackFloat_8;
  int32_t stackInt_4;

  zoom = ComputerMap_GetZoom();
  if (zoom != 0) {
    zoom = ComputerMap_GetZoom();
    uintPtr6 = quat;
    stackInt_4 = (int32_t)human;
    if (zoom != 3) {
      quat[3] = (double *)(uintptr_t)(int64_t)(((int32_t)human + 0x20));
      quat[4] = (int32_t)human + 0x78;
      event0 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)human + 0xa0));
      quat[7] = 1;
      quat[5] = event0;
      if ((*(int32_t *)(uintptr_t)(int64_t)(((int32_t)human + 0xfc)) == 0) || (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)human + 0xfc)) == 2)) {
        quat[8] = 3;
      }
      else {
        quat[8] = 0;
      }
      if (*(char *)(uintptr_t)(int64_t)(((int32_t)human + 0xcf6)) != '\0') {
        doublePtr4 = (double *)*quat;
        floatValue1 = (float)((long double)*(double *)(uintptr_t)(int64_t)(((int32_t)human + 0x20)) - (long double)*doublePtr4);
        floatValue2 = (float)((long double)*(double *)(uintptr_t)(int64_t)(((int32_t)human + 0x28)) - (long double)doublePtr4[1]);
        floatValue3 = (float)((long double)*(double *)(uintptr_t)(int64_t)(((int32_t)human + 0x30)) - (long double)doublePtr4[2]);
        floatPtr5 = (float *)quat[1];
        stackFloat_1c = floatValue1 * *floatPtr5 + floatValue2 * floatPtr5[3] + floatValue3 * floatPtr5[6];
        stackFloat_18 = floatValue1 * floatPtr5[1] + floatValue2 * floatPtr5[4] + floatValue3 * floatPtr5[7];
        stackFloat_14 = floatValue1 * floatPtr5[2] + floatValue2 * floatPtr5[5] + floatValue3 * floatPtr5[8];
        stackFloat_10 = stackFloat_1c;
        stackFloat_c = stackFloat_18;
        stackFloat_8 = stackFloat_14;
        human = (float)Mesh3D_Exclude((float *)(uintptr_t)(&stackFloat_1c), (float)(quat[5]), (void *)(uintptr_t)(0));
        if (human == 0.0) {
          stackFloat_c = human;
          stackFloat_8 = human;
          event0 = AIDetection_GetEvent0(&stackFloat_10,0xffffffff,0xffffffff,&human);
          event0 = Game_GetWorld(*uintPtr6,uintPtr6[3],event0);
          Coll_LineOfSight(event0);
          if (human != 0.0) {
            ComputerObject_DrawMarker((MapQuery *)(uintptr_t)(uintPtr6));
          }
        }
      }
    }
  }
  return;

}
