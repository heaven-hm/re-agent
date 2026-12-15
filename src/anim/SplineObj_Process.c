/*
 * Project I.G.I. (2000) - decompiled function 005008F0
 *
 * Name      : SplineObj_Process
 * Module    : anim
 * Signature : uint32_t SplineObj_Process(int32_t arg1)
 * Evidence  : CFG gate FAIL, structural score 0.6, confidence 4/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t SplineObj_Process(int32_t arg1)
{
  char cVal1;
  uint16_t uVal2;
  float fVal3;
  CodePointer * cPtr4;
  float fVal5;
  bool bVal6;
  int32_t iVal7;
  uint32_t uVal8;
  uint16_t extraOutVar;
  int32_t iVal9;
  uint32_t uVal10;
  uint32_t uVal11;
  int32_t iVal12;
  char * cPtr13;
  uint32_t * uPtr14;
  float * fPtr15;
  char * cPtr16;
  uint32_t * uPtr17;
  float * fPtr18;
  float stackF_c;
  float stackF_8;
  float stackF_4;

  iVal9 = *(int32_t *)(arg1 + 0x14);
  bVal6 = false;
  iVal7 = Task_FindPrev(arg1,globalData_00a7a620);
  if (iVal7 == 0) {
    iVal7 = Task_FindNext(arg1,globalData_00a7a620);
    if (iVal7 == 0) {
      *(char *)(arg1 + 0x178) = globalData_00567c74;
      cVal1 = globalData_00567c74;
      *(uint32_t *)(arg1 + 0xf8) = 0;
      *(uint32_t *)(arg1 + 0x100) = 0;
      *(uint32_t *)(arg1 + 0x108) = 0;
      *(char *)(arg1 + 0x188) = cVal1;
      *(uint32_t *)(arg1 + 0xfc) = 0;
      *(uint32_t *)(arg1 + 0x104) = 0;
      *(uint32_t *)(arg1 + 0x10c) = 0;
      *(uint32_t *)(arg1 + 0x110) = 0x3f800000;
      *(uint32_t *)(arg1 + 0x114) = 0;
      *(uint32_t *)(arg1 + 0x118) = 0;
      *(uint32_t *)(arg1 + 0x11c) = 0;
      *(uint32_t *)(arg1 + 0x120) = 0x3f800000;
      *(uint32_t *)(arg1 + 0x124) = 0;
      *(uint32_t *)(arg1 + 0x128) = 0;
      *(uint32_t *)(arg1 + 300) = 0;
      *(uint32_t *)(arg1 + 0x130) = 0x3f800000;
      *(uint32_t *)(arg1 + 0x134) = 0;
      *(uint8_t *)(arg1 + 0x1a1) = 0;
      *(uint8_t *)(arg1 + 0x1a5) = 0;
    }
    else {
      uVal10 = 0xffffffff;
      cPtr13 = (char *)(iVal7 + 0x178);
      do {
        cPtr16 = cPtr13;
        if (uVal10 == 0) break;
        uVal10 = uVal10 - 1;
        cPtr16 = cPtr13 + 1;
        cVal1 = *cPtr13;
        cPtr13 = cPtr16;
      } while (cVal1 != '\0');
      uVal10 = ~uVal10;
      cPtr13 = cPtr16 + -uVal10;
      cPtr16 = (char *)(arg1 + 0x178);
      for (uVal11 = uVal10 >> 2; uVal11 != 0; uVal11 = uVal11 - 1) {
        *(uint32_t *)cPtr16 = *(uint32_t *)cPtr13;
        cPtr13 = cPtr13 + 4;
        cPtr16 = cPtr16 + 4;
      }
      for (uVal10 = uVal10 & 3; uVal10 != 0; uVal10 = uVal10 - 1) {
        *cPtr16 = *cPtr13;
        cPtr13 = cPtr13 + 1;
        cPtr16 = cPtr16 + 1;
      }
      uVal10 = 0xffffffff;
      cPtr13 = (char *)(iVal7 + 0x188);
      do {
        cPtr16 = cPtr13;
        if (uVal10 == 0) break;
        uVal10 = uVal10 - 1;
        cPtr16 = cPtr13 + 1;
        cVal1 = *cPtr13;
        cPtr13 = cPtr16;
      } while (cVal1 != '\0');
      uVal10 = ~uVal10;
      cPtr13 = cPtr16 + -uVal10;
      cPtr16 = (char *)(arg1 + 0x188);
      for (uVal11 = uVal10 >> 2; uVal11 != 0; uVal11 = uVal11 - 1) {
        *(uint32_t *)cPtr16 = *(uint32_t *)cPtr13;
        cPtr13 = cPtr13 + 4;
        cPtr16 = cPtr16 + 4;
      }
      for (uVal10 = uVal10 & 3; uVal10 != 0; uVal10 = uVal10 - 1) {
        *cPtr16 = *cPtr13;
        cPtr13 = cPtr13 + 1;
        cPtr16 = cPtr16 + 1;
      }
      uPtr14 = (uint32_t *)(iVal7 + 0xf8);
      uPtr17 = (uint32_t *)(arg1 + 0xf8);
      for (iVal12 = 6; iVal12 != 0; iVal12 = iVal12 + -1) {
        *uPtr17 = *uPtr14;
        uPtr14 = uPtr14 + 1;
        uPtr17 = uPtr17 + 1;
      }
      fPtr15 = (float *)(iVal7 + 0x110);
      fPtr18 = (float *)(arg1 + 0x110);
      for (iVal12 = 10; iVal12 != 0; iVal12 = iVal12 + -1) {
        *fPtr18 = *fPtr15;
        fPtr15 = fPtr15 + 1;
        fPtr18 = fPtr18 + 1;
      }
      stackF_c = *(float *)(arg1 + 0x110);
      stackF_4 = *(float *)(arg1 + 0x128);
      *(uint8_t *)(arg1 + 0x1a1) = *(uint8_t *)(iVal7 + 0x1a1);
      fVal3 = *(float *)(arg1 + 0x11c);
      if (((stackF_c != 0.0) || (fVal3 != 0.0)) || (stackF_8 = fVal3, stackF_4 != 0.0)) {
        fVal5 = 1.0 / SQRT(stackF_4 * stackF_4 + fVal3 * fVal3 + stackF_c * stackF_c);
        stackF_c = stackF_c * fVal5;
        stackF_8 = fVal3 * fVal5;
        stackF_4 = stackF_4 * fVal5;
      }
      iVal7 = Task_FindNext(iVal7,((uint32_t)(((uint64_t)((int16_t)((uint32_t)fVal3 >> 0x10)) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))));
      if (iVal7 == 0) {
        stackF_c = _globalData_0054e5d4 * stackF_c;
        stackF_8 = _globalData_0054e5d4 * stackF_8;
        stackF_4 = _globalData_0054e5d4 * stackF_4;
      }
      else {
        iVal7 = *(int32_t *)(iVal7 + 0xf0);
        if (iVal7 != 0) {
          fVal3 = *(float *)(iVal7 + 0x100) - *(float *)(iVal7 + 0xfc);
          stackF_c = fVal3 * stackF_c;
          stackF_8 = fVal3 * stackF_8;
          stackF_4 = fVal3 * stackF_4;
        }
      }
      bVal6 = true;
      *(double *)(arg1 + 0xf8) = (double)((float)*(double *)(arg1 + 0xf8) - stackF_c);
      *(double *)(arg1 + 0x100) = (double)((float)*(double *)(arg1 + 0x100) - stackF_8);
      *(double *)(arg1 + 0x108) = (double)((float)*(double *)(arg1 + 0x108) - stackF_4);
    }
  }
  else {
    uVal10 = 0xffffffff;
    cPtr13 = (char *)(iVal7 + 0x178);
    do {
      cPtr16 = cPtr13;
      if (uVal10 == 0) break;
      uVal10 = uVal10 - 1;
      cPtr16 = cPtr13 + 1;
      cVal1 = *cPtr13;
      cPtr13 = cPtr16;
    } while (cVal1 != '\0');
    uVal10 = ~uVal10;
    cPtr13 = cPtr16 + -uVal10;
    cPtr16 = (char *)(arg1 + 0x178);
    for (uVal11 = uVal10 >> 2; uVal11 != 0; uVal11 = uVal11 - 1) {
      *(uint32_t *)cPtr16 = *(uint32_t *)cPtr13;
      cPtr13 = cPtr13 + 4;
      cPtr16 = cPtr16 + 4;
    }
    for (uVal10 = uVal10 & 3; uVal10 != 0; uVal10 = uVal10 - 1) {
      *cPtr16 = *cPtr13;
      cPtr13 = cPtr13 + 1;
      cPtr16 = cPtr16 + 1;
    }
    uVal10 = 0xffffffff;
    cPtr13 = (char *)(iVal7 + 0x188);
    do {
      cPtr16 = cPtr13;
      if (uVal10 == 0) break;
      uVal10 = uVal10 - 1;
      cPtr16 = cPtr13 + 1;
      cVal1 = *cPtr13;
      cPtr13 = cPtr16;
    } while (cVal1 != '\0');
    uVal10 = ~uVal10;
    cPtr13 = cPtr16 + -uVal10;
    cPtr16 = (char *)(arg1 + 0x188);
    for (uVal11 = uVal10 >> 2; uVal11 != 0; uVal11 = uVal11 - 1) {
      *(uint32_t *)cPtr16 = *(uint32_t *)cPtr13;
      cPtr13 = cPtr13 + 4;
      cPtr16 = cPtr16 + 4;
    }
    for (uVal10 = uVal10 & 3; uVal10 != 0; uVal10 = uVal10 - 1) {
      *cPtr16 = *cPtr13;
      cPtr13 = cPtr13 + 1;
      cPtr16 = cPtr16 + 1;
    }
    uPtr14 = (uint32_t *)(iVal7 + 0xf8);
    uPtr17 = (uint32_t *)(arg1 + 0xf8);
    for (iVal12 = 6; iVal12 != 0; iVal12 = iVal12 + -1) {
      *uPtr17 = *uPtr14;
      uPtr14 = uPtr14 + 1;
      uPtr17 = uPtr17 + 1;
    }
    fPtr15 = (float *)(iVal7 + 0x110);
    fPtr18 = (float *)(arg1 + 0x110);
    for (iVal12 = 10; iVal12 != 0; iVal12 = iVal12 + -1) {
      *fPtr18 = *fPtr15;
      fPtr15 = fPtr15 + 1;
      fPtr18 = fPtr18 + 1;
    }
    fVal3 = *(float *)(arg1 + 0x110);
    stackF_8 = *(float *)(arg1 + 0x11c);
    *(uint8_t *)(arg1 + 0x1a1) = *(uint8_t *)(iVal7 + 0x1a1);
    *(uint8_t *)(arg1 + 0x1a5) = *(uint8_t *)(iVal7 + 0x1a5);
    stackF_4 = *(float *)(arg1 + 0x128);
    if (((fVal3 != 0.0) || (stackF_8 != 0.0)) || (stackF_4 != 0.0)) {
      fVal5 = 1.0 / SQRT(stackF_4 * stackF_4 + stackF_8 * stackF_8 + fVal3 * fVal3);
      fVal3 = fVal3 * fVal5;
      stackF_8 = stackF_8 * fVal5;
      stackF_4 = stackF_4 * fVal5;
    }
    iVal7 = *(int32_t *)(iVal7 + 0xf0);
    if (iVal7 == 0) {
      fVal5 = _globalData_0054e5d4;
    }
    else {
      fVal5 = *(float *)(iVal7 + 0x100) - *(float *)(iVal7 + 0xfc);
    }
    stackF_8 = fVal5 * stackF_8;
    *(double *)(arg1 + 0xf8) = (double)(fVal5 * fVal3 + (float)*(double *)(arg1 + 0xf8));
    *(double *)(arg1 + 0x100) = (double)(stackF_8 + (float)*(double *)(arg1 + 0x100));
    *(double *)(arg1 + 0x108) = (double)(fVal5 * stackF_4 + (float)*(double *)(arg1 + 0x108));
  }
  *(uint32_t *)(arg1 + 0xf0) = 0;
  *(uint8_t *)(arg1 + 0x1a2) = *(uint8_t *)(iVal9 + 0x4e);
  *(uint32_t *)(arg1 + 0x198) = *(uint32_t *)(iVal9 + 0x24);
  *(uint8_t *)(arg1 + 0x1a4) = 0;
  *(uint8_t *)(arg1 + 0x1a0) = 0;
  uVal8 = VirModel_Find(arg1 + 0x178);
  RigidDynCubeObj_Init(globalData_00a44344,arg1,uVal8);
  *(uint32_t *)(arg1 + 0x19c) = globalData_00a44344;
  if (bVal6) {
    iVal9 = Task_FindNext(arg1,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))));
    uVal2 = *(uint16_t *)(iVal9 + 0x1c);
    uVal10 = Param_GetChangedEvent();
    cPtr4 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal2 + (uVal10 & 0xff) * 0x180];
    uVal8 = Task_FindNext(arg1,globalData_00a7a620,0);
    (*cPtr4)(uVal8);
  }
  return;
}
