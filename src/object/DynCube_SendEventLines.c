/*
 * Project I.G.I. (2000) - decompiled function 004C8130
 *
 * Name      : DynCube_SendEventLines
 * Module    : object
 * Signature : uint32_t DynCube_SendEventLines(double param1, uint32_t param2, uint64_t param3, double * param4, int32_t param5, uint32_t param6, uint32_t param7)
 * Evidence  : CFG gate PASS, structural score 0.4, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t DynCube_SendEventLines(double param1, uint32_t param2, uint64_t param3, double * param4, int32_t param5, uint32_t param6, uint32_t param7)
{
  uint32_t register0x00000010;
  uint32_t _bStack00000144;
  float * floatPtr1;
  int32_t * ptrVal2;
  float floatValue3;
  double doubleValue4;
  double doubleValue5;
  double doubleValue6;
  double doubleValue7;
  double doubleValue8;
  double doubleValue9;
  int32_t intValue10;
  uint32_t uintValue11;
  int32_t intValue12;
  int32_t intValue13;
  int32_t intValue14;
  uint32_t uintValue15;
  uint32_t uintValue16;
  double doubleValue17;
  float floatValue18;
  float floatValue19;
  float floatValue20;
  float floatValue21;
  int32_t intValue22;
  uint8_t byteValue23;
  uint8_t byteValue24;
  uint32_t uintValue25;
  float * floatPtr26;
  uint32_t * uintPtr27;
  int32_t intValue28;
  int32_t intValue29;
  int32_t intValue30;
  uint32_t uintValue31;
  double * doublePtr32;
  double * doublePtr33;
  int32_t intValue34;
  float * floatPtr35;
  int32_t * ptrVal36;
  int32_t intValue37;
  uint32_t * uintPtr38;
  int32_t * ptrVal39;
  uint32_t * uintPtr40;
  int32_t intValue41;
  bool byteValue42;
  long double floatValue43;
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
  uint8_t stackByte_5;
  int32_t * ptrVal44;

  Unresolved_004A54A0();
  piStack0000002c = &iStack00000184;
  uStack00000048 = 0xffff;
  DynCube_UpdateSlotCounts((Terrain *)(uintptr_t)((Terrain *)0), (int)((int)0));
  uintValue25 = param2 & 0xff;
  if (*(int16_t *)(uintptr_t)(int64_t)(((int32_t)param1 + 0x118 + (uintValue25 + param7 * 0xfe) * 2)) == 0) {
    return 0;
  }
  if (0 < param5) {
    doublePtr32 = (double *)(igi_subpiece32((const void *)&(param3), 4) + 8);
    floatPtr26 = (float *)((int32_t)register0x00000010 + 0x1370);
    doublePtr33 = param4;
    floatPtr35 = (float *)((int32_t)register0x00000010 + 0x56c);
    intValue37 = param5;
    do {
      floatPtr26[-1] = (float)((long double)*doublePtr33 - (long double)doublePtr32[-1]);
      *floatPtr26 = (float)((long double)*(double *)(uintptr_t)(int64_t)((((int32_t)param4 - igi_subpiece32((const void *)&(param3), 4)) + (int32_t)doublePtr32)) -
                        (long double)*doublePtr32);
      floatValue43 = (long double)doublePtr33[2] - (long double)doublePtr32[1];
      floatPtr26[1] = (float)floatValue43;
      doublePtr32 = doublePtr32 + 3;
      floatValue3 = *floatPtr26;
      floatPtr1 = floatPtr26 + -1;
      floatPtr26 = floatPtr26 + 3;
      intValue37 = intValue37 + -1;
      *floatPtr35 = (float)((long double)1.0 /
                        ((long double)floatValue3 * (long double)floatValue3 +
                        floatValue43 * floatValue43 + (long double)*floatPtr1 * (long double)*floatPtr1));
      doublePtr33 = doublePtr33 + 3;
      floatPtr35 = floatPtr35 + 1;
    } while (intValue37 != 0);
  }
  doubleValue17 = -1.7976931348623157e+308;
  uStack00000078 = 0xffffffff;
  dStack000000ac = -1.7976931348623157e+308;
  uStack0000007c = 0x7fefffff;
  dStack00000080 = 1.7976931348623157e+308;
  dStack00000088 = 1.7976931348623157e+308;
  dStack0000009c = -1.7976931348623157e+308;
  dStack000000a4 = -1.7976931348623157e+308;
  if (0 < param5) {
    doublePtr32 = (double *)(igi_subpiece32((const void *)&(param3), 4) + 8);
    intValue37 = (int32_t)param4 - igi_subpiece32((const void *)&(param3), 4);
    iStack00000030 = param5;
    intValue34 = 0;
    do {
      if (*(double *)(uintptr_t)(int64_t)((intValue34 + (int32_t)param4)) <= doublePtr32[-1]) {
        doubleValue4 = *(double *)(uintptr_t)(int64_t)((intValue34 + (int32_t)param4));
      }
      else {
        doubleValue4 = doublePtr32[-1];
      }
      *(double *)((int32_t)register0x00000010 + intValue34 + 0x196c) = doubleValue4;
      if (*(double *)(uintptr_t)(int64_t)((intValue37 + (int32_t)doublePtr32)) <= *doublePtr32) {
        doubleValue5 = *(double *)(uintptr_t)(int64_t)((intValue37 + (int32_t)doublePtr32));
      }
      else {
        doubleValue5 = *doublePtr32;
      }
      *(double *)(uintptr_t)(int64_t)(((int32_t)register0x00000010 + -igi_subpiece32((const void *)&(param3), 4) + 0x196c + (int32_t)doublePtr32)) = doubleValue5;
      if (*(double *)(uintptr_t)(int64_t)((intValue34 + 0x10 + (int32_t)param4)) <= doublePtr32[1]) {
        doubleValue6 = *(double *)(uintptr_t)(int64_t)((intValue34 + 0x10 + (int32_t)param4));
      }
      else {
        doubleValue6 = doublePtr32[1];
      }
      *(double *)(uintptr_t)(int64_t)(((int32_t)register0x00000010 + -igi_subpiece32((const void *)&(param3), 4) + 0x1974 + (int32_t)doublePtr32)) = doubleValue6;
      if (doublePtr32[-1] <= *(double *)(uintptr_t)(int64_t)((intValue34 + (int32_t)param4))) {
        doubleValue7 = *(double *)(uintptr_t)(int64_t)((intValue34 + (int32_t)param4));
      }
      else {
        doubleValue7 = doublePtr32[-1];
      }
      *(double *)((int32_t)register0x00000010 + intValue34 + 0x76c) = doubleValue7;
      if (*doublePtr32 <= *(double *)(uintptr_t)(int64_t)((intValue37 + (int32_t)doublePtr32))) {
        doubleValue8 = *(double *)(uintptr_t)(int64_t)((intValue37 + (int32_t)doublePtr32));
      }
      else {
        doubleValue8 = *doublePtr32;
      }
      *(double *)(uintptr_t)(int64_t)(((int32_t)register0x00000010 + (0x76c - igi_subpiece32((const void *)&(param3), 4)) + (int32_t)doublePtr32)) = doubleValue8;
      if (doublePtr32[1] <= *(double *)(uintptr_t)(int64_t)((intValue34 + 0x10 + (int32_t)param4))) {
        doubleValue9 = *(double *)(uintptr_t)(int64_t)((intValue34 + 0x10 + (int32_t)param4));
      }
      else {
        doubleValue9 = doublePtr32[1];
      }
      *(double *)(uintptr_t)(int64_t)(((int32_t)register0x00000010 + (0x774 - igi_subpiece32((const void *)&(param3), 4)) + (int32_t)doublePtr32)) = doubleValue9;
      if (doubleValue4 < (double)((uint64_t)(((uint64_t)(uStack0000007c) << 32) | ((uint64_t)(uStack00000078) & 0xFFFFFFFFULL)))) {
        uStack00000028 = (uint32_t)((uint64_t)doubleValue4 >> 0x20);
        uStack00000024 = igi_subpiece64((const void *)&(doubleValue4), 0);
        uStack0000007c = uStack00000028;
        uStack00000078 = uStack00000024;
      }
      if (doubleValue5 < dStack00000080) {
        dStack00000080 = doubleValue5;
      }
      if (doubleValue6 < dStack00000088) {
        dStack00000088 = doubleValue6;
      }
      if (dStack0000009c < doubleValue7) {
        dStack0000009c = doubleValue7;
      }
      if (dStack000000a4 < doubleValue8) {
        dStack000000a4 = doubleValue8;
      }
      if (doubleValue17 < doubleValue9) {
        doubleValue17 = doubleValue9;
      }
      intValue34 = intValue34 + 0x18;
      doublePtr32 = doublePtr32 + 3;
      iStack00000030 = iStack00000030 + -1;
    } while (iStack00000030 != 0);
    dStack000000ac = doubleValue17;
  }
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(param3))){(const void *)&(param3)}), 0, (int32_t)(int64_t)ROUND((double)((uint64_t)(((uint64_t)(uStack0000007c) << 32) | ((uint64_t)(uStack00000078) & 0xFFFFFFFFULL)))));
  intValue12 = (int32_t)param3;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(param3))){(const void *)&(param3)}), 0, (int32_t)(int64_t)ROUND(dStack00000080));
  intValue13 = (int32_t)param3;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(param3))){(const void *)&(param3)}), 0, (int32_t)(int64_t)ROUND(dStack00000088));
  intValue14 = (int32_t)param3;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(param3))){(const void *)&(param3)}), 0, (int32_t)(int64_t)ROUND(dStack0000009c));
  intValue28 = (int32_t)param3;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(param3))){(const void *)&(param3)}), 0, (int32_t)(int64_t)ROUND(dStack000000a4));
  intValue41 = (int32_t)param3;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(param3))){(const void *)&(param3)}), 0, (int32_t)(int64_t)ROUND(dStack000000ac));
  intValue37 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)param1 + 0xde0));
  intValue34 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)param1 + 0xde4));
  intValue10 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)param1 + 0xde8));
  intValue29 = (int32_t)param3 + intValue10;
  if (*(uint8_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00a969e0 + uintValue25)) != 0xff) {
    uStack00000048 = (uint16_t)(1 << (*(uint8_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00a969e0 + uintValue25)) & 0x1f));
  }
  DynCube_UpdateStart((Terrain *)(uintptr_t)((Terrain *)0), (int)((int)0));
  uintPtr27 = *(uint32_t **)(uintptr_t)(int64_t)(((int32_t)param1 + 0x28 + param7 * 4));
  uintPtr38 = uintPtr27;
  uintPtr40 = &uStack00000114;
  for (intValue30 = 0x10; intValue30 != 0; intValue30 = intValue30 + -1) {
    *uintPtr40 = *uintPtr38;
    uintPtr38 = uintPtr38 + 1;
    uintPtr40 = uintPtr40 + 1;
  }
  param6 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param1 + 0xd0 + param7 * 4));
  uStack0000004c = uStack00000114;
  if (param6 == 0x1e) {
    uintValue31 = _bStack00000144 & 0xff;
    uintPtr38 = &uStack00000114;
    for (intValue30 = 0x10; intValue30 != 0; intValue30 = intValue30 + -1) {
      *uintPtr38 = *uintPtr27;
      uintPtr27 = uintPtr27 + 1;
      uintPtr38 = uintPtr38 + 1;
    }
    _bStack00000144 = _bStack00000144 & 0xffffff00;
    intValue30 = 0;
    byteValue23 = 7;
    uintPtr27 = &uStack0000013c;
    uintPtr38 = &uStack00000120;
    do {
      uintValue11 = *uintPtr38;
      *uintPtr38 = *uintPtr27;
      *uintPtr27 = uintValue11;
      byteValue24 = (uint8_t)intValue30;
      uintPtr38 = uintPtr38 + 1;
      uintPtr27 = uintPtr27 + -1;
      intValue30 = intValue30 + 1;
      _bStack00000144 =
           ((uint32_t)(((uint64_t)(uStack00000145) << 8) | ((uint64_t)(bStack00000144 | ((uint8_t)((int32_t)uintValue31 >> (byteValue24 & 0x1f)) & 1) << (byteValue23 & 0x1f)) & 0xFFULL)));
      byteValue23 = byteValue23 - 1;
    } while (intValue30 < 4);
  }
  param2 = 1;
  iStack00000184 = (int32_t)&uStack00000114;
  uStack0000018a = 0;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(param3))){(const void *)&(param3)}), 0, (int32_t)(int64_t)
            ROUND((double)*(int32_t *)(uintptr_t)(int64_t)(((int32_t)param1 + 0xde0)) +
                  *(double *)(uintptr_t)(int64_t)(((int32_t)param1 + 0x40 + param7 * 0x18))));
  intValue30 = (int32_t)param3;
  inStack0000018c = (int32_t)param3;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(param3))){(const void *)&(param3)}), 0, (int32_t)(int64_t)
            ROUND((double)*(int32_t *)(uintptr_t)(int64_t)(((int32_t)param1 + 0xde4)) +
                  *(double *)(uintptr_t)(int64_t)(((int32_t)param1 + (param7 * 3 + 9) * 8))));
  intValue22 = (int32_t)param3;
  inStack00000190 = (int32_t)param3;
  param3 = (uint64_t)
            ROUND((double)*(int32_t *)(uintptr_t)(int64_t)(((int32_t)param1 + 0xde8)) +
                  *(double *)(uintptr_t)(int64_t)(((int32_t)param1 + param7 * 0x18 + 0x50)));
  inStack00000194 = (int32_t)param3;
  bStack00000189 =
       (&globalData_00548160)[intValue28 + intValue37 < intValue30] & bStack00000144 &
       (&globalData_00548164)[intValue30 < intValue12 + intValue37] & (&globalData_00548168)[intValue41 + intValue34 < intValue22] &
       (&globalData_0054816c)[intValue22 < intValue13 + intValue34] & (&globalData_00548170)[intValue29 < (int32_t)param3] &
       (&globalData_00548174)[(int32_t)param3 < intValue14 + intValue10];
  if ((bStack00000189 & 0xf) == 0) {
    if ((bStack00000189 & 0x30) == 0) {
      byteValue23 = (bStack00000189 >> 6 & 1) + 6;
    }
    else {
      byteValue23 = (bStack00000189 >> 4 & 1) + 4;
    }
  }
  else if ((bStack00000189 & 3) == 0) {
    byteValue23 = (bStack00000189 >> 2 & 1) + 2;
  }
  else {
    byteValue23 = bStack00000189 & 1;
  }
  iStack00000038 = param6 - 1;
  inStack00000188 = byteValue23 ^ 1;
  do {
    if (*(char *)igi_ptr((uintptr_t)((intptr_t)piStack0000002c + 5)) == '\0') {
      intValue37 = *piStack0000002c;
      if (*(char *)igi_ptr((uintptr_t)((intptr_t)piStack0000002c + 6)) == '\0') {
        if ((*(uint16_t *)(intValue37 + 0x38) & uStack00000048) != 0) {
          for (intValue37 = *(int32_t *)(intValue37 + 0x2c); intValue37 != 0; intValue37 = *(int32_t *)(intValue37 + 0x58)) {
            floatValue3 = *(float *)(intValue37 + 0x44);
            if (((((float)*(double *)(intValue37 + 0x20) - floatValue3 <= (float)dStack0000009c) &&
                 ((float)(double)((uint64_t)(((uint64_t)(uStack0000007c) << 32) | ((uint64_t)(uStack00000078) & 0xFFFFFFFFULL))) <=
                  floatValue3 + (float)*(double *)(intValue37 + 0x20))) &&
                ((float)*(double *)(intValue37 + 0x28) - floatValue3 <= (float)dStack000000a4)) &&
               ((((float)dStack00000080 <= floatValue3 + (float)*(double *)(intValue37 + 0x28) &&
                 ((float)*(double *)(intValue37 + 0x30) - floatValue3 <= (float)dStack000000ac)) &&
                (((float)dStack00000088 <= floatValue3 + (float)*(double *)(intValue37 + 0x30) &&
                 (((*(uint32_t *)(&globalData_00af5f0c + (uint32_t)*(uint16_t *)(intValue37 + 0x1c) * 0x30) & param6) !=
                   0 && ((CodePointer *)(&globalData_00a96ae0)[uintValue25 * 0x180 + (uint32_t)*(uint16_t *)(intValue37 + 0x1c)]
                         != (CodePointer *)0x0)))))))) {
              (*(CodePointer *)(&globalData_00a96ae0)[uintValue25 * 0x180 + (uint32_t)*(uint16_t *)(intValue37 + 0x1c)])();
            }
          }
        }
      }
      else if ((*(uint16_t *)(intValue37 + 0x38) & uStack00000048) != 0) {
        for (intValue37 = *(int32_t *)(intValue37 + 0x2c); intValue37 != 0; intValue37 = *(int32_t *)(intValue37 + 0x58)) {
          if (((*(uint32_t *)(&globalData_00af5f0c + (uint32_t)*(uint16_t *)(intValue37 + 0x1c) * 0x30) & param6) != 0)
             && ((CodePointer *)(&globalData_00a96ae0)[uintValue25 * 0x180 + (uint32_t)*(uint16_t *)(intValue37 + 0x1c)] !=
                 (CodePointer *)0x0)) {
            (*(CodePointer *)(&globalData_00a96ae0)[uintValue25 * 0x180 + (uint32_t)*(uint16_t *)(intValue37 + 0x1c)])();
          }
        }
      }
      param6 = param6 + 1;
      iStack00000038 = iStack00000038 + 1;
      param2 = param2 + -1;
      ptrVal36 = piStack0000002c + -5;
      uintValue31 = uStack0000004c << 1;
    }
    else {
      byteValue23 = *(uint8_t *)(piStack0000002c + 1);
      intValue37 = *(int32_t *)(*piStack0000002c + 0xc + (uint32_t)byteValue23 * 4);
      byteValue24 = *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)piStack0000002c + 5)) ^ '\x01' << (byteValue23 & 0x1f);
      *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)piStack0000002c + 5)) = byteValue24;
      if (byteValue24 != 0) {
        if ((byteValue24 & 0xf) == 0) {
          if ((byteValue24 & 0x30) == 0) {
            byteValue24 = (*(uint8_t *)igi_ptr((uintptr_t)((intptr_t)piStack0000002c + 5)) >> 6 & 1) + 6;
            goto label_004c8943;
          }
          *(uint8_t *)(piStack0000002c + 1) = (*(uint8_t *)igi_ptr((uintptr_t)((intptr_t)piStack0000002c + 5)) >> 4 & 1) + 4;
        }
        else if ((byteValue24 & 3) == 0) {
          *(uint8_t *)(piStack0000002c + 1) = (*(uint8_t *)igi_ptr((uintptr_t)((intptr_t)piStack0000002c + 5)) >> 2 & 1) + 2;
        }
        else {
          byteValue24 = byteValue24 & 1;
label_004c8943:
          *(uint8_t *)(piStack0000002c + 1) = byteValue24;
        }
        *(uint8_t *)(piStack0000002c + 1) = *(uint8_t *)(piStack0000002c + 1) ^ 1;
      }
      uintValue31 = uStack0000004c >> 1;
      param6 = param6 - 1;
      iStack00000038 = iStack00000038 + -1;
      param2 = param2 + 1;
      stackByte_5 = *(uint8_t *)(intValue37 + 0x30);
      ptrVal36 = piStack0000002c + 5;
      *ptrVal36 = intValue37;
      *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)piStack0000002c + 0x19)) = stackByte_5;
      if (*(char *)igi_ptr((uintptr_t)((intptr_t)piStack0000002c + 6)) == '\0') {
        *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)piStack0000002c + 0x1a)) = 0;
        if (stackByte_5 != 0) {
          uStack000000b4 = (uint32_t)byteValue23;
          byteValue23 = (uint8_t)param6;
          piStack0000002c[7] =
               ((&globalData_00548000)[uStack000000b4 * 3] << (byteValue23 & 0x1f)) + piStack0000002c[2];
          intValue34 = *(int32_t *)(&globalData_00548008 + uStack000000b4 * 0xc);
          piStack0000002c[8] =
               ((&globalData_00548004)[uStack000000b4 * 3] << (byteValue23 & 0x1f)) + piStack0000002c[3];
          intValue28 = (intValue34 << (byteValue23 & 0x1f)) + piStack0000002c[4];
          intValue34 = piStack0000002c[7];
          piStack0000002c[9] = intValue28;
          intValue10 = piStack0000002c[8];
          intValue12 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)param1 + 0xde0));
          intValue13 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)param1 + 0xde4));
          intValue14 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)param1 + 0xde8));
          ptrVal39 = (int32_t *)(intValue37 + 0xc);
          floatValue3 = (float)(uStack0000004c >> 2);
          param7 = 0;
          ptrVal44 = &globalData_00548004;
          floatValue18 = floatValue3 * 1.7320508;
          do {
            byteValue23 = (uint8_t)param7;
            if ((stackByte_5 & (uint8_t)(1 << (byteValue23 & 0x1f))) != 0) {
              if (((*(uint16_t *)(*ptrVal39 + 0x3a) | *(uint16_t *)(*ptrVal39 + 0x38)) & uStack00000048)
                  == 0) {
label_004c8f71:
                stackByte_5 = stackByte_5 & ~('\x01' << (byteValue23 & 0x1f));
              }
              else {
                intValue37 = 0;
                param1 = 0.0;
                floatValue19 = (float)(int32_t)((param7 & 1) * 2 + -1) * floatValue3 + (float)(intValue34 - intValue12);
                floatValue20 = (float)(int32_t)((param7 & 2) - 1) * floatValue3 + (float)(intValue10 - intValue13);
                floatValue21 = (float)(int32_t)(((int32_t)param7 >> 1 & 2U) - 1) * floatValue3 +
                         (float)(intValue28 - intValue14);
                if (intValue10 < 1) {
label_004c8d1d:
                  stackByte_5 = stackByte_5 & ~('\x01' << (byteValue23 & 0x1f));
                }
                else {
                  floatPtr26 = (float *)((int32_t)register0x00000010 + 0x56c);
                  floatPtr35 = (float *)((int32_t)register0x00000010 + 0x1370);
                  doublePtr32 = (double *)(igi_subpiece32((const void *)&(param3), 4) + 0x10);
                  intValue41 = 0;
                  do {
                    if (param1 != 0.0) goto label_004c8d33;
                    doubleValue17 = (double)floatValue19 - doublePtr32[-2];
                    doubleValue5 = (double)floatValue20 - doublePtr32[-1];
                    doubleValue6 = (double)floatValue21 - *doublePtr32;
                    doubleValue4 = doubleValue5 * (double)*floatPtr35 +
                            doubleValue17 * (double)floatPtr35[-1] + doubleValue6 * (double)floatPtr35[1];
                    if (((((doubleValue6 * doubleValue6 + doubleValue5 * doubleValue5 + doubleValue17 * doubleValue17) -
                           doubleValue4 * doubleValue4 * (double)*floatPtr26 <= (double)floatValue18 * (double)floatValue18) &&
                         ((float)*(double *)((int32_t)register0x00000010 + intValue41 + 0x196c) <=
                          floatValue18 + floatValue19)) &&
                        ((float)*(double *)((int32_t)register0x00000010 + intValue41 + 0x1974) <=
                         floatValue18 + floatValue20)) &&
                       ((((float)*(double *)(uintptr_t)(int64_t)(((int32_t)register0x00000010 + (0x196c - igi_subpiece32((const void *)&(param3), 4)) + (int32_t)doublePtr32
                                  )) <= floatValue18 + floatValue21 &&
                         (floatValue19 - floatValue18 <=
                          (float)*(double *)((int32_t)register0x00000010 + intValue41 + 0x76c))) &&
                        ((floatValue20 - floatValue18 <=
                          (float)*(double *)((int32_t)register0x00000010 + intValue41 + 0x774) &&
                         (floatValue21 - floatValue18 <=
                          (float)*(double *)(uintptr_t)(int64_t)(((int32_t)doublePtr32 + (int32_t)register0x00000010 + (0x76c - igi_subpiece32((const void *)&(param3), 4))))
                         )))))) {
                      param1 = 1.4013e-45;
                    }
                    intValue37 = intValue37 + 1;
                    floatPtr35 = floatPtr35 + 3;
                    floatPtr26 = floatPtr26 + 1;
                    doublePtr32 = doublePtr32 + 3;
                    intValue41 = intValue41 + 0x18;
                  } while (intValue37 < intValue10);
                  if (param1 == 0.0) goto label_004c8d1d;
                }
label_004c8d33:
                if (*(int32_t *)(*ptrVal39 + 0x3c) != 0) {
                  byteValue24 = (uint8_t)iStack00000038;
                  if ((4.0 < dStack0000009c - (double)((uint64_t)(((uint64_t)(uStack0000007c) << 32) | ((uint64_t)(uStack00000078) & 0xFFFFFFFFULL)))) ||
                     (4.0 < dStack000000a4 - dStack00000080)) {
                    inStack0000015c =
                         (double)(((*ptrVal44 << (byteValue24 & 0x1f)) - *(int32_t *)(uintptr_t)(int64_t)(((int32_t)param1 + 0xde4))) +
                                 intValue10);
                    param3 = (uint64_t)*(uint32_t *)*ptrVal39;
                    param1 = (float)param3;
                    intValue37 = CellMask_TestRect((CellMask *)(uintptr_t)((CellMask *)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0));
                    if (intValue37 == 0) goto label_004c8f71;
                  }
                  else {
                    ptrVal2 = (int32_t *)(uintptr_t)(int64_t)(((int32_t)param1 + 0xde0));
                    uintValue15 = *(uint32_t *)*ptrVal39;
                    uintValue16 = *(uint32_t *)(*(int32_t *)(*ptrVal39 + 0x3c) + 8);
                    inStack00000174 = (double)(((*ptrVal44 << (byteValue24 & 0x1f)) - *ptrVal2) + intValue10)
                    ;
                    param1 = (float)uintValue15;
                    floatValue19 = ((float)(int32_t)uintValue16 * 0.5) / param1;
                    uStack00000064 =
                         (uint32_t)(int64_t)
                               ROUND((((double)((uint64_t)(((uint64_t)(uStack0000007c) << 32) | ((uint64_t)(uStack00000078) & 0xFFFFFFFFULL))) -
                                      (double)(((ptrVal44[-1] << (byteValue24 & 0x1f)) - *ptrVal2) + intValue34
                                              )) + (double)uintValue15) * (double)floatValue19);
                    byteValue42 = uStack00000064 < uintValue16;
                    uStack00000064 =
                         (uint32_t)(int64_t)
                               ROUND(((dStack00000080 - inStack00000174) + (double)uintValue15) *
                                     (double)floatValue19);
                    if (((byteValue42) && (uStack00000064 < uintValue16)) &&
                       (intValue37 = CellMask_Test((CellMask *)(uintptr_t)((CellMask *)0), (int)((int)0), (int)((int)0)), intValue37 == 0)) {
                      stackByte_5 = stackByte_5 & ~('\x01' << (byteValue23 & 0x1f));
                    }
                  }
                }
              }
            }
            ptrVal44 = ptrVal44 + 3;
            param7 = param7 + 1;
            ptrVal39 = ptrVal39 + 1;
          } while ((int32_t)ptrVal44 < 0x548064);
          *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)piStack0000002c + 0x19)) = stackByte_5;
          if (stackByte_5 != 0) {
            if ((stackByte_5 & 0xf) == 0) {
              if ((stackByte_5 & 0x30) == 0) {
                stackByte_5 = (stackByte_5 >> 6 & 1) + 6;
              }
              else {
                stackByte_5 = (stackByte_5 >> 4 & 1) + 4;
              }
            }
            else if ((stackByte_5 & 3) == 0) {
              stackByte_5 = (stackByte_5 >> 2 & 1) + 2;
            }
            else {
              stackByte_5 = stackByte_5 & 1;
            }
            *(uint8_t *)(piStack0000002c + 6) = stackByte_5;
            *(uint8_t *)(piStack0000002c + 6) = stackByte_5 ^ 1;
          }
        }
      }
      else {
        *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)piStack0000002c + 0x1a)) = 1;
        if (stackByte_5 != 0) {
          if ((stackByte_5 & 0xf) == 0) {
            if ((stackByte_5 & 0x30) == 0) {
              byteValue23 = (stackByte_5 >> 6 & 1) + 6;
              *(uint8_t *)(piStack0000002c + 6) = byteValue23;
              *(uint8_t *)(piStack0000002c + 6) = byteValue23 ^ 1;
            }
            else {
              byteValue23 = (stackByte_5 >> 4 & 1) + 4;
              *(uint8_t *)(piStack0000002c + 6) = byteValue23;
              *(uint8_t *)(piStack0000002c + 6) = byteValue23 ^ 1;
            }
          }
          else if ((stackByte_5 & 3) == 0) {
            byteValue23 = (stackByte_5 >> 2 & 1) + 2;
            *(uint8_t *)(piStack0000002c + 6) = byteValue23;
            *(uint8_t *)(piStack0000002c + 6) = byteValue23 ^ 1;
          }
          else {
            *(uint8_t *)(piStack0000002c + 6) = stackByte_5 & 1;
            *(uint8_t *)(piStack0000002c + 6) = stackByte_5 & 1 ^ 1;
          }
        }
      }
    }
    uStack0000004c = uintValue31;
    piStack0000002c = ptrVal36;
    if (param2 == 0) {
      return 0;
    }
  } while( true );
}
