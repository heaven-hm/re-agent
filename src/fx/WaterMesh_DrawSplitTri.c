/*
 * Project I.G.I. (2000) - decompiled function 0052F630
 *
 * Name      : WaterMesh_DrawSplitTri
 * Module    : fx
 * Signature : void WaterMesh_DrawSplitTri(WaterMesh * waterMesh, WaterNode * waterNode, WaterTri * waterTri, int intValue, int intValue2, int intValue3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void WaterMesh_DrawSplitTri(WaterMesh * waterMesh, WaterNode * waterNode, WaterTri * waterTri, int intValue, int intValue2, int intValue3)
{
  int32_t weight = (int32_t)igi_guest_addr((const void *)(waterMesh));
  int32_t node = (int32_t)igi_guest_addr((const void *)(waterNode));
  double * task = (double *)igi_ptr((uintptr_t)(waterTri));
  int32_t base = (int32_t)(intValue);
  int32_t count = (int32_t)(intValue2);
  int32_t recalc = (int32_t)(intValue3);
  double doubleValue1;
  double doubleValue2;
  uint32_t uintValue3;
  double * doublePtr4;
  uint32_t uintValue5;
  int32_t intValue6;
  uint32_t * uintPtr7;
  int32_t intValue8;
  uint8_t * uintPtr9;
  bool byteValue10;
  uint32_t * localVar_620;
  uint32_t * localVar_61c;
  uint32_t * localVar_618;
  double * localVar_614;
  double * localVar_610;
  double * localVar_60c;
  double * localVar_608;
  uint32_t * localVar_604;
  uint32_t * localVar_600;
  uint32_t localVar_5fc;
  uint8_t localVar_5f8 [8];
  uint8_t localVar_5f0 [16];
  uint32_t localVar_5e0;
  uint32_t localVar_5dc;
  uint8_t localVar_5c0 [56];
  uint32_t localVar_588 [64];
  uint32_t localVar_488 [3];
  uint8_t localVar_47c [372];
  uint32_t localVar_308 [6];
  uint32_t localVar_2f0 [2];
  double localVar_2e8;
  uint32_t localVar_2e0 [183];

  uintValue5 = *(uint32_t *)(node + 0x18);
  if ((uintValue5 & 10) == 0) {
    if ((uintValue5 & 0x14) == 0) {
      return;
    }
    if ((uintValue5 & 4) != 0) {
      localVar_60c = task + 9;
      localVar_614 = (double *)(uintptr_t)(int64_t)(((int32_t)task + 0x54));
      localVar_600 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x6c));
      localVar_604 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x74));
      intValue6 = 1;
      localVar_610 = task + 3;
      localVar_608 = task;
      if (1 < count) {
        doubleValue1 = *localVar_610;
        doubleValue2 = *task;
        doublePtr4 = &localVar_2e8;
        do {
          intValue8 = intValue6 + base;
          intValue6 = intValue6 + 1;
          uintValue3 = *(uint32_t *)(task + 1);
          doublePtr4[-1] = ((double)intValue8 * (doubleValue1 - doubleValue2)) / (double)(base + count) + *task;
          *(uint32_t *)doublePtr4 = uintValue3;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr4 + 4)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0xc));
          doublePtr4[1] = (double)*(float *)(weight + 0x4a90);
          doublePtr4 = doublePtr4 + 3;
        } while (intValue6 < count);
      }
    }
    if ((uintValue5 & 0x10) != 0) {
      localVar_610 = task + 6;
      localVar_60c = task + 9;
      localVar_600 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x6c));
      localVar_604 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x7c));
      intValue6 = 1;
      localVar_614 = task + 0xc;
      localVar_608 = task;
      if (1 < count) {
        doubleValue1 = task[7];
        doubleValue2 = task[1];
        doublePtr4 = &localVar_2e8;
        do {
          *(uint32_t *)(doublePtr4 + -1) = *(uint32_t *)task;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr4 + -4)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 4));
          intValue8 = intValue6 + base;
          intValue6 = intValue6 + 1;
          *doublePtr4 = ((double)intValue8 * (doubleValue1 - doubleValue2)) / (double)(base + count) + task[1];
          doublePtr4[1] = (double)*(float *)(weight + 0x4a90);
          doublePtr4 = doublePtr4 + 3;
        } while (intValue6 < count);
      }
    }
  }
  else {
    if ((uintValue5 & 2) != 0) {
      localVar_60c = task + 9;
      intValue6 = 1;
      localVar_614 = (double *)(uintptr_t)(int64_t)(((int32_t)task + 0x54));
      localVar_600 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x6c));
      localVar_604 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x74));
      localVar_610 = task + 3;
      localVar_608 = task;
      if (1 < count) {
        doubleValue1 = *localVar_610;
        doubleValue2 = *task;
        doublePtr4 = &localVar_2e8;
        do {
          intValue8 = intValue6 + base;
          intValue6 = intValue6 + 1;
          uintValue3 = *(uint32_t *)(task + 1);
          doublePtr4[-1] = ((double)intValue8 * (doubleValue1 - doubleValue2)) / (double)(base + count) + *task;
          *(uint32_t *)doublePtr4 = uintValue3;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr4 + 4)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0xc));
          doublePtr4[1] = (double)*(float *)(weight + 0x4a90);
          doublePtr4 = doublePtr4 + 3;
        } while (intValue6 < count);
      }
    }
    if ((uintValue5 & 8) != 0) {
      localVar_610 = task + 6;
      localVar_608 = task + 3;
      localVar_614 = task + 0xc;
      localVar_604 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x7c));
      localVar_60c = (double *)(uintptr_t)(int64_t)(((int32_t)task + 0x54));
      intValue6 = 1;
      localVar_600 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x74));
      if (1 < count) {
        doubleValue1 = task[7];
        doubleValue2 = task[4];
        doublePtr4 = &localVar_2e8;
        do {
          *(uint32_t *)(doublePtr4 + -1) = *(uint32_t *)localVar_608;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr4 + -4)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x1c));
          intValue8 = base + intValue6;
          intValue6 = intValue6 + 1;
          *doublePtr4 = ((double)intValue8 * (doubleValue1 - doubleValue2)) / (double)(base + count) + task[4];
          doublePtr4[1] = (double)*(float *)(weight + 0x4a90);
          doublePtr4 = doublePtr4 + 3;
        } while (intValue6 < count);
      }
    }
  }
  doublePtr4 = localVar_608;
  uintPtr7 = localVar_308;
  for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
    *uintPtr7 = *(uint32_t *)doublePtr4;
    doublePtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr4 + 4));
    uintPtr7 = uintPtr7 + 1;
  }
  localVar_488[0] = *(uint32_t *)localVar_60c;
  localVar_488[1] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)localVar_60c + 4));
  localVar_488[2] = *(uint32_t *)(localVar_60c + 1);
  localVar_588[0] = *localVar_600;
  localVar_588[1] = localVar_600[1];
  doublePtr4 = localVar_610;
  uintPtr7 = localVar_308 + count * 6;
  for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
    *uintPtr7 = *(uint32_t *)doublePtr4;
    doublePtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr4 + 4));
    uintPtr7 = uintPtr7 + 1;
  }
  localVar_488[count * 3] = *(uint32_t *)localVar_614;
  localVar_488[count * 3 + 1] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)localVar_614 + 4));
  localVar_488[count * 3 + 2] = *(uint32_t *)(localVar_614 + 1);
  uintValue3 = localVar_604[1];
  localVar_588[count * 2] = *localVar_604;
  localVar_588[count * 2 + 1] = uintValue3;
  if ((recalc != 0) && (1 < count)) {
    localVar_618 = localVar_588;
    localVar_620 = (uint32_t *)(count + -1);
    uintPtr9 = localVar_47c;
    uintPtr7 = localVar_2e0;
    do {
      localVar_618 = localVar_618 + 2;
      WaterMesh_GetVertex((WaterMesh *)(uintptr_t)(weight), (WaterVertex *)(uintptr_t)(localVar_5f8), (const Vec3d *)(uintptr_t)(uintPtr7 + -4));
      *uintPtr7 = localVar_5e0;
      uintPtr7[1] = localVar_5dc;
      WaterMesh_Light((WaterMesh *)(uintptr_t)(weight), (float *)(uintptr_t)(uintPtr9), (const float *)(uintptr_t)(localVar_5c0));
      if (*(int32_t *)(task + 0x11) == 1) {
        WaterMesh_CalcEnvUV((WaterMesh *)(uintptr_t)(weight), (float *)(uintptr_t)(localVar_618), (const Vec3d *)(uintptr_t)(localVar_5f0), (const float *)(uintptr_t)(localVar_5c0));
      }
      uintPtr7 = uintPtr7 + 6;
      uintPtr9 = uintPtr9 + 0xc;
      localVar_620 = (uint32_t *)((int32_t)localVar_620 + -1);
    } while (localVar_620 != (uint32_t *)0x0);
  }
  localVar_5fc = 1;
  if (0 < count) {
    localVar_620 = localVar_588;
    localVar_618 = localVar_488;
    localVar_61c = localVar_2f0;
    do {
      localVar_620 = localVar_620 + 2;
      uintPtr7 = localVar_61c + -6;
      doublePtr4 = localVar_608;
      for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
        *(uint32_t *)doublePtr4 = *uintPtr7;
        uintPtr7 = uintPtr7 + 1;
        doublePtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr4 + 4));
      }
      uintPtr7 = localVar_61c;
      doublePtr4 = localVar_610;
      for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
        *(uint32_t *)doublePtr4 = *uintPtr7;
        uintPtr7 = uintPtr7 + 1;
        doublePtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr4 + 4));
      }
      if (recalc != 0) {
        *(uint32_t *)localVar_60c = *localVar_618;
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)localVar_60c + 4)) = localVar_618[1];
        *(uint32_t *)(localVar_60c + 1) = localVar_618[2];
        *(uint32_t *)localVar_614 = localVar_618[3];
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)localVar_614 + 4)) = localVar_618[4];
        *(uint32_t *)(localVar_614 + 1) = localVar_618[5];
        *localVar_600 = localVar_620[-2];
        localVar_600[1] = localVar_620[-1];
        uintValue3 = localVar_620[1];
        *localVar_604 = *localVar_620;
        localVar_604[1] = uintValue3;
      }
      if (*(int32_t *)(weight + 0x4ac8) != 0) {
        uintValue5 = localVar_5fc & 0x80000001;
        byteValue10 = uintValue5 == 0;
        if ((int32_t)uintValue5 < 0) {
          byteValue10 = (uintValue5 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (byteValue10) {
          *(uint32_t *)localVar_60c = *localVar_618;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)localVar_60c + 4)) = localVar_618[1];
          *(uint32_t *)(localVar_60c + 1) = localVar_618[2];
          *(uint32_t *)localVar_614 = *localVar_618;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)localVar_614 + 4)) = localVar_618[1];
          *(uint32_t *)(localVar_614 + 1) = localVar_618[2];
          *(uint32_t *)(task + 9) = 0;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x4c)) = 0;
          *(uint32_t *)(task + 10) = 0;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x54)) = 0;
          *(uint32_t *)(task + 0xb) = 0;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x5c)) = 0;
          *(uint32_t *)(task + 0xc) = 0;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 100)) = 0;
          *(uint32_t *)(task + 0xd) = 0;
        }
        else {
          *(uint32_t *)localVar_60c = 0;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)localVar_60c + 4)) = 0;
          *(uint32_t *)(localVar_60c + 1) = 0;
          *(uint32_t *)localVar_614 = 0;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)localVar_614 + 4)) = 0;
          *(uint32_t *)(localVar_614 + 1) = 0;
          *(uint32_t *)(task + 9) = 0;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x4c)) = 0;
          *(uint32_t *)(task + 10) = 0x3f800000;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x54)) = 0;
          *(uint32_t *)(task + 0xb) = 0;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x5c)) = 0x3f800000;
          *(uint32_t *)(task + 0xc) = 0;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 100)) = 0;
          *(uint32_t *)(task + 0xd) = 0x3f800000;
        }
      }
      TerrainMesh_DrawTriangle((TerrainPoly *)(uintptr_t)(task));
      localVar_5fc = localVar_5fc + 1;
      localVar_61c = localVar_61c + 6;
      localVar_618 = localVar_618 + 3;
    } while ((int32_t)localVar_5fc <= count);
  }
  return;

}
