/*
 * Project I.G.I. (2000) - decompiled function 004D88D0
 *
 * Name      : BoneDynCubeObj_Process
 * Module    : anim
 * Signature : void BoneDynCubeObj_Process(float parameter1,uint32_t *parameter2)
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

void BoneDynCubeObj_Process(float parameter1,uint32_t *parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  float *floatPointer3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  double *doublePointer10;
  double *doublePointer11;
  int32_t *pointerValue12;
  float floatValue13;
  float floatValue14;
  float floatValue15;
  float floatValue16;
  float floatValue17;
  float floatValue18;
  float floatValue19;
  float floatValue20;
  float floatValue21;
  float floatValue22;
  float floatValue23;
  float floatValue24;
  int32_t integerValue25;
  uint32_t unsignedValue26;
  int32_t integerValue27;
  float floatValue28;
  float *floatPointer29;
  uint32_t *unsignedPointer30;
  float floatValue31;
  uint16_t *unsignedPointer32;
  uint64_t *unsignedPointer33;
  float *pfStack00000020;
  float inputRegister;
  float inputRegister;
  float inputRegister;
  uint64_t uStack00000060;
  float fStack00000068;
  float fStack0000006c;
  float fStack00000070;
  float fStack00000074;
  float inputRegister;
  float inputRegister;
  float inputRegister;
  float fStack00000088;
  uint32_t uStack0000008c;
  double inputRegister;
  double inputRegister;
  double inputRegister;
  int32_t inputRegister;
  float inputRegister;
  float fStack000000b8;
  float afStack_7ffffffc [536870906];
  float localValue_8;
  float *floatPointer34;

  Unresolved_004A54A0();
  doublePointer10 = (double *)*parameter2;
  doublePointer11 = (double *)parameter2[1];
  floatPointer34 = (float *)((int32_t)register0x00000010 + 0x40b8);
  if (*(int32_t **)((int32_t)parameter1 + 0x74) != (int32_t *)0x0) {
    inputRegister = **(int32_t **)((int32_t)parameter1 + 0x74);
    integerValue25 = *(int32_t *)(*(int32_t *)(inputRegister + 0xc) + 0xc);
    if ((*(int32_t *)(integerValue25 + 0x28) == 0) &&
       (pointerValue12 = *(int32_t **)(integerValue25 + 0x2c), pointerValue12 != (int32_t *)0x0)) {
      floatPointer29 = (float *)pointerValue12[5];
      localValue_8 = (float)pointerValue12[1];
      if ((*(uint8_t *)(parameter2 + 2) == 0xff) ||
         (((CodePointer *)(&globalData_00a96ae0)
                   [(uint32_t)*(uint8_t *)(parameter2 + 2) * 0x180 + (uint32_t)*(uint16_t *)((int32_t)parameter1 + 0x1c)]
           == (CodePointer *)0x0 ||
          ((*(CodePointer *)(&globalData_00a96ae0)
                     [(uint32_t)*(uint8_t *)(parameter2 + 2) * 0x180 + (uint32_t)*(uint16_t *)((int32_t)parameter1 + 0x1c)]
           )(), *(char *)parameter2[3] != '\0')))) {
        floatValue28 = -NAN;
        floatValue31 = parameter1;
        if (0 < (int32_t)localValue_8) {
          pfStack00000020 = &fStack000000b8;
          do {
            floatValue13 = floatPointer29[3];
            if (floatValue28 != floatValue13) {
              integerValue25 = *(int32_t *)((int32_t)parameter1 + 0x70) + (int32_t)floatValue13 * 0x84;
              unsignedPointer30 = (uint32_t *)(integerValue25 + 0x24);
              unsignedPointer33 = &uStack00000060;
              for (integerValue27 = 10; integerValue27 != 0; integerValue27 = integerValue27 + -1) {
                *(uint32_t *)unsignedPointer33 = *unsignedPointer30;
                unsignedPointer30 = unsignedPointer30 + 1;
                unsignedPointer33 = (uint64_t *)((int32_t)unsignedPointer33 + 4);
              }
              inputRegister = *(float *)(integerValue25 + 0x18);
              inputRegister = *(float *)(integerValue25 + 0x1c);
              inputRegister = *(float *)(integerValue25 + 0x20);
              floatValue28 = floatValue13;
              floatValue31 = parameter1;
            }
            floatValue13 = floatPointer29[2];
            floatValue4 = floatPointer29[1];
            floatValue5 = *floatPointer29;
            parameter1 = inputRegister +
                      fStack0000006c * *floatPointer29 +
                      fStack00000070 * floatPointer29[1] + fStack00000074 * floatPointer29[2];
            *floatPointer34 = inputRegister +
                       (float)uStack00000060 * *floatPointer29 +
                       igi_subpiece32((const void *)&(uStack00000060), 4) * floatPointer29[1] + fStack00000068 * floatPointer29[2];
            floatPointer34[1] = parameter1;
            floatPointer34[2] = inputRegister +
                         inputRegister * floatValue5 +
                         inputRegister * floatValue4 + inputRegister * floatValue13;
            *pfStack00000020 = floatValue28;
            pfStack00000020 = pfStack00000020 + 1;
            floatPointer34 = floatPointer34 + 3;
            localValue_8 = (float)((int32_t)localValue_8 + -1);
            floatPointer29 = floatPointer29 + 4;
          } while (localValue_8 != 0.0);
        }
        floatValue28 = (float)((long double)*doublePointer10 - (long double)*(double *)((int32_t)floatValue31 + 0x20));
        floatValue13 = (float)((long double)doublePointer10[1] - (long double)*(double *)((int32_t)floatValue31 + 0x28));
        floatValue4 = (float)((long double)doublePointer10[2] - (long double)*(double *)((int32_t)floatValue31 + 0x30));
        uStack00000060 = *doublePointer11 - *(double *)((int32_t)floatValue31 + 0x20);
        floatValue5 = (float)((long double)doublePointer11[1] - (long double)*(double *)((int32_t)floatValue31 + 0x28));
        floatValue6 = (float)((long double)doublePointer11[2] - (long double)*(double *)((int32_t)floatValue31 + 0x30));
        if (uStack00000060 <= (double)floatValue28) {
          inputRegister = uStack00000060;
        }
        else {
          inputRegister = (double)floatValue28;
        }
        inputRegister = inputRegister - 0.10000000149011612;
        if (floatValue5 <= floatValue13) {
          floatValue14 = floatValue5;
        }
        else {
          floatValue14 = floatValue13;
        }
        inputRegister = (double)(floatValue14 - 0.1);
        if (floatValue6 <= floatValue4) {
          floatValue15 = floatValue6;
        }
        else {
          floatValue15 = floatValue4;
        }
        inputRegister = (double)(floatValue15 - 0.1);
        if (uStack00000060 < (double)floatValue28) {
          uStack00000060 = (double)floatValue28;
        }
        uStack00000060 = uStack00000060 + 0.10000000149011612;
        if (floatValue5 < floatValue13) {
          floatValue5 = floatValue13;
        }
        _fStack00000068 = (double)(floatValue5 + 0.1);
        if (floatValue6 < floatValue4) {
          floatValue6 = floatValue4;
        }
        _fStack00000070 = (double)(floatValue6 + 0.1);
        floatValue7 = (float)((long double)*doublePointer11 - (long double)*doublePointer10);
        floatValue8 = (float)((long double)doublePointer11[1] - (long double)doublePointer10[1]);
        floatValue9 = (float)((long double)doublePointer11[2] - (long double)doublePointer10[2]);
        floatValue31 = *(float *)((int32_t)floatValue31 + 0xa0);
        floatValue16 = -floatValue28;
        floatValue17 = -floatValue13;
        floatValue24 = -floatValue4;
        _fStack00000088 = (double)floatValue7;
        floatValue18 = floatValue16 * floatValue7 + floatValue17 * floatValue8 + floatValue24 * floatValue9;
        if (((((((floatValue24 * floatValue24 + floatValue17 * floatValue17 + floatValue16 * floatValue16) -
                 floatValue18 * floatValue18 * (1.0 / (floatValue9 * floatValue9 + floatValue8 * floatValue8 + floatValue7 * floatValue7)) <=
                 floatValue31 * floatValue31) && ((float)inputRegister <= floatValue31)) &&
              (floatValue14 - 0.1 <= floatValue31)) &&
             ((floatValue15 - 0.1 <= floatValue31 && (floatValue31 = -floatValue31, floatValue31 <= (float)uStack00000060)))) &&
            (floatValue31 <= floatValue5 + 0.1)) && (floatValue31 <= floatValue6 + 0.1)) {
          unsignedPointer32 = (uint16_t *)pointerValue12[4];
          integerValue25 = 0;
          if (0 < *pointerValue12) {
            do {
              integerValue27 = (uint32_t)*unsignedPointer32 * 0xc;
              floatPointer34 = (float *)((int32_t)register0x00000010 + integerValue27 + 0x40b8);
              integerValue1 = (uint32_t)unsignedPointer32[1] * 0xc;
              floatPointer29 = (float *)((int32_t)register0x00000010 + integerValue1 + 0x40b8);
              integerValue2 = (uint32_t)unsignedPointer32[2] * 0xc;
              floatPointer3 = (float *)((int32_t)register0x00000010 + integerValue2 + 0x40b8);
              if ((((((((float)inputRegister <=
                        *(float *)((int32_t)register0x00000010 + (uint32_t)*unsignedPointer32 * 0xc + 0x40b8)) ||
                      ((float)inputRegister <= *floatPointer29)) ||
                     ((float)inputRegister <= *floatPointer3)) &&
                    ((((float)inputRegister <=
                       *(float *)((int32_t)register0x00000010 + integerValue27 + 0x40bc) ||
                      ((float)inputRegister <=
                       *(float *)((int32_t)register0x00000010 + integerValue1 + 0x40bc))) ||
                     ((float)inputRegister <=
                      *(float *)((int32_t)register0x00000010 + integerValue2 + 0x40bc))))) &&
                   ((((float)inputRegister <=
                      *(float *)((int32_t)register0x00000010 + integerValue27 + 0x40c0) ||
                     ((float)inputRegister <=
                      *(float *)((int32_t)register0x00000010 + integerValue1 + 0x40c0))) ||
                    ((float)inputRegister <=
                     *(float *)((int32_t)register0x00000010 + integerValue2 + 0x40c0))))) &&
                  (((*floatPointer34 <= (float)uStack00000060 || (*floatPointer29 <= (float)uStack00000060)) ||
                   (*floatPointer3 <= (float)uStack00000060)))) &&
                 ((((*(float *)((int32_t)register0x00000010 + integerValue27 + 0x40bc) <= (float)_fStack00000068
                    || (*(float *)((int32_t)register0x00000010 + integerValue1 + 0x40bc) <=
                        (float)_fStack00000068)) ||
                   (*(float *)((int32_t)register0x00000010 + integerValue2 + 0x40bc) <= (float)_fStack00000068))
                  && (((*(float *)((int32_t)register0x00000010 + integerValue27 + 0x40c0) <=
                        (float)_fStack00000070 ||
                       (*(float *)((int32_t)register0x00000010 + integerValue1 + 0x40c0) <=
                        (float)_fStack00000070)) ||
                      (*(float *)((int32_t)register0x00000010 + integerValue2 + 0x40c0) <=
                       (float)_fStack00000070)))))) {
                floatValue31 = *floatPointer3 - *floatPointer34;
                floatValue5 = *(float *)((int32_t)register0x00000010 + integerValue2 + 0x40bc) -
                        *(float *)((int32_t)register0x00000010 + integerValue27 + 0x40bc);
                floatValue6 = *(float *)((int32_t)register0x00000010 + integerValue2 + 0x40c0) -
                        *(float *)((int32_t)register0x00000010 + integerValue27 + 0x40c0);
                floatValue14 = *floatPointer29 - *floatPointer34;
                floatValue15 = *(float *)((int32_t)register0x00000010 + integerValue1 + 0x40bc) -
                         *(float *)((int32_t)register0x00000010 + integerValue27 + 0x40bc);
                floatValue16 = *(float *)((int32_t)register0x00000010 + integerValue1 + 0x40c0) -
                         *(float *)((int32_t)register0x00000010 + integerValue27 + 0x40c0);
                floatValue17 = floatValue16 * floatValue5 - floatValue15 * floatValue6;
                floatValue18 = floatValue16 * floatValue31 - floatValue14 * floatValue6;
                floatValue19 = -floatValue18;
                floatValue20 = floatValue15 * floatValue31 - floatValue14 * floatValue5;
                floatValue21 = floatValue17 * floatValue7 + floatValue19 * floatValue8 + floatValue20 * floatValue9;
                _fStack00000088 = (double)((uint64_t)(((uint64_t)(uStack0000008c) << 32) | ((uint64_t)(floatValue21) & 0xFFFFFFFFULL)));
                if (((floatValue21 != 0.0) &&
                    (floatValue21 = ((*(float *)((int32_t)register0x00000010 + integerValue27 + 0x40c0) - floatValue4) *
                               floatValue20 + (*floatPointer34 - floatValue28) * floatValue17 +
                                        (*(float *)((int32_t)register0x00000010 + integerValue27 + 0x40bc) -
                                        floatValue13) * floatValue19) / floatValue21, 0.0 <= floatValue21)) &&
                   (floatValue21 <= 1.0)) {
                  floatValue22 = floatValue21 * floatValue7 + floatValue28;
                  floatValue23 = floatValue21 * floatValue8 + floatValue13;
                  localValue_8 = floatValue21 * floatValue9 + floatValue4;
                  if (0.0 <= floatValue17) {
                    inputRegister = floatValue17;
                  }
                  else {
                    inputRegister = -floatValue17;
                  }
                  if (floatValue19 < 0.0) {
                    floatValue19 = -floatValue19;
                  }
                  floatValue21 = floatValue20;
                  if (floatValue20 < 0.0) {
                    floatValue21 = -floatValue20;
                  }
                  if ((inputRegister <= floatValue19) || (inputRegister <= floatValue21)) {
                    if (floatValue19 <= floatValue21) {
                      if (floatValue20 != 0.0) {
                        floatValue23 = floatValue23 - *(float *)((int32_t)register0x00000010 + integerValue27 + 0x40bc);
                        floatValue22 = floatValue22 - *floatPointer34;
                        floatValue20 = (floatValue23 * floatValue31 - floatValue22 * floatValue5) / floatValue20;
                        if ((0.0 <= floatValue20) && (floatValue20 <= 1.0)) {
                          floatValue6 = floatValue31;
                          if (floatValue31 < 0.0) {
                            floatValue6 = -floatValue31;
                          }
                          floatValue16 = floatValue5;
                          if (floatValue5 < 0.0) {
                            floatValue16 = -floatValue5;
                          }
                          if (floatValue6 <= floatValue16) {
                            if (floatValue5 == 0.0) goto label_004d91f4;
                            floatValue5 = (floatValue23 - floatValue15 * floatValue20) / floatValue5;
                          }
                          else {
                            floatValue5 = (floatValue22 - floatValue14 * floatValue20) / floatValue31;
                          }
                          if (0.0 <= floatValue5) {
                            floatValue5 = floatValue5 + floatValue20;
                            goto joined_r0x004d93ec;
                          }
                        }
                      }
                    }
                    else if (floatValue18 != 0.0) {
                      localValue_8 = localValue_8 - *(float *)((int32_t)register0x00000010 + integerValue27 + 0x40c0);
                      floatValue22 = floatValue22 - *floatPointer34;
                      floatValue17 = (localValue_8 * floatValue31 - floatValue22 * floatValue6) / floatValue18;
                      if ((0.0 <= floatValue17) && (floatValue17 <= 1.0)) {
                        floatValue5 = floatValue31;
                        if (floatValue31 < 0.0) {
                          floatValue5 = -floatValue31;
                        }
                        floatValue15 = floatValue6;
                        if (floatValue6 < 0.0) {
                          floatValue15 = -floatValue6;
                        }
                        if (floatValue5 <= floatValue15) goto label_004d91ab;
                        floatValue5 = (floatValue22 - floatValue14 * floatValue17) / floatValue31;
                        goto label_004d91ce;
                      }
                    }
                  }
                  else if (floatValue17 != 0.0) {
                    localValue_8 = localValue_8 - *(float *)((int32_t)register0x00000010 + integerValue27 + 0x40c0);
                    floatValue23 = floatValue23 - *(float *)((int32_t)register0x00000010 + integerValue27 + 0x40bc);
                    floatValue17 = (localValue_8 * floatValue5 - floatValue23 * floatValue6) / floatValue17;
                    if ((0.0 <= floatValue17) && (floatValue17 <= 1.0)) {
                      floatValue31 = floatValue5;
                      if (floatValue5 < 0.0) {
                        floatValue31 = -floatValue5;
                      }
                      floatValue14 = floatValue6;
                      if (floatValue6 < 0.0) {
                        floatValue14 = -floatValue6;
                      }
                      if (floatValue31 <= floatValue14) {
label_004d91ab:
                        if (floatValue6 == 0.0) goto label_004d91f4;
                        floatValue5 = (localValue_8 - floatValue16 * floatValue17) / floatValue6;
                      }
                      else {
                        floatValue5 = (floatValue23 - floatValue15 * floatValue17) / floatValue5;
                      }
label_004d91ce:
                      if (0.0 <= floatValue5) {
                        floatValue5 = floatValue5 + floatValue17;
joined_r0x004d93ec:
                        if ((floatValue5 <= 1.0) && (integerValue27 = Qvm_GetArgLine(), integerValue27 == 0)) {
                          *(uint8_t *)((int32_t)floatValue24 + 0x14) = 1;
                          unsignedValue26 = (uint32_t)*(uint16_t *)(pointerValue12[6] + 8 + (uint32_t)unsignedPointer32[3] * 0xc);
                          if (unsignedValue26 == 0xffff) {
label_004d9471:
                            *(uint32_t *)((int32_t)floatValue24 + 0x18) = 0;
                            return;
                          }
                          floatPointer34 = *(float **)(*(int32_t *)((int32_t)floatValue24 + 0x10) + 0xd3c + unsignedValue26 * 4);
                          if (fStack00000088 < 0.0) {
                            *(float *)((int32_t)floatValue24 + 0x18) =
                                 *floatPointer34 * *(float *)((int32_t)floatValue24 + 0x18);
                          }
                          if (*floatPointer34 == 0.0) goto label_004d9471;
                        }
                      }
                    }
                  }
                }
              }
label_004d91f4:
              integerValue25 = integerValue25 + 1;
              unsignedPointer32 = unsignedPointer32 + 4;
              if (*pointerValue12 <= integerValue25) {
                return;
              }
            } while( true );
          }
        }
      }
    }
  }
  return;
}
