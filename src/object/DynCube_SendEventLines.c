/*
 * Project I.G.I. (2000) - decompiled function 004C8130
 *
 * Name      : DynCube_SendEventLines
 * Module    : object
 * Signature : uint32_t DynCube_SendEventLines(double arg1, uint32_t arg2, uint64_t arg3, double *arg4, int32_t arg5, uint32_t arg6, uint32_t arg7)
 * Evidence  : CFG gate PASS, structural score 0.4, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t DynCube_SendEventLines(double arg1, uint32_t arg2, uint64_t arg3, double *arg4, int32_t arg5, uint32_t arg6, uint32_t arg7)
{
  uint32_t register0x00000010;
  uint32_t _bStack00000144;
  float * fPtr1;
  int32_t * ptrVal2;
  float fVal3;
  double dVal4;
  double dVal5;
  double dVal6;
  double dVal7;
  double dVal8;
  double dVal9;
  int32_t iVal10;
  uint32_t uVal11;
  int32_t iVal12;
  int32_t iVal13;
  int32_t iVal14;
  uint32_t uVal15;
  uint32_t uVal16;
  double dVal17;
  float fVal18;
  float fVal19;
  float fVal20;
  float fVal21;
  int32_t iVal22;
  uint8_t bVal23;
  uint8_t bVal24;
  uint32_t uVal25;
  float * fPtr26;
  uint32_t * uPtr27;
  int32_t iVal28;
  int32_t iVal29;
  int32_t iVal30;
  uint32_t uVal31;
  double * dPtr32;
  double * dPtr33;
  int32_t iVal34;
  float * fPtr35;
  int32_t * ptrVal36;
  int32_t iVal37;
  uint32_t * uPtr38;
  int32_t * ptrVal39;
  uint32_t * uPtr40;
  int32_t iVal41;
  bool bVal42;
  long double fVal43;
  uint32_t uStack00000024;
  uint32_t uStack00000028;
  int32_t * piStack0000002c;
  int32_t iStack00000030;
  int32_t iStack00000038;
  uint16_t uStack00000048;
  uint32_t uStack0000004c;
  uint32_t uStack00000064;
  uint32_t uStack00000078;
  uint32_t uStack0000007c;
  double dStack00000080;
  double dStack00000088;
  double dStack0000009c;
  double dStack000000a4;
  double dStack000000ac;
  uint32_t uStack000000b4;
  uint32_t uStack00000114;
  uint32_t uStack00000120;
  uint32_t uStack0000013c;
  uint8_t bStack00000144;
  uint32_t uStack00000145;
  double inStack0000015c;
  double inStack00000174;
  int32_t iStack00000184;
  uint8_t inStack00000188;
  uint8_t bStack00000189;
  uint8_t uStack0000018a;
  int32_t inStack0000018c;
  int32_t inStack00000190;
  int32_t inStack00000194;
  double adStack_7ffffffc [268435453];
  uint8_t stackB_5;
  int32_t * ptrVal44;

  Unresolved_004A54A0();
  piStack0000002c = &iStack00000184;
  uStack00000048 = 0xffff;
  DynCube_UpdateSlotCounts();
  uVal25 = arg2 & 0xff;
  if (*(int16_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x118 + (uVal25 + arg7 * 0xfe) * 2)) == 0) {
    return;
  }
  if (0 < arg5) {
    dPtr32 = (double *)(igi_subpiece32((const void *)&(arg3), 4) + 8);
    fPtr26 = (float *)((int32_t)register0x00000010 + 0x1370);
    dPtr33 = arg4;
    fPtr35 = (float *)((int32_t)register0x00000010 + 0x56c);
    iVal37 = arg5;
    do {
      fPtr26[-1] = (float)((long double)*dPtr33 - (long double)dPtr32[-1]);
      *fPtr26 = (float)((long double)*(double *)(uintptr_t)(int64_t)((((int32_t)arg4 - igi_subpiece32((const void *)&(arg3), 4)) + (int32_t)dPtr32)) -
                        (long double)*dPtr32);
      fVal43 = (long double)dPtr33[2] - (long double)dPtr32[1];
      fPtr26[1] = (float)fVal43;
      dPtr32 = dPtr32 + 3;
      fVal3 = *fPtr26;
      fPtr1 = fPtr26 + -1;
      fPtr26 = fPtr26 + 3;
      iVal37 = iVal37 + -1;
      *fPtr35 = (float)((long double)1.0 /
                        ((long double)fVal3 * (long double)fVal3 +
                        fVal43 * fVal43 + (long double)*fPtr1 * (long double)*fPtr1));
      dPtr33 = dPtr33 + 3;
      fPtr35 = fPtr35 + 1;
    } while (iVal37 != 0);
  }
  dVal17 = -1.7976931348623157e+308;
  uStack00000078 = 0xffffffff;
  dStack000000ac = -1.7976931348623157e+308;
  uStack0000007c = 0x7fefffff;
  dStack00000080 = 1.7976931348623157e+308;
  dStack00000088 = 1.7976931348623157e+308;
  dStack0000009c = -1.7976931348623157e+308;
  dStack000000a4 = -1.7976931348623157e+308;
  if (0 < arg5) {
    dPtr32 = (double *)(igi_subpiece32((const void *)&(arg3), 4) + 8);
    iVal37 = (int32_t)arg4 - igi_subpiece32((const void *)&(arg3), 4);
    iStack00000030 = arg5;
    iVal34 = 0;
    do {
      if (*(double *)(uintptr_t)(int64_t)((iVal34 + (int32_t)arg4)) <= dPtr32[-1]) {
        dVal4 = *(double *)(uintptr_t)(int64_t)((iVal34 + (int32_t)arg4));
      }
      else {
        dVal4 = dPtr32[-1];
      }
      *(double *)((int32_t)register0x00000010 + iVal34 + 0x196c) = dVal4;
      if (*(double *)(uintptr_t)(int64_t)((iVal37 + (int32_t)dPtr32)) <= *dPtr32) {
        dVal5 = *(double *)(uintptr_t)(int64_t)((iVal37 + (int32_t)dPtr32));
      }
      else {
        dVal5 = *dPtr32;
      }
      *(double *)(uintptr_t)(int64_t)(((int32_t)register0x00000010 + -igi_subpiece32((const void *)&(arg3), 4) + 0x196c + (int32_t)dPtr32)) = dVal5;
      if (*(double *)(uintptr_t)(int64_t)((iVal34 + 0x10 + (int32_t)arg4)) <= dPtr32[1]) {
        dVal6 = *(double *)(uintptr_t)(int64_t)((iVal34 + 0x10 + (int32_t)arg4));
      }
      else {
        dVal6 = dPtr32[1];
      }
      *(double *)(uintptr_t)(int64_t)(((int32_t)register0x00000010 + -igi_subpiece32((const void *)&(arg3), 4) + 0x1974 + (int32_t)dPtr32)) = dVal6;
      if (dPtr32[-1] <= *(double *)(uintptr_t)(int64_t)((iVal34 + (int32_t)arg4))) {
        dVal7 = *(double *)(uintptr_t)(int64_t)((iVal34 + (int32_t)arg4));
      }
      else {
        dVal7 = dPtr32[-1];
      }
      *(double *)((int32_t)register0x00000010 + iVal34 + 0x76c) = dVal7;
      if (*dPtr32 <= *(double *)(uintptr_t)(int64_t)((iVal37 + (int32_t)dPtr32))) {
        dVal8 = *(double *)(uintptr_t)(int64_t)((iVal37 + (int32_t)dPtr32));
      }
      else {
        dVal8 = *dPtr32;
      }
      *(double *)(uintptr_t)(int64_t)(((int32_t)register0x00000010 + (0x76c - igi_subpiece32((const void *)&(arg3), 4)) + (int32_t)dPtr32)) = dVal8;
      if (dPtr32[1] <= *(double *)(uintptr_t)(int64_t)((iVal34 + 0x10 + (int32_t)arg4))) {
        dVal9 = *(double *)(uintptr_t)(int64_t)((iVal34 + 0x10 + (int32_t)arg4));
      }
      else {
        dVal9 = dPtr32[1];
      }
      *(double *)(uintptr_t)(int64_t)(((int32_t)register0x00000010 + (0x774 - igi_subpiece32((const void *)&(arg3), 4)) + (int32_t)dPtr32)) = dVal9;
      if (dVal4 < (double)((uint64_t)(((uint64_t)(uStack0000007c) << 32) | ((uint64_t)(uStack00000078) & 0xFFFFFFFFULL)))) {
        uStack00000028 = (uint32_t)((uint64_t)dVal4 >> 0x20);
        uStack00000024 = igi_subpiece64((const void *)&(dVal4), 0);
        uStack0000007c = uStack00000028;
        uStack00000078 = uStack00000024;
      }
      if (dVal5 < dStack00000080) {
        dStack00000080 = dVal5;
      }
      if (dVal6 < dStack00000088) {
        dStack00000088 = dVal6;
      }
      if (dStack0000009c < dVal7) {
        dStack0000009c = dVal7;
      }
      if (dStack000000a4 < dVal8) {
        dStack000000a4 = dVal8;
      }
      if (dVal17 < dVal9) {
        dVal17 = dVal9;
      }
      iVal34 = iVal34 + 0x18;
      dPtr32 = dPtr32 + 3;
      iStack00000030 = iStack00000030 + -1;
    } while (iStack00000030 != 0);
    dStack000000ac = dVal17;
  }
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(arg3))){(const void *)&(arg3)}), 0, (int32_t)(int64_t)ROUND((double)((uint64_t)(((uint64_t)(uStack0000007c) << 32) | ((uint64_t)(uStack00000078) & 0xFFFFFFFFULL)))));
  iVal12 = (int32_t)arg3;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(arg3))){(const void *)&(arg3)}), 0, (int32_t)(int64_t)ROUND(dStack00000080));
  iVal13 = (int32_t)arg3;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(arg3))){(const void *)&(arg3)}), 0, (int32_t)(int64_t)ROUND(dStack00000088));
  iVal14 = (int32_t)arg3;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(arg3))){(const void *)&(arg3)}), 0, (int32_t)(int64_t)ROUND(dStack0000009c));
  iVal28 = (int32_t)arg3;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(arg3))){(const void *)&(arg3)}), 0, (int32_t)(int64_t)ROUND(dStack000000a4));
  iVal41 = (int32_t)arg3;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(arg3))){(const void *)&(arg3)}), 0, (int32_t)(int64_t)ROUND(dStack000000ac));
  iVal37 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xde0));
  iVal34 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xde4));
  iVal10 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xde8));
  iVal29 = (int32_t)arg3 + iVal10;
  if (*(uint8_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00a969e0 + uVal25)) != 0xff) {
    uStack00000048 = (uint16_t)(1 << (*(uint8_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00a969e0 + uVal25)) & 0x1f));
  }
  DynCube_UpdateStart();
  uPtr27 = *(uint32_t **)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x28 + arg7 * 4));
  uPtr38 = uPtr27;
  uPtr40 = &uStack00000114;
  for (iVal30 = 0x10; iVal30 != 0; iVal30 = iVal30 + -1) {
    *uPtr40 = *uPtr38;
    uPtr38 = uPtr38 + 1;
    uPtr40 = uPtr40 + 1;
  }
  arg6 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xd0 + arg7 * 4));
  uStack0000004c = uStack00000114;
  if (arg6 == 0x1e) {
    uVal31 = _bStack00000144 & 0xff;
    uPtr38 = &uStack00000114;
    for (iVal30 = 0x10; iVal30 != 0; iVal30 = iVal30 + -1) {
      *uPtr38 = *uPtr27;
      uPtr27 = uPtr27 + 1;
      uPtr38 = uPtr38 + 1;
    }
    _bStack00000144 = _bStack00000144 & 0xffffff00;
    iVal30 = 0;
    bVal23 = 7;
    uPtr27 = &uStack0000013c;
    uPtr38 = &uStack00000120;
    do {
      uVal11 = *uPtr38;
      *uPtr38 = *uPtr27;
      *uPtr27 = uVal11;
      bVal24 = (uint8_t)iVal30;
      uPtr38 = uPtr38 + 1;
      uPtr27 = uPtr27 + -1;
      iVal30 = iVal30 + 1;
      _bStack00000144 =
           ((uint32_t)(((uint64_t)(uStack00000145) << 8) | ((uint64_t)(bStack00000144 | ((uint8_t)((int32_t)uVal31 >> (bVal24 & 0x1f)) & 1) << (bVal23 & 0x1f)) & 0xFFULL)));
      bVal23 = bVal23 - 1;
    } while (iVal30 < 4);
  }
  arg2 = 1;
  iStack00000184 = (int32_t)&uStack00000114;
  uStack0000018a = 0;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(arg3))){(const void *)&(arg3)}), 0, (int32_t)(int64_t)
            ROUND((double)*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xde0)) +
                  *(double *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x40 + arg7 * 0x18))));
  iVal30 = (int32_t)arg3;
  inStack0000018c = (int32_t)arg3;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(arg3))){(const void *)&(arg3)}), 0, (int32_t)(int64_t)
            ROUND((double)*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xde4)) +
                  *(double *)(uintptr_t)(int64_t)(((int32_t)arg1 + (arg7 * 3 + 9) * 8))));
  iVal22 = (int32_t)arg3;
  inStack00000190 = (int32_t)arg3;
  arg3 = (uint64_t)
            ROUND((double)*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xde8)) +
                  *(double *)(uintptr_t)(int64_t)(((int32_t)arg1 + arg7 * 0x18 + 0x50)));
  inStack00000194 = (int32_t)arg3;
  bStack00000189 =
       (&globalData_00548160)[iVal28 + iVal37 < iVal30] & bStack00000144 &
       (&globalData_00548164)[iVal30 < iVal12 + iVal37] & (&globalData_00548168)[iVal41 + iVal34 < iVal22] &
       (&globalData_0054816c)[iVal22 < iVal13 + iVal34] & (&globalData_00548170)[iVal29 < (int32_t)arg3] &
       (&globalData_00548174)[(int32_t)arg3 < iVal14 + iVal10];
  if ((bStack00000189 & 0xf) == 0) {
    if ((bStack00000189 & 0x30) == 0) {
      bVal23 = (bStack00000189 >> 6 & 1) + 6;
    }
    else {
      bVal23 = (bStack00000189 >> 4 & 1) + 4;
    }
  }
  else if ((bStack00000189 & 3) == 0) {
    bVal23 = (bStack00000189 >> 2 & 1) + 2;
  }
  else {
    bVal23 = bStack00000189 & 1;
  }
  iStack00000038 = arg6 - 1;
  inStack00000188 = bVal23 ^ 1;
  do {
    if (*(char *)((int32_t)piStack0000002c + 5) == '\0') {
      iVal37 = *piStack0000002c;
      if (*(char *)((int32_t)piStack0000002c + 6) == '\0') {
        if ((*(uint16_t *)(iVal37 + 0x38) & uStack00000048) != 0) {
          for (iVal37 = *(int32_t *)(iVal37 + 0x2c); iVal37 != 0; iVal37 = *(int32_t *)(iVal37 + 0x58)) {
            fVal3 = *(float *)(iVal37 + 0x44);
            if (((((float)*(double *)(iVal37 + 0x20) - fVal3 <= (float)dStack0000009c) &&
                 ((float)(double)((uint64_t)(((uint64_t)(uStack0000007c) << 32) | ((uint64_t)(uStack00000078) & 0xFFFFFFFFULL))) <=
                  fVal3 + (float)*(double *)(iVal37 + 0x20))) &&
                ((float)*(double *)(iVal37 + 0x28) - fVal3 <= (float)dStack000000a4)) &&
               ((((float)dStack00000080 <= fVal3 + (float)*(double *)(iVal37 + 0x28) &&
                 ((float)*(double *)(iVal37 + 0x30) - fVal3 <= (float)dStack000000ac)) &&
                (((float)dStack00000088 <= fVal3 + (float)*(double *)(iVal37 + 0x30) &&
                 (((*(uint32_t *)(&globalData_00af5f0c + (uint32_t)*(uint16_t *)(iVal37 + 0x1c) * 0x30) & arg6) !=
                   0 && ((CodePointer *)(&globalData_00a96ae0)[uVal25 * 0x180 + (uint32_t)*(uint16_t *)(iVal37 + 0x1c)]
                         != (CodePointer *)0x0)))))))) {
              (*(CodePointer *)(&globalData_00a96ae0)[uVal25 * 0x180 + (uint32_t)*(uint16_t *)(iVal37 + 0x1c)])();
            }
          }
        }
      }
      else if ((*(uint16_t *)(iVal37 + 0x38) & uStack00000048) != 0) {
        for (iVal37 = *(int32_t *)(iVal37 + 0x2c); iVal37 != 0; iVal37 = *(int32_t *)(iVal37 + 0x58)) {
          if (((*(uint32_t *)(&globalData_00af5f0c + (uint32_t)*(uint16_t *)(iVal37 + 0x1c) * 0x30) & arg6) != 0)
             && ((CodePointer *)(&globalData_00a96ae0)[uVal25 * 0x180 + (uint32_t)*(uint16_t *)(iVal37 + 0x1c)] !=
                 (CodePointer *)0x0)) {
            (*(CodePointer *)(&globalData_00a96ae0)[uVal25 * 0x180 + (uint32_t)*(uint16_t *)(iVal37 + 0x1c)])();
          }
        }
      }
      arg6 = arg6 + 1;
      iStack00000038 = iStack00000038 + 1;
      arg2 = arg2 + -1;
      ptrVal36 = piStack0000002c + -5;
      uVal31 = uStack0000004c << 1;
    }
    else {
      bVal23 = *(uint8_t *)(piStack0000002c + 1);
      iVal37 = *(int32_t *)(*piStack0000002c + 0xc + (uint32_t)bVal23 * 4);
      bVal24 = *(uint8_t *)((int32_t)piStack0000002c + 5) ^ '\x01' << (bVal23 & 0x1f);
      *(uint8_t *)((int32_t)piStack0000002c + 5) = bVal24;
      if (bVal24 != 0) {
        if ((bVal24 & 0xf) == 0) {
          if ((bVal24 & 0x30) == 0) {
            bVal24 = (*(uint8_t *)((int32_t)piStack0000002c + 5) >> 6 & 1) + 6;
            goto label_004c8943;
          }
          *(uint8_t *)(piStack0000002c + 1) = (*(uint8_t *)((int32_t)piStack0000002c + 5) >> 4 & 1) + 4;
        }
        else if ((bVal24 & 3) == 0) {
          *(uint8_t *)(piStack0000002c + 1) = (*(uint8_t *)((int32_t)piStack0000002c + 5) >> 2 & 1) + 2;
        }
        else {
          bVal24 = bVal24 & 1;
label_004c8943:
          *(uint8_t *)(piStack0000002c + 1) = bVal24;
        }
        *(uint8_t *)(piStack0000002c + 1) = *(uint8_t *)(piStack0000002c + 1) ^ 1;
      }
      uVal31 = uStack0000004c >> 1;
      arg6 = arg6 - 1;
      iStack00000038 = iStack00000038 + -1;
      arg2 = arg2 + 1;
      stackB_5 = *(uint8_t *)(iVal37 + 0x30);
      ptrVal36 = piStack0000002c + 5;
      *ptrVal36 = iVal37;
      *(uint8_t *)((int32_t)piStack0000002c + 0x19) = stackB_5;
      if (*(char *)((int32_t)piStack0000002c + 6) == '\0') {
        *(uint8_t *)((int32_t)piStack0000002c + 0x1a) = 0;
        if (stackB_5 != 0) {
          uStack000000b4 = (uint32_t)bVal23;
          bVal23 = (uint8_t)arg6;
          piStack0000002c[7] =
               ((&globalData_00548000)[uStack000000b4 * 3] << (bVal23 & 0x1f)) + piStack0000002c[2];
          iVal34 = *(int32_t *)(&globalData_00548008 + uStack000000b4 * 0xc);
          piStack0000002c[8] =
               ((&globalData_00548004)[uStack000000b4 * 3] << (bVal23 & 0x1f)) + piStack0000002c[3];
          iVal28 = (iVal34 << (bVal23 & 0x1f)) + piStack0000002c[4];
          iVal34 = piStack0000002c[7];
          piStack0000002c[9] = iVal28;
          iVal10 = piStack0000002c[8];
          iVal12 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xde0));
          iVal13 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xde4));
          iVal14 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xde8));
          ptrVal39 = (int32_t *)(iVal37 + 0xc);
          fVal3 = (float)(uStack0000004c >> 2);
          arg7 = 0;
          ptrVal44 = &globalData_00548004;
          fVal18 = fVal3 * 1.7320508;
          do {
            bVal23 = (uint8_t)arg7;
            if ((stackB_5 & (uint8_t)(1 << (bVal23 & 0x1f))) != 0) {
              if (((*(uint16_t *)(*ptrVal39 + 0x3a) | *(uint16_t *)(*ptrVal39 + 0x38)) & uStack00000048)
                  == 0) {
label_004c8f71:
                stackB_5 = stackB_5 & ~('\x01' << (bVal23 & 0x1f));
              }
              else {
                iVal37 = 0;
                arg1 = 0.0;
                fVal19 = (float)(int32_t)((arg7 & 1) * 2 + -1) * fVal3 + (float)(iVal34 - iVal12);
                fVal20 = (float)(int32_t)((arg7 & 2) - 1) * fVal3 + (float)(iVal10 - iVal13);
                fVal21 = (float)(int32_t)(((int32_t)arg7 >> 1 & 2U) - 1) * fVal3 +
                         (float)(iVal28 - iVal14);
                if (iVal10 < 1) {
label_004c8d1d:
                  stackB_5 = stackB_5 & ~('\x01' << (bVal23 & 0x1f));
                }
                else {
                  fPtr26 = (float *)((int32_t)register0x00000010 + 0x56c);
                  fPtr35 = (float *)((int32_t)register0x00000010 + 0x1370);
                  dPtr32 = (double *)(igi_subpiece32((const void *)&(arg3), 4) + 0x10);
                  iVal41 = 0;
                  do {
                    if (arg1 != 0.0) goto label_004c8d33;
                    dVal17 = (double)fVal19 - dPtr32[-2];
                    dVal5 = (double)fVal20 - dPtr32[-1];
                    dVal6 = (double)fVal21 - *dPtr32;
                    dVal4 = dVal5 * (double)*fPtr35 +
                            dVal17 * (double)fPtr35[-1] + dVal6 * (double)fPtr35[1];
                    if (((((dVal6 * dVal6 + dVal5 * dVal5 + dVal17 * dVal17) -
                           dVal4 * dVal4 * (double)*fPtr26 <= (double)fVal18 * (double)fVal18) &&
                         ((float)*(double *)((int32_t)register0x00000010 + iVal41 + 0x196c) <=
                          fVal18 + fVal19)) &&
                        ((float)*(double *)((int32_t)register0x00000010 + iVal41 + 0x1974) <=
                         fVal18 + fVal20)) &&
                       ((((float)*(double *)(uintptr_t)(int64_t)(((int32_t)register0x00000010 + (0x196c - igi_subpiece32((const void *)&(arg3), 4)) + (int32_t)dPtr32
                                  )) <= fVal18 + fVal21 &&
                         (fVal19 - fVal18 <=
                          (float)*(double *)((int32_t)register0x00000010 + iVal41 + 0x76c))) &&
                        ((fVal20 - fVal18 <=
                          (float)*(double *)((int32_t)register0x00000010 + iVal41 + 0x774) &&
                         (fVal21 - fVal18 <=
                          (float)*(double *)(uintptr_t)(int64_t)(((int32_t)dPtr32 + (int32_t)register0x00000010 + (0x76c - igi_subpiece32((const void *)&(arg3), 4))))
                         )))))) {
                      arg1 = 1.4013e-45;
                    }
                    iVal37 = iVal37 + 1;
                    fPtr35 = fPtr35 + 3;
                    fPtr26 = fPtr26 + 1;
                    dPtr32 = dPtr32 + 3;
                    iVal41 = iVal41 + 0x18;
                  } while (iVal37 < iVal10);
                  if (arg1 == 0.0) goto label_004c8d1d;
                }
label_004c8d33:
                if (*(int32_t *)(*ptrVal39 + 0x3c) != 0) {
                  bVal24 = (uint8_t)iStack00000038;
                  if ((4.0 < dStack0000009c - (double)((uint64_t)(((uint64_t)(uStack0000007c) << 32) | ((uint64_t)(uStack00000078) & 0xFFFFFFFFULL)))) ||
                     (4.0 < dStack000000a4 - dStack00000080)) {
                    inStack0000015c =
                         (double)(((*ptrVal44 << (bVal24 & 0x1f)) - *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xde4))) +
                                 iVal10);
                    arg3 = (uint64_t)*(uint32_t *)*ptrVal39;
                    arg1 = (float)arg3;
                    iVal37 = CellMask_TestRect();
                    if (iVal37 == 0) goto label_004c8f71;
                  }
                  else {
                    ptrVal2 = (int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xde0));
                    uVal15 = *(uint32_t *)*ptrVal39;
                    uVal16 = *(uint32_t *)(*(int32_t *)(*ptrVal39 + 0x3c) + 8);
                    inStack00000174 = (double)(((*ptrVal44 << (bVal24 & 0x1f)) - *ptrVal2) + iVal10)
                    ;
                    arg1 = (float)uVal15;
                    fVal19 = ((float)(int32_t)uVal16 * 0.5) / arg1;
                    uStack00000064 =
                         (uint32_t)(int64_t)
                               ROUND((((double)((uint64_t)(((uint64_t)(uStack0000007c) << 32) | ((uint64_t)(uStack00000078) & 0xFFFFFFFFULL))) -
                                      (double)(((ptrVal44[-1] << (bVal24 & 0x1f)) - *ptrVal2) + iVal34
                                              )) + (double)uVal15) * (double)fVal19);
                    bVal42 = uStack00000064 < uVal16;
                    uStack00000064 =
                         (uint32_t)(int64_t)
                               ROUND(((dStack00000080 - inStack00000174) + (double)uVal15) *
                                     (double)fVal19);
                    if (((bVal42) && (uStack00000064 < uVal16)) &&
                       (iVal37 = CellMask_Test(), iVal37 == 0)) {
                      stackB_5 = stackB_5 & ~('\x01' << (bVal23 & 0x1f));
                    }
                  }
                }
              }
            }
            ptrVal44 = ptrVal44 + 3;
            arg7 = arg7 + 1;
            ptrVal39 = ptrVal39 + 1;
          } while ((int32_t)ptrVal44 < 0x548064);
          *(uint8_t *)((int32_t)piStack0000002c + 0x19) = stackB_5;
          if (stackB_5 != 0) {
            if ((stackB_5 & 0xf) == 0) {
              if ((stackB_5 & 0x30) == 0) {
                stackB_5 = (stackB_5 >> 6 & 1) + 6;
              }
              else {
                stackB_5 = (stackB_5 >> 4 & 1) + 4;
              }
            }
            else if ((stackB_5 & 3) == 0) {
              stackB_5 = (stackB_5 >> 2 & 1) + 2;
            }
            else {
              stackB_5 = stackB_5 & 1;
            }
            *(uint8_t *)(piStack0000002c + 6) = stackB_5;
            *(uint8_t *)(piStack0000002c + 6) = stackB_5 ^ 1;
          }
        }
      }
      else {
        *(uint8_t *)((int32_t)piStack0000002c + 0x1a) = 1;
        if (stackB_5 != 0) {
          if ((stackB_5 & 0xf) == 0) {
            if ((stackB_5 & 0x30) == 0) {
              bVal23 = (stackB_5 >> 6 & 1) + 6;
              *(uint8_t *)(piStack0000002c + 6) = bVal23;
              *(uint8_t *)(piStack0000002c + 6) = bVal23 ^ 1;
            }
            else {
              bVal23 = (stackB_5 >> 4 & 1) + 4;
              *(uint8_t *)(piStack0000002c + 6) = bVal23;
              *(uint8_t *)(piStack0000002c + 6) = bVal23 ^ 1;
            }
          }
          else if ((stackB_5 & 3) == 0) {
            bVal23 = (stackB_5 >> 2 & 1) + 2;
            *(uint8_t *)(piStack0000002c + 6) = bVal23;
            *(uint8_t *)(piStack0000002c + 6) = bVal23 ^ 1;
          }
          else {
            *(uint8_t *)(piStack0000002c + 6) = stackB_5 & 1;
            *(uint8_t *)(piStack0000002c + 6) = stackB_5 & 1 ^ 1;
          }
        }
      }
    }
    uStack0000004c = uVal31;
    piStack0000002c = ptrVal36;
    if (arg2 == 0) {
      return;
    }
  } while( true );
}
