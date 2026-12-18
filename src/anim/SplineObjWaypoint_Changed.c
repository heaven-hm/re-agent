/*
 * Project I.G.I. (2000) - decompiled function 00500EF0
 *
 * Name      : SplineObjWaypoint_Changed
 * Module    : anim
 * Signature : void SplineObjWaypoint_Changed(Waypoint * waypoint)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplineObjWaypoint_Changed(Waypoint * waypoint)
{
  int32_t weight = (int32_t)igi_guest_addr((const void *)(waypoint));
  char * charPtr1;
  float floatValue2;
  float floatValue3;
  char charValue4;
  int32_t intValue5;
  float floatValue6;
  uint64_t uintValue7;
  int32_t prev;
  int32_t prev2;
  uint8_t uintValue10;
  uint16_t extraOutVar;
  int32_t find;
  uint16_t extraOutVar00;
  uint32_t uintValue12;
  uint32_t uintValue13;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint32_t uintValue14;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint32_t extraOutECX;
  uint32_t extraOutECX00;
  uint16_t extraOutVar07;
  uint16_t extraOutVar08;
  uint16_t uintValue15;
  uint16_t extraOutVar09;
  uint16_t extraOutVar10;
  uint16_t extraOutVar11;
  float * floatPtr16;
  uint16_t uintValue17;
  uint16_t extraOutVar12;
  uint16_t extraOutVar13;
  uint16_t extraOutVar14;
  uint16_t extraOutVar15;
  float * floatPtr18;
  int32_t intValue19;
  uint32_t * uintPtr20;
  double * doublePtr21;
  uint64_t * uintPtr22;
  float * floatPtr23;
  float * floatPtr24;
  uint32_t * uintPtr25;
  char * charPtr26;
  char * charPtr27;
  long double radius;
  long double floatValue29;
  long double floatValue30;
  uint64_t next;
  int32_t stackInt_68;
  int32_t next2;
  int32_t stackInt_60;
  uint32_t stackUint_58;
  uint32_t stackUint_54;
  uint64_t stackUint_50;
  double stackDouble_48;
  double stackDouble_40;
  float afStack_38 [4];
  float afStack_28 [4];
  float stackFloat_18;
  float stackFloat_14;
  float stackFloat_10;
  float stackFloat_c;
  float stackFloat_8;
  uint32_t stackUint_4;

  next2 = Task_FindNext((Task *)(uintptr_t)(weight), (uint16_t)(globalData_00a7a620));
  prev = Task_FindPrev((Task *)(uintptr_t)(weight), (uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL)))));
  intValue5 = *(int32_t *)(weight + 0x14);
  if (((*(char *)(intValue5 + 0x4f) == '\0') && (*(char *)(weight + 0x1a5) == '\0')) ||
     ((prev == 0 && (next2 == 0)))) {
label_00501458:
    if ((*(char *)(intValue5 + 0x4e) == '\0') && (*(char *)(weight + 0x1a1) == '\0')) {
      uintValue10 = 0;
      goto label_00501472;
    }
  }
  else if (*(char *)(intValue5 + 0x4e) == '\0') {
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_50))){(const void *)&(stackUint_50)}), 0, 0.0);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_50))){(const void *)&(stackUint_50)}), 4, 0.0);
    uintValue7 = (uint64_t)stackDouble_48 >> 0x20;
    stackDouble_48 = (double)((uint64_t)stackDouble_48 & 0xffffffff00000000);
    if (prev != 0) {
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_50))){(const void *)&(stackUint_50)}), 4, (float)((long double)*(double *)(weight + 0x100) - (long double)*(double *)(prev + 0x100)));
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_50))){(const void *)&(stackUint_50)}), 0, (float)((long double)*(double *)(weight + 0xf8) - (long double)*(double *)(prev + 0xf8)));
      stackDouble_48 = (double)((uint64_t)(((uint64_t)((int32_t)uintValue7) << 32) | ((uint64_t)((float)((long double)*(double *)(weight + 0x108) -
                                          (long double)*(double *)(prev + 0x108))) & 0xFFFFFFFFULL)));
    }
    if (next2 != 0) {
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_50))){(const void *)&(stackUint_50)}), 0, (float)(((long double)*(double *)(next2 + 0xf8) - (long double)*(double *)(weight + 0xf8)) +
                  (long double)(float)stackUint_50));
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_50))){(const void *)&(stackUint_50)}), 4, (float)((long double)*(double *)(next2 + 0x100) - (long double)*(double *)(weight + 0x100))
           + igi_subpiece32((const void *)&(stackUint_50), 4));
      stackDouble_48 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackDouble_48), 4)) << 32) | ((uint64_t)((float)((long double)*(double *)(next2 + 0x108) -
                                          (long double)*(double *)(weight + 0x108)) + igi_subpiece32((const void *)&(stackDouble_48), 0)) & 0xFFFFFFFFULL)));
    }
    if ((((float)stackUint_50 == 0.0) && (igi_subpiece32((const void *)&(stackUint_50), 4) == 0.0)) && (igi_subpiece32((const void *)&(stackDouble_48), 0) == 0.0)) {
      *(uint32_t *)(weight + 0x114) = 0;
      *(uint32_t *)(weight + 0x118) = 0;
      *(uint32_t *)(weight + 0x110) = 0x3f800000;
    }
    else {
      *(float *)(weight + 0x110) = (float)stackUint_50;
      *(float *)(weight + 0x114) = igi_subpiece32((const void *)&(stackUint_50), 4);
      *(float *)(weight + 0x118) = igi_subpiece32((const void *)&(stackDouble_48), 0);
    }
    floatPtr16 = (float *)(weight + 0x110);
    if ((*floatPtr16 == 0.0) && (*(float *)(weight + 0x114) == 0.0)) {
      *(uint32_t *)(weight + 0x11c) = 0;
      *(uint32_t *)(weight + 0x120) = 0x3f800000;
      *(uint32_t *)(weight + 0x124) = 0;
    }
    else {
      floatValue2 = *(float *)(weight + 0x114);
      *(uint32_t *)(weight + 0x124) = 0;
      *(float *)(weight + 0x11c) = floatValue2;
      floatValue3 = -*floatPtr16;
      *(float *)(weight + 0x120) = floatValue3;
      if ((floatValue2 != 0.0) || (floatValue3 != 0.0)) {
        *(uint32_t *)(weight + 0x124) = 0;
        floatValue6 = 1.0 / SQRT(floatValue3 * floatValue3 + floatValue2 * floatValue2);
        *(float *)(weight + 0x11c) = floatValue2 * floatValue6;
        *(float *)(weight + 0x120) = floatValue3 * floatValue6;
      }
    }
    floatPtr23 = (float *)(weight + 0x128);
    *floatPtr23 = *(float *)(weight + 0x120) * *(float *)(weight + 0x118) -
               *(float *)(weight + 0x124) * *(float *)(weight + 0x114);
    *(float *)(weight + 300) =
         -(*(float *)(weight + 0x11c) * *(float *)(weight + 0x118) -
          *(float *)(weight + 0x124) * *floatPtr16);
    *(float *)(weight + 0x130) =
         *(float *)(weight + 0x11c) * *(float *)(weight + 0x114) -
         *(float *)(weight + 0x120) * *floatPtr16;
    afStack_28[0] = *floatPtr16;
    afStack_28[1] = *(float *)(weight + 0x114);
    afStack_28[2] = *(float *)(weight + 0x118);
    if (((afStack_28[0] != 0.0) || (afStack_28[1] != 0.0)) || (afStack_28[2] != 0.0)) {
      floatValue2 = 1.0 / SQRT(afStack_28[2] * afStack_28[2] +
                         afStack_28[1] * afStack_28[1] + afStack_28[0] * afStack_28[0]);
      afStack_28[0] = afStack_28[0] * floatValue2;
      afStack_28[1] = afStack_28[1] * floatValue2;
      afStack_28[2] = afStack_28[2] * floatValue2;
    }
    afStack_28[3] =
         *(float *)(weight + 0x118) * *(float *)(weight + 300) -
         *(float *)(weight + 0x130) * *(float *)(weight + 0x114);
    stackFloat_18 = -(*(float *)(weight + 0x118) * *floatPtr23 - *(float *)(weight + 0x130) * *floatPtr16);
    stackUint_50 = (double)((uint64_t)(((uint64_t)(stackFloat_18) << 32) | ((uint64_t)(afStack_28[3]) & 0xFFFFFFFFULL)));
    stackFloat_14 = *(float *)(weight + 0x114) * *floatPtr23 - *floatPtr16 * *(float *)(weight + 300);
    stackDouble_48 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackDouble_48), 4)) << 32) | ((uint64_t)(stackFloat_14) & 0xFFFFFFFFULL)));
    afStack_38[0] = stackFloat_14 * afStack_28[1] - stackFloat_18 * afStack_28[2];
    stackFloat_10 = afStack_38[0];
    afStack_38[1] = -(stackFloat_14 * afStack_28[0] - afStack_28[3] * afStack_28[2]);
    stackFloat_c = afStack_38[1];
    afStack_38[2] = stackFloat_18 * afStack_28[0] - afStack_28[3] * afStack_28[1];
    stackFloat_8 = afStack_38[2];
    if (((afStack_28[3] != 0.0) || (stackFloat_18 != 0.0)) || (stackFloat_14 != 0.0)) {
      floatValue2 = 1.0 / SQRT(afStack_28[3] * afStack_28[3] +
                         stackFloat_18 * stackFloat_18 + stackFloat_14 * stackFloat_14);
      afStack_28[3] = afStack_28[3] * floatValue2;
      stackFloat_18 = stackFloat_18 * floatValue2;
      stackFloat_14 = stackFloat_14 * floatValue2;
    }
    if (((afStack_38[0] != 0.0) || (afStack_38[1] != 0.0)) || (afStack_38[2] != 0.0)) {
      floatValue2 = 1.0 / SQRT(afStack_38[2] * afStack_38[2] +
                         afStack_38[1] * afStack_38[1] + afStack_38[0] * afStack_38[0]);
      stackFloat_10 = afStack_38[0] * floatValue2;
      stackFloat_c = afStack_38[1] * floatValue2;
      stackFloat_8 = afStack_38[2] * floatValue2;
    }
    floatPtr18 = afStack_28;
    floatPtr24 = floatPtr16;
    for (find = 10; find != 0; find = find + -1) {
      *floatPtr24 = *floatPtr18;
      floatPtr18 = floatPtr18 + 1;
      floatPtr24 = floatPtr24 + 1;
    }
    afStack_28[0] = *floatPtr16;
    afStack_28[1] = (float)*(uint32_t *)(weight + 0x11c);
    afStack_28[2] = *floatPtr23;
    afStack_28[3] = (float)*(uint32_t *)(weight + 0x114);
    stackFloat_18 = (float)*(uint32_t *)(weight + 0x120);
    stackFloat_14 = (float)*(uint32_t *)(weight + 300);
    stackFloat_10 = (float)*(uint32_t *)(weight + 0x118);
    stackFloat_c = (float)*(uint32_t *)(weight + 0x124);
    stackFloat_8 = (float)*(uint32_t *)(weight + 0x130);
    *(uint32_t *)(weight + 0x134) = 0;
    stackUint_4 = 0;
    floatPtr23 = afStack_28;
    for (find = 10; find != 0; find = find + -1) {
      *floatPtr16 = *floatPtr23;
      floatPtr23 = floatPtr23 + 1;
      floatPtr16 = floatPtr16 + 1;
    }
    goto label_00501458;
  }
  uintValue10 = 1;
label_00501472:
  *(uint8_t *)(weight + 0x1a2) = uintValue10;
  find = *(int32_t *)(weight + 0x198);
  prev2 = *(int32_t *)(intValue5 + 0x24);
  intValue19 = find;
  if (prev2 <= find) {
    intValue19 = prev2;
  }
  if (intValue19 < 0x15) {
    if (prev2 <= find) {
      find = prev2;
    }
  }
  else {
    find = 0x14;
  }
  *(int32_t *)(weight + 0x198) = find;
  if (((*(char *)(intValue5 + 0x4c) != '\0') && (prev != 0)) &&
     (find = *(int32_t *)(weight + 0xf0), find != 0)) {
    floatValue2 = (float)((long double)*(double *)(weight + 0xf8) - (long double)*(double *)(prev + 0xf8));
    floatValue3 = (float)((long double)*(double *)(weight + 0x100) - (long double)*(double *)(prev + 0x100));
    radius = (long double)*(double *)(weight + 0x108) - (long double)*(double *)(prev + 0x108);
    floatValue29 = (long double)floatValue3;
    floatValue30 = (long double)floatValue2;
    floatValue29 = ((long double)*(float *)(find + 0x100) - (long double)*(float *)(find + 0xfc)) /
             SQRT(radius * radius + floatValue29 * floatValue29 + floatValue30 * floatValue30);
    afStack_38[0] = (float)((long double)floatValue2 * floatValue29);
    afStack_38[1] = (float)((long double)floatValue3 * floatValue29);
    *(double *)(weight + 0xf8) = (double)(afStack_38[0] + (float)*(double *)(prev + 0xf8));
    *(double *)(weight + 0x100) = (double)(afStack_38[1] + (float)*(double *)(prev + 0x100));
    *(double *)(weight + 0x108) = (double)(radius * floatValue29 + (long double)*(double *)(prev + 0x108));
  }
  if (*(char *)(weight + 0x1a0) == '\0') {
    if (*(char *)(intValue5 + 0x4d) != '\0') {
      if (*(float *)(weight + 0x9c) <= *(float *)(weight + 0xa0)) {
        floatValue2 = *(float *)(weight + 0xa0);
      }
      else {
        floatValue2 = *(float *)(weight + 0x9c);
      }
      if (*(float *)(weight + 0x98) <= floatValue2) {
        if (*(float *)(weight + 0x9c) <= *(float *)(weight + 0xa0)) {
          floatValue2 = *(float *)(weight + 0xa0);
        }
        else {
          floatValue2 = *(float *)(weight + 0x9c);
        }
      }
      else {
        floatValue2 = *(float *)(weight + 0x98);
      }
      radius = (long double)VirModel_GetRadius(*(uint32_t *)(weight + 0x6c),1);
      DynCube_Add(globalData_00a44344,weight,weight + 0xf8,(float)(radius * (long double)floatValue2));
      *(uint8_t *)(weight + 0x1a0) = 1;
    }
  }
  else if (*(char *)(intValue5 + 0x4d) == '\0') {
    DynCube_Remove(*(uint32_t *)(weight + 0x68),weight);
    *(uint8_t *)(weight + 0x1a0) = 0;
  }
  charValue4 = *(char *)(weight + 0x178);
  charPtr1 = (char *)(weight + 0x178);
  uintPtr20 = (uint32_t *)(weight + 0x110);
  uintPtr25 = (uint32_t *)(weight + 0x70);
  for (find = 10; find != 0; find = find + -1) {
    *uintPtr25 = *uintPtr20;
    uintPtr20 = uintPtr20 + 1;
    uintPtr25 = uintPtr25 + 1;
  }
  uintValue15 = 0;
  if ((charValue4 != '*') && (charValue4 != '\0')) {
    find = VirModel_Find((const char *)(uintptr_t)(charPtr1));
    if (find == 0) {
      uintValue12 = 0xffffffff;
      charPtr26 = charPtr1;
      do {
        charPtr27 = charPtr26;
        if (uintValue12 == 0) break;
        uintValue12 = uintValue12 - 1;
        charPtr27 = charPtr26 + 1;
        charValue4 = *charPtr26;
        charPtr26 = charPtr27;
      } while (charValue4 != '\0');
      uintValue12 = ~uintValue12;
      floatPtr16 = (float *)(charPtr27 + -uintValue12);
      floatPtr23 = afStack_38;
      for (uintValue13 = uintValue12 >> 2; uintValue13 != 0; uintValue13 = uintValue13 - 1) {
        *floatPtr23 = *floatPtr16;
        floatPtr16 = floatPtr16 + 1;
        floatPtr23 = floatPtr23 + 1;
      }
      for (uintValue12 = uintValue12 & 3; uintValue12 != 0; uintValue12 = uintValue12 - 1) {
        *(char *)floatPtr23 = *(char *)floatPtr16;
        floatPtr16 = (float *)(uintptr_t)(int64_t)(((int32_t)floatPtr16 + 1));
        floatPtr23 = (float *)(uintptr_t)(int64_t)(((int32_t)floatPtr23 + 1));
      }
      Game_DataSymbolLoad(charPtr1,&globalPointer_globalData_0054e5d8,afStack_38);
      uintValue15 = extraOutVar01;
    }
    else {
      *(int32_t *)(weight + 0x6c) = find;
      uintValue15 = extraOutVar00;
    }
  }
  if (*(char *)(weight + 0x1a0) != '\0') {
    radius = (long double)VirModel_GetRadius(*(uint32_t *)(weight + 0x6c));
    DynCube_Move
              (*(uint32_t *)(weight + 0x19c),weight,weight + 0xf8,(float)radius);
    uintValue15 = extraOutVar02;
  }
  if (prev == 0) {
    if (*(int32_t *)(weight + 0xf0) != 0) {
      MenuManager_Free((void *)(uintptr_t)(*(int32_t *)(weight + 0xf0)));
      *(uint32_t *)(weight + 0xf0) = 0;
      uintValue15 = extraOutVar05;
    }
  }
  else if (*(int32_t *)(weight + 0xf0) == 0) {
    if ((*(char *)(weight + 0x1a2) == '\0') && (*(char *)(weight + 0x1a1) == '\0')) {
      uintValue14 = 0;
    }
    else {
      uintValue14 = 1;
    }
    uintValue14 = SplineObjSegment_New
                       (weight,*(uint32_t *)(weight + 0x19c),prev + 0xf8,weight + 0xf8,
                        prev + 0x110,weight + 0x110,uintValue14,
                        ((uint32_t)(((uint64_t)((int3)((uint32_t)*(uint32_t *)(weight + 0x198) >> 8)) << 8) | ((uint64_t)(*(uint8_t *)(weight + 0x1a4)) & 0xFFULL))),*(uint32_t *)(weight + 0x198),
                        *(uint32_t *)(intValue5 + 0x20),weight + 0x188);
    *(uint32_t *)(weight + 0xf0) = uintValue14;
    uintValue15 = extraOutVar03;
  }
  else {
    if ((*(char *)(weight + 0x1a2) == '\0') && (*(char *)(weight + 0x1a1) == '\0')) {
      uintValue14 = 0;
    }
    else {
      uintValue14 = 1;
    }
    SplineObjSegment_Setup
              (*(int32_t *)(weight + 0xf0),prev + 0xf8,weight + 0xf8,prev + 0x110,weight + 0x110,
               uintValue14,((uint32_t)(((uint64_t)((int3)((uint32_t)*(uint32_t *)(weight + 0x198) >> 8)) << 8) | ((uint64_t)(*(uint8_t *)(weight + 0x1a4)) & 0xFFULL))),*(uint32_t *)(weight + 0x198),
               *(uint32_t *)(intValue5 + 0x20),weight + 0x188);
    uintValue15 = extraOutVar04;
  }
  if (next2 != 0) {
    uintValue15 = 0;
    if (*(int32_t *)(next2 + 0xf0) != 0) {
      if ((*(char *)(next2 + 0x1a2) == '\0') && (*(char *)(next2 + 0x1a1) == '\0')) {
        uintValue14 = 0;
      }
      else {
        uintValue14 = 1;
      }
      SplineObjSegment_Setup
                (*(int32_t *)(next2 + 0xf0),weight + 0xf8,next2 + 0xf8,weight + 0x110,
                 next2 + 0x110,uintValue14,
                 ((uint32_t)(((uint64_t)((int3)((uint32_t)*(uint32_t *)(next2 + 0x198) >> 8)) << 8) | ((uint64_t)(*(uint8_t *)(next2 + 0x1a4)) & 0xFFULL))),*(uint32_t *)(next2 + 0x198),
                 *(uint32_t *)(intValue5 + 0x20),next2 + 0x188);
      uintValue15 = extraOutVar06;
    }
  }
  if ((*(char *)(weight + 0x1a1) != '\0') ||
     ((next2 != 0 && (uintValue15 = 0, *(char *)(next2 + 0x1a1) != '\0')))) {
    prev = 0;
    stackInt_60 = 0;
    if (*(char *)(weight + 0x1a1) != '\0') {
      next2 = weight;
    }
    stackInt_68 = next2;
    find = Task_FindPrev((Task *)(uintptr_t)(next2), (uint16_t)(globalData_00a7a620));
    if (*(char *)(next2 + 0x1a1) != '\0') {
      do {
        if (find == 0) break;
        prev2 = Task_FindPrev((Task *)(uintptr_t)(find), (uint16_t)(globalData_00a7a620));
        charPtr1 = (char *)(find + 0x1a1);
        prev = prev + 1;
        next2 = find;
        find = prev2;
      } while (*charPtr1 != '\0');
      stackInt_60 = prev;
    }
    next = Task_FindNext((Task *)(uintptr_t)(stackInt_68), (uint16_t)(globalData_00a7a620));
    uintValue15 = (uint16_t)((uint32_t)extraOutECX >> 0x10);
    uintValue17 = (uint16_t)((uint64_t)next >> 0x30);
    uintValue14 = extraOutECX;
    if ((int32_t)next != 0) {
      do {
        prev = (int32_t)next;
        uintValue17 = (uint16_t)((uint64_t)next >> 0x30);
        uintValue15 = (uint16_t)((uint32_t)uintValue14 >> 0x10);
        if (*(char *)(prev + 0x1a1) == '\0') break;
        next = Task_FindNext((Task *)(uintptr_t)(prev), (uint16_t)(((uint32_t)(((uint64_t)(uintValue15) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL)))));
        uintValue15 = (uint16_t)((uint32_t)extraOutECX00 >> 0x10);
        uintValue17 = (uint16_t)((uint64_t)next >> 0x30);
        stackInt_60 = stackInt_60 + 1;
        uintValue14 = extraOutECX00;
        stackInt_68 = prev;
      } while ((int32_t)next != 0);
    }
    if (next2 != stackInt_68) {
      prev = Task_FindNext((Task *)(uintptr_t)(next2), (uint16_t)(((uint32_t)(((uint64_t)(uintValue17) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL)))));
      afStack_38[2] = (float)((long double)1.0 / (long double)stackInt_60);
      afStack_38[0] =
           (float)(((long double)1.0 / (long double)stackInt_60) *
                  ((long double)*(double *)(stackInt_68 + 0xf8) - (long double)*(double *)(next2 + 0xf8)))
      ;
      afStack_38[1] =
           afStack_38[2] *
           (float)((long double)*(double *)(stackInt_68 + 0x100) - (long double)*(double *)(next2 + 0x100)
                  );
      afStack_38[2] =
           afStack_38[2] *
           (float)((long double)*(double *)(stackInt_68 + 0x108) - (long double)*(double *)(next2 + 0x108)
                  );
      Vec3_ToAngles((const float *)(uintptr_t)(afStack_38), (float *)(uintptr_t)(&stackUint_54), (float *)(uintptr_t)(&stackUint_58));
      Matrix_SetEuler((Matrix *)(uintptr_t)(afStack_28), (float)(0), (float)(stackUint_54), (float)(stackUint_58));
      doublePtr21 = (double *)(next2 + 0xf8);
      uintPtr22 = &stackUint_50;
      for (find = 6; find != 0; find = find + -1) {
        *(uint32_t *)uintPtr22 = *(uint32_t *)doublePtr21;
        doublePtr21 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr21 + 4));
        uintPtr22 = (uint64_t *)((int32_t)uintPtr22 + 4);
      }
      floatPtr16 = afStack_28;
      floatPtr23 = (float *)(next2 + 0x110);
      for (find = 10; find != 0; find = find + -1) {
        *floatPtr23 = *floatPtr16;
        floatPtr16 = floatPtr16 + 1;
        floatPtr23 = floatPtr23 + 1;
      }
      floatPtr16 = afStack_28;
      floatPtr23 = (float *)(next2 + 0x70);
      for (find = 10; find != 0; find = find + -1) {
        *floatPtr23 = *floatPtr16;
        floatPtr16 = floatPtr16 + 1;
        floatPtr23 = floatPtr23 + 1;
      }
      uintValue15 = extraOutVar12;
      if (*(int32_t *)(next2 + 0xf0) != 0) {
        find = Task_FindPrev((Task *)(uintptr_t)(next2), (uint16_t)(globalData_00a7a620));
        if ((*(char *)(next2 + 0x1a2) == '\0') && (*(char *)(next2 + 0x1a1) == '\0')) {
          uintValue14 = 0;
        }
        else {
          uintValue14 = 1;
        }
        SplineObjSegment_Setup
                  (*(uint32_t *)(next2 + 0xf0),find + 0xf8,next2 + 0xf8,find + 0x110,
                   next2 + 0x110,uintValue14,
                   ((uint32_t)(((uint64_t)((int3)((uint32_t)*(uint32_t *)(intValue5 + 0x20) >> 8)) << 8) | ((uint64_t)(*(uint8_t *)(next2 + 0x1a4)) & 0xFFULL))),*(uint32_t *)(next2 + 0x198),
                   *(uint32_t *)(intValue5 + 0x20),next2 + 0x188);
        uintValue15 = extraOutVar13;
      }
      while (prev != stackInt_68) {
        charValue4 = *(char *)(prev + 0x1a0);
        floatPtr16 = afStack_28;
        floatPtr23 = (float *)(prev + 0x110);
        for (find = 10; find != 0; find = find + -1) {
          *floatPtr23 = *floatPtr16;
          floatPtr16 = floatPtr16 + 1;
          floatPtr23 = floatPtr23 + 1;
        }
        stackUint_50 = (double)(afStack_38[0] + (float)stackUint_50);
        stackDouble_48 = (double)(afStack_38[1] + (float)stackDouble_48);
        stackDouble_40 = (double)(afStack_38[2] + (float)stackDouble_40);
        uintPtr22 = &stackUint_50;
        uintPtr20 = (uint32_t *)(prev + 0xf8);
        for (find = 6; find != 0; find = find + -1) {
          *uintPtr20 = *(uint32_t *)uintPtr22;
          uintPtr22 = (uint64_t *)((int32_t)uintPtr22 + 4);
          uintPtr20 = uintPtr20 + 1;
        }
        floatPtr16 = afStack_28;
        floatPtr23 = (float *)(prev + 0x70);
        for (find = 10; find != 0; find = find + -1) {
          *floatPtr23 = *floatPtr16;
          floatPtr16 = floatPtr16 + 1;
          floatPtr23 = floatPtr23 + 1;
        }
        uintValue15 = 0;
        if (charValue4 != '\0') {
          radius = (long double)VirModel_GetRadius(*(uint32_t *)(prev + 0x6c));
          DynCube_Move
                    (*(uint32_t *)(prev + 0x19c),prev,prev + 0xf8,(float)radius);
          uintValue15 = extraOutVar07;
        }
        if (*(int32_t *)(prev + 0xf0) != 0) {
          find = Task_FindPrev((Task *)(uintptr_t)(prev), (uint16_t)(((uint32_t)(((uint64_t)((int16_t)((uint32_t)*(int32_t *)(prev + 0xf0) >> 0x10)) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL)))));
          if ((*(char *)(prev + 0x1a2) == '\0') && (*(char *)(prev + 0x1a1) == '\0')) {
            uintValue14 = 0;
          }
          else {
            uintValue14 = 1;
          }
          SplineObjSegment_Setup
                    (*(uint32_t *)(prev + 0xf0),find + 0xf8,prev + 0xf8,find + 0x110,
                     prev + 0x110,uintValue14,
                     ((uint32_t)(((uint64_t)((int3)((uint32_t)*(uint32_t *)(intValue5 + 0x20) >> 8)) << 8) | ((uint64_t)(*(uint8_t *)(prev + 0x1a4)) & 0xFFULL))),*(uint32_t *)(prev + 0x198),
                     *(uint32_t *)(intValue5 + 0x20),prev + 0x188);
          uintValue15 = extraOutVar08;
        }
        prev = Task_FindNext((Task *)(uintptr_t)(prev), (uint16_t)(((uint32_t)(((uint64_t)(uintValue15) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL)))));
        uintValue15 = extraOutVar14;
      }
      prev = *(int32_t *)(stackInt_68 + 0xf0);
      floatPtr16 = (float *)(stackInt_68 + 0x110);
      floatPtr23 = afStack_28;
      floatPtr18 = floatPtr16;
      for (find = 10; find != 0; find = find + -1) {
        *floatPtr18 = *floatPtr23;
        floatPtr23 = floatPtr23 + 1;
        floatPtr18 = floatPtr18 + 1;
      }
      floatPtr23 = afStack_28;
      floatPtr18 = (float *)(stackInt_68 + 0x70);
      for (find = 10; find != 0; find = find + -1) {
        *floatPtr18 = *floatPtr23;
        floatPtr23 = floatPtr23 + 1;
        floatPtr18 = floatPtr18 + 1;
      }
      uintValue17 = 0;
      if (prev != 0) {
        prev = Task_FindPrev((Task *)(uintptr_t)(stackInt_68), (uint16_t)(((uint32_t)(((uint64_t)(uintValue15) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL)))));
        if ((*(char *)(stackInt_68 + 0x1a2) == '\0') && (*(char *)(stackInt_68 + 0x1a1) == '\0')) {
          uintValue14 = 0;
        }
        else {
          uintValue14 = 1;
        }
        SplineObjSegment_Setup
                  (*(uint32_t *)(stackInt_68 + 0xf0),prev + 0xf8,stackInt_68 + 0xf8,prev + 0x110,
                   floatPtr16,uintValue14,
                   ((uint32_t)(((uint64_t)((int3)((uint32_t)*(uint32_t *)(intValue5 + 0x20) >> 8)) << 8) | ((uint64_t)(*(uint8_t *)(stackInt_68 + 0x1a4)) & 0xFFULL))),*(uint32_t *)(stackInt_68 + 0x198),
                   *(uint32_t *)(intValue5 + 0x20),stackInt_68 + 0x188);
        uintValue17 = extraOutVar09;
      }
      prev = Task_FindNext((Task *)(uintptr_t)(stackInt_68), (uint16_t)(((uint32_t)(((uint64_t)(uintValue17) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL)))));
      uintValue15 = extraOutVar10;
      if ((prev != 0) && (*(int32_t *)(prev + 0xf0) != 0)) {
        if ((*(char *)(prev + 0x1a2) == '\0') && (*(char *)(prev + 0x1a1) == '\0')) {
          uintValue14 = 0;
        }
        else {
          uintValue14 = 1;
        }
        SplineObjSegment_Setup
                  (*(int32_t *)(prev + 0xf0),stackInt_68 + 0xf8,prev + 0xf8,floatPtr16,prev + 0x110,uintValue14
                   ,((uint32_t)(((uint64_t)((int3)((uint32_t)*(uint32_t *)(prev + 0x198) >> 8)) << 8) | ((uint64_t)(*(uint8_t *)(prev + 0x1a4)) & 0xFFULL))),*(uint32_t *)(prev + 0x198),
                   *(uint32_t *)(intValue5 + 0x20),prev + 0x188);
        uintValue15 = extraOutVar11;
      }
    }
  }
  prev = Task_FindChild((Task *)(uintptr_t)(intValue5), (uint16_t)(((uint32_t)(((uint64_t)(uintValue15) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL)))));
  *(uint32_t *)(intValue5 + 0x28) = 0;
  if (prev != 0) {
    for (prev = Task_FindNext((Task *)(uintptr_t)(prev), (uint16_t)(((uint32_t)(((uint64_t)(extraOutVar15) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))))); prev != 0;
        prev = Task_FindNext((Task *)(uintptr_t)(prev), (uint16_t)(((uint32_t)(((uint64_t)((int16_t)((uint32_t)find >> 0x10)) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL)))))) {
      find = *(int32_t *)(prev + 0xf0);
      if (find != 0) {
        *(float *)(intValue5 + 0x28) = *(float *)(find + 0xf8) + *(float *)(intValue5 + 0x28);
      }
    }
  }
  prev = *(int32_t *)(weight + 0xf0);
  if (prev != 0) {
    *(uint32_t *)(prev + 0xa8) = *(uint32_t *)(intValue5 + 0x50);
    *(uint32_t *)(prev + 0xac) = *(uint32_t *)(intValue5 + 0x54);
    *(uint32_t *)(prev + 0xb0) = *(uint32_t *)(intValue5 + 0x58);
    prev = *(int32_t *)(weight + 0xf0);
    *(uint32_t *)(prev + 0xb4) = *(uint32_t *)(intValue5 + 0x5c);
    *(uint32_t *)(prev + 0xb8) = *(uint32_t *)(intValue5 + 0x60);
    *(uint32_t *)(prev + 0xbc) = *(uint32_t *)(intValue5 + 100);
  }
  SplineObjWaypoint_UpdateAttach((SplineObjWaypoint *)(uintptr_t)(weight));
  return;

}
