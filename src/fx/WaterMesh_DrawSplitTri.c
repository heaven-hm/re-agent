/*
 * Project I.G.I. (2000) - decompiled function 0052F630
 *
 * Name      : WaterMesh_DrawSplitTri
 * Module    : fx
 * Signature : void WaterMesh_DrawSplitTri (int32_t parameter1,int32_t parameter2,double *parameter3,int32_t parameter4,int32_t parameter5,int32_t parameter6)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void WaterMesh_DrawSplitTri (int32_t parameter1,int32_t parameter2,double *parameter3,int32_t parameter4,int32_t parameter5,int32_t parameter6)
{
  double doubleValue1;
  double doubleValue2;
  uint32_t unsignedValue3;
  double *doublePointer4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;
  int32_t integerValue8;
  uint8_t *unsignedPointer9;
  bool byteValue10;
  uint32_t *localValue_620;
  uint32_t *localValue_61c;
  uint32_t *localValue_618;
  double *localValue_614;
  double *localValue_610;
  double *localValue_60c;
  double *localValue_608;
  uint32_t *localValue_604;
  uint32_t *localValue_600;
  uint32_t localValue_5fc;
  uint8_t localValue_5f8 [8];
  uint8_t localValue_5f0 [16];
  uint32_t localValue_5e0;
  uint32_t localValue_5dc;
  uint8_t localValue_5c0 [56];
  uint32_t localValue_588 [64];
  uint32_t localValue_488 [3];
  uint8_t localValue_47c [372];
  uint32_t localValue_308 [6];
  uint32_t localValue_2f0 [2];
  double localValue_2e8;
  uint32_t localValue_2e0 [183];

  unsignedValue5 = *(uint32_t *)(parameter2 + 0x18);
  if ((unsignedValue5 & 10) == 0) {
    if ((unsignedValue5 & 0x14) == 0) {
      return;
    }
    if ((unsignedValue5 & 4) != 0) {
      localValue_60c = parameter3 + 9;
      localValue_614 = (double *)((int32_t)parameter3 + 0x54);
      localValue_600 = (uint32_t *)((int32_t)parameter3 + 0x6c);
      localValue_604 = (uint32_t *)((int32_t)parameter3 + 0x74);
      integerValue6 = 1;
      localValue_610 = parameter3 + 3;
      localValue_608 = parameter3;
      if (1 < parameter5) {
        doubleValue1 = *localValue_610;
        doubleValue2 = *parameter3;
        doublePointer4 = &localValue_2e8;
        do {
          integerValue8 = integerValue6 + parameter4;
          integerValue6 = integerValue6 + 1;
          unsignedValue3 = *(uint32_t *)(parameter3 + 1);
          doublePointer4[-1] = ((double)integerValue8 * (doubleValue1 - doubleValue2)) / (double)(parameter4 + parameter5) + *parameter3;
          *(uint32_t *)doublePointer4 = unsignedValue3;
          *(uint32_t *)((int32_t)doublePointer4 + 4) = *(uint32_t *)((int32_t)parameter3 + 0xc);
          doublePointer4[1] = (double)*(float *)(parameter1 + 0x4a90);
          doublePointer4 = doublePointer4 + 3;
        } while (integerValue6 < parameter5);
      }
    }
    if ((unsignedValue5 & 0x10) != 0) {
      localValue_610 = parameter3 + 6;
      localValue_60c = parameter3 + 9;
      localValue_600 = (uint32_t *)((int32_t)parameter3 + 0x6c);
      localValue_604 = (uint32_t *)((int32_t)parameter3 + 0x7c);
      integerValue6 = 1;
      localValue_614 = parameter3 + 0xc;
      localValue_608 = parameter3;
      if (1 < parameter5) {
        doubleValue1 = parameter3[7];
        doubleValue2 = parameter3[1];
        doublePointer4 = &localValue_2e8;
        do {
          *(uint32_t *)(doublePointer4 + -1) = *(uint32_t *)parameter3;
          *(uint32_t *)((int32_t)doublePointer4 + -4) = *(uint32_t *)((int32_t)parameter3 + 4);
          integerValue8 = integerValue6 + parameter4;
          integerValue6 = integerValue6 + 1;
          *doublePointer4 = ((double)integerValue8 * (doubleValue1 - doubleValue2)) / (double)(parameter4 + parameter5) + parameter3[1];
          doublePointer4[1] = (double)*(float *)(parameter1 + 0x4a90);
          doublePointer4 = doublePointer4 + 3;
        } while (integerValue6 < parameter5);
      }
    }
  }
  else {
    if ((unsignedValue5 & 2) != 0) {
      localValue_60c = parameter3 + 9;
      integerValue6 = 1;
      localValue_614 = (double *)((int32_t)parameter3 + 0x54);
      localValue_600 = (uint32_t *)((int32_t)parameter3 + 0x6c);
      localValue_604 = (uint32_t *)((int32_t)parameter3 + 0x74);
      localValue_610 = parameter3 + 3;
      localValue_608 = parameter3;
      if (1 < parameter5) {
        doubleValue1 = *localValue_610;
        doubleValue2 = *parameter3;
        doublePointer4 = &localValue_2e8;
        do {
          integerValue8 = integerValue6 + parameter4;
          integerValue6 = integerValue6 + 1;
          unsignedValue3 = *(uint32_t *)(parameter3 + 1);
          doublePointer4[-1] = ((double)integerValue8 * (doubleValue1 - doubleValue2)) / (double)(parameter4 + parameter5) + *parameter3;
          *(uint32_t *)doublePointer4 = unsignedValue3;
          *(uint32_t *)((int32_t)doublePointer4 + 4) = *(uint32_t *)((int32_t)parameter3 + 0xc);
          doublePointer4[1] = (double)*(float *)(parameter1 + 0x4a90);
          doublePointer4 = doublePointer4 + 3;
        } while (integerValue6 < parameter5);
      }
    }
    if ((unsignedValue5 & 8) != 0) {
      localValue_610 = parameter3 + 6;
      localValue_608 = parameter3 + 3;
      localValue_614 = parameter3 + 0xc;
      localValue_604 = (uint32_t *)((int32_t)parameter3 + 0x7c);
      localValue_60c = (double *)((int32_t)parameter3 + 0x54);
      integerValue6 = 1;
      localValue_600 = (uint32_t *)((int32_t)parameter3 + 0x74);
      if (1 < parameter5) {
        doubleValue1 = parameter3[7];
        doubleValue2 = parameter3[4];
        doublePointer4 = &localValue_2e8;
        do {
          *(uint32_t *)(doublePointer4 + -1) = *(uint32_t *)localValue_608;
          *(uint32_t *)((int32_t)doublePointer4 + -4) = *(uint32_t *)((int32_t)parameter3 + 0x1c);
          integerValue8 = parameter4 + integerValue6;
          integerValue6 = integerValue6 + 1;
          *doublePointer4 = ((double)integerValue8 * (doubleValue1 - doubleValue2)) / (double)(parameter4 + parameter5) + parameter3[4];
          doublePointer4[1] = (double)*(float *)(parameter1 + 0x4a90);
          doublePointer4 = doublePointer4 + 3;
        } while (integerValue6 < parameter5);
      }
    }
  }
  doublePointer4 = localValue_608;
  unsignedPointer7 = localValue_308;
  for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *unsignedPointer7 = *(uint32_t *)doublePointer4;
    doublePointer4 = (double *)((int32_t)doublePointer4 + 4);
    unsignedPointer7 = unsignedPointer7 + 1;
  }
  localValue_488[0] = *(uint32_t *)localValue_60c;
  localValue_488[1] = *(uint32_t *)((int32_t)localValue_60c + 4);
  localValue_488[2] = *(uint32_t *)(localValue_60c + 1);
  localValue_588[0] = *localValue_600;
  localValue_588[1] = localValue_600[1];
  doublePointer4 = localValue_610;
  unsignedPointer7 = localValue_308 + parameter5 * 6;
  for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *unsignedPointer7 = *(uint32_t *)doublePointer4;
    doublePointer4 = (double *)((int32_t)doublePointer4 + 4);
    unsignedPointer7 = unsignedPointer7 + 1;
  }
  localValue_488[parameter5 * 3] = *(uint32_t *)localValue_614;
  localValue_488[parameter5 * 3 + 1] = *(uint32_t *)((int32_t)localValue_614 + 4);
  localValue_488[parameter5 * 3 + 2] = *(uint32_t *)(localValue_614 + 1);
  unsignedValue3 = localValue_604[1];
  localValue_588[parameter5 * 2] = *localValue_604;
  localValue_588[parameter5 * 2 + 1] = unsignedValue3;
  if ((parameter6 != 0) && (1 < parameter5)) {
    localValue_618 = localValue_588;
    localValue_620 = (uint32_t *)(parameter5 + -1);
    unsignedPointer9 = localValue_47c;
    unsignedPointer7 = localValue_2e0;
    do {
      localValue_618 = localValue_618 + 2;
      WaterMesh_GetVertex(parameter1,localValue_5f8,unsignedPointer7 + -4);
      *unsignedPointer7 = localValue_5e0;
      unsignedPointer7[1] = localValue_5dc;
      WaterMesh_Light(parameter1,unsignedPointer9,localValue_5c0);
      if (*(int32_t *)(parameter3 + 0x11) == 1) {
        WaterMesh_CalcEnvUV(parameter1,localValue_618,localValue_5f0,localValue_5c0);
      }
      unsignedPointer7 = unsignedPointer7 + 6;
      unsignedPointer9 = unsignedPointer9 + 0xc;
      localValue_620 = (uint32_t *)((int32_t)localValue_620 + -1);
    } while (localValue_620 != (uint32_t *)0x0);
  }
  localValue_5fc = 1;
  if (0 < parameter5) {
    localValue_620 = localValue_588;
    localValue_618 = localValue_488;
    localValue_61c = localValue_2f0;
    do {
      localValue_620 = localValue_620 + 2;
      unsignedPointer7 = localValue_61c + -6;
      doublePointer4 = localValue_608;
      for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
        *(uint32_t *)doublePointer4 = *unsignedPointer7;
        unsignedPointer7 = unsignedPointer7 + 1;
        doublePointer4 = (double *)((int32_t)doublePointer4 + 4);
      }
      unsignedPointer7 = localValue_61c;
      doublePointer4 = localValue_610;
      for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
        *(uint32_t *)doublePointer4 = *unsignedPointer7;
        unsignedPointer7 = unsignedPointer7 + 1;
        doublePointer4 = (double *)((int32_t)doublePointer4 + 4);
      }
      if (parameter6 != 0) {
        *(uint32_t *)localValue_60c = *localValue_618;
        *(uint32_t *)((int32_t)localValue_60c + 4) = localValue_618[1];
        *(uint32_t *)(localValue_60c + 1) = localValue_618[2];
        *(uint32_t *)localValue_614 = localValue_618[3];
        *(uint32_t *)((int32_t)localValue_614 + 4) = localValue_618[4];
        *(uint32_t *)(localValue_614 + 1) = localValue_618[5];
        *localValue_600 = localValue_620[-2];
        localValue_600[1] = localValue_620[-1];
        unsignedValue3 = localValue_620[1];
        *localValue_604 = *localValue_620;
        localValue_604[1] = unsignedValue3;
      }
      if (*(int32_t *)(parameter1 + 0x4ac8) != 0) {
        unsignedValue5 = localValue_5fc & 0x80000001;
        byteValue10 = unsignedValue5 == 0;
        if ((int32_t)unsignedValue5 < 0) {
          byteValue10 = (unsignedValue5 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (byteValue10) {
          *(uint32_t *)localValue_60c = *localValue_618;
          *(uint32_t *)((int32_t)localValue_60c + 4) = localValue_618[1];
          *(uint32_t *)(localValue_60c + 1) = localValue_618[2];
          *(uint32_t *)localValue_614 = *localValue_618;
          *(uint32_t *)((int32_t)localValue_614 + 4) = localValue_618[1];
          *(uint32_t *)(localValue_614 + 1) = localValue_618[2];
          *(uint32_t *)(parameter3 + 9) = 0;
          *(uint32_t *)((int32_t)parameter3 + 0x4c) = 0;
          *(uint32_t *)(parameter3 + 10) = 0;
          *(uint32_t *)((int32_t)parameter3 + 0x54) = 0;
          *(uint32_t *)(parameter3 + 0xb) = 0;
          *(uint32_t *)((int32_t)parameter3 + 0x5c) = 0;
          *(uint32_t *)(parameter3 + 0xc) = 0;
          *(uint32_t *)((int32_t)parameter3 + 100) = 0;
          *(uint32_t *)(parameter3 + 0xd) = 0;
        }
        else {
          *(uint32_t *)localValue_60c = 0;
          *(uint32_t *)((int32_t)localValue_60c + 4) = 0;
          *(uint32_t *)(localValue_60c + 1) = 0;
          *(uint32_t *)localValue_614 = 0;
          *(uint32_t *)((int32_t)localValue_614 + 4) = 0;
          *(uint32_t *)(localValue_614 + 1) = 0;
          *(uint32_t *)(parameter3 + 9) = 0;
          *(uint32_t *)((int32_t)parameter3 + 0x4c) = 0;
          *(uint32_t *)(parameter3 + 10) = 0x3f800000;
          *(uint32_t *)((int32_t)parameter3 + 0x54) = 0;
          *(uint32_t *)(parameter3 + 0xb) = 0;
          *(uint32_t *)((int32_t)parameter3 + 0x5c) = 0x3f800000;
          *(uint32_t *)(parameter3 + 0xc) = 0;
          *(uint32_t *)((int32_t)parameter3 + 100) = 0;
          *(uint32_t *)(parameter3 + 0xd) = 0x3f800000;
        }
      }
      Terrain_ConnectGraphNode(parameter3);
      localValue_5fc = localValue_5fc + 1;
      localValue_61c = localValue_61c + 6;
      localValue_618 = localValue_618 + 3;
    } while ((int32_t)localValue_5fc <= parameter5);
  }
  return;
}
