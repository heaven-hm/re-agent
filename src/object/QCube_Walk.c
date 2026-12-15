/*
 * Project I.G.I. (2000) - decompiled function 004D14E0
 *
 * Name      : QCube_Walk
 * Module    : object
 * Signature : void QCube_Walk(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void QCube_Walk(int32_t parameter1)
{
  uint8_t byteValue1;
  uint16_t unsignedValue2;
  float floatValue3;
  uint32_t unsignedValue4;
  float floatValue5;
  float floatValue6;
  bool byteValue7;
  char characterValue8;
  float floatValue9;
  float floatValue10;
  char characterValue11;
  uint32_t unsignedValue12;
  int32_t integerValue13;
  int32_t integerValue14;
  int32_t integerValue15;
  int32_t integerValue16;
  int32_t integerValue17;
  uint32_t unsignedValue18;
  uint32_t *unsignedPointer19;
  uint8_t byteValue20;
  uint8_t byteValue21;
  uint8_t byteValue22;
  uint8_t byteValue23;
  uint32_t unsignedValue24;
  int32_t integerValue25;
  uint8_t *bytePointer26;
  uint32_t unsignedValue27;
  uint32_t unsignedValue28;
  float *floatPointer29;
  uint32_t unsignedValue30;
  int32_t integerValue31;
  int32_t integerValue32;
  uint32_t unsignedValue33;
  uint32_t *unsignedPointer34;
  int32_t integerValue35;
  uint32_t unsignedValue36;
  uint32_t *unsignedPointer37;
  char *codePointer38;
  float *floatPointer39;
  bool byteValue40;
  long double floatValue41;
  unkbyte10 Var42;
  float *localValue_63c;
  uint32_t localValue_638;
  int32_t localValue_634;
  float *localValue_62c;
  int32_t localValue_624;
  int32_t localValue_620;
  int32_t *localValue_61c;
  float *localValue_618;
  int32_t localValue_614;
  int32_t localValue_610;
  int32_t localValue_60c;
  int32_t localValue_608;
  int32_t localValue_604;
  int32_t localValue_600;
  int32_t *localValue_5fc;
  float localValue_5f8;
  int32_t stackIntegerValue_5ec;
  float localValue_5dc;
  uint32_t localValue_5d8;
  int32_t localValue_5d4;
  uint8_t *stackBytePointer_5c0;
  int32_t localValue_5bc;
  int32_t stackIntegerValue_5b4;
  int32_t *localValue_5ac;
  uint32_t *localValue_5a8;
  float localValue_5a4 [6];
  int32_t localValue_58c;
  int32_t localValue_588;
  int32_t localValue_584;
  int32_t localValue_580;
  int32_t localValue_57c;
  int32_t localValue_578;
  char *stackCodePointer_574;
  float localValue_570 [4];
  float localValue_560;
  float localValue_55c;
  float localValue_558;
  float localValue_554;
  float localValue_550;
  int32_t localValue_548 [24];
  int32_t localValue_4e8 [24];
  uint8_t abStack_488 [64];
  char localValue_448 [64];
  int32_t localValue_408;
  uint32_t localValue_404;

  if (*(double **)(globalData_00a44344 + 0xdfc) == (double *)0x0) {
    localValue_5bc = -0x20000000;
  }
  else {
    localValue_634 = (int32_t)(int64_t)ROUND(**(double **)(globalData_00a44344 + 0xdfc));
    localValue_5bc = localValue_634;
  }
  localValue_5a8 = &globalData_00b16d10;
  unsignedValue12 = globalData_00c10380 & 0xffff;
  _globalData_00b12b80 = 0;
  localValue_61c = (int32_t *)0x0;
  localValue_5d4 = 0;
  localValue_578 = *(int32_t *)(parameter1 + 0xc);
  unsignedValue24 = globalData_00c10380 - 1 & 0xffff;
  localValue_5ac = &globalData_00b12c60;
  localValue_580 = globalData_00b16c6c;
  Coll_ResetMods();
  floatValue10 = globalData_00bcab24;
  floatValue9 = globalData_00bcab20;
  integerValue25 = 0x10;
  Var42 = fpatan((long double)globalData_00bcab20,(long double)1);
  integerValue13 = 0;
  unsignedPointer19 = &globalData_00b12be0;
  codePointer38 = localValue_448;
  for (; integerValue25 != 0; integerValue25 = integerValue25 + -1) {
    *(uint32_t *)codePointer38 = *unsignedPointer19;
    unsignedPointer19 = unsignedPointer19 + 1;
    codePointer38 = codePointer38 + 4;
  }
  bytePointer26 = &globalData_00548060;
  floatValue41 = (long double)fcos(Var42);
  localValue_5dc = (float)(((long double)1.7321 / floatValue41) * (long double)1.0737418e+09);
  Var42 = fpatan((long double)globalData_00bcab24,(long double)1);
  floatValue41 = (long double)fcos(Var42);
  localValue_5f8 = (float)(((long double)1.7321 / floatValue41) * (long double)1.0737418e+09);
  do {
    byteValue20 = *bytePointer26;
    bytePointer26 = bytePointer26 + 4;
    abStack_488[integerValue13] = byteValue20;
    integerValue13 = integerValue13 + 1;
  } while (integerValue13 < 0x40);
  localValue_5a4[2] = (float)_globalData_00bcab18;
  floatPointer29 = (float *)&globalData_00bcaae0;
  floatPointer39 = localValue_570;
  for (integerValue13 = 10; integerValue13 != 0; integerValue13 = integerValue13 + -1) {
    *floatPointer39 = *floatPointer29;
    floatPointer29 = floatPointer29 + 1;
    floatPointer39 = floatPointer39 + 1;
  }
  localValue_634 = (int32_t)(int64_t)ROUND(_globalData_00bcab08);
  localValue_58c = localValue_634;
  integerValue14 = localValue_634 + globalData_00b12bc0;
  localValue_634 = (int32_t)(int64_t)ROUND((float)_globalData_00bcab10);
  localValue_588 = localValue_634;
  integerValue15 = globalData_00b12bc4 + localValue_634;
  localValue_634 = (int32_t)(int64_t)ROUND((float)_globalData_00bcab18);
  localValue_584 = localValue_634;
  integerValue13 = localValue_634 + globalData_00b12bc8;
  floatValue5 = (float)-integerValue14;
  floatValue3 = (float)-integerValue15;
  floatValue6 = (float)-integerValue13;
  localValue_5a4[0] = localValue_570[0] * floatValue5 + localValue_570[1] * floatValue3 + localValue_570[2] * floatValue6;
  localValue_5a4[1] = localValue_570[3] * floatValue5 + localValue_560 * floatValue3 + localValue_55c * floatValue6;
  localValue_634 = (int32_t)(int64_t)ROUND(localValue_5a4[0]);
  localValue_604 = localValue_634;
  localValue_634 = (int32_t)(int64_t)ROUND(localValue_5a4[1]);
  localValue_600 = localValue_634;
  localValue_634 = (int32_t)(int64_t)ROUND(localValue_558 * floatValue5 + localValue_554 * floatValue3 + localValue_550 * floatValue6);
  localValue_608 = localValue_634;
  unsignedValue27 = 0;
  byteValue7 = false;
  integerValue25 = 0;
  do {
    *(uint32_t *)((int32_t)localValue_548 + integerValue25) = 0xc0000000;
    if (byteValue7) {
      *(uint32_t *)((int32_t)localValue_548 + integerValue25) = 0x40000000;
    }
    *(uint32_t *)((int32_t)localValue_548 + integerValue25 + 4) = 0xc0000000;
    if ((unsignedValue27 & 2) != 0) {
      *(uint32_t *)((int32_t)localValue_548 + integerValue25 + 4) = 0x40000000;
    }
    *(uint32_t *)((int32_t)localValue_548 + integerValue25 + 8) = 0xc0000000;
    if ((unsignedValue27 & 4) != 0) {
      *(uint32_t *)((int32_t)localValue_548 + integerValue25 + 8) = 0x40000000;
    }
    floatValue5 = (float)*(int32_t *)((int32_t)localValue_548 + integerValue25);
    floatValue3 = (float)*(int32_t *)((int32_t)localValue_548 + integerValue25 + 4);
    floatValue6 = (float)*(int32_t *)((int32_t)localValue_548 + integerValue25 + 8);
    integerValue16 = integerValue25 + 0xc;
    unsignedValue27 = unsignedValue27 + 1;
    byteValue7 = (bool)(byteValue7 ^ 1);
    localValue_5a4[0] = floatValue5 * localValue_570[0] + floatValue3 * localValue_570[1] + floatValue6 * localValue_570[2];
    localValue_5a4[1] = floatValue5 * localValue_570[3] + floatValue3 * localValue_560 + floatValue6 * localValue_55c;
    localValue_634 = (int32_t)(int64_t)ROUND(localValue_5a4[0]);
    *(int32_t *)((int32_t)localValue_4e8 + integerValue25) = localValue_634;
    localValue_634 = (int32_t)(int64_t)ROUND(localValue_5a4[1]);
    *(int32_t *)((int32_t)localValue_4e8 + integerValue25 + 4) = localValue_634;
    localValue_634 = (int32_t)(int64_t)ROUND(floatValue5 * localValue_558 + floatValue3 * localValue_554 + floatValue6 * localValue_550);
    *(int32_t *)((int32_t)localValue_4e8 + integerValue25 + 8) = localValue_634;
    integerValue25 = integerValue16;
  } while (integerValue16 < 0x60);
  integerValue25 = *(int32_t *)(parameter1 + 0xc);
  localValue_404 = 0;
  if (integerValue25 != 0) {
    localValue_408 = integerValue25 + 0x20;
    *(uint8_t *)(integerValue25 + 0x38) = *(uint8_t *)(integerValue25 + 0x38) & 0xf0;
    localValue_404 = 2;
  }
  localValue_63c = localValue_5a4;
  localValue_62c = (float *)0xa;
  localValue_620 = 0;
  do {
    unsignedPointer19 = *(uint32_t **)(parameter1 + 0x10 + (char)(&globalData_0054843a)[(int32_t)localValue_62c] * 4);
    if (unsignedPointer19 != (uint32_t *)0x0) {
      unsignedPointer34 = unsignedPointer19;
      unsignedPointer37 = (uint32_t *)((int32_t)&globalData_00a4ef38 + localValue_620);
      for (integerValue25 = 0x10; integerValue25 != 0; integerValue25 = integerValue25 + -1) {
        *unsignedPointer37 = *unsignedPointer34;
        unsignedPointer34 = unsignedPointer34 + 1;
        unsignedPointer37 = unsignedPointer37 + 1;
      }
      unsignedPointer19[3] = *(uint32_t *)((int32_t)&globalData_00a4ef60 + localValue_620);
      unsignedPointer19[4] = *(uint32_t *)((int32_t)&globalData_00a4ef5c + localValue_620);
      unsignedPointer19[5] = *(uint32_t *)((int32_t)&globalData_00a4ef58 + localValue_620);
      unsignedPointer19[6] = *(uint32_t *)((int32_t)&globalData_00a4ef54 + localValue_620);
      unsignedPointer19[7] = *(uint32_t *)((int32_t)&globalData_00a4ef50 + localValue_620);
      unsignedPointer19[8] = *(uint32_t *)((int32_t)&globalData_00a4ef4c + localValue_620);
      unsignedPointer19[9] = *(uint32_t *)((int32_t)&globalData_00a4ef48 + localValue_620);
      unsignedPointer19[10] = *(uint32_t *)((int32_t)&globalData_00a4ef44 + localValue_620);
      unsignedValue27 = (uint32_t)*(uint8_t *)(unsignedPointer19 + 0xc);
      *(uint8_t *)(unsignedPointer19 + 0xc) =
           ((((((((uint8_t)((int32_t)unsignedValue27 >> 1) & 1) + (*(uint8_t *)(unsignedPointer19 + 0xc) & 1) * '\x02') * '\x02'
               + ((uint8_t)((int32_t)unsignedValue27 >> 2) & 1)) * '\x02' + ((uint8_t)((int32_t)unsignedValue27 >> 3) & 1)) * '\x02'
             + ((uint8_t)((int32_t)unsignedValue27 >> 4) & 1)) * '\x02' + ((uint8_t)((int32_t)unsignedValue27 >> 5) & 1)) * '\x02' +
           ((uint8_t)((int32_t)unsignedValue27 >> 6) & 1)) * '\x02' + (char)((int32_t)unsignedValue27 >> 7);
      *(uint32_t **)(&globalData_00a5374c + localValue_620) = unsignedPointer19;
      localValue_404 = localValue_404 | 1 << ((uint8_t)localValue_62c & 0x1f);
      *localValue_63c = (float)(&globalData_00a53740 + localValue_620);
    }
    localValue_63c = localValue_63c + 1;
    localValue_620 = localValue_620 + 0x40;
    unsignedValue27 = (int32_t)localValue_62c - 9;
    localValue_62c = (float *)((int32_t)localValue_62c + 1);
  } while (unsignedValue27 < 5);
  localValue_604 = localValue_604 - localValue_4e8[0];
  localValue_600 = localValue_600 - localValue_4e8[1];
  localValue_608 = localValue_608 - localValue_4e8[2];
  localValue_614 = -integerValue15 - localValue_548[1];
  localValue_610 = -integerValue14 - localValue_548[0];
  localValue_60c = -integerValue13 - localValue_548[2];
  floatPointer29 = (float *)&localValue_408;
  integerValue13 = -1;
  localValue_618 = floatPointer29;
  characterValue8 = '\0';
  do {
    unsignedValue27 = (uint32_t)floatPointer29[1];
    unsignedValue30 = (int32_t)unsignedValue27 >> 7 & 7;
    unsignedValue28 = (int32_t)unsignedValue27 >> 10;
    if ((unsignedValue27 & 1) == 0) {
      floatPointer29[1] = (float)(unsignedValue27 | 1);
      localValue_638 = 0;
      localValue_5d8 = 0;
      if ((unsignedValue27 & 2) != 0) {
        localValue_638 = (int32_t)(unsignedValue27 | 1) >> 4 & 7;
        localValue_57c = (int32_t)*floatPointer29;
        localValue_5d8 = (uint32_t)*(uint8_t *)((int32_t)*floatPointer29 + 0x18);
      }
      byteValue20 = 0;
      globalData_00b12bb8 = 0;
      if (unsignedValue28 != 0) {
        localValue_62c = localValue_5a4;
        localValue_63c = (float *)0x1;
        localValue_620 = 5;
        do {
          if ((unsignedValue28 & (uint32_t)localValue_63c) != 0) {
            floatValue3 = *(float *)((int32_t)*localValue_62c + 0xc + unsignedValue30 * 4);
            *localValue_62c = floatValue3;
            byteValue20 = byteValue20 | *(uint8_t *)((int32_t)floatValue3 + 0x30);
            if ((*(uint8_t *)((int32_t)floatValue3 + 0x38) & 0x80) != 0) {
              integerValue25 = *(int32_t *)((int32_t)floatValue3 + 0x2c);
              do {
                if ((*(uint8_t *)(integerValue25 + 0x5c) & 0x80) != 0) {
                  (**(CodePointer **)(&globalData_00a9c4e0 + (uint32_t)*(uint16_t *)(integerValue25 + 0x1c) * 4))
                            (integerValue25,*(uint32_t *)(integerValue25 + 0x48));
                }
                integerValue25 = *(int32_t *)(integerValue25 + 0x58);
              } while (integerValue25 != 0);
            }
            if ((*(uint8_t *)((int32_t)floatValue3 + 0x38) & 1) != 0) {
              integerValue25 = *(int32_t *)((int32_t)floatValue3 + 0x2c);
              do {
                if (((*(uint8_t *)(integerValue25 + 0x5c) & 1) != 0) && (*(int32_t *)(integerValue25 + 0x60) == 0)) {
                  *(int32_t *)(globalData_00b12c58 + 4) = integerValue25;
                  *globalData_00b12c58 = 4;
                  globalData_00b12c58 = globalData_00b12c58 + 8;
                  globalData_00b12c20 = globalData_00b12c20 + 1;
                }
                integerValue25 = *(int32_t *)(integerValue25 + 0x58);
              } while (integerValue25 != 0);
            }
          }
          localValue_62c = localValue_62c + 1;
          localValue_63c = (float *)((int32_t)localValue_63c << 1);
          localValue_620 = localValue_620 + -1;
        } while (localValue_620 != 0);
      }
      integerValue14 = integerValue13 + 1;
      characterValue11 = characterValue8 + -1;
      byteValue21 = (uint8_t)integerValue14;
      localValue_5dc = localValue_5dc * 0.5;
      localValue_604 = localValue_604 + (localValue_4e8[unsignedValue30 * 3] >> (byteValue21 & 0x1f));
      localValue_608 = localValue_608 + (localValue_4e8[unsignedValue30 * 3 + 2] >> (byteValue21 & 0x1f));
      localValue_600 = localValue_600 + (localValue_4e8[unsignedValue30 * 3 + 1] >> (byteValue21 & 0x1f));
      localValue_5f8 = localValue_5f8 * 0.5;
      localValue_610 = localValue_610 + (localValue_548[unsignedValue30 * 3] >> (byteValue21 & 0x1f));
      localValue_614 = localValue_614 + (localValue_548[unsignedValue30 * 3 + 1] >> (byteValue21 & 0x1f));
      localValue_60c = localValue_60c + (localValue_548[unsignedValue30 * 3 + 2] >> (byteValue21 & 0x1f));
      localValue_5fc = localValue_4e8;
      stackBytePointer_5c0 = abStack_488 + localValue_638 * 8;
      integerValue25 = localValue_638 * 8;
      stackCodePointer_574 = localValue_448 + integerValue25;
      if (globalData_00b12bb8 != 0) {
        localValue_5d8 = 0;
      }
      localValue_620 = 0;
      byteValue23 = 1;
      localValue_62c = (float *)0xc;
      do {
        byteValue1 = *stackBytePointer_5c0;
        stackBytePointer_5c0 = stackBytePointer_5c0 + 1;
        unsignedValue27 = 1 << (byteValue1 & 0x1f);
        if ((byteValue23 & byteValue20) == 0) {
          if ((localValue_5d8 & unsignedValue27) != 0) goto label_004d1e6a;
        }
        else {
label_004d1e6a:
          byteValue22 = byteValue21 + 1;
          floatValue3 = (float)((localValue_5fc[2] >> (byteValue22 & 0x1f)) + localValue_608);
          if (64.0 - localValue_5f8 < floatValue3) {
            floatValue6 = (float)((*localValue_5fc >> (byteValue22 & 0x1f)) + localValue_604);
            floatValue5 = floatValue3 * floatValue9 + localValue_5dc;
            if (floatValue6 < floatValue5) {
              if (-floatValue5 < floatValue6) {
                floatValue5 = (float)((localValue_5fc[1] >> (byteValue22 & 0x1f)) + localValue_600);
                floatValue3 = floatValue3 * floatValue10 + localValue_5f8;
                if (floatValue5 < floatValue3) {
                  if (-floatValue3 < floatValue5) {
                    integerValue16 = (localValue_5fc[-0x16] >> (byteValue22 & 0x1f)) + localValue_60c;
                    integerValue15 = 0x40000000 >> (byteValue22 & 0x1f);
                    if (localValue_5bc <= integerValue15 + integerValue16 + localValue_584) {
                      integerValue31 = (localValue_5fc[-0x17] >> (byteValue22 & 0x1f)) + localValue_614;
                      integerValue35 = (localValue_5fc[-0x18] >> (byteValue22 & 0x1f)) + localValue_610;
                      integerValue17 = integerValue35;
                      if (integerValue35 < 0) {
                        integerValue17 = -integerValue35;
                      }
                      integerValue32 = integerValue31;
                      if (integerValue31 < 0) {
                        integerValue32 = -integerValue31;
                      }
                      if (integerValue17 < integerValue32) {
                        integerValue17 = integerValue32;
                      }
                      integerValue32 = integerValue16;
                      if (integerValue16 < 0) {
                        integerValue32 = -integerValue16;
                      }
                      if (integerValue17 < integerValue32) {
                        integerValue17 = integerValue32;
                      }
                      localValue_638 = 0;
                      byteValue7 = false;
                      integerValue15 = integerValue17 - integerValue15 >> (characterValue8 + 0x18U & 0x1f);
                      if (((byteValue23 & byteValue20) != 0) && ((float)integerValue15 * globalData_00bcab20 < 9600.0)) {
                        unsignedValue30 = 1;
                        floatPointer29 = localValue_5a4;
                        stackIntegerValue_5ec = 5;
                        do {
                          if ((((unsignedValue28 & unsignedValue30) != 0) &&
                              ((*(uint8_t *)((int32_t)*floatPointer29 + 0x30) & byteValue23) != 0)) &&
                             (integerValue17 = *(int32_t *)((int32_t)localValue_62c + (int32_t)*floatPointer29),
                             ((*(uint16_t *)(integerValue17 + 0x3a) | *(uint16_t *)(integerValue17 + 0x38)) & 0x183) !=
                             0)) {
                            localValue_638 = localValue_638 | unsignedValue30 << 10;
                            byteValue7 = true;
                          }
                          floatPointer29 = floatPointer29 + 1;
                          unsignedValue30 = unsignedValue30 << 1;
                          stackIntegerValue_5ec = stackIntegerValue_5ec + -1;
                        } while (stackIntegerValue_5ec != 0);
                      }
                      if ((localValue_5d8 & unsignedValue27) == 0) {
label_004d22a2:
                        floatPointer29 = localValue_618;
                        if (!byteValue7) goto label_004d22e6;
                      }
                      else {
                        stackIntegerValue_5b4 = (uint32_t)*(uint16_t *)(localValue_57c + (char)byteValue1 * 2) * 0x20 +
                                     localValue_578;
                        integerValue17 = (int32_t)(localValue_448 + integerValue25)
                                      [*(uint8_t *)((char)byteValue1 + 0x10 + localValue_57c)];
                        if ((localValue_580 <= integerValue15) || (0xf < integerValue13 + 2)) {
                          if (6 < integerValue13 + 2) {
                            unsignedValue36 = integerValue35 + localValue_58c;
                            unsignedValue33 = integerValue16 + localValue_584;
                            unsignedValue27 = integerValue31 + localValue_588;
                            unsignedValue18 = (int32_t)((int32_t)((int32_t)((int32_t)unsignedValue33 >> 2 & 0x1ffc000U ^
                                                      unsignedValue36 & 0x1ffc000) >> 3 ^ unsignedValue27 & 0x3ff800)
                                           >> 5 ^ (unsignedValue33 ^ unsignedValue27 ^ unsignedValue36) & 0x1ffc0) >> 6;
                            unsignedValue30 = (&globalData_00b04350)[unsignedValue18 * 7];
                            while ((integerValue16 = unsignedValue18 * 0x1c, unsignedValue30 != 0xffffffff &&
                                   (((unsignedValue24 != unsignedValue30 ||
                                     (*(uint32_t *)(&globalData_00b04340 + integerValue16) != unsignedValue36)) ||
                                    ((*(uint32_t *)(&globalData_00b04344 + integerValue16) != unsignedValue27 ||
                                     (*(uint32_t *)(&globalData_00b04348 + integerValue16) != unsignedValue33))))))) {
                              unsignedValue18 = unsignedValue18 + 1 & 0x7ff;
                              unsignedValue30 = (&globalData_00b04350)[unsignedValue18 * 7];
                            }
                            byteValue40 = true;
                            integerValue16 = unsignedValue18 * 0x1c;
                            if (unsignedValue24 == (&globalData_00b04350)[unsignedValue18 * 7]) {
                              (&globalData_00b04350)[unsignedValue18 * 7] = unsignedValue12;
                              byteValue40 = false;
                              if ((&globalData_00b04358)[unsignedValue18 * 7] == 0) {
                                Error_Show(string_Should_have_allocated_data_for_c_00548490);
                                do {
                    // WARNING: Do nothing block with infinite loop
                                } while( true );
                              }
                              *localValue_5ac = (&globalData_00b04358)[unsignedValue18 * 7];
                              localValue_5ac = localValue_5ac + 1;
                              localValue_5d4 = localValue_5d4 + 1;
                            }
                            else {
                              if ((&globalData_00b04358)[unsignedValue18 * 7] != 0) {
                                Error_Show(string_Should_t_have_allocate_hash_data_00548464);
                                do {
                    // WARNING: Do nothing block with infinite loop
                                } while( true );
                              }
                              (&globalData_00b04354)[unsignedValue18 * 7] = 3;
                              *(int32_t *)(&globalData_00b0434c + integerValue16) = integerValue15;
                              *(uint32_t *)(&globalData_00b04340 + integerValue16) = unsignedValue36;
                              *(uint32_t *)(&globalData_00b04344 + integerValue16) = unsignedValue27;
                              *(uint32_t *)(&globalData_00b04348 + integerValue16) = unsignedValue33;
                              (&globalData_00b04350)[unsignedValue18 * 7] = unsignedValue12;
                            }
                            unsignedValue4 = globalData_00ba5060;
                            if ((int32_t)localValue_61c < 0x1000) {
                              if (byteValue40) {
                                localValue_5a8[-1] = &globalData_00b04340 + integerValue16;
                                integerValue15 = globalData_00b97d24;
                                byteValue40 = globalData_00b97d24 == 0;
                                localValue_5a8[-2] = unsignedValue4;
                                if (byteValue40) {
                                  localValue_5a8[-3] = globalData_00ba2058 << 0x10 | 0xffff;
                                }
                                else {
                                  localValue_5a8[-3] =
                                       *(uint32_t *)(&globalData_00b97b1c + integerValue15 * 4) | globalData_00ba2058 << 0x10;
                                }
                                localValue_5a8[-4] = *(uint32_t *)(stackIntegerValue_5b4 + 0x1c);
                                localValue_5a8[-5] = integerValue17;
                                localValue_5a8[-6] = integerValue13 + 2;
                                *(double *)(localValue_5a8 + -8) = (double)(int32_t)unsignedValue33;
                                *(double *)(localValue_5a8 + -10) = (double)(int32_t)unsignedValue27;
                                *(double *)(localValue_5a8 + -0xc) = (double)(int32_t)unsignedValue36;
                                localValue_5a8 = localValue_5a8 + 0xc;
                                localValue_61c = (int32_t *)((int32_t)localValue_61c + 1);
                              }
                            }
                            else {
                              _globalData_00b12b80 = _globalData_00b12b80 + 1;
                            }
                          }
                          goto label_004d22a2;
                        }
                        localValue_638 = localValue_638 | integerValue17 << 4 | 2U;
                      }
                      floatPointer29 = localValue_618 + 2;
                      localValue_618[3] = (float)(localValue_620 << 7 | localValue_638);
                      *floatPointer29 = (float)stackIntegerValue_5b4;
                      localValue_618 = floatPointer29;
                    }
                  }
                }
              }
            }
          }
        }
label_004d22e6:
        localValue_5fc = localValue_5fc + 3;
        byteValue23 = byteValue23 << 1;
        localValue_620 = localValue_620 + 1;
        localValue_62c = (float *)((int32_t)localValue_62c + 4);
      } while ((int32_t)localValue_62c < 0x2c);
    }
    else {
      if (unsignedValue28 != 0) {
        localValue_618 = localValue_5a4;
        localValue_63c = (float *)0x1;
        localValue_62c = (float *)0x5;
        do {
          if ((unsignedValue28 & (uint32_t)localValue_63c) != 0) {
            floatValue3 = *localValue_618;
            unsignedValue2 = *(uint16_t *)((int32_t)floatValue3 + 0x38);
            *localValue_618 = *(float *)((int32_t)floatValue3 + 8);
            if ((unsignedValue2 & 0x100) != 0) {
              integerValue25 = *(int32_t *)((int32_t)floatValue3 + 0x2c);
              do {
                if ((*(uint16_t *)(integerValue25 + 0x5c) & 0x100) != 0) {
                  (**(CodePointer **)(&globalData_00a9cae0 + (uint32_t)*(uint16_t *)(integerValue25 + 0x1c) * 4))
                            (integerValue25,*(uint32_t *)(integerValue25 + 0x48));
                }
                integerValue25 = *(int32_t *)(integerValue25 + 0x58);
              } while (integerValue25 != 0);
            }
            if ((*(uint8_t *)((int32_t)floatValue3 + 0x38) & 2) != 0) {
              integerValue25 = *(int32_t *)((int32_t)floatValue3 + 0x2c);
              do {
                if (((*(uint8_t *)(integerValue25 + 0x5c) & 2) != 0) && (*(int32_t *)(integerValue25 + 0x60) == 0)) {
                  *(int32_t *)(globalData_00b12c58 + 4) = integerValue25;
                  *globalData_00b12c58 = 5;
                  globalData_00b12c58 = globalData_00b12c58 + 8;
                  globalData_00b12c20 = globalData_00b12c20 + 1;
                }
                integerValue25 = *(int32_t *)(integerValue25 + 0x58);
              } while (integerValue25 != 0);
            }
          }
          localValue_63c = (float *)((int32_t)localValue_63c << 1);
          localValue_618 = localValue_618 + 1;
          localValue_62c = (float *)((int32_t)localValue_62c + -1);
        } while (localValue_62c != (float *)0x0);
      }
      byteValue20 = (uint8_t)integerValue13;
      localValue_5dc = localValue_5dc + localValue_5dc;
      localValue_604 = localValue_604 - (localValue_4e8[unsignedValue30 * 3] >> (byteValue20 & 0x1f));
      localValue_5f8 = localValue_5f8 + localValue_5f8;
      localValue_600 = localValue_600 - (localValue_4e8[unsignedValue30 * 3 + 1] >> (byteValue20 & 0x1f));
      localValue_608 = localValue_608 - (localValue_4e8[unsignedValue30 * 3 + 2] >> (byteValue20 & 0x1f));
      localValue_610 = localValue_610 - (localValue_548[unsignedValue30 * 3] >> (byteValue20 & 0x1f));
      localValue_614 = localValue_614 - (localValue_548[unsignedValue30 * 3 + 1] >> (byteValue20 & 0x1f));
      localValue_60c = localValue_60c - (localValue_548[unsignedValue30 * 3 + 2] >> (byteValue20 & 0x1f));
      integerValue14 = integerValue13 + -1;
      characterValue11 = characterValue8 + '\x01';
      floatPointer29 = floatPointer29 + -2;
      localValue_618 = floatPointer29;
    }
    integerValue13 = integerValue14;
    characterValue8 = characterValue11;
  } while (&localValue_408 <= floatPointer29);
  integerValue13 = 0;
  unsignedPointer19 = &globalData_00a4ef38;
  do {
    unsignedPointer34 = *(uint32_t **)(parameter1 + 0x10 + (char)(&globalData_00548444)[integerValue13] * 4);
    if (unsignedPointer34 != (uint32_t *)0x0) {
      unsignedPointer37 = unsignedPointer19;
      for (integerValue25 = 0x10; integerValue25 != 0; integerValue25 = integerValue25 + -1) {
        *unsignedPointer34 = *unsignedPointer37;
        unsignedPointer37 = unsignedPointer37 + 1;
        unsignedPointer34 = unsignedPointer34 + 1;
      }
    }
    unsignedPointer19 = unsignedPointer19 + 0x10;
    integerValue13 = integerValue13 + 1;
  } while (unsignedPointer19 < &globalData_00a4f078);
  globalData_00b16ca4 = (int32_t)localValue_61c;
  globalData_00b16c9c = localValue_5d4;
  localValue_624 = 0;
  localValue_61c = &globalData_00b04358;
  do {
    unsignedValue24 = localValue_61c[-2];
    if ((((unsignedValue24 & 0xffff0000) == 0) && ((unsignedValue24 & 0xffff) != unsignedValue12)) ||
       ((unsignedValue24 & 0xffff) + 1 < unsignedValue12)) {
      integerValue13 = *localValue_61c;
      if (integerValue13 != 0) {
        integerValue25 = localValue_61c[-1];
        if (integerValue25 == 0) {
          integerValue13 = *(int32_t *)(globalData_00b12b74 + integerValue13);
          globalData_00b12b68 = globalData_00b12b68 + -1;
          if (integerValue13 != globalData_00b12b68) {
            integerValue14 = *(int32_t *)(globalData_00b12b64 + globalData_00b12b68 * 4) * globalData_00b12b70 + globalData_00b12b60;
            unsignedValue4 = *(uint32_t *)(globalData_00b12b64 + integerValue13 * 4);
            integerValue25 = *(int32_t *)(globalData_00b12b74 + integerValue14);
            *(uint32_t *)(globalData_00b12b64 + integerValue13 * 4) = *(uint32_t *)(globalData_00b12b64 + integerValue25 * 4);
            *(uint32_t *)(globalData_00b12b64 + integerValue25 * 4) = unsignedValue4;
            integerValue25 = globalData_00b12b74;
            goto label_004d24e8;
          }
        }
        else if (integerValue25 == 1) {
          integerValue13 = *(int32_t *)(globalData_00b12c54 + integerValue13);
          globalData_00b12c48 = globalData_00b12c48 + -1;
          if (integerValue13 != globalData_00b12c48) {
            integerValue14 = *(int32_t *)(globalData_00b12c44 + globalData_00b12c48 * 4) * globalData_00b12c50 + globalData_00b12c40;
            unsignedValue4 = *(uint32_t *)(globalData_00b12c44 + integerValue13 * 4);
            integerValue25 = *(int32_t *)(globalData_00b12c54 + integerValue14);
            *(uint32_t *)(globalData_00b12c44 + integerValue13 * 4) = *(uint32_t *)(globalData_00b12c44 + integerValue25 * 4);
            *(uint32_t *)(globalData_00b12c44 + integerValue25 * 4) = unsignedValue4;
            integerValue25 = globalData_00b12c54;
            goto label_004d24e8;
          }
        }
        else {
          if (integerValue25 != 2) {
            Error_Show(string_Illegal_alloc_info_00548450);
            do {
                    // WARNING: Do nothing block with infinite loop
            } while( true );
          }
          integerValue13 = *(int32_t *)(globalData_00b16cd4 + integerValue13);
          globalData_00b16cc8 = globalData_00b16cc8 + -1;
          if (integerValue13 != globalData_00b16cc8) {
            integerValue14 = *(int32_t *)(globalData_00b16cc4 + globalData_00b16cc8 * 4) * globalData_00b16cd0 + globalData_00b16cc0;
            unsignedValue4 = *(uint32_t *)(globalData_00b16cc4 + integerValue13 * 4);
            integerValue25 = *(int32_t *)(globalData_00b16cd4 + integerValue14);
            *(uint32_t *)(globalData_00b16cc4 + integerValue13 * 4) = *(uint32_t *)(globalData_00b16cc4 + integerValue25 * 4);
            *(uint32_t *)(globalData_00b16cc4 + integerValue25 * 4) = unsignedValue4;
            integerValue25 = globalData_00b16cd4;
label_004d24e8:
            *(int32_t *)(integerValue25 + integerValue14) = integerValue13;
          }
        }
        *localValue_61c = 0;
      }
      localValue_61c[-2] = -1;
    }
    localValue_61c = localValue_61c + 7;
    localValue_624 = localValue_624 + 1;
    if (0x7ff < localValue_624) {
      return;
    }
  } while( true );
}
