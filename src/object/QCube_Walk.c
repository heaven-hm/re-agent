/*
 * Project I.G.I. (2000) - decompiled function 004D14E0
 *
 * Name      : QCube_Walk
 * Module    : object
 * Signature : void QCube_Walk(Terrain * terrain)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void QCube_Walk(Terrain * terrain)
{
  int32_t weight = (int32_t)igi_guest_addr((const void *)(terrain));
  uint8_t byteValue1;
  uint16_t uintValue2;
  float floatValue3;
  uint32_t uintValue4;
  float floatValue5;
  float floatValue6;
  bool byteValue7;
  char charValue8;
  float floatValue9;
  float floatValue10;
  char charValue11;
  uint32_t uintValue12;
  int32_t intValue13;
  int32_t intValue14;
  int32_t intValue15;
  int32_t entryOffset;
  int32_t intValue17;
  uint32_t uintValue18;
  uint32_t * uintPtr19;
  uint8_t byteValue20;
  uint8_t byteValue21;
  uint8_t byteValue22;
  uint8_t byteValue23;
  uint32_t uintValue24;
  int32_t intValue25;
  uint8_t * bytePtr26;
  uint32_t uintValue27;
  uint32_t uintValue28;
  float * floatPtr29;
  uint32_t uintValue30;
  int32_t intValue31;
  int32_t intValue32;
  uint32_t uintValue33;
  uint32_t * uintPtr34;
  int32_t intValue35;
  uint32_t uintValue36;
  uint32_t * uintPtr37;
  char * charPtr38;
  float * floatPtr39;
  bool byteValue40;
  long double floatValue41;
  unkbyte10 Var42;
  float * localVar_63c;
  uint32_t localVar_638;
  int32_t localVar_634;
  float * localVar_62c;
  int32_t localVar_624;
  int32_t localVar_620;
  int32_t * localVar_61c;
  float * localVar_618;
  int32_t localVar_614;
  int32_t localVar_610;
  int32_t localVar_60c;
  int32_t localVar_608;
  int32_t localVar_604;
  int32_t localVar_600;
  int32_t * localVar_5fc;
  float localVar_5f8;
  int32_t stackInt_5ec;
  float localVar_5dc;
  uint32_t localVar_5d8;
  int32_t localVar_5d4;
  uint8_t * stackBytePtr_5c0;
  int32_t localVar_5bc;
  int32_t stackInt_5b4;
  int32_t * localVar_5ac;
  uint32_t * localVar_5a8;
  float localVar_5a4 [6];
  int32_t localVar_58c;
  int32_t localVar_588;
  int32_t localVar_584;
  int32_t localVar_580;
  int32_t localVar_57c;
  int32_t localVar_578;
  char * stackCharPtr_574;
  float localVar_570 [4];
  float localVar_560;
  float localVar_55c;
  float localVar_558;
  float localVar_554;
  float localVar_550;
  int32_t localVar_548 [24];
  int32_t localVar_4e8 [24];
  uint8_t abStack_488 [64];
  char localVar_448 [64];
  int32_t localVar_408;
  uint32_t localVar_404;

  if (*(double **)(globalData_00a44344 + 0xdfc) == (double *)0x0) {
    localVar_5bc = -0x20000000;
  }
  else {
    localVar_634 = (int32_t)(int64_t)ROUND(**(double **)(globalData_00a44344 + 0xdfc));
    localVar_5bc = localVar_634;
  }
  localVar_5a8 = &globalData_00b16d10;
  uintValue12 = globalData_00c10380 & 0xffff;
  _globalData_00b12b80 = 0;
  localVar_61c = (int32_t *)0x0;
  localVar_5d4 = 0;
  localVar_578 = *(int32_t *)(weight + 0xc);
  uintValue24 = globalData_00c10380 - 1 & 0xffff;
  localVar_5ac = &globalData_00b12c60;
  localVar_580 = globalData_00b16c6c;
  Coll_ResetMods();
  floatValue10 = globalData_00bcab24;
  floatValue9 = globalData_00bcab20;
  intValue25 = 0x10;
  Var42 = fpatan((long double)globalData_00bcab20,(long double)1);
  intValue13 = 0;
  uintPtr19 = &globalData_00b12be0;
  charPtr38 = localVar_448;
  for (; intValue25 != 0; intValue25 = intValue25 + -1) {
    *(uint32_t *)charPtr38 = *uintPtr19;
    uintPtr19 = uintPtr19 + 1;
    charPtr38 = charPtr38 + 4;
  }
  bytePtr26 = &globalData_00548060;
  floatValue41 = (long double)fcos(Var42);
  localVar_5dc = (float)(((long double)1.7321 / floatValue41) * (long double)1.0737418e+09);
  Var42 = fpatan((long double)globalData_00bcab24,(long double)1);
  floatValue41 = (long double)fcos(Var42);
  localVar_5f8 = (float)(((long double)1.7321 / floatValue41) * (long double)1.0737418e+09);
  do {
    byteValue20 = *bytePtr26;
    bytePtr26 = bytePtr26 + 4;
    abStack_488[intValue13] = byteValue20;
    intValue13 = intValue13 + 1;
  } while (intValue13 < 0x40);
  localVar_5a4[2] = (float)_globalData_00bcab18;
  floatPtr29 = (float *)&globalData_00bcaae0;
  floatPtr39 = localVar_570;
  for (intValue13 = 10; intValue13 != 0; intValue13 = intValue13 + -1) {
    *floatPtr39 = *floatPtr29;
    floatPtr29 = floatPtr29 + 1;
    floatPtr39 = floatPtr39 + 1;
  }
  localVar_634 = (int32_t)(int64_t)ROUND(_globalData_00bcab08);
  localVar_58c = localVar_634;
  intValue14 = localVar_634 + globalData_00b12bc0;
  localVar_634 = (int32_t)(int64_t)ROUND((float)_globalData_00bcab10);
  localVar_588 = localVar_634;
  intValue15 = globalData_00b12bc4 + localVar_634;
  localVar_634 = (int32_t)(int64_t)ROUND((float)_globalData_00bcab18);
  localVar_584 = localVar_634;
  intValue13 = localVar_634 + globalData_00b12bc8;
  floatValue5 = (float)-intValue14;
  floatValue3 = (float)-intValue15;
  floatValue6 = (float)-intValue13;
  localVar_5a4[0] = localVar_570[0] * floatValue5 + localVar_570[1] * floatValue3 + localVar_570[2] * floatValue6;
  localVar_5a4[1] = localVar_570[3] * floatValue5 + localVar_560 * floatValue3 + localVar_55c * floatValue6;
  localVar_634 = (int32_t)(int64_t)ROUND(localVar_5a4[0]);
  localVar_604 = localVar_634;
  localVar_634 = (int32_t)(int64_t)ROUND(localVar_5a4[1]);
  localVar_600 = localVar_634;
  localVar_634 = (int32_t)(int64_t)ROUND(localVar_558 * floatValue5 + localVar_554 * floatValue3 + localVar_550 * floatValue6);
  localVar_608 = localVar_634;
  uintValue27 = 0;
  byteValue7 = false;
  intValue25 = 0;
  do {
    *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)localVar_548 + intValue25)) = 0xc0000000;
    if (byteValue7) {
      *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)localVar_548 + intValue25)) = 0x40000000;
    }
    *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)localVar_548 + intValue25 + 4)) = 0xc0000000;
    if ((uintValue27 & 2) != 0) {
      *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)localVar_548 + intValue25 + 4)) = 0x40000000;
    }
    *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)localVar_548 + intValue25 + 8)) = 0xc0000000;
    if ((uintValue27 & 4) != 0) {
      *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)localVar_548 + intValue25 + 8)) = 0x40000000;
    }
    floatValue5 = (float)*(int32_t *)igi_ptr((uintptr_t)((intptr_t)localVar_548 + intValue25));
    floatValue3 = (float)*(int32_t *)igi_ptr((uintptr_t)((intptr_t)localVar_548 + intValue25 + 4));
    floatValue6 = (float)*(int32_t *)igi_ptr((uintptr_t)((intptr_t)localVar_548 + intValue25 + 8));
    entryOffset = intValue25 + 0xc;
    uintValue27 = uintValue27 + 1;
    byteValue7 = (bool)(byteValue7 ^ 1);
    localVar_5a4[0] = floatValue5 * localVar_570[0] + floatValue3 * localVar_570[1] + floatValue6 * localVar_570[2];
    localVar_5a4[1] = floatValue5 * localVar_570[3] + floatValue3 * localVar_560 + floatValue6 * localVar_55c;
    localVar_634 = (int32_t)(int64_t)ROUND(localVar_5a4[0]);
    *(int32_t *)(uintptr_t)(int64_t)(((int32_t)localVar_4e8 + intValue25)) = localVar_634;
    localVar_634 = (int32_t)(int64_t)ROUND(localVar_5a4[1]);
    *(int32_t *)(uintptr_t)(int64_t)(((int32_t)localVar_4e8 + intValue25 + 4)) = localVar_634;
    localVar_634 = (int32_t)(int64_t)ROUND(floatValue5 * localVar_558 + floatValue3 * localVar_554 + floatValue6 * localVar_550);
    *(int32_t *)(uintptr_t)(int64_t)(((int32_t)localVar_4e8 + intValue25 + 8)) = localVar_634;
    intValue25 = entryOffset;
  } while (entryOffset < 0x60);
  intValue25 = *(int32_t *)(weight + 0xc);
  localVar_404 = 0;
  if (intValue25 != 0) {
    localVar_408 = intValue25 + 0x20;
    *(uint8_t *)(intValue25 + 0x38) = *(uint8_t *)(intValue25 + 0x38) & 0xf0;
    localVar_404 = 2;
  }
  localVar_63c = localVar_5a4;
  localVar_62c = (float *)0xa;
  localVar_620 = 0;
  do {
    uintPtr19 = *(uint32_t **)(uintptr_t)(int64_t)((weight + 0x10 + (char)(&globalData_0054843a)[(int32_t)localVar_62c] * 4));
    if (uintPtr19 != (uint32_t *)0x0) {
      uintPtr34 = uintPtr19;
      uintPtr37 = (uint32_t *)((int32_t)&globalData_00a4ef38 + localVar_620);
      for (intValue25 = 0x10; intValue25 != 0; intValue25 = intValue25 + -1) {
        *uintPtr37 = *uintPtr34;
        uintPtr34 = uintPtr34 + 1;
        uintPtr37 = uintPtr37 + 1;
      }
      uintPtr19[3] = *(uint32_t *)((int32_t)&globalData_00a4ef60 + localVar_620);
      uintPtr19[4] = *(uint32_t *)((int32_t)&globalData_00a4ef5c + localVar_620);
      uintPtr19[5] = *(uint32_t *)((int32_t)&globalData_00a4ef58 + localVar_620);
      uintPtr19[6] = *(uint32_t *)((int32_t)&globalData_00a4ef54 + localVar_620);
      uintPtr19[7] = *(uint32_t *)((int32_t)&globalData_00a4ef50 + localVar_620);
      uintPtr19[8] = *(uint32_t *)((int32_t)&globalData_00a4ef4c + localVar_620);
      uintPtr19[9] = *(uint32_t *)((int32_t)&globalData_00a4ef48 + localVar_620);
      uintPtr19[10] = *(uint32_t *)((int32_t)&globalData_00a4ef44 + localVar_620);
      uintValue27 = (uint32_t)*(uint8_t *)(uintPtr19 + 0xc);
      *(uint8_t *)(uintPtr19 + 0xc) =
           ((((((((uint8_t)((int32_t)uintValue27 >> 1) & 1) + (*(uint8_t *)(uintPtr19 + 0xc) & 1) * '\x02') * '\x02'
               + ((uint8_t)((int32_t)uintValue27 >> 2) & 1)) * '\x02' + ((uint8_t)((int32_t)uintValue27 >> 3) & 1)) * '\x02'
             + ((uint8_t)((int32_t)uintValue27 >> 4) & 1)) * '\x02' + ((uint8_t)((int32_t)uintValue27 >> 5) & 1)) * '\x02' +
           ((uint8_t)((int32_t)uintValue27 >> 6) & 1)) * '\x02' + (char)((int32_t)uintValue27 >> 7);
      *(uint32_t **)(&globalData_00a5374c + localVar_620) = uintPtr19;
      localVar_404 = localVar_404 | 1 << ((uint8_t)localVar_62c & 0x1f);
      *localVar_63c = igi_pointer_float((&globalData_00a53740 + localVar_620));
    }
    localVar_63c = localVar_63c + 1;
    localVar_620 = localVar_620 + 0x40;
    uintValue27 = (int32_t)localVar_62c - 9;
    localVar_62c = (float *)(uintptr_t)(int64_t)(((int32_t)localVar_62c + 1));
  } while (uintValue27 < 5);
  localVar_604 = localVar_604 - localVar_4e8[0];
  localVar_600 = localVar_600 - localVar_4e8[1];
  localVar_608 = localVar_608 - localVar_4e8[2];
  localVar_614 = -intValue15 - localVar_548[1];
  localVar_610 = -intValue14 - localVar_548[0];
  localVar_60c = -intValue13 - localVar_548[2];
  floatPtr29 = (float *)&localVar_408;
  intValue13 = -1;
  localVar_618 = floatPtr29;
  charValue8 = '\0';
  do {
    uintValue27 = (uint32_t)floatPtr29[1];
    uintValue30 = (int32_t)uintValue27 >> 7 & 7;
    uintValue28 = (int32_t)uintValue27 >> 10;
    if ((uintValue27 & 1) == 0) {
      floatPtr29[1] = (float)(uintValue27 | 1);
      localVar_638 = 0;
      localVar_5d8 = 0;
      if ((uintValue27 & 2) != 0) {
        localVar_638 = (int32_t)(uintValue27 | 1) >> 4 & 7;
        localVar_57c = (int32_t)*floatPtr29;
        localVar_5d8 = (uint32_t)*(uint8_t *)(uintptr_t)(int64_t)(((int32_t)*floatPtr29 + 0x18));
      }
      byteValue20 = 0;
      globalData_00b12bb8 = 0;
      if (uintValue28 != 0) {
        localVar_62c = localVar_5a4;
        localVar_63c = (float *)0x1;
        localVar_620 = 5;
        do {
          if ((uintValue28 & (uint32_t)localVar_63c) != 0) {
            floatValue3 = *(float *)(uintptr_t)(int64_t)(((int32_t)*localVar_62c + 0xc + uintValue30 * 4));
            *localVar_62c = floatValue3;
            byteValue20 = byteValue20 | *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)floatValue3 + 0x30));
            if ((*(uint8_t *)(uintptr_t)(int64_t)(((int32_t)floatValue3 + 0x38)) & 0x80) != 0) {
              intValue25 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue3 + 0x2c));
              do {
                if ((*(uint8_t *)(intValue25 + 0x5c) & 0x80) != 0) {
                  (**(CodePointer **)(&globalData_00a9c4e0 + (uint32_t)*(uint16_t *)(intValue25 + 0x1c) * 4))
                            (intValue25,*(uint32_t *)(intValue25 + 0x48));
                }
                intValue25 = *(int32_t *)(intValue25 + 0x58);
              } while (intValue25 != 0);
            }
            if ((*(uint8_t *)(uintptr_t)(int64_t)(((int32_t)floatValue3 + 0x38)) & 1) != 0) {
              intValue25 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue3 + 0x2c));
              do {
                if (((*(uint8_t *)(intValue25 + 0x5c) & 1) != 0) && (*(int32_t *)(intValue25 + 0x60) == 0)) {
                  *(int32_t *)(globalData_00b12c58 + 4) = intValue25;
                  (*(uint32_t *)igi_ptr((uintptr_t)globalData_00b12c58)) = 4;
                  globalData_00b12c58 = globalData_00b12c58 + 8;
                  globalData_00b12c20 = globalData_00b12c20 + 1;
                }
                intValue25 = *(int32_t *)(intValue25 + 0x58);
              } while (intValue25 != 0);
            }
          }
          localVar_62c = localVar_62c + 1;
          localVar_63c = (float *)(uintptr_t)(int64_t)(((int32_t)localVar_63c << 1));
          localVar_620 = localVar_620 + -1;
        } while (localVar_620 != 0);
      }
      intValue14 = intValue13 + 1;
      charValue11 = charValue8 + -1;
      byteValue21 = (uint8_t)intValue14;
      localVar_5dc = localVar_5dc * 0.5;
      localVar_604 = localVar_604 + (localVar_4e8[uintValue30 * 3] >> (byteValue21 & 0x1f));
      localVar_608 = localVar_608 + (localVar_4e8[uintValue30 * 3 + 2] >> (byteValue21 & 0x1f));
      localVar_600 = localVar_600 + (localVar_4e8[uintValue30 * 3 + 1] >> (byteValue21 & 0x1f));
      localVar_5f8 = localVar_5f8 * 0.5;
      localVar_610 = localVar_610 + (localVar_548[uintValue30 * 3] >> (byteValue21 & 0x1f));
      localVar_614 = localVar_614 + (localVar_548[uintValue30 * 3 + 1] >> (byteValue21 & 0x1f));
      localVar_60c = localVar_60c + (localVar_548[uintValue30 * 3 + 2] >> (byteValue21 & 0x1f));
      localVar_5fc = localVar_4e8;
      stackBytePtr_5c0 = abStack_488 + localVar_638 * 8;
      intValue25 = localVar_638 * 8;
      stackCharPtr_574 = localVar_448 + intValue25;
      if (globalData_00b12bb8 != 0) {
        localVar_5d8 = 0;
      }
      localVar_620 = 0;
      byteValue23 = 1;
      localVar_62c = (float *)0xc;
      do {
        byteValue1 = *stackBytePtr_5c0;
        stackBytePtr_5c0 = stackBytePtr_5c0 + 1;
        uintValue27 = 1 << (byteValue1 & 0x1f);
        if ((byteValue23 & byteValue20) == 0) {
          if ((localVar_5d8 & uintValue27) != 0) goto label_004d1e6a;
        }
        else {
label_004d1e6a:
          byteValue22 = byteValue21 + 1;
          floatValue3 = (float)((localVar_5fc[2] >> (byteValue22 & 0x1f)) + localVar_608);
          if (64.0 - localVar_5f8 < floatValue3) {
            floatValue6 = (float)((*localVar_5fc >> (byteValue22 & 0x1f)) + localVar_604);
            floatValue5 = floatValue3 * floatValue9 + localVar_5dc;
            if (floatValue6 < floatValue5) {
              if (-floatValue5 < floatValue6) {
                floatValue5 = (float)((localVar_5fc[1] >> (byteValue22 & 0x1f)) + localVar_600);
                floatValue3 = floatValue3 * floatValue10 + localVar_5f8;
                if (floatValue5 < floatValue3) {
                  if (-floatValue3 < floatValue5) {
                    entryOffset = (localVar_5fc[-0x16] >> (byteValue22 & 0x1f)) + localVar_60c;
                    intValue15 = 0x40000000 >> (byteValue22 & 0x1f);
                    if (localVar_5bc <= intValue15 + entryOffset + localVar_584) {
                      intValue31 = (localVar_5fc[-0x17] >> (byteValue22 & 0x1f)) + localVar_614;
                      intValue35 = (localVar_5fc[-0x18] >> (byteValue22 & 0x1f)) + localVar_610;
                      intValue17 = intValue35;
                      if (intValue35 < 0) {
                        intValue17 = -intValue35;
                      }
                      intValue32 = intValue31;
                      if (intValue31 < 0) {
                        intValue32 = -intValue31;
                      }
                      if (intValue17 < intValue32) {
                        intValue17 = intValue32;
                      }
                      intValue32 = entryOffset;
                      if (entryOffset < 0) {
                        intValue32 = -entryOffset;
                      }
                      if (intValue17 < intValue32) {
                        intValue17 = intValue32;
                      }
                      localVar_638 = 0;
                      byteValue7 = false;
                      intValue15 = intValue17 - intValue15 >> (charValue8 + 0x18U & 0x1f);
                      if (((byteValue23 & byteValue20) != 0) && ((float)intValue15 * globalData_00bcab20 < 9600.0)) {
                        uintValue30 = 1;
                        floatPtr29 = localVar_5a4;
                        stackInt_5ec = 5;
                        do {
                          if ((((uintValue28 & uintValue30) != 0) &&
                              ((*(uint8_t *)(uintptr_t)(int64_t)(((int32_t)*floatPtr29 + 0x30)) & byteValue23) != 0)) &&
                             (intValue17 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)localVar_62c + (int32_t)*floatPtr29)),
                             ((*(uint16_t *)(intValue17 + 0x3a) | *(uint16_t *)(intValue17 + 0x38)) & 0x183) !=
                             0)) {
                            localVar_638 = localVar_638 | uintValue30 << 10;
                            byteValue7 = true;
                          }
                          floatPtr29 = floatPtr29 + 1;
                          uintValue30 = uintValue30 << 1;
                          stackInt_5ec = stackInt_5ec + -1;
                        } while (stackInt_5ec != 0);
                      }
                      if ((localVar_5d8 & uintValue27) == 0) {
label_004d22a2:
                        floatPtr29 = localVar_618;
                        if (!byteValue7) goto label_004d22e6;
                      }
                      else {
                        stackInt_5b4 = (uint32_t)*(uint16_t *)(localVar_57c + (char)byteValue1 * 2) * 0x20 +
                                     localVar_578;
                        intValue17 = (int32_t)(localVar_448 + intValue25)
                                      [*(uint8_t *)((char)byteValue1 + 0x10 + localVar_57c)];
                        if ((localVar_580 <= intValue15) || (0xf < intValue13 + 2)) {
                          if (6 < intValue13 + 2) {
                            uintValue36 = intValue35 + localVar_58c;
                            uintValue33 = entryOffset + localVar_584;
                            uintValue27 = intValue31 + localVar_588;
                            uintValue18 = (int32_t)((int32_t)((int32_t)((int32_t)uintValue33 >> 2 & 0x1ffc000U ^
                                                      uintValue36 & 0x1ffc000) >> 3 ^ uintValue27 & 0x3ff800)
                                           >> 5 ^ (uintValue33 ^ uintValue27 ^ uintValue36) & 0x1ffc0) >> 6;
                            uintValue30 = (&globalData_00b04350)[uintValue18 * 7];
                            while ((entryOffset = uintValue18 * 0x1c, uintValue30 != 0xffffffff &&
                                   (((uintValue24 != uintValue30 ||
                                     (*(uint32_t *)(&globalData_00b04340 + entryOffset) != uintValue36)) ||
                                    ((*(uint32_t *)(&globalData_00b04344 + entryOffset) != uintValue27 ||
                                     (*(uint32_t *)(&globalData_00b04348 + entryOffset) != uintValue33))))))) {
                              uintValue18 = uintValue18 + 1 & 0x7ff;
                              uintValue30 = (&globalData_00b04350)[uintValue18 * 7];
                            }
                            byteValue40 = true;
                            entryOffset = uintValue18 * 0x1c;
                            if (uintValue24 == (&globalData_00b04350)[uintValue18 * 7]) {
                              (&globalData_00b04350)[uintValue18 * 7] = uintValue12;
                              byteValue40 = false;
                              if ((&globalData_00b04358)[uintValue18 * 7] == 0) {
                                Error_Show((const char *)(uintptr_t)(string_Should_have_allocated_data_for_c_00548490));
                                do {
                    // WARNING: Do nothing block with infinite loop
                                } while( true );
                              }
                              *localVar_5ac = (&globalData_00b04358)[uintValue18 * 7];
                              localVar_5ac = localVar_5ac + 1;
                              localVar_5d4 = localVar_5d4 + 1;
                            }
                            else {
                              if ((&globalData_00b04358)[uintValue18 * 7] != 0) {
                                Error_Show((const char *)(uintptr_t)(string_Should_t_have_allocate_hash_data_00548464));
                                do {
                    // WARNING: Do nothing block with infinite loop
                                } while( true );
                              }
                              (&globalData_00b04354)[uintValue18 * 7] = 3;
                              *(int32_t *)(&globalData_00b0434c + entryOffset) = intValue15;
                              *(uint32_t *)(&globalData_00b04340 + entryOffset) = uintValue36;
                              *(uint32_t *)(&globalData_00b04344 + entryOffset) = uintValue27;
                              *(uint32_t *)(&globalData_00b04348 + entryOffset) = uintValue33;
                              (&globalData_00b04350)[uintValue18 * 7] = uintValue12;
                            }
                            uintValue4 = globalData_00ba5060;
                            if ((int32_t)localVar_61c < 0x1000) {
                              if (byteValue40) {
                                localVar_5a8[-1] = &globalData_00b04340 + entryOffset;
                                intValue15 = globalData_00b97d24;
                                byteValue40 = globalData_00b97d24 == 0;
                                localVar_5a8[-2] = uintValue4;
                                if (byteValue40) {
                                  localVar_5a8[-3] = globalData_00ba2058 << 0x10 | 0xffff;
                                }
                                else {
                                  localVar_5a8[-3] =
                                       *(uint32_t *)(&globalData_00b97b1c + intValue15 * 4) | globalData_00ba2058 << 0x10;
                                }
                                localVar_5a8[-4] = *(uint32_t *)(stackInt_5b4 + 0x1c);
                                localVar_5a8[-5] = intValue17;
                                localVar_5a8[-6] = intValue13 + 2;
                                *(double *)(localVar_5a8 + -8) = (double)(int32_t)uintValue33;
                                *(double *)(localVar_5a8 + -10) = (double)(int32_t)uintValue27;
                                *(double *)(localVar_5a8 + -0xc) = (double)(int32_t)uintValue36;
                                localVar_5a8 = localVar_5a8 + 0xc;
                                localVar_61c = (int32_t *)((int32_t)localVar_61c + 1);
                              }
                            }
                            else {
                              _globalData_00b12b80 = _globalData_00b12b80 + 1;
                            }
                          }
                          goto label_004d22a2;
                        }
                        localVar_638 = localVar_638 | intValue17 << 4 | 2U;
                      }
                      floatPtr29 = localVar_618 + 2;
                      localVar_618[3] = (float)(localVar_620 << 7 | localVar_638);
                      *floatPtr29 = (float)stackInt_5b4;
                      localVar_618 = floatPtr29;
                    }
                  }
                }
              }
            }
          }
        }
label_004d22e6:
        localVar_5fc = localVar_5fc + 3;
        byteValue23 = byteValue23 << 1;
        localVar_620 = localVar_620 + 1;
        localVar_62c = (float *)(uintptr_t)(int64_t)(((int32_t)localVar_62c + 4));
      } while ((int32_t)localVar_62c < 0x2c);
    }
    else {
      if (uintValue28 != 0) {
        localVar_618 = localVar_5a4;
        localVar_63c = (float *)0x1;
        localVar_62c = (float *)0x5;
        do {
          if ((uintValue28 & (uint32_t)localVar_63c) != 0) {
            floatValue3 = *localVar_618;
            uintValue2 = *(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatValue3 + 0x38));
            *localVar_618 = *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue3 + 8));
            if ((uintValue2 & 0x100) != 0) {
              intValue25 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue3 + 0x2c));
              do {
                if ((*(uint16_t *)(intValue25 + 0x5c) & 0x100) != 0) {
                  (**(CodePointer **)(&globalData_00a9cae0 + (uint32_t)*(uint16_t *)(intValue25 + 0x1c) * 4))
                            (intValue25,*(uint32_t *)(intValue25 + 0x48));
                }
                intValue25 = *(int32_t *)(intValue25 + 0x58);
              } while (intValue25 != 0);
            }
            if ((*(uint8_t *)(uintptr_t)(int64_t)(((int32_t)floatValue3 + 0x38)) & 2) != 0) {
              intValue25 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue3 + 0x2c));
              do {
                if (((*(uint8_t *)(intValue25 + 0x5c) & 2) != 0) && (*(int32_t *)(intValue25 + 0x60) == 0)) {
                  *(int32_t *)(globalData_00b12c58 + 4) = intValue25;
                  (*(uint32_t *)igi_ptr((uintptr_t)globalData_00b12c58)) = 5;
                  globalData_00b12c58 = globalData_00b12c58 + 8;
                  globalData_00b12c20 = globalData_00b12c20 + 1;
                }
                intValue25 = *(int32_t *)(intValue25 + 0x58);
              } while (intValue25 != 0);
            }
          }
          localVar_63c = (float *)(uintptr_t)(int64_t)(((int32_t)localVar_63c << 1));
          localVar_618 = localVar_618 + 1;
          localVar_62c = (float *)(uintptr_t)(int64_t)(((int32_t)localVar_62c + -1));
        } while (localVar_62c != (float *)0x0);
      }
      byteValue20 = (uint8_t)intValue13;
      localVar_5dc = localVar_5dc + localVar_5dc;
      localVar_604 = localVar_604 - (localVar_4e8[uintValue30 * 3] >> (byteValue20 & 0x1f));
      localVar_5f8 = localVar_5f8 + localVar_5f8;
      localVar_600 = localVar_600 - (localVar_4e8[uintValue30 * 3 + 1] >> (byteValue20 & 0x1f));
      localVar_608 = localVar_608 - (localVar_4e8[uintValue30 * 3 + 2] >> (byteValue20 & 0x1f));
      localVar_610 = localVar_610 - (localVar_548[uintValue30 * 3] >> (byteValue20 & 0x1f));
      localVar_614 = localVar_614 - (localVar_548[uintValue30 * 3 + 1] >> (byteValue20 & 0x1f));
      localVar_60c = localVar_60c - (localVar_548[uintValue30 * 3 + 2] >> (byteValue20 & 0x1f));
      intValue14 = intValue13 + -1;
      charValue11 = charValue8 + '\x01';
      floatPtr29 = floatPtr29 + -2;
      localVar_618 = floatPtr29;
    }
    intValue13 = intValue14;
    charValue8 = charValue11;
  } while (&localVar_408 <= floatPtr29);
  intValue13 = 0;
  uintPtr19 = &globalData_00a4ef38;
  do {
    uintPtr34 = *(uint32_t **)(weight + 0x10 + (char)(&globalData_00548444)[intValue13] * 4);
    if (uintPtr34 != (uint32_t *)0x0) {
      uintPtr37 = uintPtr19;
      for (intValue25 = 0x10; intValue25 != 0; intValue25 = intValue25 + -1) {
        *uintPtr34 = *uintPtr37;
        uintPtr37 = uintPtr37 + 1;
        uintPtr34 = uintPtr34 + 1;
      }
    }
    uintPtr19 = uintPtr19 + 0x10;
    intValue13 = intValue13 + 1;
  } while (uintPtr19 < &globalData_00a4f078);
  globalData_00b16ca4 = (int32_t)localVar_61c;
  globalData_00b16c9c = localVar_5d4;
  localVar_624 = 0;
  localVar_61c = &globalData_00b04358;
  do {
    uintValue24 = localVar_61c[-2];
    if ((((uintValue24 & 0xffff0000) == 0) && ((uintValue24 & 0xffff) != uintValue12)) ||
       ((uintValue24 & 0xffff) + 1 < uintValue12)) {
      intValue13 = *localVar_61c;
      if (intValue13 != 0) {
        intValue25 = localVar_61c[-1];
        if (intValue25 == 0) {
          intValue13 = *(int32_t *)(globalData_00b12b74 + intValue13);
          globalData_00b12b68 = globalData_00b12b68 + -1;
          if (intValue13 != globalData_00b12b68) {
            intValue14 = *(int32_t *)(globalData_00b12b64 + globalData_00b12b68 * 4) * globalData_00b12b70 + globalData_00b12b60;
            uintValue4 = *(uint32_t *)(globalData_00b12b64 + intValue13 * 4);
            intValue25 = *(int32_t *)(globalData_00b12b74 + intValue14);
            *(uint32_t *)(globalData_00b12b64 + intValue13 * 4) = *(uint32_t *)(globalData_00b12b64 + intValue25 * 4);
            *(uint32_t *)(globalData_00b12b64 + intValue25 * 4) = uintValue4;
            intValue25 = globalData_00b12b74;
            goto label_004d24e8;
          }
        }
        else if (intValue25 == 1) {
          intValue13 = *(int32_t *)(globalData_00b12c54 + intValue13);
          globalData_00b12c48 = globalData_00b12c48 + -1;
          if (intValue13 != globalData_00b12c48) {
            intValue14 = *(int32_t *)(globalData_00b12c44 + globalData_00b12c48 * 4) * globalData_00b12c50 + globalData_00b12c40;
            uintValue4 = *(uint32_t *)(globalData_00b12c44 + intValue13 * 4);
            intValue25 = *(int32_t *)(globalData_00b12c54 + intValue14);
            *(uint32_t *)(globalData_00b12c44 + intValue13 * 4) = *(uint32_t *)(globalData_00b12c44 + intValue25 * 4);
            *(uint32_t *)(globalData_00b12c44 + intValue25 * 4) = uintValue4;
            intValue25 = globalData_00b12c54;
            goto label_004d24e8;
          }
        }
        else {
          if (intValue25 != 2) {
            Error_Show((const char *)(uintptr_t)(string_Illegal_alloc_info_00548450));
            do {
                    // WARNING: Do nothing block with infinite loop
            } while( true );
          }
          intValue13 = *(int32_t *)(globalData_00b16cd4 + intValue13);
          globalData_00b16cc8 = globalData_00b16cc8 + -1;
          if (intValue13 != globalData_00b16cc8) {
            intValue14 = *(int32_t *)(globalData_00b16cc4 + globalData_00b16cc8 * 4) * globalData_00b16cd0 + globalData_00b16cc0;
            uintValue4 = *(uint32_t *)(globalData_00b16cc4 + intValue13 * 4);
            intValue25 = *(int32_t *)(globalData_00b16cd4 + intValue14);
            *(uint32_t *)(globalData_00b16cc4 + intValue13 * 4) = *(uint32_t *)(globalData_00b16cc4 + intValue25 * 4);
            *(uint32_t *)(globalData_00b16cc4 + intValue25 * 4) = uintValue4;
            intValue25 = globalData_00b16cd4;
label_004d24e8:
            *(int32_t *)(intValue25 + intValue14) = intValue13;
          }
        }
        *localVar_61c = 0;
      }
      localVar_61c[-2] = -1;
    }
    localVar_61c = localVar_61c + 7;
    localVar_624 = localVar_624 + 1;
    if (0x7ff < localVar_624) {
      return;
    }
  } while( true );

}
