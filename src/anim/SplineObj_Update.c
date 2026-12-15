/*
 * Project I.G.I. (2000) - decompiled function 00500EF0
 *
 * Name      : SplineObj_Update
 * Module    : anim
 * Signature : void SplineObj_Update(int32_t parameter1)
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

void SplineObj_Update(int32_t parameter1)
{
  char *codePointer1;
  float floatValue2;
  float floatValue3;
  char characterValue4;
  int32_t integerValue5;
  float floatValue6;
  uint64_t unsignedValue7;
  int32_t integerValue8;
  int32_t integerValue9;
  uint8_t unsignedValue10;
  uint16_t extraOutputRegister;
  int32_t integerValue11;
  uint16_t extraOutputRegister;
  uint32_t unsignedValue12;
  uint32_t unsignedValue13;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint32_t unsignedValue14;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint32_t extraOutputRegister;
  uint32_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t unsignedValue15;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  float *floatPointer16;
  uint16_t unsignedValue17;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  float *floatPointer18;
  int32_t integerValue19;
  uint32_t *unsignedPointer20;
  double *doublePointer21;
  uint64_t *unsignedPointer22;
  float *floatPointer23;
  float *floatPointer24;
  uint32_t *unsignedPointer25;
  char *codePointer26;
  char *codePointer27;
  long double floatValue28;
  long double floatValue29;
  long double floatValue30;
  uint64_t unsignedValue31;
  int32_t stackIntegerValue_68;
  int32_t stackIntegerValue_64;
  int32_t stackIntegerValue_60;
  uint32_t stackUnsignedValue_58;
  uint32_t stackUnsignedValue_54;
  uint64_t stackUnsignedValue_50;
  double stackDoubleValue_48;
  double stackDoubleValue_40;
  float afStack_38 [4];
  float afStack_28 [4];
  float stackFloatValue_18;
  float stackFloatValue_14;
  float stackFloatValue_10;
  float stackFloatValue_c;
  float stackFloatValue_8;
  uint32_t stackUnsignedValue_4;

  stackIntegerValue_64 = Task_FindNext(parameter1,globalData_00a7a620);
  integerValue8 = Task_FindPrev(parameter1,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))));
  integerValue5 = *(int32_t *)(parameter1 + 0x14);
  if (((*(char *)(integerValue5 + 0x4f) == '\0') && (*(char *)(parameter1 + 0x1a5) == '\0')) ||
     ((integerValue8 == 0 && (stackIntegerValue_64 == 0)))) {
label_00501458:
    if ((*(char *)(integerValue5 + 0x4e) == '\0') && (*(char *)(parameter1 + 0x1a1) == '\0')) {
      unsignedValue10 = 0;
      goto label_00501472;
    }
  }
  else if (*(char *)(integerValue5 + 0x4e) == '\0') {
    igi_subpiece32((const void *)&(stackUnsignedValue_50), 0) = 0.0;
    igi_subpiece32((const void *)&(stackUnsignedValue_50), 4) = 0.0;
    unsignedValue7 = (uint64_t)stackDoubleValue_48 >> 0x20;
    stackDoubleValue_48 = (double)((uint64_t)stackDoubleValue_48 & 0xffffffff00000000);
    if (integerValue8 != 0) {
      igi_subpiece32((const void *)&(stackUnsignedValue_50), 4) =
           (float)((long double)*(double *)(parameter1 + 0x100) - (long double)*(double *)(integerValue8 + 0x100));
      igi_subpiece32((const void *)&(stackUnsignedValue_50), 0) =
           (float)((long double)*(double *)(parameter1 + 0xf8) - (long double)*(double *)(integerValue8 + 0xf8));
      stackDoubleValue_48 = (double)((uint64_t)(((uint64_t)((int32_t)unsignedValue7) << 32) | ((uint64_t)((float)((long double)*(double *)(parameter1 + 0x108) -
                                          (long double)*(double *)(integerValue8 + 0x108))) & 0xFFFFFFFFULL)));
    }
    if (stackIntegerValue_64 != 0) {
      igi_subpiece32((const void *)&(stackUnsignedValue_50), 0) =
           (float)(((long double)*(double *)(stackIntegerValue_64 + 0xf8) - (long double)*(double *)(parameter1 + 0xf8)) +
                  (long double)(float)stackUnsignedValue_50);
      igi_subpiece32((const void *)&(stackUnsignedValue_50), 4) =
           (float)((long double)*(double *)(stackIntegerValue_64 + 0x100) - (long double)*(double *)(parameter1 + 0x100))
           + igi_subpiece32((const void *)&(stackUnsignedValue_50), 4);
      stackDoubleValue_48 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackDoubleValue_48), 4)) << 32) | ((uint64_t)((float)((long double)*(double *)(stackIntegerValue_64 + 0x108) -
                                          (long double)*(double *)(parameter1 + 0x108)) + igi_subpiece32((const void *)&(stackDoubleValue_48), 0)) & 0xFFFFFFFFULL)));
    }
    if ((((float)stackUnsignedValue_50 == 0.0) && (igi_subpiece32((const void *)&(stackUnsignedValue_50), 4) == 0.0)) && (igi_subpiece32((const void *)&(stackDoubleValue_48), 0) == 0.0)) {
      *(uint32_t *)(parameter1 + 0x114) = 0;
      *(uint32_t *)(parameter1 + 0x118) = 0;
      *(uint32_t *)(parameter1 + 0x110) = 0x3f800000;
    }
    else {
      *(float *)(parameter1 + 0x110) = (float)stackUnsignedValue_50;
      *(float *)(parameter1 + 0x114) = igi_subpiece32((const void *)&(stackUnsignedValue_50), 4);
      *(float *)(parameter1 + 0x118) = igi_subpiece32((const void *)&(stackDoubleValue_48), 0);
    }
    floatPointer16 = (float *)(parameter1 + 0x110);
    if ((*floatPointer16 == 0.0) && (*(float *)(parameter1 + 0x114) == 0.0)) {
      *(uint32_t *)(parameter1 + 0x11c) = 0;
      *(uint32_t *)(parameter1 + 0x120) = 0x3f800000;
      *(uint32_t *)(parameter1 + 0x124) = 0;
    }
    else {
      floatValue2 = *(float *)(parameter1 + 0x114);
      *(uint32_t *)(parameter1 + 0x124) = 0;
      *(float *)(parameter1 + 0x11c) = floatValue2;
      floatValue3 = -*floatPointer16;
      *(float *)(parameter1 + 0x120) = floatValue3;
      if ((floatValue2 != 0.0) || (floatValue3 != 0.0)) {
        *(uint32_t *)(parameter1 + 0x124) = 0;
        floatValue6 = 1.0 / SQRT(floatValue3 * floatValue3 + floatValue2 * floatValue2);
        *(float *)(parameter1 + 0x11c) = floatValue2 * floatValue6;
        *(float *)(parameter1 + 0x120) = floatValue3 * floatValue6;
      }
    }
    floatPointer23 = (float *)(parameter1 + 0x128);
    *floatPointer23 = *(float *)(parameter1 + 0x120) * *(float *)(parameter1 + 0x118) -
               *(float *)(parameter1 + 0x124) * *(float *)(parameter1 + 0x114);
    *(float *)(parameter1 + 300) =
         -(*(float *)(parameter1 + 0x11c) * *(float *)(parameter1 + 0x118) -
          *(float *)(parameter1 + 0x124) * *floatPointer16);
    *(float *)(parameter1 + 0x130) =
         *(float *)(parameter1 + 0x11c) * *(float *)(parameter1 + 0x114) -
         *(float *)(parameter1 + 0x120) * *floatPointer16;
    afStack_28[0] = *floatPointer16;
    afStack_28[1] = *(float *)(parameter1 + 0x114);
    afStack_28[2] = *(float *)(parameter1 + 0x118);
    if (((afStack_28[0] != 0.0) || (afStack_28[1] != 0.0)) || (afStack_28[2] != 0.0)) {
      floatValue2 = 1.0 / SQRT(afStack_28[2] * afStack_28[2] +
                         afStack_28[1] * afStack_28[1] + afStack_28[0] * afStack_28[0]);
      afStack_28[0] = afStack_28[0] * floatValue2;
      afStack_28[1] = afStack_28[1] * floatValue2;
      afStack_28[2] = afStack_28[2] * floatValue2;
    }
    afStack_28[3] =
         *(float *)(parameter1 + 0x118) * *(float *)(parameter1 + 300) -
         *(float *)(parameter1 + 0x130) * *(float *)(parameter1 + 0x114);
    stackFloatValue_18 = -(*(float *)(parameter1 + 0x118) * *floatPointer23 - *(float *)(parameter1 + 0x130) * *floatPointer16);
    stackUnsignedValue_50 = (double)((uint64_t)(((uint64_t)(stackFloatValue_18) << 32) | ((uint64_t)(afStack_28[3]) & 0xFFFFFFFFULL)));
    stackFloatValue_14 = *(float *)(parameter1 + 0x114) * *floatPointer23 - *floatPointer16 * *(float *)(parameter1 + 300);
    stackDoubleValue_48 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackDoubleValue_48), 4)) << 32) | ((uint64_t)(stackFloatValue_14) & 0xFFFFFFFFULL)));
    afStack_38[0] = stackFloatValue_14 * afStack_28[1] - stackFloatValue_18 * afStack_28[2];
    stackFloatValue_10 = afStack_38[0];
    afStack_38[1] = -(stackFloatValue_14 * afStack_28[0] - afStack_28[3] * afStack_28[2]);
    stackFloatValue_c = afStack_38[1];
    afStack_38[2] = stackFloatValue_18 * afStack_28[0] - afStack_28[3] * afStack_28[1];
    stackFloatValue_8 = afStack_38[2];
    if (((afStack_28[3] != 0.0) || (stackFloatValue_18 != 0.0)) || (stackFloatValue_14 != 0.0)) {
      floatValue2 = 1.0 / SQRT(afStack_28[3] * afStack_28[3] +
                         stackFloatValue_18 * stackFloatValue_18 + stackFloatValue_14 * stackFloatValue_14);
      afStack_28[3] = afStack_28[3] * floatValue2;
      stackFloatValue_18 = stackFloatValue_18 * floatValue2;
      stackFloatValue_14 = stackFloatValue_14 * floatValue2;
    }
    if (((afStack_38[0] != 0.0) || (afStack_38[1] != 0.0)) || (afStack_38[2] != 0.0)) {
      floatValue2 = 1.0 / SQRT(afStack_38[2] * afStack_38[2] +
                         afStack_38[1] * afStack_38[1] + afStack_38[0] * afStack_38[0]);
      stackFloatValue_10 = afStack_38[0] * floatValue2;
      stackFloatValue_c = afStack_38[1] * floatValue2;
      stackFloatValue_8 = afStack_38[2] * floatValue2;
    }
    floatPointer18 = afStack_28;
    floatPointer24 = floatPointer16;
    for (integerValue11 = 10; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
      *floatPointer24 = *floatPointer18;
      floatPointer18 = floatPointer18 + 1;
      floatPointer24 = floatPointer24 + 1;
    }
    afStack_28[0] = *floatPointer16;
    afStack_28[1] = (float)*(uint32_t *)(parameter1 + 0x11c);
    afStack_28[2] = *floatPointer23;
    afStack_28[3] = (float)*(uint32_t *)(parameter1 + 0x114);
    stackFloatValue_18 = (float)*(uint32_t *)(parameter1 + 0x120);
    stackFloatValue_14 = (float)*(uint32_t *)(parameter1 + 300);
    stackFloatValue_10 = (float)*(uint32_t *)(parameter1 + 0x118);
    stackFloatValue_c = (float)*(uint32_t *)(parameter1 + 0x124);
    stackFloatValue_8 = (float)*(uint32_t *)(parameter1 + 0x130);
    *(uint32_t *)(parameter1 + 0x134) = 0;
    stackUnsignedValue_4 = 0;
    floatPointer23 = afStack_28;
    for (integerValue11 = 10; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
      *floatPointer16 = *floatPointer23;
      floatPointer23 = floatPointer23 + 1;
      floatPointer16 = floatPointer16 + 1;
    }
    goto label_00501458;
  }
  unsignedValue10 = 1;
label_00501472:
  *(uint8_t *)(parameter1 + 0x1a2) = unsignedValue10;
  integerValue11 = *(int32_t *)(parameter1 + 0x198);
  integerValue9 = *(int32_t *)(integerValue5 + 0x24);
  integerValue19 = integerValue11;
  if (integerValue9 <= integerValue11) {
    integerValue19 = integerValue9;
  }
  if (integerValue19 < 0x15) {
    if (integerValue9 <= integerValue11) {
      integerValue11 = integerValue9;
    }
  }
  else {
    integerValue11 = 0x14;
  }
  *(int32_t *)(parameter1 + 0x198) = integerValue11;
  if (((*(char *)(integerValue5 + 0x4c) != '\0') && (integerValue8 != 0)) &&
     (integerValue11 = *(int32_t *)(parameter1 + 0xf0), integerValue11 != 0)) {
    floatValue2 = (float)((long double)*(double *)(parameter1 + 0xf8) - (long double)*(double *)(integerValue8 + 0xf8));
    floatValue3 = (float)((long double)*(double *)(parameter1 + 0x100) - (long double)*(double *)(integerValue8 + 0x100));
    floatValue28 = (long double)*(double *)(parameter1 + 0x108) - (long double)*(double *)(integerValue8 + 0x108);
    floatValue29 = (long double)floatValue3;
    floatValue30 = (long double)floatValue2;
    floatValue29 = ((long double)*(float *)(integerValue11 + 0x100) - (long double)*(float *)(integerValue11 + 0xfc)) /
             SQRT(floatValue28 * floatValue28 + floatValue29 * floatValue29 + floatValue30 * floatValue30);
    afStack_38[0] = (float)((long double)floatValue2 * floatValue29);
    afStack_38[1] = (float)((long double)floatValue3 * floatValue29);
    *(double *)(parameter1 + 0xf8) = (double)(afStack_38[0] + (float)*(double *)(integerValue8 + 0xf8));
    *(double *)(parameter1 + 0x100) = (double)(afStack_38[1] + (float)*(double *)(integerValue8 + 0x100));
    *(double *)(parameter1 + 0x108) = (double)(floatValue28 * floatValue29 + (long double)*(double *)(integerValue8 + 0x108));
  }
  if (*(char *)(parameter1 + 0x1a0) == '\0') {
    if (*(char *)(integerValue5 + 0x4d) != '\0') {
      if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
        floatValue2 = *(float *)(parameter1 + 0xa0);
      }
      else {
        floatValue2 = *(float *)(parameter1 + 0x9c);
      }
      if (*(float *)(parameter1 + 0x98) <= floatValue2) {
        if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
          floatValue2 = *(float *)(parameter1 + 0xa0);
        }
        else {
          floatValue2 = *(float *)(parameter1 + 0x9c);
        }
      }
      else {
        floatValue2 = *(float *)(parameter1 + 0x98);
      }
      floatValue28 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c),1);
      DynCube_Add(globalData_00a44344,parameter1,parameter1 + 0xf8,(float)(floatValue28 * (long double)floatValue2));
      *(uint8_t *)(parameter1 + 0x1a0) = 1;
    }
  }
  else if (*(char *)(integerValue5 + 0x4d) == '\0') {
    DynCube_Remove(*(uint32_t *)(parameter1 + 0x68),parameter1);
    *(uint8_t *)(parameter1 + 0x1a0) = 0;
  }
  characterValue4 = *(char *)(parameter1 + 0x178);
  codePointer1 = (char *)(parameter1 + 0x178);
  unsignedPointer20 = (uint32_t *)(parameter1 + 0x110);
  unsignedPointer25 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue11 = 10; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
    *unsignedPointer25 = *unsignedPointer20;
    unsignedPointer20 = unsignedPointer20 + 1;
    unsignedPointer25 = unsignedPointer25 + 1;
  }
  unsignedValue15 = 0;
  if ((characterValue4 != '*') && (characterValue4 != '\0')) {
    integerValue11 = DynObj_Missing(codePointer1);
    if (integerValue11 == 0) {
      unsignedValue12 = 0xffffffff;
      codePointer26 = codePointer1;
      do {
        codePointer27 = codePointer26;
        if (unsignedValue12 == 0) break;
        unsignedValue12 = unsignedValue12 - 1;
        codePointer27 = codePointer26 + 1;
        characterValue4 = *codePointer26;
        codePointer26 = codePointer27;
      } while (characterValue4 != '\0');
      unsignedValue12 = ~unsignedValue12;
      floatPointer16 = (float *)(codePointer27 + -unsignedValue12);
      floatPointer23 = afStack_38;
      for (unsignedValue13 = unsignedValue12 >> 2; unsignedValue13 != 0; unsignedValue13 = unsignedValue13 - 1) {
        *floatPointer23 = *floatPointer16;
        floatPointer16 = floatPointer16 + 1;
        floatPointer23 = floatPointer23 + 1;
      }
      for (unsignedValue12 = unsignedValue12 & 3; unsignedValue12 != 0; unsignedValue12 = unsignedValue12 - 1) {
        *(char *)floatPointer23 = *(char *)floatPointer16;
        floatPointer16 = (float *)((int32_t)floatPointer16 + 1);
        floatPointer23 = (float *)((int32_t)floatPointer23 + 1);
      }
      Game_DataSymbolLoad(codePointer1,&globalPointer_globalData_0054e5d8,afStack_38);
      unsignedValue15 = extraOutputRegister;
    }
    else {
      *(int32_t *)(parameter1 + 0x6c) = integerValue11;
      unsignedValue15 = extraOutputRegister;
    }
  }
  if (*(char *)(parameter1 + 0x1a0) != '\0') {
    floatValue28 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
    WorldObject_CommitTransform
              (*(uint32_t *)(parameter1 + 0x19c),parameter1,parameter1 + 0xf8,(float)floatValue28);
    unsignedValue15 = extraOutputRegister;
  }
  if (integerValue8 == 0) {
    if (*(int32_t *)(parameter1 + 0xf0) != 0) {
      MenuManager_Free(*(int32_t *)(parameter1 + 0xf0));
      *(uint32_t *)(parameter1 + 0xf0) = 0;
      unsignedValue15 = extraOutputRegister;
    }
  }
  else if (*(int32_t *)(parameter1 + 0xf0) == 0) {
    if ((*(char *)(parameter1 + 0x1a2) == '\0') && (*(char *)(parameter1 + 0x1a1) == '\0')) {
      unsignedValue14 = 0;
    }
    else {
      unsignedValue14 = 1;
    }
    unsignedValue14 = SplineObjSegment_New
                       (parameter1,*(uint32_t *)(parameter1 + 0x19c),integerValue8 + 0xf8,parameter1 + 0xf8,
                        integerValue8 + 0x110,parameter1 + 0x110,unsignedValue14,
                        ((uint32_t)(((uint64_t)((int3)((uint32_t)*(uint32_t *)(parameter1 + 0x198) >> 8)) << 8) | ((uint64_t)(*(uint8_t *)(parameter1 + 0x1a4)) & 0xFFULL))),*(uint32_t *)(parameter1 + 0x198),
                        *(uint32_t *)(integerValue5 + 0x20),parameter1 + 0x188);
    *(uint32_t *)(parameter1 + 0xf0) = unsignedValue14;
    unsignedValue15 = extraOutputRegister;
  }
  else {
    if ((*(char *)(parameter1 + 0x1a2) == '\0') && (*(char *)(parameter1 + 0x1a1) == '\0')) {
      unsignedValue14 = 0;
    }
    else {
      unsignedValue14 = 1;
    }
    SplineObjSegment_Setup_004E4530
              (*(int32_t *)(parameter1 + 0xf0),integerValue8 + 0xf8,parameter1 + 0xf8,integerValue8 + 0x110,parameter1 + 0x110,
               unsignedValue14,((uint32_t)(((uint64_t)((int3)((uint32_t)*(uint32_t *)(parameter1 + 0x198) >> 8)) << 8) | ((uint64_t)(*(uint8_t *)(parameter1 + 0x1a4)) & 0xFFULL))),*(uint32_t *)(parameter1 + 0x198),
               *(uint32_t *)(integerValue5 + 0x20),parameter1 + 0x188);
    unsignedValue15 = extraOutputRegister;
  }
  if (stackIntegerValue_64 != 0) {
    unsignedValue15 = 0;
    if (*(int32_t *)(stackIntegerValue_64 + 0xf0) != 0) {
      if ((*(char *)(stackIntegerValue_64 + 0x1a2) == '\0') && (*(char *)(stackIntegerValue_64 + 0x1a1) == '\0')) {
        unsignedValue14 = 0;
      }
      else {
        unsignedValue14 = 1;
      }
      SplineObjSegment_Setup_004E4530
                (*(int32_t *)(stackIntegerValue_64 + 0xf0),parameter1 + 0xf8,stackIntegerValue_64 + 0xf8,parameter1 + 0x110,
                 stackIntegerValue_64 + 0x110,unsignedValue14,
                 ((uint32_t)(((uint64_t)((int3)((uint32_t)*(uint32_t *)(stackIntegerValue_64 + 0x198) >> 8)) << 8) | ((uint64_t)(*(uint8_t *)(stackIntegerValue_64 + 0x1a4)) & 0xFFULL))),*(uint32_t *)(stackIntegerValue_64 + 0x198),
                 *(uint32_t *)(integerValue5 + 0x20),stackIntegerValue_64 + 0x188);
      unsignedValue15 = extraOutputRegister;
    }
  }
  if ((*(char *)(parameter1 + 0x1a1) != '\0') ||
     ((stackIntegerValue_64 != 0 && (unsignedValue15 = 0, *(char *)(stackIntegerValue_64 + 0x1a1) != '\0')))) {
    integerValue8 = 0;
    stackIntegerValue_60 = 0;
    if (*(char *)(parameter1 + 0x1a1) != '\0') {
      stackIntegerValue_64 = parameter1;
    }
    stackIntegerValue_68 = stackIntegerValue_64;
    integerValue11 = Task_FindPrev(stackIntegerValue_64,globalData_00a7a620);
    if (*(char *)(stackIntegerValue_64 + 0x1a1) != '\0') {
      do {
        if (integerValue11 == 0) break;
        integerValue9 = Task_FindPrev(integerValue11,globalData_00a7a620);
        codePointer1 = (char *)(integerValue11 + 0x1a1);
        integerValue8 = integerValue8 + 1;
        stackIntegerValue_64 = integerValue11;
        integerValue11 = integerValue9;
      } while (*codePointer1 != '\0');
      stackIntegerValue_60 = integerValue8;
    }
    unsignedValue31 = Task_FindNext(stackIntegerValue_68,globalData_00a7a620);
    unsignedValue15 = (uint16_t)((uint32_t)extraOutputRegister >> 0x10);
    unsignedValue17 = (uint16_t)((uint64_t)unsignedValue31 >> 0x30);
    unsignedValue14 = extraOutputRegister;
    if ((int32_t)unsignedValue31 != 0) {
      do {
        integerValue8 = (int32_t)unsignedValue31;
        unsignedValue17 = (uint16_t)((uint64_t)unsignedValue31 >> 0x30);
        unsignedValue15 = (uint16_t)((uint32_t)unsignedValue14 >> 0x10);
        if (*(char *)(integerValue8 + 0x1a1) == '\0') break;
        unsignedValue31 = Task_FindNext(integerValue8,((uint32_t)(((uint64_t)(unsignedValue15) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))));
        unsignedValue15 = (uint16_t)((uint32_t)extraOutputRegister >> 0x10);
        unsignedValue17 = (uint16_t)((uint64_t)unsignedValue31 >> 0x30);
        stackIntegerValue_60 = stackIntegerValue_60 + 1;
        unsignedValue14 = extraOutputRegister;
        stackIntegerValue_68 = integerValue8;
      } while ((int32_t)unsignedValue31 != 0);
    }
    if (stackIntegerValue_64 != stackIntegerValue_68) {
      integerValue8 = Task_FindNext(stackIntegerValue_64,((uint32_t)(((uint64_t)(unsignedValue17) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))));
      afStack_38[2] = (float)((long double)1.0 / (long double)stackIntegerValue_60);
      afStack_38[0] =
           (float)(((long double)1.0 / (long double)stackIntegerValue_60) *
                  ((long double)*(double *)(stackIntegerValue_68 + 0xf8) - (long double)*(double *)(stackIntegerValue_64 + 0xf8)))
      ;
      afStack_38[1] =
           afStack_38[2] *
           (float)((long double)*(double *)(stackIntegerValue_68 + 0x100) - (long double)*(double *)(stackIntegerValue_64 + 0x100)
                  );
      afStack_38[2] =
           afStack_38[2] *
           (float)((long double)*(double *)(stackIntegerValue_68 + 0x108) - (long double)*(double *)(stackIntegerValue_64 + 0x108)
                  );
      Vec3_ToAngles(afStack_38,&stackUnsignedValue_54,&stackUnsignedValue_58);
      Mat33_FromEulerAngles(afStack_28,0,stackUnsignedValue_54,stackUnsignedValue_58);
      doublePointer21 = (double *)(stackIntegerValue_64 + 0xf8);
      unsignedPointer22 = &stackUnsignedValue_50;
      for (integerValue11 = 6; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
        *(uint32_t *)unsignedPointer22 = *(uint32_t *)doublePointer21;
        doublePointer21 = (double *)((int32_t)doublePointer21 + 4);
        unsignedPointer22 = (uint64_t *)((int32_t)unsignedPointer22 + 4);
      }
      floatPointer16 = afStack_28;
      floatPointer23 = (float *)(stackIntegerValue_64 + 0x110);
      for (integerValue11 = 10; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
        *floatPointer23 = *floatPointer16;
        floatPointer16 = floatPointer16 + 1;
        floatPointer23 = floatPointer23 + 1;
      }
      floatPointer16 = afStack_28;
      floatPointer23 = (float *)(stackIntegerValue_64 + 0x70);
      for (integerValue11 = 10; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
        *floatPointer23 = *floatPointer16;
        floatPointer16 = floatPointer16 + 1;
        floatPointer23 = floatPointer23 + 1;
      }
      unsignedValue15 = extraOutputRegister;
      if (*(int32_t *)(stackIntegerValue_64 + 0xf0) != 0) {
        integerValue11 = Task_FindPrev(stackIntegerValue_64,globalData_00a7a620);
        if ((*(char *)(stackIntegerValue_64 + 0x1a2) == '\0') && (*(char *)(stackIntegerValue_64 + 0x1a1) == '\0')) {
          unsignedValue14 = 0;
        }
        else {
          unsignedValue14 = 1;
        }
        SplineObjSegment_Setup_004E4530
                  (*(uint32_t *)(stackIntegerValue_64 + 0xf0),integerValue11 + 0xf8,stackIntegerValue_64 + 0xf8,integerValue11 + 0x110,
                   stackIntegerValue_64 + 0x110,unsignedValue14,
                   ((uint32_t)(((uint64_t)((int3)((uint32_t)*(uint32_t *)(integerValue5 + 0x20) >> 8)) << 8) | ((uint64_t)(*(uint8_t *)(stackIntegerValue_64 + 0x1a4)) & 0xFFULL))),*(uint32_t *)(stackIntegerValue_64 + 0x198),
                   *(uint32_t *)(integerValue5 + 0x20),stackIntegerValue_64 + 0x188);
        unsignedValue15 = extraOutputRegister;
      }
      while (integerValue8 != stackIntegerValue_68) {
        characterValue4 = *(char *)(integerValue8 + 0x1a0);
        floatPointer16 = afStack_28;
        floatPointer23 = (float *)(integerValue8 + 0x110);
        for (integerValue11 = 10; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
          *floatPointer23 = *floatPointer16;
          floatPointer16 = floatPointer16 + 1;
          floatPointer23 = floatPointer23 + 1;
        }
        stackUnsignedValue_50 = (double)(afStack_38[0] + (float)stackUnsignedValue_50);
        stackDoubleValue_48 = (double)(afStack_38[1] + (float)stackDoubleValue_48);
        stackDoubleValue_40 = (double)(afStack_38[2] + (float)stackDoubleValue_40);
        unsignedPointer22 = &stackUnsignedValue_50;
        unsignedPointer20 = (uint32_t *)(integerValue8 + 0xf8);
        for (integerValue11 = 6; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
          *unsignedPointer20 = *(uint32_t *)unsignedPointer22;
          unsignedPointer22 = (uint64_t *)((int32_t)unsignedPointer22 + 4);
          unsignedPointer20 = unsignedPointer20 + 1;
        }
        floatPointer16 = afStack_28;
        floatPointer23 = (float *)(integerValue8 + 0x70);
        for (integerValue11 = 10; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
          *floatPointer23 = *floatPointer16;
          floatPointer16 = floatPointer16 + 1;
          floatPointer23 = floatPointer23 + 1;
        }
        unsignedValue15 = 0;
        if (characterValue4 != '\0') {
          floatValue28 = (long double)Render_ComputeNormals(*(uint32_t *)(integerValue8 + 0x6c));
          WorldObject_CommitTransform
                    (*(uint32_t *)(integerValue8 + 0x19c),integerValue8,integerValue8 + 0xf8,(float)floatValue28);
          unsignedValue15 = extraOutputRegister;
        }
        if (*(int32_t *)(integerValue8 + 0xf0) != 0) {
          integerValue11 = Task_FindPrev(integerValue8,((uint32_t)(((uint64_t)((int16_t)((uint32_t)*(int32_t *)(integerValue8 + 0xf0) >> 0x10)) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))));
          if ((*(char *)(integerValue8 + 0x1a2) == '\0') && (*(char *)(integerValue8 + 0x1a1) == '\0')) {
            unsignedValue14 = 0;
          }
          else {
            unsignedValue14 = 1;
          }
          SplineObjSegment_Setup_004E4530
                    (*(uint32_t *)(integerValue8 + 0xf0),integerValue11 + 0xf8,integerValue8 + 0xf8,integerValue11 + 0x110,
                     integerValue8 + 0x110,unsignedValue14,
                     ((uint32_t)(((uint64_t)((int3)((uint32_t)*(uint32_t *)(integerValue5 + 0x20) >> 8)) << 8) | ((uint64_t)(*(uint8_t *)(integerValue8 + 0x1a4)) & 0xFFULL))),*(uint32_t *)(integerValue8 + 0x198),
                     *(uint32_t *)(integerValue5 + 0x20),integerValue8 + 0x188);
          unsignedValue15 = extraOutputRegister;
        }
        integerValue8 = Task_FindNext(integerValue8,((uint32_t)(((uint64_t)(unsignedValue15) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))));
        unsignedValue15 = extraOutputRegister;
      }
      integerValue8 = *(int32_t *)(stackIntegerValue_68 + 0xf0);
      floatPointer16 = (float *)(stackIntegerValue_68 + 0x110);
      floatPointer23 = afStack_28;
      floatPointer18 = floatPointer16;
      for (integerValue11 = 10; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
        *floatPointer18 = *floatPointer23;
        floatPointer23 = floatPointer23 + 1;
        floatPointer18 = floatPointer18 + 1;
      }
      floatPointer23 = afStack_28;
      floatPointer18 = (float *)(stackIntegerValue_68 + 0x70);
      for (integerValue11 = 10; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
        *floatPointer18 = *floatPointer23;
        floatPointer23 = floatPointer23 + 1;
        floatPointer18 = floatPointer18 + 1;
      }
      unsignedValue17 = 0;
      if (integerValue8 != 0) {
        integerValue8 = Task_FindPrev(stackIntegerValue_68,((uint32_t)(((uint64_t)(unsignedValue15) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))));
        if ((*(char *)(stackIntegerValue_68 + 0x1a2) == '\0') && (*(char *)(stackIntegerValue_68 + 0x1a1) == '\0')) {
          unsignedValue14 = 0;
        }
        else {
          unsignedValue14 = 1;
        }
        SplineObjSegment_Setup_004E4530
                  (*(uint32_t *)(stackIntegerValue_68 + 0xf0),integerValue8 + 0xf8,stackIntegerValue_68 + 0xf8,integerValue8 + 0x110,
                   floatPointer16,unsignedValue14,
                   ((uint32_t)(((uint64_t)((int3)((uint32_t)*(uint32_t *)(integerValue5 + 0x20) >> 8)) << 8) | ((uint64_t)(*(uint8_t *)(stackIntegerValue_68 + 0x1a4)) & 0xFFULL))),*(uint32_t *)(stackIntegerValue_68 + 0x198),
                   *(uint32_t *)(integerValue5 + 0x20),stackIntegerValue_68 + 0x188);
        unsignedValue17 = extraOutputRegister;
      }
      integerValue8 = Task_FindNext(stackIntegerValue_68,((uint32_t)(((uint64_t)(unsignedValue17) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))));
      unsignedValue15 = extraOutputRegister;
      if ((integerValue8 != 0) && (*(int32_t *)(integerValue8 + 0xf0) != 0)) {
        if ((*(char *)(integerValue8 + 0x1a2) == '\0') && (*(char *)(integerValue8 + 0x1a1) == '\0')) {
          unsignedValue14 = 0;
        }
        else {
          unsignedValue14 = 1;
        }
        SplineObjSegment_Setup_004E4530
                  (*(int32_t *)(integerValue8 + 0xf0),stackIntegerValue_68 + 0xf8,integerValue8 + 0xf8,floatPointer16,integerValue8 + 0x110,unsignedValue14
                   ,((uint32_t)(((uint64_t)((int3)((uint32_t)*(uint32_t *)(integerValue8 + 0x198) >> 8)) << 8) | ((uint64_t)(*(uint8_t *)(integerValue8 + 0x1a4)) & 0xFFULL))),*(uint32_t *)(integerValue8 + 0x198),
                   *(uint32_t *)(integerValue5 + 0x20),integerValue8 + 0x188);
        unsignedValue15 = extraOutputRegister;
      }
    }
  }
  integerValue8 = Task_FindChild(integerValue5,((uint32_t)(((uint64_t)(unsignedValue15) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))));
  *(uint32_t *)(integerValue5 + 0x28) = 0;
  if (integerValue8 != 0) {
    for (integerValue8 = Task_FindNext(integerValue8,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL)))); integerValue8 != 0;
        integerValue8 = Task_FindNext(integerValue8,((uint32_t)(((uint64_t)((int16_t)((uint32_t)integerValue11 >> 0x10)) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))))) {
      integerValue11 = *(int32_t *)(integerValue8 + 0xf0);
      if (integerValue11 != 0) {
        *(float *)(integerValue5 + 0x28) = *(float *)(integerValue11 + 0xf8) + *(float *)(integerValue5 + 0x28);
      }
    }
  }
  integerValue8 = *(int32_t *)(parameter1 + 0xf0);
  if (integerValue8 != 0) {
    *(uint32_t *)(integerValue8 + 0xa8) = *(uint32_t *)(integerValue5 + 0x50);
    *(uint32_t *)(integerValue8 + 0xac) = *(uint32_t *)(integerValue5 + 0x54);
    *(uint32_t *)(integerValue8 + 0xb0) = *(uint32_t *)(integerValue5 + 0x58);
    integerValue8 = *(int32_t *)(parameter1 + 0xf0);
    *(uint32_t *)(integerValue8 + 0xb4) = *(uint32_t *)(integerValue5 + 0x5c);
    *(uint32_t *)(integerValue8 + 0xb8) = *(uint32_t *)(integerValue5 + 0x60);
    *(uint32_t *)(integerValue8 + 0xbc) = *(uint32_t *)(integerValue5 + 100);
  }
  Physics_EvaluateAreaCriteria(parameter1);
  return;
}
