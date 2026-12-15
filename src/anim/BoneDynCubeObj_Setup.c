/*
 * Project I.G.I. (2000) - decompiled function 004D7620
 *
 * Name      : BoneDynCubeObj_Setup
 * Module    : anim
 * Signature : void BoneDynCubeObj_Setup(float parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneDynCubeObj_Setup(float parameter1,uint32_t *parameter2)
{
  int32_t integerValue1;
  float *floatPointer2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  double doubleValue11;
  uint16_t unsignedValue12;
  float floatValue13;
  float floatValue14;
  bool byteValue15;
  float floatValue16;
  float floatValue17;
  float floatValue18;
  float floatValue19;
  float floatValue20;
  float floatValue21;
  float floatValue22;
  float floatValue23;
  float floatValue24;
  float floatValue25;
  float floatValue26;
  float floatValue27;
  float floatValue28;
  float floatValue29;
  float floatValue30;
  float floatValue31;
  float floatValue32;
  int32_t integerValue33;
  char characterValue34;
  int32_t *pointerValue35;
  int32_t integerValue36;
  int32_t integerValue37;
  int32_t integerValue38;
  uint32_t unsignedValue39;
  float floatValue40;
  int32_t *pointerValue41;
  uint32_t *unsignedPointer42;
  float *floatPointer43;
  uint64_t *unsignedPointer44;
  uint16_t *unsignedPointer45;
  bool byteValue46;
  long double floatValue47;
  char unaffectedRegister;
  char cStack00000026;
  char cStack00000027;
  float *pfStack0000003c;
  float fStack00000054;
  float fStack00000058;
  float fStack0000005c;
  float inputRegister;
  float inputRegister;
  float inputRegister;
  double *pdStack0000009c;
  int32_t iStack000000a0;
  int32_t iStack000000a4;
  double *pdStack000000ac;
  uint16_t *inputRegister;
  int32_t iStack000000c4;
  uint64_t uStack000000e0;
  float fStack000000e8;
  float fStack000000ec;
  float fStack000000f0;
  float fStack000000f4;
  float inputRegister;
  float inputRegister;
  float inputRegister;
  float inputRegister;
  float inputRegister;
  float inputRegister;
  int32_t inputRegister;
  float inputRegister;
  float inputRegister;
  float inputRegister;
  float inputRegister;
  float inputRegister;
  float inputRegister;
  float inputRegister;
  float inputRegister;
  float inputRegister;
  float fStack00000148;
  float afStack_7ffffffc [536870906];
  float *floatPointer48;

  integerValue33 = (int32_t)parameter1;
  Unresolved_004A54A0();
  pdStack000000ac = (double *)*parameter2;
  pdStack0000009c = (double *)parameter2[1];
  pointerValue41 = (int32_t *)parameter2[8];
  floatPointer48 = (float *)((int32_t)register0x00000010 + 0x4148);
  if (*(int32_t **)((int32_t)parameter1 + 0x74) != (int32_t *)0x0) {
    inputRegister = **(int32_t **)((int32_t)parameter1 + 0x74);
    integerValue36 = *(int32_t *)(*(int32_t *)(inputRegister + 0xc) + 0xc);
    if (((*(int32_t *)(integerValue36 + 0x28) == 0) &&
        (pointerValue35 = (int32_t *)(parameter2[5] * 0x20 + *(int32_t *)(integerValue36 + 0x2c)), pointerValue35 != (int32_t *)0x0)) &&
       (*pointerValue35 != 0)) {
      floatPointer43 = (float *)pointerValue35[5];
      integerValue36 = pointerValue35[1];
      if (((*(uint8_t *)(parameter2 + 3) == 0xff) ||
          ((CodePointer *)(&globalData_00a96ae0)
                   [(uint32_t)*(uint8_t *)(parameter2 + 3) * 0x180 + (uint32_t)*(uint16_t *)((int32_t)parameter1 + 0x1c)]
           == (CodePointer *)0x0)) ||
         ((*(CodePointer *)(&globalData_00a96ae0)
                    [(uint32_t)*(uint8_t *)(parameter2 + 3) * 0x180 + (uint32_t)*(uint16_t *)((int32_t)parameter1 + 0x1c)])
                    (), *(char *)parameter2[4] != '\0')) {
        floatValue40 = -NAN;
        if (0 < integerValue36) {
          pfStack0000003c = &fStack00000148;
          do {
            floatValue13 = floatPointer43[3];
            if (floatValue40 != floatValue13) {
              integerValue37 = *(int32_t *)((int32_t)parameter1 + 0x70) + (int32_t)floatValue13 * 0x84;
              unsignedPointer42 = (uint32_t *)(integerValue37 + 0x24);
              unsignedPointer44 = &uStack000000e0;
              for (integerValue38 = 10; integerValue38 != 0; integerValue38 = integerValue38 + -1) {
                *(uint32_t *)unsignedPointer44 = *unsignedPointer42;
                unsignedPointer42 = unsignedPointer42 + 1;
                unsignedPointer44 = (uint64_t *)((int32_t)unsignedPointer44 + 4);
              }
              inputRegister = *(float *)(integerValue37 + 0x18);
              inputRegister = *(float *)(integerValue37 + 0x1c);
              inputRegister = *(float *)(integerValue37 + 0x20);
              floatValue40 = floatValue13;
            }
            floatValue13 = floatPointer43[2];
            floatValue3 = floatPointer43[1];
            floatValue4 = *floatPointer43;
            floatValue5 = floatPointer43[2];
            floatValue6 = floatPointer43[1];
            floatValue7 = *floatPointer43;
            *floatPointer48 = inputRegister +
                       (float)uStack000000e0 * *floatPointer43 +
                       igi_subpiece32((const void *)&(uStack000000e0), 4) * floatPointer43[1] + fStack000000e8 * floatPointer43[2];
            floatPointer48[1] = inputRegister +
                         fStack000000ec * floatValue4 + fStack000000f0 * floatValue3 + fStack000000f4 * floatValue13;
            floatPointer48[2] = inputRegister +
                         inputRegister * floatValue7 +
                         inputRegister * floatValue6 + inputRegister * floatValue5;
            *pfStack0000003c = floatValue40;
            pfStack0000003c = pfStack0000003c + 1;
            floatPointer48 = floatPointer48 + 3;
            integerValue36 = integerValue36 + -1;
            floatPointer43 = floatPointer43 + 4;
          } while (integerValue36 != 0);
        }
        iStack000000c4 = 0;
        if (0 < (int32_t)parameter2[2]) {
          do {
            if (pointerValue41[0x16] == 0) {
              byteValue46 = false;
            }
            else {
              byteValue46 = pointerValue41[0x13] != 0;
            }
            floatValue40 = (float)((long double)*pdStack000000ac - (long double)*(double *)(integerValue33 + 0x20));
            floatValue13 = (float)((long double)pdStack000000ac[1] - (long double)*(double *)(integerValue33 + 0x28));
            floatValue3 = (float)((long double)pdStack000000ac[2] - (long double)*(double *)(integerValue33 + 0x30));
            fStack00000054 =
                 (float)((long double)*pdStack0000009c - (long double)*(double *)(integerValue33 + 0x20));
            fStack00000058 =
                 (float)((long double)pdStack0000009c[1] - (long double)*(double *)(integerValue33 + 0x28));
            fStack0000005c =
                 (float)((long double)pdStack0000009c[2] - (long double)*(double *)(integerValue33 + 0x30));
            parameter2 = (uint32_t *)((uint32_t)(((uint64_t)((char)pointerValue41[0x16]) << 24) | ((uint64_t)(igi_subpiece32((const void *)&(parameter2), 0)) & 0xFFFFFFULL)));
            cStack00000026 = '\0';
            if (fStack00000054 <= floatValue40) {
              floatValue4 = fStack00000054;
            }
            else {
              floatValue4 = floatValue40;
            }
            floatValue4 = floatValue4 - 0.1;
            if (fStack00000058 <= floatValue13) {
              floatValue5 = fStack00000058;
            }
            else {
              floatValue5 = floatValue13;
            }
            floatValue5 = floatValue5 - 0.1;
            if (fStack0000005c <= floatValue3) {
              floatValue6 = fStack0000005c;
            }
            else {
              floatValue6 = floatValue3;
            }
            floatValue6 = floatValue6 - 0.1;
            if (floatValue40 <= fStack00000054) {
              floatValue7 = fStack00000054;
            }
            else {
              floatValue7 = floatValue40;
            }
            uStack000000e0 = (double)(floatValue7 + 0.1);
            if (floatValue13 <= fStack00000058) {
              floatValue16 = fStack00000058;
            }
            else {
              floatValue16 = floatValue13;
            }
            _fStack000000e8 = (double)(floatValue16 + 0.1);
            if (floatValue3 <= fStack0000005c) {
              floatValue17 = fStack0000005c;
            }
            else {
              floatValue17 = floatValue3;
            }
            _fStack000000f0 = (double)(floatValue17 + 0.1);
            floatValue8 = (float)((long double)*pdStack0000009c - (long double)*pdStack000000ac);
            floatValue9 = (float)((long double)pdStack0000009c[1] - (long double)pdStack000000ac[1]);
            floatValue10 = (float)((long double)pdStack0000009c[2] - (long double)pdStack000000ac[2]);
            floatValue14 = *(float *)(integerValue33 + 0xa0);
            floatValue18 = -floatValue40;
            floatValue21 = -floatValue13;
            floatValue20 = -floatValue3;
            floatValue19 = floatValue18 * floatValue8 + floatValue21 * floatValue9 + floatValue20 * floatValue10;
            if ((((floatValue20 * floatValue20 + floatValue21 * floatValue21 + floatValue18 * floatValue18) -
                  floatValue19 * floatValue19 * (1.0 / (floatValue10 * floatValue10 + floatValue9 * floatValue9 + floatValue8 * floatValue8)) <=
                  floatValue14 * floatValue14) && (floatValue4 <= floatValue14)) &&
               ((floatValue5 <= floatValue14 &&
                ((((floatValue6 <= floatValue14 && (floatValue14 = -floatValue14, floatValue14 <= floatValue7 + 0.1)) &&
                  (floatValue14 <= floatValue16 + 0.1)) && (floatValue14 <= floatValue17 + 0.1)))))) {
              floatValue7 = fStack0000005c - floatValue3;
              floatValue17 = fStack00000058 - floatValue13;
              floatValue16 = fStack00000054 - floatValue40;
              if ((char)pointerValue41[0x16] != '\0') {
                fStack00000054 =
                     (float)((long double)*(double *)(pointerValue41 + 2) - (long double)*(double *)(integerValue33 + 0x20)
                            );
                fStack00000058 =
                     (float)((long double)*(double *)(pointerValue41 + 4) - (long double)*(double *)(integerValue33 + 0x28)
                            );
                floatValue47 = (long double)*(double *)(pointerValue41 + 6) - (long double)*(double *)(integerValue33 + 0x30);
                fStack0000005c = (float)floatValue47;
                floatValue47 = floatValue47 - (long double)floatValue3;
                _iStack000000a0 =
                     (double)SQRT(floatValue47 * floatValue47 +
                                  ((long double)fStack00000058 - (long double)floatValue13) *
                                  ((long double)fStack00000058 - (long double)floatValue13) +
                                  ((long double)fStack00000054 - (long double)floatValue40) *
                                  ((long double)fStack00000054 - (long double)floatValue40));
              }
              integerValue36 = 0;
              unsignedPointer45 = (uint16_t *)pointerValue35[4];
              inputRegister = floatValue40;
              inputRegister = floatValue13;
              inputRegister = floatValue3;
              byteValue15 = byteValue46;
              if (0 < *pointerValue35) {
                do {
                  cStack00000027 = '\0';
                  integerValue37 = (uint32_t)*unsignedPointer45 * 0xc;
                  floatPointer48 = (float *)((int32_t)register0x00000010 + integerValue37 + 0x4148);
                  integerValue38 = (uint32_t)unsignedPointer45[1] * 0xc;
                  floatPointer43 = (float *)((int32_t)register0x00000010 + integerValue38 + 0x4148);
                  integerValue1 = (uint32_t)unsignedPointer45[2] * 0xc;
                  floatPointer2 = (float *)((int32_t)register0x00000010 + integerValue1 + 0x4148);
                  if ((((((floatValue4 <= *floatPointer48) || (floatValue4 <= *floatPointer43)) || (floatValue4 <= *floatPointer2)) &&
                       (((((floatValue5 <= *(float *)((int32_t)register0x00000010 + integerValue37 + 0x414c) ||
                           (floatValue5 <= *(float *)((int32_t)register0x00000010 + integerValue38 + 0x414c))) ||
                          (floatValue5 <= *(float *)((int32_t)register0x00000010 + integerValue1 + 0x414c))) &&
                         (((floatValue6 <= *(float *)((int32_t)register0x00000010 + integerValue37 + 0x4150) ||
                           (floatValue6 <= *(float *)((int32_t)register0x00000010 + integerValue38 + 0x4150))) ||
                          (floatValue6 <= *(float *)((int32_t)register0x00000010 + integerValue1 + 0x4150))))) &&
                        (((*floatPointer48 <= (float)uStack000000e0 || (*floatPointer43 <= (float)uStack000000e0))
                         || (*floatPointer2 <= (float)uStack000000e0)))))) &&
                      (((*(float *)((int32_t)register0x00000010 + integerValue37 + 0x414c) <=
                         (float)_fStack000000e8 ||
                        (*(float *)((int32_t)register0x00000010 + integerValue38 + 0x414c) <=
                         (float)_fStack000000e8)) ||
                       (*(float *)((int32_t)register0x00000010 + integerValue1 + 0x414c) <=
                        (float)_fStack000000e8)))) &&
                     (((*(float *)((int32_t)register0x00000010 + integerValue37 + 0x4150) <=
                        (float)_fStack000000f0 ||
                       (*(float *)((int32_t)register0x00000010 + integerValue38 + 0x4150) <=
                        (float)_fStack000000f0)) ||
                      (*(float *)((int32_t)register0x00000010 + integerValue1 + 0x4150) <=
                       (float)_fStack000000f0)))) {
                    floatValue14 = *floatPointer2 - *floatPointer48;
                    floatValue18 = *(float *)((int32_t)register0x00000010 + integerValue1 + 0x414c) -
                             *(float *)((int32_t)register0x00000010 + integerValue37 + 0x414c);
                    floatValue19 = *(float *)((int32_t)register0x00000010 + integerValue1 + 0x4150) -
                             *(float *)((int32_t)register0x00000010 + integerValue37 + 0x4150);
                    floatValue20 = *floatPointer43 - *floatPointer48;
                    floatValue21 = *(float *)((int32_t)register0x00000010 + integerValue38 + 0x414c) -
                             *(float *)((int32_t)register0x00000010 + integerValue37 + 0x414c);
                    floatValue22 = *(float *)((int32_t)register0x00000010 + integerValue38 + 0x4150) -
                             *(float *)((int32_t)register0x00000010 + integerValue37 + 0x4150);
                    floatValue23 = floatValue22 * floatValue18 - floatValue21 * floatValue19;
                    floatValue24 = floatValue22 * floatValue14 - floatValue20 * floatValue19;
                    floatValue25 = -floatValue24;
                    floatValue26 = floatValue21 * floatValue14 - floatValue20 * floatValue18;
                    floatValue27 = floatValue23 * floatValue8 + floatValue25 * floatValue9 + floatValue26 * floatValue10;
                    if (((floatValue27 != 0.0) &&
                        (floatValue28 = ((*floatPointer48 - floatValue40) * floatValue23 +
                                  (*(float *)((int32_t)register0x00000010 + integerValue37 + 0x4150) - floatValue3) *
                                  floatValue26 + (*(float *)((int32_t)register0x00000010 + integerValue37 + 0x414c) -
                                           floatValue13) * floatValue25) / floatValue27, 0.0 <= floatValue28)) &&
                       (floatValue28 <= 1.0)) {
                      floatValue29 = floatValue28 * floatValue8 + floatValue40;
                      floatValue30 = floatValue28 * floatValue9 + floatValue13;
                      floatValue31 = floatValue28 * floatValue10 + floatValue3;
                      if (0.0 <= floatValue23) {
                        inputRegister = floatValue23;
                      }
                      else {
                        inputRegister = -floatValue23;
                      }
                      if (floatValue25 < 0.0) {
                        floatValue25 = -floatValue25;
                      }
                      floatValue32 = floatValue26;
                      if (floatValue26 < 0.0) {
                        floatValue32 = -floatValue26;
                      }
                      if ((inputRegister <= floatValue25) || (inputRegister <= floatValue32)) {
                        if (floatValue25 <= floatValue32) {
                          if (floatValue26 != 0.0) {
                            floatValue19 = floatValue30 - *(float *)((int32_t)register0x00000010 + integerValue37 + 0x414c);
                            floatValue26 = (floatValue19 * floatValue14 - (floatValue29 - *floatPointer48) * floatValue18) / floatValue26;
                            if ((0.0 <= floatValue26) && (floatValue26 <= 1.0)) {
                              floatValue22 = floatValue14;
                              if (floatValue14 < 0.0) {
                                floatValue22 = -floatValue14;
                              }
                              floatValue23 = floatValue18;
                              if (floatValue18 < 0.0) {
                                floatValue23 = -floatValue18;
                              }
                              if (floatValue22 <= floatValue23) {
                                if (floatValue18 == 0.0) goto label_004d8299;
                                floatValue18 = (floatValue19 - floatValue21 * floatValue26) / floatValue18;
                              }
                              else {
                                floatValue18 = ((floatValue29 - *floatPointer48) - floatValue20 * floatValue26) / floatValue14;
                              }
                              if (0.0 <= floatValue18) {
                                floatValue18 = floatValue18 + floatValue26;
                                goto joined_r0x004d845f;
                              }
                            }
                          }
                        }
                        else if (floatValue24 != 0.0) {
                          parameter1 = floatValue31 - *(float *)((int32_t)register0x00000010 + integerValue37 + 0x4150);
                          floatValue23 = (parameter1 * floatValue14 - (floatValue29 - *floatPointer48) * floatValue19) / floatValue24;
                          if ((0.0 <= floatValue23) && (floatValue23 <= 1.0)) {
                            floatValue18 = floatValue14;
                            if (floatValue14 < 0.0) {
                              floatValue18 = -floatValue14;
                            }
                            floatValue21 = floatValue19;
                            if (floatValue19 < 0.0) {
                              floatValue21 = -floatValue19;
                            }
                            if (floatValue18 <= floatValue21) goto label_004d8250;
                            floatValue18 = ((floatValue29 - *floatPointer48) - floatValue20 * floatValue23) / floatValue14;
                            goto label_004d8273;
                          }
                        }
                      }
                      else if (floatValue23 != 0.0) {
                        parameter1 = floatValue31 - *(float *)((int32_t)register0x00000010 + integerValue37 + 0x4150);
                        floatValue14 = floatValue30 - *(float *)((int32_t)register0x00000010 + integerValue37 + 0x414c);
                        floatValue23 = (parameter1 * floatValue18 - floatValue14 * floatValue19) / floatValue23;
                        if ((0.0 <= floatValue23) && (floatValue23 <= 1.0)) {
                          floatValue20 = floatValue18;
                          if (floatValue18 < 0.0) {
                            floatValue20 = -floatValue18;
                          }
                          floatValue24 = floatValue19;
                          if (floatValue19 < 0.0) {
                            floatValue24 = -floatValue19;
                          }
                          if (floatValue20 <= floatValue24) {
label_004d8250:
                            if (floatValue19 == 0.0) goto label_004d8299;
                            floatValue18 = (parameter1 - floatValue22 * floatValue23) / floatValue19;
                          }
                          else {
                            floatValue18 = (floatValue14 - floatValue21 * floatValue23) / floatValue18;
                          }
label_004d8273:
                          if (0.0 <= floatValue18) {
                            floatValue18 = floatValue18 + floatValue23;
joined_r0x004d845f:
                            if (floatValue18 <= 1.0) {
                              integerValue37 = Qvm_GetArgLine();
                              if (integerValue37 == 0) {
                                floatValue28 = floatValue28 * SQRT(floatValue7 * floatValue7 +
                                                       floatValue17 * floatValue17 + floatValue16 * floatValue16);
                                byteValue15 = floatValue27 < 0.0;
                                if (igi_subpiece8((const void *)&(parameter2), 3) == '\0') {
                                  unaffectedRegister = '\0';
                                }
                                else if ((float)_iStack000000a0 <= floatValue28 + 0.1) {
                                  if ((float)_iStack000000a0 <= floatValue28) {
                                    if ((float)_iStack000000a0 <= floatValue28 - 0.1) goto label_004d8669;
                                    if ((!byteValue15) || (characterValue34 = '\x01', byteValue46)) goto label_004d8521;
                                  }
                                  else if ((byteValue15) || (!byteValue46)) {
                                    characterValue34 = '\x01';
                                  }
                                  else {
label_004d8521:
                                    characterValue34 = cStack00000027;
                                  }
                                  unaffectedRegister = '\x01';
                                  if (characterValue34 == '\0') goto label_004d8669;
                                }
                                else {
                                  unaffectedRegister = '\0';
                                }
                                _iStack000000a0 = (double)floatValue28;
                                cStack00000026 = '\x01';
                                parameter2 = (uint32_t *)((uint32_t)(((uint64_t)(1) << 24) | ((uint64_t)(igi_subpiece32((const void *)&(parameter2), 0)) & 0xFFFFFFULL)));
                                if (floatValue29 <= floatValue40) {
                                  floatValue4 = floatValue29;
                                }
                                else {
                                  floatValue4 = floatValue40;
                                }
                                floatValue4 = floatValue4 - 0.1;
                                if (floatValue30 <= floatValue13) {
                                  floatValue5 = floatValue30;
                                }
                                else {
                                  floatValue5 = floatValue13;
                                }
                                floatValue5 = floatValue5 - 0.1;
                                if (floatValue31 <= floatValue3) {
                                  floatValue6 = floatValue31;
                                }
                                else {
                                  floatValue6 = floatValue3;
                                }
                                floatValue6 = floatValue6 - 0.1;
                                if (floatValue40 <= floatValue29) {
                                  floatValue14 = floatValue29;
                                }
                                else {
                                  floatValue14 = floatValue40;
                                }
                                uStack000000e0 = (double)(floatValue14 + 0.1);
                                if (floatValue13 <= floatValue30) {
                                  floatValue14 = floatValue30;
                                }
                                else {
                                  floatValue14 = floatValue13;
                                }
                                _fStack000000e8 = (double)(floatValue14 + 0.1);
                                fStack00000054 = floatValue29;
                                fStack00000058 = floatValue30;
                                fStack0000005c = floatValue31;
                                inputRegister = unsignedPointer45;
                                byteValue46 = byteValue15;
                                if (floatValue3 <= floatValue31) {
                                  _fStack000000f0 = (double)(floatValue31 + 0.1);
                                }
                                else {
                                  _fStack000000f0 = (double)(floatValue3 + 0.1);
                                }
                              }
                              else {
label_004d8669:
                                byteValue15 = byteValue46;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
label_004d8299:
                  integerValue36 = integerValue36 + 1;
                  unsignedPointer45 = unsignedPointer45 + 4;
                } while (integerValue36 < *pointerValue35);
                if ((cStack00000026 != '\0') &&
                   ((pointerValue41[0x16] == 0 || (_iStack000000a0 < *(double *)(pointerValue41 + 0x18))))) {
                  integerValue36 = (uint32_t)inputRegister[1] * 0xc;
                  integerValue37 = (uint32_t)*inputRegister * 0xc;
                  integerValue38 = (uint32_t)inputRegister[2] * 0xc;
                  unsignedValue12 = *(uint16_t *)(pointerValue35[6] + (uint32_t)inputRegister[3] * 0xc + 8);
                  if (unsignedValue12 == 0xffff) {
                    unsignedValue39 = *(uint32_t *)(globalData_00a44344 + 0xd40);
                  }
                  else {
                    unsignedValue39 = *(uint32_t *)(globalData_00a44344 + 0xd3c + (uint32_t)unsignedValue12 * 4);
                  }
                  floatValue40 = *(float *)((int32_t)register0x00000010 + integerValue38 + 0x4148) -
                           *(float *)((int32_t)register0x00000010 + integerValue37 + 0x4148);
                  floatValue4 = *(float *)((int32_t)register0x00000010 + integerValue38 + 0x414c) -
                          *(float *)((int32_t)register0x00000010 + integerValue37 + 0x414c);
                  floatValue13 = *(float *)((int32_t)register0x00000010 + integerValue38 + 0x4150) -
                           *(float *)((int32_t)register0x00000010 + integerValue37 + 0x4150);
                  inputRegister =
                       *(float *)((int32_t)register0x00000010 + integerValue36 + 0x4148) -
                       *(float *)((int32_t)register0x00000010 + integerValue37 + 0x4148);
                  inputRegister =
                       *(float *)((int32_t)register0x00000010 + integerValue36 + 0x414c) -
                       *(float *)((int32_t)register0x00000010 + integerValue37 + 0x414c);
                  floatValue3 = *(float *)((int32_t)register0x00000010 + integerValue36 + 0x4150) -
                          *(float *)((int32_t)register0x00000010 + integerValue37 + 0x4150);
                  floatPointer48 = (float *)(pointerValue41 + 0xe);
                  inputRegister = floatValue3 * floatValue4 - inputRegister * floatValue13;
                  *floatPointer48 = inputRegister;
                  inputRegister = -(floatValue3 * floatValue40 - inputRegister * floatValue13);
                  pointerValue41[0xf] = (int32_t)inputRegister;
                  inputRegister = inputRegister * floatValue40 - inputRegister * floatValue4;
                  pointerValue41[0x10] = (int32_t)inputRegister;
                  *(double *)(pointerValue41 + 2) =
                       (double)(fStack00000054 + (float)*(double *)(integerValue33 + 0x20));
                  *(double *)(pointerValue41 + 4) =
                       (double)(fStack00000058 + (float)*(double *)(integerValue33 + 0x28));
                  doubleValue11 = *(double *)(integerValue33 + 0x30);
                  pointerValue41[8] = (int32_t)fStack00000054;
                  pointerValue41[9] = (int32_t)fStack00000058;
                  *(double *)(pointerValue41 + 6) = (double)(fStack0000005c + (float)doubleValue11);
                  pointerValue41[10] = (int32_t)fStack0000005c;
                  inputRegister =
                       *(float *)(integerValue33 + 0x78) * *floatPointer48 +
                       *(float *)(integerValue33 + 0x90) * (float)pointerValue41[0x10] +
                       *(float *)(integerValue33 + 0x84) * (float)pointerValue41[0xf];
                  inputRegister =
                       *(float *)(integerValue33 + 0x7c) * *floatPointer48 +
                       *(float *)(integerValue33 + 0x94) * (float)pointerValue41[0x10] +
                       *(float *)(integerValue33 + 0x88) * (float)pointerValue41[0xf];
                  floatValue40 = *(float *)(integerValue33 + 0x8c);
                  floatValue13 = *(float *)(integerValue33 + 0x98);
                  floatValue3 = *(float *)(integerValue33 + 0x80);
                  *pointerValue41 = integerValue33;
                  pointerValue41[0x16] = 1;
                  inputRegister =
                       floatValue3 * *floatPointer48 +
                       floatValue13 * (float)pointerValue41[0x10] + floatValue40 * (float)pointerValue41[0xf];
                  pointerValue41[0xb] = (int32_t)inputRegister;
                  pointerValue41[0xc] = (int32_t)inputRegister;
                  pointerValue41[0xd] = (int32_t)inputRegister;
                  pointerValue41[0x13] = -(uint32_t)byteValue15 & unsignedValue39;
                  pointerValue41[0x15] = (int32_t)unaffectedRegister;
                  pointerValue41[0x14] = ~-(uint32_t)byteValue15 & unsignedValue39;
                  pointerValue41[0x18] = iStack000000a0;
                  pointerValue41[0x19] = iStack000000a4;
                  pointerValue41[0x12] = (int32_t)inputRegister - pointerValue35[4] >> 3;
                  integerValue36 = *(int32_t *)((int32_t)&fStack00000148 + (uint32_t)*inputRegister * 4);
                  pointerValue41[0x11] = integerValue36;
                  integerValue37 = *(int32_t *)((int32_t)&fStack00000148 + (uint32_t)inputRegister[1] * 4);
                  if ((integerValue37 != integerValue36) &&
                     (integerValue37 == *(int32_t *)((int32_t)&fStack00000148 + (uint32_t)inputRegister[2] * 4))) {
                    pointerValue41[0x11] = integerValue37;
                  }
                }
              }
            }
            pdStack000000ac = pdStack000000ac + 3;
            pdStack0000009c = pdStack0000009c + 3;
            iStack000000c4 = iStack000000c4 + 1;
            pointerValue41 = pointerValue41 + 0x1c;
          } while (iStack000000c4 < (int32_t)parameter2[2]);
        }
      }
    }
  }
  return;
}
