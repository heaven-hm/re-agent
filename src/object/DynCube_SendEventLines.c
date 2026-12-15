/*
 * Project I.G.I. (2000) - decompiled function 004C8130
 *
 * Name      : DynCube_SendEventLines
 * Module    : object
 * Signature : void DynCube_SendEventLines (float parameter1,uint32_t parameter2,uint64_t parameter3,double *parameter4,int32_t parameter5, uint32_t parameter6,uint32_t parameter7)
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

void DynCube_SendEventLines (float parameter1,uint32_t parameter2,uint64_t parameter3,double *parameter4,int32_t parameter5, uint32_t parameter6,uint32_t parameter7)
{
  float *floatPointer1;
  int32_t *pointerValue2;
  float floatValue3;
  double doubleValue4;
  double doubleValue5;
  double doubleValue6;
  double doubleValue7;
  double doubleValue8;
  double doubleValue9;
  int32_t integerValue10;
  uint32_t unsignedValue11;
  int32_t integerValue12;
  int32_t integerValue13;
  int32_t integerValue14;
  uint32_t unsignedValue15;
  uint32_t unsignedValue16;
  double doubleValue17;
  float floatValue18;
  float floatValue19;
  float floatValue20;
  float floatValue21;
  int32_t integerValue22;
  uint8_t byteValue23;
  uint8_t byteValue24;
  uint32_t unsignedValue25;
  float *floatPointer26;
  uint32_t *unsignedPointer27;
  int32_t integerValue28;
  int32_t integerValue29;
  int32_t integerValue30;
  uint32_t unsignedValue31;
  double *doublePointer32;
  double *doublePointer33;
  int32_t integerValue34;
  float *floatPointer35;
  int32_t *pointerValue36;
  int32_t integerValue37;
  uint32_t *unsignedPointer38;
  int32_t *pointerValue39;
  uint32_t *unsignedPointer40;
  int32_t integerValue41;
  bool byteValue42;
  long double floatValue43;
  uint32_t uStack00000024;
  uint32_t uStack00000028;
  int32_t *piStack0000002c;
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
  double inputRegister;
  double inputRegister;
  int32_t iStack00000184;
  uint8_t inputRegister;
  uint8_t bStack00000189;
  uint8_t uStack0000018a;
  int32_t inputRegister;
  int32_t inputRegister;
  int32_t inputRegister;
  double adStack_7ffffffc [268435453];
  uint8_t stackByteValue_5;
  int32_t *pointerValue44;

  Unresolved_004A54A0();
  piStack0000002c = &iStack00000184;
  uStack00000048 = 0xffff;
  DynCube_UpdateSlotCounts();
  unsignedValue25 = parameter2 & 0xff;
  if (*(int16_t *)((int32_t)parameter1 + 0x118 + (unsignedValue25 + parameter7 * 0xfe) * 2) == 0) {
    return;
  }
  if (0 < parameter5) {
    doublePointer32 = (double *)(igi_subpiece32((const void *)&(parameter3), 4) + 8);
    floatPointer26 = (float *)((int32_t)register0x00000010 + 0x1370);
    doublePointer33 = parameter4;
    floatPointer35 = (float *)((int32_t)register0x00000010 + 0x56c);
    integerValue37 = parameter5;
    do {
      floatPointer26[-1] = (float)((long double)*doublePointer33 - (long double)doublePointer32[-1]);
      *floatPointer26 = (float)((long double)*(double *)(((int32_t)parameter4 - igi_subpiece32((const void *)&(parameter3), 4)) + (int32_t)doublePointer32) -
                        (long double)*doublePointer32);
      floatValue43 = (long double)doublePointer33[2] - (long double)doublePointer32[1];
      floatPointer26[1] = (float)floatValue43;
      doublePointer32 = doublePointer32 + 3;
      floatValue3 = *floatPointer26;
      floatPointer1 = floatPointer26 + -1;
      floatPointer26 = floatPointer26 + 3;
      integerValue37 = integerValue37 + -1;
      *floatPointer35 = (float)((long double)1.0 /
                        ((long double)floatValue3 * (long double)floatValue3 +
                        floatValue43 * floatValue43 + (long double)*floatPointer1 * (long double)*floatPointer1));
      doublePointer33 = doublePointer33 + 3;
      floatPointer35 = floatPointer35 + 1;
    } while (integerValue37 != 0);
  }
  doubleValue17 = -1.7976931348623157e+308;
  uStack00000078 = 0xffffffff;
  dStack000000ac = -1.7976931348623157e+308;
  uStack0000007c = 0x7fefffff;
  dStack00000080 = 1.7976931348623157e+308;
  dStack00000088 = 1.7976931348623157e+308;
  dStack0000009c = -1.7976931348623157e+308;
  dStack000000a4 = -1.7976931348623157e+308;
  if (0 < parameter5) {
    doublePointer32 = (double *)(igi_subpiece32((const void *)&(parameter3), 4) + 8);
    integerValue37 = (int32_t)parameter4 - igi_subpiece32((const void *)&(parameter3), 4);
    iStack00000030 = parameter5;
    integerValue34 = 0;
    do {
      if (*(double *)(integerValue34 + (int32_t)parameter4) <= doublePointer32[-1]) {
        doubleValue4 = *(double *)(integerValue34 + (int32_t)parameter4);
      }
      else {
        doubleValue4 = doublePointer32[-1];
      }
      *(double *)((int32_t)register0x00000010 + integerValue34 + 0x196c) = doubleValue4;
      if (*(double *)(integerValue37 + (int32_t)doublePointer32) <= *doublePointer32) {
        doubleValue5 = *(double *)(integerValue37 + (int32_t)doublePointer32);
      }
      else {
        doubleValue5 = *doublePointer32;
      }
      *(double *)((int32_t)register0x00000010 + -igi_subpiece32((const void *)&(parameter3), 4) + 0x196c + (int32_t)doublePointer32) = doubleValue5;
      if (*(double *)(integerValue34 + 0x10 + (int32_t)parameter4) <= doublePointer32[1]) {
        doubleValue6 = *(double *)(integerValue34 + 0x10 + (int32_t)parameter4);
      }
      else {
        doubleValue6 = doublePointer32[1];
      }
      *(double *)((int32_t)register0x00000010 + -igi_subpiece32((const void *)&(parameter3), 4) + 0x1974 + (int32_t)doublePointer32) = doubleValue6;
      if (doublePointer32[-1] <= *(double *)(integerValue34 + (int32_t)parameter4)) {
        doubleValue7 = *(double *)(integerValue34 + (int32_t)parameter4);
      }
      else {
        doubleValue7 = doublePointer32[-1];
      }
      *(double *)((int32_t)register0x00000010 + integerValue34 + 0x76c) = doubleValue7;
      if (*doublePointer32 <= *(double *)(integerValue37 + (int32_t)doublePointer32)) {
        doubleValue8 = *(double *)(integerValue37 + (int32_t)doublePointer32);
      }
      else {
        doubleValue8 = *doublePointer32;
      }
      *(double *)((int32_t)register0x00000010 + (0x76c - igi_subpiece32((const void *)&(parameter3), 4)) + (int32_t)doublePointer32) = doubleValue8;
      if (doublePointer32[1] <= *(double *)(integerValue34 + 0x10 + (int32_t)parameter4)) {
        doubleValue9 = *(double *)(integerValue34 + 0x10 + (int32_t)parameter4);
      }
      else {
        doubleValue9 = doublePointer32[1];
      }
      *(double *)((int32_t)register0x00000010 + (0x774 - igi_subpiece32((const void *)&(parameter3), 4)) + (int32_t)doublePointer32) = doubleValue9;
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
      integerValue34 = integerValue34 + 0x18;
      doublePointer32 = doublePointer32 + 3;
      iStack00000030 = iStack00000030 + -1;
    } while (iStack00000030 != 0);
    dStack000000ac = doubleValue17;
  }
  igi_subpiece32((const void *)&(parameter3), 0) = (int32_t)(int64_t)ROUND((double)((uint64_t)(((uint64_t)(uStack0000007c) << 32) | ((uint64_t)(uStack00000078) & 0xFFFFFFFFULL))));
  integerValue12 = (int32_t)parameter3;
  igi_subpiece32((const void *)&(parameter3), 0) = (int32_t)(int64_t)ROUND(dStack00000080);
  integerValue13 = (int32_t)parameter3;
  igi_subpiece32((const void *)&(parameter3), 0) = (int32_t)(int64_t)ROUND(dStack00000088);
  integerValue14 = (int32_t)parameter3;
  igi_subpiece32((const void *)&(parameter3), 0) = (int32_t)(int64_t)ROUND(dStack0000009c);
  integerValue28 = (int32_t)parameter3;
  igi_subpiece32((const void *)&(parameter3), 0) = (int32_t)(int64_t)ROUND(dStack000000a4);
  integerValue41 = (int32_t)parameter3;
  igi_subpiece32((const void *)&(parameter3), 0) = (int32_t)(int64_t)ROUND(dStack000000ac);
  integerValue37 = *(int32_t *)((int32_t)parameter1 + 0xde0);
  integerValue34 = *(int32_t *)((int32_t)parameter1 + 0xde4);
  integerValue10 = *(int32_t *)((int32_t)parameter1 + 0xde8);
  integerValue29 = (int32_t)parameter3 + integerValue10;
  if (*(uint8_t *)((int32_t)&globalData_00a969e0 + unsignedValue25) != 0xff) {
    uStack00000048 = (uint16_t)(1 << (*(uint8_t *)((int32_t)&globalData_00a969e0 + unsignedValue25) & 0x1f));
  }
  DynCube_UpdateStart();
  unsignedPointer27 = *(uint32_t **)((int32_t)parameter1 + 0x28 + parameter7 * 4);
  unsignedPointer38 = unsignedPointer27;
  unsignedPointer40 = &uStack00000114;
  for (integerValue30 = 0x10; integerValue30 != 0; integerValue30 = integerValue30 + -1) {
    *unsignedPointer40 = *unsignedPointer38;
    unsignedPointer38 = unsignedPointer38 + 1;
    unsignedPointer40 = unsignedPointer40 + 1;
  }
  parameter6 = *(uint32_t *)((int32_t)parameter1 + 0xd0 + parameter7 * 4);
  uStack0000004c = uStack00000114;
  if (parameter6 == 0x1e) {
    unsignedValue31 = _bStack00000144 & 0xff;
    unsignedPointer38 = &uStack00000114;
    for (integerValue30 = 0x10; integerValue30 != 0; integerValue30 = integerValue30 + -1) {
      *unsignedPointer38 = *unsignedPointer27;
      unsignedPointer27 = unsignedPointer27 + 1;
      unsignedPointer38 = unsignedPointer38 + 1;
    }
    _bStack00000144 = _bStack00000144 & 0xffffff00;
    integerValue30 = 0;
    byteValue23 = 7;
    unsignedPointer27 = &uStack0000013c;
    unsignedPointer38 = &uStack00000120;
    do {
      unsignedValue11 = *unsignedPointer38;
      *unsignedPointer38 = *unsignedPointer27;
      *unsignedPointer27 = unsignedValue11;
      byteValue24 = (uint8_t)integerValue30;
      unsignedPointer38 = unsignedPointer38 + 1;
      unsignedPointer27 = unsignedPointer27 + -1;
      integerValue30 = integerValue30 + 1;
      _bStack00000144 =
           ((uint32_t)(((uint64_t)(uStack00000145) << 8) | ((uint64_t)(bStack00000144 | ((uint8_t)((int32_t)unsignedValue31 >> (byteValue24 & 0x1f)) & 1) << (byteValue23 & 0x1f)) & 0xFFULL)));
      byteValue23 = byteValue23 - 1;
    } while (integerValue30 < 4);
  }
  parameter2 = 1;
  iStack00000184 = (int32_t)&uStack00000114;
  uStack0000018a = 0;
  igi_subpiece32((const void *)&(parameter3), 0) =
       (int32_t)(int64_t)
            ROUND((double)*(int32_t *)((int32_t)parameter1 + 0xde0) +
                  *(double *)((int32_t)parameter1 + 0x40 + parameter7 * 0x18));
  integerValue30 = (int32_t)parameter3;
  inputRegister = (int32_t)parameter3;
  igi_subpiece32((const void *)&(parameter3), 0) =
       (int32_t)(int64_t)
            ROUND((double)*(int32_t *)((int32_t)parameter1 + 0xde4) +
                  *(double *)((int32_t)parameter1 + (parameter7 * 3 + 9) * 8));
  integerValue22 = (int32_t)parameter3;
  inputRegister = (int32_t)parameter3;
  parameter3 = (uint64_t)
            ROUND((double)*(int32_t *)((int32_t)parameter1 + 0xde8) +
                  *(double *)((int32_t)parameter1 + parameter7 * 0x18 + 0x50));
  inputRegister = (int32_t)parameter3;
  bStack00000189 =
       (&globalData_00548160)[integerValue28 + integerValue37 < integerValue30] & bStack00000144 &
       (&globalData_00548164)[integerValue30 < integerValue12 + integerValue37] & (&globalData_00548168)[integerValue41 + integerValue34 < integerValue22] &
       (&globalData_0054816c)[integerValue22 < integerValue13 + integerValue34] & (&globalData_00548170)[integerValue29 < (int32_t)parameter3] &
       (&globalData_00548174)[(int32_t)parameter3 < integerValue14 + integerValue10];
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
  iStack00000038 = parameter6 - 1;
  inputRegister = byteValue23 ^ 1;
  do {
    if (*(char *)((int32_t)piStack0000002c + 5) == '\0') {
      integerValue37 = *piStack0000002c;
      if (*(char *)((int32_t)piStack0000002c + 6) == '\0') {
        if ((*(uint16_t *)(integerValue37 + 0x38) & uStack00000048) != 0) {
          for (integerValue37 = *(int32_t *)(integerValue37 + 0x2c); integerValue37 != 0; integerValue37 = *(int32_t *)(integerValue37 + 0x58)) {
            floatValue3 = *(float *)(integerValue37 + 0x44);
            if (((((float)*(double *)(integerValue37 + 0x20) - floatValue3 <= (float)dStack0000009c) &&
                 ((float)(double)((uint64_t)(((uint64_t)(uStack0000007c) << 32) | ((uint64_t)(uStack00000078) & 0xFFFFFFFFULL))) <=
                  floatValue3 + (float)*(double *)(integerValue37 + 0x20))) &&
                ((float)*(double *)(integerValue37 + 0x28) - floatValue3 <= (float)dStack000000a4)) &&
               ((((float)dStack00000080 <= floatValue3 + (float)*(double *)(integerValue37 + 0x28) &&
                 ((float)*(double *)(integerValue37 + 0x30) - floatValue3 <= (float)dStack000000ac)) &&
                (((float)dStack00000088 <= floatValue3 + (float)*(double *)(integerValue37 + 0x30) &&
                 (((*(uint32_t *)(&globalData_00af5f0c + (uint32_t)*(uint16_t *)(integerValue37 + 0x1c) * 0x30) & parameter6) !=
                   0 && ((CodePointer *)(&globalData_00a96ae0)[unsignedValue25 * 0x180 + (uint32_t)*(uint16_t *)(integerValue37 + 0x1c)]
                         != (CodePointer *)0x0)))))))) {
              (*(CodePointer *)(&globalData_00a96ae0)[unsignedValue25 * 0x180 + (uint32_t)*(uint16_t *)(integerValue37 + 0x1c)])();
            }
          }
        }
      }
      else if ((*(uint16_t *)(integerValue37 + 0x38) & uStack00000048) != 0) {
        for (integerValue37 = *(int32_t *)(integerValue37 + 0x2c); integerValue37 != 0; integerValue37 = *(int32_t *)(integerValue37 + 0x58)) {
          if (((*(uint32_t *)(&globalData_00af5f0c + (uint32_t)*(uint16_t *)(integerValue37 + 0x1c) * 0x30) & parameter6) != 0)
             && ((CodePointer *)(&globalData_00a96ae0)[unsignedValue25 * 0x180 + (uint32_t)*(uint16_t *)(integerValue37 + 0x1c)] !=
                 (CodePointer *)0x0)) {
            (*(CodePointer *)(&globalData_00a96ae0)[unsignedValue25 * 0x180 + (uint32_t)*(uint16_t *)(integerValue37 + 0x1c)])();
          }
        }
      }
      parameter6 = parameter6 + 1;
      iStack00000038 = iStack00000038 + 1;
      parameter2 = parameter2 + -1;
      pointerValue36 = piStack0000002c + -5;
      unsignedValue31 = uStack0000004c << 1;
    }
    else {
      byteValue23 = *(uint8_t *)(piStack0000002c + 1);
      integerValue37 = *(int32_t *)(*piStack0000002c + 0xc + (uint32_t)byteValue23 * 4);
      byteValue24 = *(uint8_t *)((int32_t)piStack0000002c + 5) ^ '\x01' << (byteValue23 & 0x1f);
      *(uint8_t *)((int32_t)piStack0000002c + 5) = byteValue24;
      if (byteValue24 != 0) {
        if ((byteValue24 & 0xf) == 0) {
          if ((byteValue24 & 0x30) == 0) {
            byteValue24 = (*(uint8_t *)((int32_t)piStack0000002c + 5) >> 6 & 1) + 6;
            goto label_004c8943;
          }
          *(uint8_t *)(piStack0000002c + 1) = (*(uint8_t *)((int32_t)piStack0000002c + 5) >> 4 & 1) + 4;
        }
        else if ((byteValue24 & 3) == 0) {
          *(uint8_t *)(piStack0000002c + 1) = (*(uint8_t *)((int32_t)piStack0000002c + 5) >> 2 & 1) + 2;
        }
        else {
          byteValue24 = byteValue24 & 1;
label_004c8943:
          *(uint8_t *)(piStack0000002c + 1) = byteValue24;
        }
        *(uint8_t *)(piStack0000002c + 1) = *(uint8_t *)(piStack0000002c + 1) ^ 1;
      }
      unsignedValue31 = uStack0000004c >> 1;
      parameter6 = parameter6 - 1;
      iStack00000038 = iStack00000038 + -1;
      parameter2 = parameter2 + 1;
      stackByteValue_5 = *(uint8_t *)(integerValue37 + 0x30);
      pointerValue36 = piStack0000002c + 5;
      *pointerValue36 = integerValue37;
      *(uint8_t *)((int32_t)piStack0000002c + 0x19) = stackByteValue_5;
      if (*(char *)((int32_t)piStack0000002c + 6) == '\0') {
        *(uint8_t *)((int32_t)piStack0000002c + 0x1a) = 0;
        if (stackByteValue_5 != 0) {
          uStack000000b4 = (uint32_t)byteValue23;
          byteValue23 = (uint8_t)parameter6;
          piStack0000002c[7] =
               ((&globalData_00548000)[uStack000000b4 * 3] << (byteValue23 & 0x1f)) + piStack0000002c[2];
          integerValue34 = *(int32_t *)(&globalData_00548008 + uStack000000b4 * 0xc);
          piStack0000002c[8] =
               ((&globalData_00548004)[uStack000000b4 * 3] << (byteValue23 & 0x1f)) + piStack0000002c[3];
          integerValue28 = (integerValue34 << (byteValue23 & 0x1f)) + piStack0000002c[4];
          integerValue34 = piStack0000002c[7];
          piStack0000002c[9] = integerValue28;
          integerValue10 = piStack0000002c[8];
          integerValue12 = *(int32_t *)((int32_t)parameter1 + 0xde0);
          integerValue13 = *(int32_t *)((int32_t)parameter1 + 0xde4);
          integerValue14 = *(int32_t *)((int32_t)parameter1 + 0xde8);
          pointerValue39 = (int32_t *)(integerValue37 + 0xc);
          floatValue3 = (float)(uStack0000004c >> 2);
          parameter7 = 0;
          pointerValue44 = &globalData_00548004;
          floatValue18 = floatValue3 * 1.7320508;
          do {
            byteValue23 = (uint8_t)parameter7;
            if ((stackByteValue_5 & (uint8_t)(1 << (byteValue23 & 0x1f))) != 0) {
              if (((*(uint16_t *)(*pointerValue39 + 0x3a) | *(uint16_t *)(*pointerValue39 + 0x38)) & uStack00000048)
                  == 0) {
label_004c8f71:
                stackByteValue_5 = stackByteValue_5 & ~('\x01' << (byteValue23 & 0x1f));
              }
              else {
                integerValue37 = 0;
                parameter1 = 0.0;
                floatValue19 = (float)(int32_t)((parameter7 & 1) * 2 + -1) * floatValue3 + (float)(integerValue34 - integerValue12);
                floatValue20 = (float)(int32_t)((parameter7 & 2) - 1) * floatValue3 + (float)(integerValue10 - integerValue13);
                floatValue21 = (float)(int32_t)(((int32_t)parameter7 >> 1 & 2U) - 1) * floatValue3 +
                         (float)(integerValue28 - integerValue14);
                if (integerValue10 < 1) {
label_004c8d1d:
                  stackByteValue_5 = stackByteValue_5 & ~('\x01' << (byteValue23 & 0x1f));
                }
                else {
                  floatPointer26 = (float *)((int32_t)register0x00000010 + 0x56c);
                  floatPointer35 = (float *)((int32_t)register0x00000010 + 0x1370);
                  doublePointer32 = (double *)(igi_subpiece32((const void *)&(parameter3), 4) + 0x10);
                  integerValue41 = 0;
                  do {
                    if (parameter1 != 0.0) goto label_004c8d33;
                    doubleValue17 = (double)floatValue19 - doublePointer32[-2];
                    doubleValue5 = (double)floatValue20 - doublePointer32[-1];
                    doubleValue6 = (double)floatValue21 - *doublePointer32;
                    doubleValue4 = doubleValue5 * (double)*floatPointer35 +
                            doubleValue17 * (double)floatPointer35[-1] + doubleValue6 * (double)floatPointer35[1];
                    if (((((doubleValue6 * doubleValue6 + doubleValue5 * doubleValue5 + doubleValue17 * doubleValue17) -
                           doubleValue4 * doubleValue4 * (double)*floatPointer26 <= (double)floatValue18 * (double)floatValue18) &&
                         ((float)*(double *)((int32_t)register0x00000010 + integerValue41 + 0x196c) <=
                          floatValue18 + floatValue19)) &&
                        ((float)*(double *)((int32_t)register0x00000010 + integerValue41 + 0x1974) <=
                         floatValue18 + floatValue20)) &&
                       ((((float)*(double *)
                                  ((int32_t)register0x00000010 + (0x196c - igi_subpiece32((const void *)&(parameter3), 4)) + (int32_t)doublePointer32
                                  ) <= floatValue18 + floatValue21 &&
                         (floatValue19 - floatValue18 <=
                          (float)*(double *)((int32_t)register0x00000010 + integerValue41 + 0x76c))) &&
                        ((floatValue20 - floatValue18 <=
                          (float)*(double *)((int32_t)register0x00000010 + integerValue41 + 0x774) &&
                         (floatValue21 - floatValue18 <=
                          (float)*(double *)
                                  ((int32_t)doublePointer32 + (int32_t)register0x00000010 + (0x76c - igi_subpiece32((const void *)&(parameter3), 4)))
                         )))))) {
                      parameter1 = 1.4013e-45;
                    }
                    integerValue37 = integerValue37 + 1;
                    floatPointer35 = floatPointer35 + 3;
                    floatPointer26 = floatPointer26 + 1;
                    doublePointer32 = doublePointer32 + 3;
                    integerValue41 = integerValue41 + 0x18;
                  } while (integerValue37 < integerValue10);
                  if (parameter1 == 0.0) goto label_004c8d1d;
                }
label_004c8d33:
                if (*(int32_t *)(*pointerValue39 + 0x3c) != 0) {
                  byteValue24 = (uint8_t)iStack00000038;
                  if ((4.0 < dStack0000009c - (double)((uint64_t)(((uint64_t)(uStack0000007c) << 32) | ((uint64_t)(uStack00000078) & 0xFFFFFFFFULL)))) ||
                     (4.0 < dStack000000a4 - dStack00000080)) {
                    inputRegister =
                         (double)(((*pointerValue44 << (byteValue24 & 0x1f)) - *(int32_t *)((int32_t)parameter1 + 0xde4)) +
                                 integerValue10);
                    parameter3 = (uint64_t)*(uint32_t *)*pointerValue39;
                    parameter1 = (float)parameter3;
                    integerValue37 = CellMask_TestRect();
                    if (integerValue37 == 0) goto label_004c8f71;
                  }
                  else {
                    pointerValue2 = (int32_t *)((int32_t)parameter1 + 0xde0);
                    unsignedValue15 = *(uint32_t *)*pointerValue39;
                    unsignedValue16 = *(uint32_t *)(*(int32_t *)(*pointerValue39 + 0x3c) + 8);
                    inputRegister = (double)(((*pointerValue44 << (byteValue24 & 0x1f)) - *pointerValue2) + integerValue10)
                    ;
                    parameter1 = (float)unsignedValue15;
                    floatValue19 = ((float)(int32_t)unsignedValue16 * 0.5) / parameter1;
                    uStack00000064 =
                         (uint32_t)(int64_t)
                               ROUND((((double)((uint64_t)(((uint64_t)(uStack0000007c) << 32) | ((uint64_t)(uStack00000078) & 0xFFFFFFFFULL))) -
                                      (double)(((pointerValue44[-1] << (byteValue24 & 0x1f)) - *pointerValue2) + integerValue34
                                              )) + (double)unsignedValue15) * (double)floatValue19);
                    byteValue42 = uStack00000064 < unsignedValue16;
                    uStack00000064 =
                         (uint32_t)(int64_t)
                               ROUND(((dStack00000080 - inputRegister) + (double)unsignedValue15) *
                                     (double)floatValue19);
                    if (((byteValue42) && (uStack00000064 < unsignedValue16)) &&
                       (integerValue37 = CellMask_Test(), integerValue37 == 0)) {
                      stackByteValue_5 = stackByteValue_5 & ~('\x01' << (byteValue23 & 0x1f));
                    }
                  }
                }
              }
            }
            pointerValue44 = pointerValue44 + 3;
            parameter7 = parameter7 + 1;
            pointerValue39 = pointerValue39 + 1;
          } while ((int32_t)pointerValue44 < 0x548064);
          *(uint8_t *)((int32_t)piStack0000002c + 0x19) = stackByteValue_5;
          if (stackByteValue_5 != 0) {
            if ((stackByteValue_5 & 0xf) == 0) {
              if ((stackByteValue_5 & 0x30) == 0) {
                stackByteValue_5 = (stackByteValue_5 >> 6 & 1) + 6;
              }
              else {
                stackByteValue_5 = (stackByteValue_5 >> 4 & 1) + 4;
              }
            }
            else if ((stackByteValue_5 & 3) == 0) {
              stackByteValue_5 = (stackByteValue_5 >> 2 & 1) + 2;
            }
            else {
              stackByteValue_5 = stackByteValue_5 & 1;
            }
            *(uint8_t *)(piStack0000002c + 6) = stackByteValue_5;
            *(uint8_t *)(piStack0000002c + 6) = stackByteValue_5 ^ 1;
          }
        }
      }
      else {
        *(uint8_t *)((int32_t)piStack0000002c + 0x1a) = 1;
        if (stackByteValue_5 != 0) {
          if ((stackByteValue_5 & 0xf) == 0) {
            if ((stackByteValue_5 & 0x30) == 0) {
              byteValue23 = (stackByteValue_5 >> 6 & 1) + 6;
              *(uint8_t *)(piStack0000002c + 6) = byteValue23;
              *(uint8_t *)(piStack0000002c + 6) = byteValue23 ^ 1;
            }
            else {
              byteValue23 = (stackByteValue_5 >> 4 & 1) + 4;
              *(uint8_t *)(piStack0000002c + 6) = byteValue23;
              *(uint8_t *)(piStack0000002c + 6) = byteValue23 ^ 1;
            }
          }
          else if ((stackByteValue_5 & 3) == 0) {
            byteValue23 = (stackByteValue_5 >> 2 & 1) + 2;
            *(uint8_t *)(piStack0000002c + 6) = byteValue23;
            *(uint8_t *)(piStack0000002c + 6) = byteValue23 ^ 1;
          }
          else {
            *(uint8_t *)(piStack0000002c + 6) = stackByteValue_5 & 1;
            *(uint8_t *)(piStack0000002c + 6) = stackByteValue_5 & 1 ^ 1;
          }
        }
      }
    }
    uStack0000004c = unsignedValue31;
    piStack0000002c = pointerValue36;
    if (parameter2 == 0) {
      return;
    }
  } while( true );
}
