/*
 * Project I.G.I. (2000) - decompiled function 00500EF0
 *
 * Name      : SplineObj_Update
 * Module    : anim
 * Signature : uint32_t SplineObj_Update(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t SplineObj_Update(int32_t arg1)
{
  char * cPtr1;
  float fVal2;
  float fVal3;
  char cVal4;
  int32_t iVal5;
  float fVal6;
  uint64_t uVal7;
  int32_t iVal8;
  int32_t iVal9;
  uint8_t uVal10;
  uint16_t extraOutVar;
  int32_t iVal11;
  uint16_t extraOutVar00;
  uint32_t uVal12;
  uint32_t uVal13;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint32_t uVal14;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint32_t extraOutECX;
  uint32_t extraOutECX00;
  uint16_t extraOutVar07;
  uint16_t extraOutVar08;
  uint16_t uVal15;
  uint16_t extraOutVar09;
  uint16_t extraOutVar10;
  uint16_t extraOutVar11;
  float * fPtr16;
  uint16_t uVal17;
  uint16_t extraOutVar12;
  uint16_t extraOutVar13;
  uint16_t extraOutVar14;
  uint16_t extraOutVar15;
  float * fPtr18;
  int32_t iVal19;
  uint32_t * uPtr20;
  double * dPtr21;
  uint64_t * uPtr22;
  float * fPtr23;
  float * fPtr24;
  uint32_t * uPtr25;
  char * cPtr26;
  char * cPtr27;
  long double fVal28;
  long double fVal29;
  long double fVal30;
  uint64_t uVal31;
  int32_t stackI_68;
  int32_t stackI_64;
  int32_t stackI_60;
  uint32_t stackU_58;
  uint32_t stackU_54;
  uint64_t stackU_50;
  double stackD_48;
  double stackD_40;
  float afStack_38 [4];
  float afStack_28 [4];
  float stackF_18;
  float stackF_14;
  float stackF_10;
  float stackF_c;
  float stackF_8;
  uint32_t stackU_4;

  stackI_64 = Task_FindNext(arg1,globalData_00a7a620);
  iVal8 = Task_FindPrev(arg1,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))));
  iVal5 = *(int32_t *)(arg1 + 0x14);
  if (((*(char *)(iVal5 + 0x4f) == '\0') && (*(char *)(arg1 + 0x1a5) == '\0')) ||
     ((iVal8 == 0 && (stackI_64 == 0)))) {
label_00501458:
    if ((*(char *)(iVal5 + 0x4e) == '\0') && (*(char *)(arg1 + 0x1a1) == '\0')) {
      uVal10 = 0;
      goto label_00501472;
    }
  }
  else if (*(char *)(iVal5 + 0x4e) == '\0') {
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_50))){(const void *)&(stackU_50)}), 0, 0.0);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_50))){(const void *)&(stackU_50)}), 4, 0.0);
    uVal7 = (uint64_t)stackD_48 >> 0x20;
    stackD_48 = (double)((uint64_t)stackD_48 & 0xffffffff00000000);
    if (iVal8 != 0) {
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_50))){(const void *)&(stackU_50)}), 4, (float)((long double)*(double *)(arg1 + 0x100) - (long double)*(double *)(iVal8 + 0x100)));
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_50))){(const void *)&(stackU_50)}), 0, (float)((long double)*(double *)(arg1 + 0xf8) - (long double)*(double *)(iVal8 + 0xf8)));
      stackD_48 = (double)((uint64_t)(((uint64_t)((int32_t)uVal7) << 32) | ((uint64_t)((float)((long double)*(double *)(arg1 + 0x108) -
                                          (long double)*(double *)(iVal8 + 0x108))) & 0xFFFFFFFFULL)));
    }
    if (stackI_64 != 0) {
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_50))){(const void *)&(stackU_50)}), 0, (float)(((long double)*(double *)(stackI_64 + 0xf8) - (long double)*(double *)(arg1 + 0xf8)) +
                  (long double)(float)stackU_50));
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_50))){(const void *)&(stackU_50)}), 4, (float)((long double)*(double *)(stackI_64 + 0x100) - (long double)*(double *)(arg1 + 0x100))
           + igi_subpiece32((const void *)&(stackU_50), 4));
      stackD_48 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackD_48), 4)) << 32) | ((uint64_t)((float)((long double)*(double *)(stackI_64 + 0x108) -
                                          (long double)*(double *)(arg1 + 0x108)) + igi_subpiece32((const void *)&(stackD_48), 0)) & 0xFFFFFFFFULL)));
    }
    if ((((float)stackU_50 == 0.0) && (igi_subpiece32((const void *)&(stackU_50), 4) == 0.0)) && (igi_subpiece32((const void *)&(stackD_48), 0) == 0.0)) {
      *(uint32_t *)(arg1 + 0x114) = 0;
      *(uint32_t *)(arg1 + 0x118) = 0;
      *(uint32_t *)(arg1 + 0x110) = 0x3f800000;
    }
    else {
      *(float *)(arg1 + 0x110) = (float)stackU_50;
      *(float *)(arg1 + 0x114) = igi_subpiece32((const void *)&(stackU_50), 4);
      *(float *)(arg1 + 0x118) = igi_subpiece32((const void *)&(stackD_48), 0);
    }
    fPtr16 = (float *)(arg1 + 0x110);
    if ((*fPtr16 == 0.0) && (*(float *)(arg1 + 0x114) == 0.0)) {
      *(uint32_t *)(arg1 + 0x11c) = 0;
      *(uint32_t *)(arg1 + 0x120) = 0x3f800000;
      *(uint32_t *)(arg1 + 0x124) = 0;
    }
    else {
      fVal2 = *(float *)(arg1 + 0x114);
      *(uint32_t *)(arg1 + 0x124) = 0;
      *(float *)(arg1 + 0x11c) = fVal2;
      fVal3 = -*fPtr16;
      *(float *)(arg1 + 0x120) = fVal3;
      if ((fVal2 != 0.0) || (fVal3 != 0.0)) {
        *(uint32_t *)(arg1 + 0x124) = 0;
        fVal6 = 1.0 / SQRT(fVal3 * fVal3 + fVal2 * fVal2);
        *(float *)(arg1 + 0x11c) = fVal2 * fVal6;
        *(float *)(arg1 + 0x120) = fVal3 * fVal6;
      }
    }
    fPtr23 = (float *)(arg1 + 0x128);
    *fPtr23 = *(float *)(arg1 + 0x120) * *(float *)(arg1 + 0x118) -
               *(float *)(arg1 + 0x124) * *(float *)(arg1 + 0x114);
    *(float *)(arg1 + 300) =
         -(*(float *)(arg1 + 0x11c) * *(float *)(arg1 + 0x118) -
          *(float *)(arg1 + 0x124) * *fPtr16);
    *(float *)(arg1 + 0x130) =
         *(float *)(arg1 + 0x11c) * *(float *)(arg1 + 0x114) -
         *(float *)(arg1 + 0x120) * *fPtr16;
    afStack_28[0] = *fPtr16;
    afStack_28[1] = *(float *)(arg1 + 0x114);
    afStack_28[2] = *(float *)(arg1 + 0x118);
    if (((afStack_28[0] != 0.0) || (afStack_28[1] != 0.0)) || (afStack_28[2] != 0.0)) {
      fVal2 = 1.0 / SQRT(afStack_28[2] * afStack_28[2] +
                         afStack_28[1] * afStack_28[1] + afStack_28[0] * afStack_28[0]);
      afStack_28[0] = afStack_28[0] * fVal2;
      afStack_28[1] = afStack_28[1] * fVal2;
      afStack_28[2] = afStack_28[2] * fVal2;
    }
    afStack_28[3] =
         *(float *)(arg1 + 0x118) * *(float *)(arg1 + 300) -
         *(float *)(arg1 + 0x130) * *(float *)(arg1 + 0x114);
    stackF_18 = -(*(float *)(arg1 + 0x118) * *fPtr23 - *(float *)(arg1 + 0x130) * *fPtr16);
    stackU_50 = (double)((uint64_t)(((uint64_t)(stackF_18) << 32) | ((uint64_t)(afStack_28[3]) & 0xFFFFFFFFULL)));
    stackF_14 = *(float *)(arg1 + 0x114) * *fPtr23 - *fPtr16 * *(float *)(arg1 + 300);
    stackD_48 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackD_48), 4)) << 32) | ((uint64_t)(stackF_14) & 0xFFFFFFFFULL)));
    afStack_38[0] = stackF_14 * afStack_28[1] - stackF_18 * afStack_28[2];
    stackF_10 = afStack_38[0];
    afStack_38[1] = -(stackF_14 * afStack_28[0] - afStack_28[3] * afStack_28[2]);
    stackF_c = afStack_38[1];
    afStack_38[2] = stackF_18 * afStack_28[0] - afStack_28[3] * afStack_28[1];
    stackF_8 = afStack_38[2];
    if (((afStack_28[3] != 0.0) || (stackF_18 != 0.0)) || (stackF_14 != 0.0)) {
      fVal2 = 1.0 / SQRT(afStack_28[3] * afStack_28[3] +
                         stackF_18 * stackF_18 + stackF_14 * stackF_14);
      afStack_28[3] = afStack_28[3] * fVal2;
      stackF_18 = stackF_18 * fVal2;
      stackF_14 = stackF_14 * fVal2;
    }
    if (((afStack_38[0] != 0.0) || (afStack_38[1] != 0.0)) || (afStack_38[2] != 0.0)) {
      fVal2 = 1.0 / SQRT(afStack_38[2] * afStack_38[2] +
                         afStack_38[1] * afStack_38[1] + afStack_38[0] * afStack_38[0]);
      stackF_10 = afStack_38[0] * fVal2;
      stackF_c = afStack_38[1] * fVal2;
      stackF_8 = afStack_38[2] * fVal2;
    }
    fPtr18 = afStack_28;
    fPtr24 = fPtr16;
    for (iVal11 = 10; iVal11 != 0; iVal11 = iVal11 + -1) {
      *fPtr24 = *fPtr18;
      fPtr18 = fPtr18 + 1;
      fPtr24 = fPtr24 + 1;
    }
    afStack_28[0] = *fPtr16;
    afStack_28[1] = (float)*(uint32_t *)(arg1 + 0x11c);
    afStack_28[2] = *fPtr23;
    afStack_28[3] = (float)*(uint32_t *)(arg1 + 0x114);
    stackF_18 = (float)*(uint32_t *)(arg1 + 0x120);
    stackF_14 = (float)*(uint32_t *)(arg1 + 300);
    stackF_10 = (float)*(uint32_t *)(arg1 + 0x118);
    stackF_c = (float)*(uint32_t *)(arg1 + 0x124);
    stackF_8 = (float)*(uint32_t *)(arg1 + 0x130);
    *(uint32_t *)(arg1 + 0x134) = 0;
    stackU_4 = 0;
    fPtr23 = afStack_28;
    for (iVal11 = 10; iVal11 != 0; iVal11 = iVal11 + -1) {
      *fPtr16 = *fPtr23;
      fPtr23 = fPtr23 + 1;
      fPtr16 = fPtr16 + 1;
    }
    goto label_00501458;
  }
  uVal10 = 1;
label_00501472:
  *(uint8_t *)(arg1 + 0x1a2) = uVal10;
  iVal11 = *(int32_t *)(arg1 + 0x198);
  iVal9 = *(int32_t *)(iVal5 + 0x24);
  iVal19 = iVal11;
  if (iVal9 <= iVal11) {
    iVal19 = iVal9;
  }
  if (iVal19 < 0x15) {
    if (iVal9 <= iVal11) {
      iVal11 = iVal9;
    }
  }
  else {
    iVal11 = 0x14;
  }
  *(int32_t *)(arg1 + 0x198) = iVal11;
  if (((*(char *)(iVal5 + 0x4c) != '\0') && (iVal8 != 0)) &&
     (iVal11 = *(int32_t *)(arg1 + 0xf0), iVal11 != 0)) {
    fVal2 = (float)((long double)*(double *)(arg1 + 0xf8) - (long double)*(double *)(iVal8 + 0xf8));
    fVal3 = (float)((long double)*(double *)(arg1 + 0x100) - (long double)*(double *)(iVal8 + 0x100));
    fVal28 = (long double)*(double *)(arg1 + 0x108) - (long double)*(double *)(iVal8 + 0x108);
    fVal29 = (long double)fVal3;
    fVal30 = (long double)fVal2;
    fVal29 = ((long double)*(float *)(iVal11 + 0x100) - (long double)*(float *)(iVal11 + 0xfc)) /
             SQRT(fVal28 * fVal28 + fVal29 * fVal29 + fVal30 * fVal30);
    afStack_38[0] = (float)((long double)fVal2 * fVal29);
    afStack_38[1] = (float)((long double)fVal3 * fVal29);
    *(double *)(arg1 + 0xf8) = (double)(afStack_38[0] + (float)*(double *)(iVal8 + 0xf8));
    *(double *)(arg1 + 0x100) = (double)(afStack_38[1] + (float)*(double *)(iVal8 + 0x100));
    *(double *)(arg1 + 0x108) = (double)(fVal28 * fVal29 + (long double)*(double *)(iVal8 + 0x108));
  }
  if (*(char *)(arg1 + 0x1a0) == '\0') {
    if (*(char *)(iVal5 + 0x4d) != '\0') {
      if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
        fVal2 = *(float *)(arg1 + 0xa0);
      }
      else {
        fVal2 = *(float *)(arg1 + 0x9c);
      }
      if (*(float *)(arg1 + 0x98) <= fVal2) {
        if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
          fVal2 = *(float *)(arg1 + 0xa0);
        }
        else {
          fVal2 = *(float *)(arg1 + 0x9c);
        }
      }
      else {
        fVal2 = *(float *)(arg1 + 0x98);
      }
      fVal28 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c),1);
      DynCube_Add(globalData_00a44344,arg1,arg1 + 0xf8,(float)(fVal28 * (long double)fVal2));
      *(uint8_t *)(arg1 + 0x1a0) = 1;
    }
  }
  else if (*(char *)(iVal5 + 0x4d) == '\0') {
    DynCube_Remove(*(uint32_t *)(arg1 + 0x68),arg1);
    *(uint8_t *)(arg1 + 0x1a0) = 0;
  }
  cVal4 = *(char *)(arg1 + 0x178);
  cPtr1 = (char *)(arg1 + 0x178);
  uPtr20 = (uint32_t *)(arg1 + 0x110);
  uPtr25 = (uint32_t *)(arg1 + 0x70);
  for (iVal11 = 10; iVal11 != 0; iVal11 = iVal11 + -1) {
    *uPtr25 = *uPtr20;
    uPtr20 = uPtr20 + 1;
    uPtr25 = uPtr25 + 1;
  }
  uVal15 = 0;
  if ((cVal4 != '*') && (cVal4 != '\0')) {
    iVal11 = VirModel_Find(cPtr1);
    if (iVal11 == 0) {
      uVal12 = 0xffffffff;
      cPtr26 = cPtr1;
      do {
        cPtr27 = cPtr26;
        if (uVal12 == 0) break;
        uVal12 = uVal12 - 1;
        cPtr27 = cPtr26 + 1;
        cVal4 = *cPtr26;
        cPtr26 = cPtr27;
      } while (cVal4 != '\0');
      uVal12 = ~uVal12;
      fPtr16 = (float *)(cPtr27 + -uVal12);
      fPtr23 = afStack_38;
      for (uVal13 = uVal12 >> 2; uVal13 != 0; uVal13 = uVal13 - 1) {
        *fPtr23 = *fPtr16;
        fPtr16 = fPtr16 + 1;
        fPtr23 = fPtr23 + 1;
      }
      for (uVal12 = uVal12 & 3; uVal12 != 0; uVal12 = uVal12 - 1) {
        *(char *)fPtr23 = *(char *)fPtr16;
        fPtr16 = (float *)(uintptr_t)(int64_t)(((int32_t)fPtr16 + 1));
        fPtr23 = (float *)(uintptr_t)(int64_t)(((int32_t)fPtr23 + 1));
      }
      Game_DataSymbolLoad(cPtr1,&globalPointer_globalData_0054e5d8,afStack_38);
      uVal15 = extraOutVar01;
    }
    else {
      *(int32_t *)(arg1 + 0x6c) = iVal11;
      uVal15 = extraOutVar00;
    }
  }
  if (*(char *)(arg1 + 0x1a0) != '\0') {
    fVal28 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
    DynCube_Move
              (*(uint32_t *)(arg1 + 0x19c),arg1,arg1 + 0xf8,(float)fVal28);
    uVal15 = extraOutVar02;
  }
  if (iVal8 == 0) {
    if (*(int32_t *)(arg1 + 0xf0) != 0) {
      MenuManager_Free(*(int32_t *)(arg1 + 0xf0));
      *(uint32_t *)(arg1 + 0xf0) = 0;
      uVal15 = extraOutVar05;
    }
  }
  else if (*(int32_t *)(arg1 + 0xf0) == 0) {
    if ((*(char *)(arg1 + 0x1a2) == '\0') && (*(char *)(arg1 + 0x1a1) == '\0')) {
      uVal14 = 0;
    }
    else {
      uVal14 = 1;
    }
    uVal14 = SplineObjSegment_New
                       (arg1,*(uint32_t *)(arg1 + 0x19c),iVal8 + 0xf8,arg1 + 0xf8,
                        iVal8 + 0x110,arg1 + 0x110,uVal14,
                        ((uint32_t)(((uint64_t)((int3)((uint32_t)*(uint32_t *)(arg1 + 0x198) >> 8)) << 8) | ((uint64_t)(*(uint8_t *)(arg1 + 0x1a4)) & 0xFFULL))),*(uint32_t *)(arg1 + 0x198),
                        *(uint32_t *)(iVal5 + 0x20),arg1 + 0x188);
    *(uint32_t *)(arg1 + 0xf0) = uVal14;
    uVal15 = extraOutVar03;
  }
  else {
    if ((*(char *)(arg1 + 0x1a2) == '\0') && (*(char *)(arg1 + 0x1a1) == '\0')) {
      uVal14 = 0;
    }
    else {
      uVal14 = 1;
    }
    SplineObjSegment_Setup
              (*(int32_t *)(arg1 + 0xf0),iVal8 + 0xf8,arg1 + 0xf8,iVal8 + 0x110,arg1 + 0x110,
               uVal14,((uint32_t)(((uint64_t)((int3)((uint32_t)*(uint32_t *)(arg1 + 0x198) >> 8)) << 8) | ((uint64_t)(*(uint8_t *)(arg1 + 0x1a4)) & 0xFFULL))),*(uint32_t *)(arg1 + 0x198),
               *(uint32_t *)(iVal5 + 0x20),arg1 + 0x188);
    uVal15 = extraOutVar04;
  }
  if (stackI_64 != 0) {
    uVal15 = 0;
    if (*(int32_t *)(stackI_64 + 0xf0) != 0) {
      if ((*(char *)(stackI_64 + 0x1a2) == '\0') && (*(char *)(stackI_64 + 0x1a1) == '\0')) {
        uVal14 = 0;
      }
      else {
        uVal14 = 1;
      }
      SplineObjSegment_Setup
                (*(int32_t *)(stackI_64 + 0xf0),arg1 + 0xf8,stackI_64 + 0xf8,arg1 + 0x110,
                 stackI_64 + 0x110,uVal14,
                 ((uint32_t)(((uint64_t)((int3)((uint32_t)*(uint32_t *)(stackI_64 + 0x198) >> 8)) << 8) | ((uint64_t)(*(uint8_t *)(stackI_64 + 0x1a4)) & 0xFFULL))),*(uint32_t *)(stackI_64 + 0x198),
                 *(uint32_t *)(iVal5 + 0x20),stackI_64 + 0x188);
      uVal15 = extraOutVar06;
    }
  }
  if ((*(char *)(arg1 + 0x1a1) != '\0') ||
     ((stackI_64 != 0 && (uVal15 = 0, *(char *)(stackI_64 + 0x1a1) != '\0')))) {
    iVal8 = 0;
    stackI_60 = 0;
    if (*(char *)(arg1 + 0x1a1) != '\0') {
      stackI_64 = arg1;
    }
    stackI_68 = stackI_64;
    iVal11 = Task_FindPrev(stackI_64,globalData_00a7a620);
    if (*(char *)(stackI_64 + 0x1a1) != '\0') {
      do {
        if (iVal11 == 0) break;
        iVal9 = Task_FindPrev(iVal11,globalData_00a7a620);
        cPtr1 = (char *)(iVal11 + 0x1a1);
        iVal8 = iVal8 + 1;
        stackI_64 = iVal11;
        iVal11 = iVal9;
      } while (*cPtr1 != '\0');
      stackI_60 = iVal8;
    }
    uVal31 = Task_FindNext(stackI_68,globalData_00a7a620);
    uVal15 = (uint16_t)((uint32_t)extraOutECX >> 0x10);
    uVal17 = (uint16_t)((uint64_t)uVal31 >> 0x30);
    uVal14 = extraOutECX;
    if ((int32_t)uVal31 != 0) {
      do {
        iVal8 = (int32_t)uVal31;
        uVal17 = (uint16_t)((uint64_t)uVal31 >> 0x30);
        uVal15 = (uint16_t)((uint32_t)uVal14 >> 0x10);
        if (*(char *)(iVal8 + 0x1a1) == '\0') break;
        uVal31 = Task_FindNext(iVal8,((uint32_t)(((uint64_t)(uVal15) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))));
        uVal15 = (uint16_t)((uint32_t)extraOutECX00 >> 0x10);
        uVal17 = (uint16_t)((uint64_t)uVal31 >> 0x30);
        stackI_60 = stackI_60 + 1;
        uVal14 = extraOutECX00;
        stackI_68 = iVal8;
      } while ((int32_t)uVal31 != 0);
    }
    if (stackI_64 != stackI_68) {
      iVal8 = Task_FindNext(stackI_64,((uint32_t)(((uint64_t)(uVal17) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))));
      afStack_38[2] = (float)((long double)1.0 / (long double)stackI_60);
      afStack_38[0] =
           (float)(((long double)1.0 / (long double)stackI_60) *
                  ((long double)*(double *)(stackI_68 + 0xf8) - (long double)*(double *)(stackI_64 + 0xf8)))
      ;
      afStack_38[1] =
           afStack_38[2] *
           (float)((long double)*(double *)(stackI_68 + 0x100) - (long double)*(double *)(stackI_64 + 0x100)
                  );
      afStack_38[2] =
           afStack_38[2] *
           (float)((long double)*(double *)(stackI_68 + 0x108) - (long double)*(double *)(stackI_64 + 0x108)
                  );
      Vec3_ToAngles(afStack_38,&stackU_54,&stackU_58);
      Matrix_SetEuler(afStack_28,0,stackU_54,stackU_58);
      dPtr21 = (double *)(stackI_64 + 0xf8);
      uPtr22 = &stackU_50;
      for (iVal11 = 6; iVal11 != 0; iVal11 = iVal11 + -1) {
        *(uint32_t *)uPtr22 = *(uint32_t *)dPtr21;
        dPtr21 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr21 + 4));
        uPtr22 = (uint64_t *)((int32_t)uPtr22 + 4);
      }
      fPtr16 = afStack_28;
      fPtr23 = (float *)(stackI_64 + 0x110);
      for (iVal11 = 10; iVal11 != 0; iVal11 = iVal11 + -1) {
        *fPtr23 = *fPtr16;
        fPtr16 = fPtr16 + 1;
        fPtr23 = fPtr23 + 1;
      }
      fPtr16 = afStack_28;
      fPtr23 = (float *)(stackI_64 + 0x70);
      for (iVal11 = 10; iVal11 != 0; iVal11 = iVal11 + -1) {
        *fPtr23 = *fPtr16;
        fPtr16 = fPtr16 + 1;
        fPtr23 = fPtr23 + 1;
      }
      uVal15 = extraOutVar12;
      if (*(int32_t *)(stackI_64 + 0xf0) != 0) {
        iVal11 = Task_FindPrev(stackI_64,globalData_00a7a620);
        if ((*(char *)(stackI_64 + 0x1a2) == '\0') && (*(char *)(stackI_64 + 0x1a1) == '\0')) {
          uVal14 = 0;
        }
        else {
          uVal14 = 1;
        }
        SplineObjSegment_Setup
                  (*(uint32_t *)(stackI_64 + 0xf0),iVal11 + 0xf8,stackI_64 + 0xf8,iVal11 + 0x110,
                   stackI_64 + 0x110,uVal14,
                   ((uint32_t)(((uint64_t)((int3)((uint32_t)*(uint32_t *)(iVal5 + 0x20) >> 8)) << 8) | ((uint64_t)(*(uint8_t *)(stackI_64 + 0x1a4)) & 0xFFULL))),*(uint32_t *)(stackI_64 + 0x198),
                   *(uint32_t *)(iVal5 + 0x20),stackI_64 + 0x188);
        uVal15 = extraOutVar13;
      }
      while (iVal8 != stackI_68) {
        cVal4 = *(char *)(iVal8 + 0x1a0);
        fPtr16 = afStack_28;
        fPtr23 = (float *)(iVal8 + 0x110);
        for (iVal11 = 10; iVal11 != 0; iVal11 = iVal11 + -1) {
          *fPtr23 = *fPtr16;
          fPtr16 = fPtr16 + 1;
          fPtr23 = fPtr23 + 1;
        }
        stackU_50 = (double)(afStack_38[0] + (float)stackU_50);
        stackD_48 = (double)(afStack_38[1] + (float)stackD_48);
        stackD_40 = (double)(afStack_38[2] + (float)stackD_40);
        uPtr22 = &stackU_50;
        uPtr20 = (uint32_t *)(iVal8 + 0xf8);
        for (iVal11 = 6; iVal11 != 0; iVal11 = iVal11 + -1) {
          *uPtr20 = *(uint32_t *)uPtr22;
          uPtr22 = (uint64_t *)((int32_t)uPtr22 + 4);
          uPtr20 = uPtr20 + 1;
        }
        fPtr16 = afStack_28;
        fPtr23 = (float *)(iVal8 + 0x70);
        for (iVal11 = 10; iVal11 != 0; iVal11 = iVal11 + -1) {
          *fPtr23 = *fPtr16;
          fPtr16 = fPtr16 + 1;
          fPtr23 = fPtr23 + 1;
        }
        uVal15 = 0;
        if (cVal4 != '\0') {
          fVal28 = (long double)VirModel_GetRadius(*(uint32_t *)(iVal8 + 0x6c));
          DynCube_Move
                    (*(uint32_t *)(iVal8 + 0x19c),iVal8,iVal8 + 0xf8,(float)fVal28);
          uVal15 = extraOutVar07;
        }
        if (*(int32_t *)(iVal8 + 0xf0) != 0) {
          iVal11 = Task_FindPrev(iVal8,((uint32_t)(((uint64_t)((int16_t)((uint32_t)*(int32_t *)(iVal8 + 0xf0) >> 0x10)) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))));
          if ((*(char *)(iVal8 + 0x1a2) == '\0') && (*(char *)(iVal8 + 0x1a1) == '\0')) {
            uVal14 = 0;
          }
          else {
            uVal14 = 1;
          }
          SplineObjSegment_Setup
                    (*(uint32_t *)(iVal8 + 0xf0),iVal11 + 0xf8,iVal8 + 0xf8,iVal11 + 0x110,
                     iVal8 + 0x110,uVal14,
                     ((uint32_t)(((uint64_t)((int3)((uint32_t)*(uint32_t *)(iVal5 + 0x20) >> 8)) << 8) | ((uint64_t)(*(uint8_t *)(iVal8 + 0x1a4)) & 0xFFULL))),*(uint32_t *)(iVal8 + 0x198),
                     *(uint32_t *)(iVal5 + 0x20),iVal8 + 0x188);
          uVal15 = extraOutVar08;
        }
        iVal8 = Task_FindNext(iVal8,((uint32_t)(((uint64_t)(uVal15) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))));
        uVal15 = extraOutVar14;
      }
      iVal8 = *(int32_t *)(stackI_68 + 0xf0);
      fPtr16 = (float *)(stackI_68 + 0x110);
      fPtr23 = afStack_28;
      fPtr18 = fPtr16;
      for (iVal11 = 10; iVal11 != 0; iVal11 = iVal11 + -1) {
        *fPtr18 = *fPtr23;
        fPtr23 = fPtr23 + 1;
        fPtr18 = fPtr18 + 1;
      }
      fPtr23 = afStack_28;
      fPtr18 = (float *)(stackI_68 + 0x70);
      for (iVal11 = 10; iVal11 != 0; iVal11 = iVal11 + -1) {
        *fPtr18 = *fPtr23;
        fPtr23 = fPtr23 + 1;
        fPtr18 = fPtr18 + 1;
      }
      uVal17 = 0;
      if (iVal8 != 0) {
        iVal8 = Task_FindPrev(stackI_68,((uint32_t)(((uint64_t)(uVal15) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))));
        if ((*(char *)(stackI_68 + 0x1a2) == '\0') && (*(char *)(stackI_68 + 0x1a1) == '\0')) {
          uVal14 = 0;
        }
        else {
          uVal14 = 1;
        }
        SplineObjSegment_Setup
                  (*(uint32_t *)(stackI_68 + 0xf0),iVal8 + 0xf8,stackI_68 + 0xf8,iVal8 + 0x110,
                   fPtr16,uVal14,
                   ((uint32_t)(((uint64_t)((int3)((uint32_t)*(uint32_t *)(iVal5 + 0x20) >> 8)) << 8) | ((uint64_t)(*(uint8_t *)(stackI_68 + 0x1a4)) & 0xFFULL))),*(uint32_t *)(stackI_68 + 0x198),
                   *(uint32_t *)(iVal5 + 0x20),stackI_68 + 0x188);
        uVal17 = extraOutVar09;
      }
      iVal8 = Task_FindNext(stackI_68,((uint32_t)(((uint64_t)(uVal17) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))));
      uVal15 = extraOutVar10;
      if ((iVal8 != 0) && (*(int32_t *)(iVal8 + 0xf0) != 0)) {
        if ((*(char *)(iVal8 + 0x1a2) == '\0') && (*(char *)(iVal8 + 0x1a1) == '\0')) {
          uVal14 = 0;
        }
        else {
          uVal14 = 1;
        }
        SplineObjSegment_Setup
                  (*(int32_t *)(iVal8 + 0xf0),stackI_68 + 0xf8,iVal8 + 0xf8,fPtr16,iVal8 + 0x110,uVal14
                   ,((uint32_t)(((uint64_t)((int3)((uint32_t)*(uint32_t *)(iVal8 + 0x198) >> 8)) << 8) | ((uint64_t)(*(uint8_t *)(iVal8 + 0x1a4)) & 0xFFULL))),*(uint32_t *)(iVal8 + 0x198),
                   *(uint32_t *)(iVal5 + 0x20),iVal8 + 0x188);
        uVal15 = extraOutVar11;
      }
    }
  }
  iVal8 = Task_FindChild(iVal5,((uint32_t)(((uint64_t)(uVal15) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))));
  *(uint32_t *)(iVal5 + 0x28) = 0;
  if (iVal8 != 0) {
    for (iVal8 = Task_FindNext(iVal8,((uint32_t)(((uint64_t)(extraOutVar15) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL)))); iVal8 != 0;
        iVal8 = Task_FindNext(iVal8,((uint32_t)(((uint64_t)((int16_t)((uint32_t)iVal11 >> 0x10)) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))))) {
      iVal11 = *(int32_t *)(iVal8 + 0xf0);
      if (iVal11 != 0) {
        *(float *)(iVal5 + 0x28) = *(float *)(iVal11 + 0xf8) + *(float *)(iVal5 + 0x28);
      }
    }
  }
  iVal8 = *(int32_t *)(arg1 + 0xf0);
  if (iVal8 != 0) {
    *(uint32_t *)(iVal8 + 0xa8) = *(uint32_t *)(iVal5 + 0x50);
    *(uint32_t *)(iVal8 + 0xac) = *(uint32_t *)(iVal5 + 0x54);
    *(uint32_t *)(iVal8 + 0xb0) = *(uint32_t *)(iVal5 + 0x58);
    iVal8 = *(int32_t *)(arg1 + 0xf0);
    *(uint32_t *)(iVal8 + 0xb4) = *(uint32_t *)(iVal5 + 0x5c);
    *(uint32_t *)(iVal8 + 0xb8) = *(uint32_t *)(iVal5 + 0x60);
    *(uint32_t *)(iVal8 + 0xbc) = *(uint32_t *)(iVal5 + 100);
  }
  SplineObjWaypoint_UpdateAttach(arg1);
  return;
}
