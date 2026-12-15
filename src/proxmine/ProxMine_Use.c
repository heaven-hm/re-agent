/*
 * Project I.G.I. (2000) - decompiled function 004755A0
 *
 * Name      : ProxMine_Use
 * Module    : proxmine
 * Signature : uint32_t ProxMine_Use(int32_t arg1, char *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "proxmine.h"

uint32_t ProxMine_Use(int32_t arg1, char *arg2)
{
  float * fPtr1;
  float * fPtr2;
  float * fPtr3;
  float fVal4;
  float fVal5;
  float fVal6;
  bool bVal7;
  bool bVal8;
  bool bVal9;
  char cVal10;
  int16_t sVal11;
  uint32_t uVal12;
  int32_t iVal13;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint32_t * uPtr14;
  uint32_t * uPtr15;
  double * dPtr16;
  float stackF_e8;
  int32_t stackI_e4;
  uint32_t stackU_e0;
  uint32_t stackU_dc;
  uint32_t stackU_d8;
  int32_t stackI_d4;
  int64_t lStack_d0;
  int32_t aiStack_c8 [2];
  uint8_t stackArr_c0 [48];
  float stackF_90;
  float stackF_8c;
  float stackF_88;
  int32_t stackI_70;
  double stackD_58;
  double stackD_50;
  double stackD_48;
  double stackD_40;
  double stackD_38;
  double stackD_30;
  uint8_t stackArr_28 [40];

  stackI_d4 = *(int32_t *)(arg1 + 0x128);
  lStack_d0 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(lStack_d0), 4)) << 32) | ((uint64_t)(*(uint32_t *)(uintptr_t)(int64_t)((stackI_d4 + 0x6e4))) & 0xFFFFFFFFULL)));
  if (*(uint32_t **)(arg2 + 4) != (uint32_t *)0x0) {
    uPtr14 = *(uint32_t **)(arg2 + 4);
    uPtr15 = (uint32_t *)(arg1 + 0x150);
    for (iVal13 = 6; iVal13 != 0; iVal13 = iVal13 + -1) {
      *uPtr15 = *uPtr14;
      uPtr14 = uPtr14 + 1;
      uPtr15 = uPtr15 + 1;
    }
  }
  if (*(int32_t *)(arg2 + 8) == 0) {
    *(uint32_t *)(arg1 + 0x168) = *(uint32_t *)(arg1 + 0x74);
    *(uint32_t *)(arg1 + 0x16c) = *(uint32_t *)(arg1 + 0x80);
    *(uint32_t *)(arg1 + 0x170) = *(uint32_t *)(arg1 + 0x8c);
  }
  else {
    *(uint32_t *)(arg1 + 0x168) = *(uint32_t *)(*(int32_t *)(arg2 + 8) + 4);
    *(uint32_t *)(arg1 + 0x16c) = *(uint32_t *)(*(int32_t *)(arg2 + 8) + 0x10);
    *(uint32_t *)(arg1 + 0x170) = *(uint32_t *)(*(int32_t *)(arg2 + 8) + 0x1c);
  }
  if ((*arg2 == '\0') || (*(char *)(arg1 + 0x134) != '\0')) goto label_004758dd;
  fVal6 = *(float *)(stackI_d4 + 0x650) * 4096.0;
  fVal4 = *(float *)(arg1 + 0x16c);
  fVal5 = *(float *)(arg1 + 0x170);
  stackF_e8 = fVal6 * *(float *)(arg1 + 0x168);
  stackU_e0 = *(uint32_t *)(arg1 + 0x14);
  uPtr14 = (uint32_t *)(arg1 + 0x150);
  dPtr16 = &stackD_58;
  for (iVal13 = 6; iVal13 != 0; iVal13 = iVal13 + -1) {
    *(uint32_t *)dPtr16 = *uPtr14;
    uPtr14 = uPtr14 + 1;
    dPtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr16 + 4));
  }
  stackD_40 = (double)(stackF_e8 + (float)stackD_58);
  stackI_e4 = arg1;
  stackU_dc = 0;
  stackU_d8 = 0x3f800000;
  stackD_38 = (double)(fVal6 * fVal4 + (float)stackD_50);
  stackD_30 = (double)(fVal6 * fVal5 + (float)stackD_48);
  uVal12 = Game_GetEvent7(&stackF_e8,0xffffffff);
  uVal12 = Game_GetWorld(aiStack_c8,&stackD_58,&stackD_40,1,uVal12);
  Coll_Lines(uVal12);
  if (stackI_70 == 0) goto label_004758dd;
  if (aiStack_c8[0] == 0) {
label_00475751:
    bVal7 = false;
  }
  else {
    uVal12 = Human_GetType();
    cVal10 = TaskType_IsA
                       (((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(*(uint16_t *)(aiStack_c8[0] + 0x1c)) & 0xFFFFULL))),uVal12);
    if (cVal10 == '\0') goto label_00475751;
    bVal7 = true;
  }
  if ((aiStack_c8[0] == 0) || (*(int32_t *)(aiStack_c8[0] + 0x14) == 0)) {
label_00475787:
    bVal8 = false;
  }
  else {
    uVal12 = Human_GetType();
    cVal10 = TaskType_IsA
                       (((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(*(uint16_t *)(*(int32_t *)(aiStack_c8[0] + 0x14) + 0x1c)) & 0xFFFFULL))),uVal12);
    if (cVal10 == '\0') goto label_00475787;
    bVal8 = true;
  }
  if (aiStack_c8[0] == 0) {
label_004757d1:
    bVal9 = false;
  }
  else {
    sVal11 = Glass_GetType();
    if (*(int16_t *)(aiStack_c8[0] + 0x1c) != sVal11) {
      sVal11 = Door_GetType();
      if (*(int16_t *)(aiStack_c8[0] + 0x1c) != sVal11) {
        uVal12 = Vehicle_GetType();
        cVal10 = TaskType_IsA
                           (((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)(aiStack_c8[0] + 0x1c)) & 0xFFFFULL))),uVal12);
        if (cVal10 == '\0') goto label_004757d1;
      }
    }
    bVal9 = true;
  }
  if (((!bVal7) && (!bVal8)) && (!bVal9)) {
    if (((stackF_90 != 0.0) || (stackF_8c != 0.0)) || (stackF_88 != 0.0)) {
      fVal4 = 1.0 / SQRT(stackF_88 * stackF_88 + stackF_8c * stackF_8c + stackF_90 * stackF_90);
      stackF_90 = stackF_90 * fVal4;
      stackF_8c = stackF_8c * fVal4;
      stackF_88 = stackF_88 * fVal4;
    }
    Matrix_SetYAxis(stackArr_28,&stackF_90);
    fPtr1 = (float *)lStack_d0 + 3;
    fPtr2 = (float *)lStack_d0 + 2;
    fPtr3 = (float *)lStack_d0 + 1;
    lStack_d0 = (int64_t)ROUND(*(float *)lStack_d0 * 30.0);
    uVal12 = Level_GetDynamic(stackArr_c0,stackArr_28,stackI_d4 + 0x61c,(float *)lStack_d0,*fPtr3,
                                 *fPtr2,*fPtr1,arg2[0x18]);
    Mine_New(uVal12);
    if (0 < *(int32_t *)(arg1 + 0x144)) {
      *(int32_t *)(arg1 + 0x144) = *(int32_t *)(arg1 + 0x144) + -1;
    }
    arg2[1] = '\x01';
  }
label_004758dd:
  *(char *)(arg1 + 0x134) = *arg2;
  return;
}
