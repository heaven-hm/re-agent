/*
 * Project I.G.I. (2000) - decompiled function 0051C5B0
 *
 * Name      : FlatWater_Render
 * Module    : flatwater
 * Signature : void FlatWater_Render (float *parameter1,float parameter2,float parameter3,float parameter4,float parameter5)
 * Evidence  : CFG gate PASS, structural score 0.857, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "flatwater.h"

void FlatWater_Render (float *parameter1,float parameter2,float parameter3,float parameter4,float parameter5)
{
  float floatValue1;
  float floatValue2;
  uint32_t unsignedValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  float floatValue11;
  float floatValue12;
  float floatValue13;
  bool byteValue14;
  uint32_t *unsignedPointer15;
  float *floatPointer16;
  int32_t integerValue17;
  uint32_t *unsignedPointer18;
  float *floatPointer19;
  int32_t integerValue20;
  int32_t *pointerValue21;
  uint32_t unsignedValue22;
  int32_t integerValue23;
  uint32_t *unsignedPointer24;
  long double floatValue25;
  int32_t iStack00000018;
  int32_t iStack0000001c;
  int32_t *piStack00000028;
  float inputRegister;
  float inputRegister;
  int32_t iStack00000034;
  int32_t iStack0000003c;
  float fStack00000044;
  float fStack00000048;
  float inputRegister;
  float inputRegister;
  float inputRegister;
  float inputRegister;
  float inputRegister;
  float fStack00000078;
  float fStack0000007c;
  uint32_t inputRegister;
  uint32_t uStack00000110;
  float inputRegister;
  float inputRegister;
  float inputRegister;
  double inputRegister;
  float fStack00000148;
  float fStack0000014c;
  float afStack_7ffffffc [536870906];
  int32_t localValue_8;

  Unresolved_004A54A0();
  floatValue5 = parameter1[0x1e] * 4096.0;
  floatValue25 = (long double)*(double *)(parameter1 + 0x1c) - (long double)_globalData_00bcab18;
  floatValue1 = (float)floatValue25;
  if (floatValue25 < (long double)0.0) {
    floatValue25 = -floatValue25;
  }
  if ((long double)409.6 <= floatValue25) {
    unsignedPointer15 = &globalData_00bcaae0;
    unsignedPointer24 = &uStack00000110;
    for (integerValue17 = 10; integerValue17 != 0; integerValue17 = integerValue17 + -1) {
      *unsignedPointer24 = *unsignedPointer15;
      unsignedPointer15 = unsignedPointer15 + 1;
      unsignedPointer24 = unsignedPointer24 + 1;
    }
    if ((inputRegister == 0.0) && (inputRegister == 0.0)) {
      inputRegister = 1.0;
    }
    inputRegister = 0.0;
    floatValue6 = 1.0 / SQRT(inputRegister * inputRegister + inputRegister * inputRegister
                      );
    inputRegister = inputRegister * floatValue6;
    inputRegister = inputRegister * floatValue6;
    floatValue7 = 0.0 - inputRegister;
    floatValue6 = 0.0 - inputRegister;
    iStack0000003c = Task_FindChild();
    if (iStack0000003c != 0) {
      floatValue8 = -floatValue5;
      do {
        unsignedPointer18 = (uint32_t *)((int32_t)register0x00000010 + 0x2088);
        localValue_8 = 0;
        iStack00000018 = 0;
        floatPointer16 = &fStack00000148;
        floatPointer19 = &fStack0000014c;
        floatValue11 = _globalData_00bcabcc + globalData_00bcabbc;
        floatValue4 = inputRegister * floatValue5;
        floatValue2 = inputRegister * floatValue5;
        floatValue9 = inputRegister * floatValue5;
        do {
          floatValue12 = (floatValue8 * floatValue7 + floatValue4) * globalData_00bcaaf8 +
                   (floatValue8 * -floatValue6 + floatValue2) * globalData_00bcaafc +
                   (floatValue8 * 0.0 + floatValue9 + floatValue1) * globalData_00bcab00;
          floatValue13 = (floatValue7 * floatValue5 + floatValue4) * globalData_00bcaaf8 +
                   (-floatValue6 * floatValue5 + floatValue2) * globalData_00bcaafc +
                   (floatValue5 * 0.0 + floatValue9 + floatValue1) * globalData_00bcab00;
          if ((0.0 < floatValue12) && (0.0 < floatValue13)) {
            TransContext_ProjectView();
            TransContext_ProjectView();
            parameter1 = (float *)(parameter2 - parameter4);
            inputRegister = (uint32_t)(parameter4 < parameter2 != floatValue1 < 0.0);
            floatValue10 = (float)iStack00000018 * 0.1 * (float)iStack00000018 * 0.1 *
                     ((floatValue11 - (float)parameter1 * 0.5) - (parameter5 + parameter3) * 0.5);
            parameter5 = floatValue10 + parameter5;
            parameter3 = floatValue10 + parameter3;
            if ((0.0 <= floatValue12) && (0.0 <= floatValue13)) {
              if (parameter4 <= parameter2) {
                *floatPointer19 = (((_globalData_00bcabc0 + globalData_00bcabb8) - parameter4) * (parameter3 - parameter5)) /
                           (float)parameter1 + parameter5;
                *floatPointer16 = _globalData_00bcabc0 + globalData_00bcabb8;
              }
              else {
                *floatPointer19 = ((globalData_00bcabb8 - parameter4) * (parameter3 - parameter5)) / (float)parameter1 +
                           parameter5;
                *floatPointer16 = globalData_00bcabb8;
              }
              if ((*floatPointer19 < globalData_00bcabbc) || (_globalData_00bcabc4 + globalData_00bcabbc < *floatPointer19)) {
                if (parameter5 <= parameter3) {
                  *floatPointer16 = (((_globalData_00bcabc4 + globalData_00bcabbc) - parameter5) * (float)parameter1) /
                             (parameter3 - parameter5) + parameter4;
                  *floatPointer19 = _globalData_00bcabc4 + globalData_00bcabbc;
                }
                else {
                  *floatPointer16 = ((globalData_00bcabbc - parameter5) * (float)parameter1) / (parameter3 - parameter5) +
                             parameter4;
                  *floatPointer19 = globalData_00bcabbc;
                }
              }
              if ((((iStack00000018 == 0) || (*floatPointer16 == globalData_00bcabb8)) ||
                  (_globalData_00bcabc0 + globalData_00bcabb8 == *floatPointer16)) &&
                 ((globalData_00bcabb8 <= *floatPointer16 && (*floatPointer16 <= _globalData_00bcabc0 + globalData_00bcabb8)))) {
                *unsignedPointer18 = (uint32_t)(iStack00000018 == 0);
                localValue_8 = localValue_8 + 1;
                floatPointer19 = floatPointer19 + 2;
                floatPointer16 = floatPointer16 + 2;
                unsignedPointer18 = unsignedPointer18 + 1;
              }
              if (parameter2 <= parameter4) {
                *floatPointer19 = (((_globalData_00bcabc0 + globalData_00bcabb8) - parameter2) * (parameter5 - parameter3)) /
                           (parameter4 - parameter2) + parameter3;
                *floatPointer16 = _globalData_00bcabc0 + globalData_00bcabb8;
              }
              else {
                *floatPointer19 = ((globalData_00bcabb8 - parameter2) * (parameter5 - parameter3)) / (parameter4 - parameter2) +
                           parameter3;
                *floatPointer16 = globalData_00bcabb8;
              }
              parameter1 = (float *)(parameter5 - parameter3);
              if ((*floatPointer19 < globalData_00bcabbc) || (_globalData_00bcabc4 + globalData_00bcabbc < *floatPointer19)) {
                if (parameter3 < parameter5) {
                  *floatPointer16 = (((_globalData_00bcabc4 + globalData_00bcabbc) - parameter3) * (parameter4 - parameter2)) /
                             (float)parameter1 + parameter2;
                  *floatPointer19 = _globalData_00bcabc4 + globalData_00bcabbc;
                }
                else {
                  *floatPointer16 = ((globalData_00bcabbc - parameter3) * (parameter4 - parameter2)) / (float)parameter1 +
                             parameter2;
                  *floatPointer19 = globalData_00bcabbc;
                }
              }
              if (((iStack00000018 == 0) && (globalData_00bcabb8 <= *floatPointer16)) &&
                 (*floatPointer16 <= _globalData_00bcabc0 + globalData_00bcabb8)) {
                localValue_8 = localValue_8 + 1;
                *unsignedPointer18 = 1;
                floatPointer19 = floatPointer19 + 2;
                floatPointer16 = floatPointer16 + 2;
                unsignedPointer18 = unsignedPointer18 + 1;
              }
              if (iStack00000018 == 0) {
                inputRegister = parameter4;
                inputRegister = parameter2;
                inputRegister = parameter5;
                inputRegister = parameter3;
              }
            }
          }
          iStack00000018 = iStack00000018 + 1;
        } while (iStack00000018 < 10);
        floatValue4 = inputRegister - inputRegister;
        unsignedValue22 = 0;
        unsignedPointer18 = (uint32_t *)((int32_t)register0x00000010 + localValue_8 * 4 + 0x2088);
        floatPointer16 = (float *)((int32_t)&fStack0000014c + localValue_8 * 8);
        do {
          floatValue2 = (float)(unsignedValue22 & 1) * _globalData_00bcabc0 + globalData_00bcabb8;
          floatValue11 = (float)((int32_t)unsignedValue22 >> 1 & 1) * _globalData_00bcabc4 + globalData_00bcabbc;
          floatValue9 = (floatValue2 - inputRegister) * (inputRegister - inputRegister);
          if (floatValue4 == 0.0) {
            if (floatValue9 <= 0.0) {
              floatValue9 = -3.4028235e+38;
            }
            else {
              floatValue9 = 3.4028235e+38;
            }
          }
          else {
            floatValue9 = floatValue9 / floatValue4 + inputRegister;
          }
          if (floatValue11 < floatValue9 != inputRegister) {
            floatPointer16[-1] = floatValue2;
            *floatPointer16 = floatValue11;
            *unsignedPointer18 = (uint32_t)(iStack00000018 == 0);
            localValue_8 = localValue_8 + 1;
            floatPointer16 = floatPointer16 + 2;
            unsignedPointer18 = unsignedPointer18 + 1;
          }
          unsignedValue22 = unsignedValue22 + 1;
        } while ((int32_t)unsignedValue22 < 4);
        iStack00000034 = 0;
        if (0 < localValue_8) {
          unsignedPointer15 = (uint32_t *)((int32_t)register0x00000010 + localValue_8 * 4 + 0x2088);
          parameter1 = (float *)((int32_t)&fStack0000014c + localValue_8 * 8);
          floatPointer16 = (float *)((int32_t)&fStack00000148 + localValue_8 * 8);
          do {
            byteValue14 = false;
            integerValue17 = 0;
            if (0 < localValue_8) {
              floatPointer19 = &fStack0000014c;
              do {
                if ((integerValue17 != iStack00000034) &&
                   (*(float *)((int32_t)&fStack0000014c + iStack00000034 * 8) == *floatPointer19)) {
                  byteValue14 = true;
                }
                integerValue17 = integerValue17 + 1;
                floatPointer19 = floatPointer19 + 2;
              } while (integerValue17 < localValue_8);
            }
            if (*(float *)((int32_t)&fStack00000148 + iStack00000034 * 8) == globalData_00bcabb8) {
              floatValue2 = _globalData_00bcabc0 + globalData_00bcabb8;
            }
            else {
              floatValue2 = globalData_00bcabb8;
            }
            floatValue9 = (floatValue2 - inputRegister) * (inputRegister - inputRegister);
            if (floatValue4 == 0.0) {
              if (floatValue9 <= 0.0) {
                floatValue9 = -3.4028235e+38;
              }
              else {
                floatValue9 = 3.4028235e+38;
              }
            }
            else {
              floatValue9 = floatValue9 / floatValue4 + inputRegister;
            }
            if (!byteValue14) {
              if ((*(float *)((int32_t)&fStack0000014c + iStack00000034 * 8) <= floatValue9 ==
                   inputRegister) &&
                 (floatValue9 <= *(float *)((int32_t)&fStack0000014c + iStack00000034 * 8) !=
                  inputRegister)) {
                integerValue23 = -1;
                integerValue17 = -1;
                integerValue20 = 0;
                if (0 < localValue_8) {
                  piStack00000028 = (int32_t *)((int32_t)register0x00000010 + 0x2088);
                  iStack00000018 = 0;
                  do {
                    if (integerValue20 != iStack00000034) {
                      if (((*(float *)((int32_t)&fStack0000014c + iStack00000018) <
                            *(float *)((int32_t)&fStack0000014c + iStack00000034 * 8)) &&
                          ((integerValue23 == -1 ||
                           ((*(float *)((int32_t)&fStack0000014c + integerValue23 * 8) <=
                             *(float *)((int32_t)&fStack0000014c + iStack00000018) &&
                            ((*(float *)((int32_t)&fStack0000014c + iStack00000018) !=
                              *(float *)((int32_t)&fStack0000014c + integerValue23 * 8) ||
                             (*(float *)((int32_t)&fStack00000148 + integerValue23 * 8) <
                              *(float *)((int32_t)&fStack00000148 + iStack00000018) !=
                              (*(float *)((int32_t)&fStack00000148 + iStack00000034 * 8) != globalData_00bcabb8
                              ))))))))) && (*piStack00000028 != 0)) {
                        integerValue23 = integerValue20;
                      }
                      if ((*(float *)((int32_t)&fStack0000014c + iStack00000034 * 8) <
                           *(float *)((int32_t)&fStack0000014c + iStack00000018)) &&
                         (((integerValue17 == -1 ||
                           ((*(float *)((int32_t)&fStack0000014c + iStack00000018) <=
                             *(float *)((int32_t)&fStack0000014c + integerValue17 * 8) &&
                            ((*(float *)((int32_t)&fStack0000014c + iStack00000018) !=
                              *(float *)((int32_t)&fStack0000014c + integerValue17 * 8) ||
                             (*(float *)((int32_t)&fStack00000148 + integerValue17 * 8) <
                              *(float *)((int32_t)&fStack00000148 + iStack00000018) !=
                              (*(float *)((int32_t)&fStack00000148 + iStack00000034 * 8) != globalData_00bcabb8
                              ))))))) && (*piStack00000028 != 0)))) {
                        integerValue17 = integerValue20;
                      }
                    }
                    integerValue20 = integerValue20 + 1;
                    piStack00000028 = piStack00000028 + 1;
                    iStack00000018 = iStack00000018 + 8;
                  } while (integerValue20 < localValue_8);
                  if (((integerValue23 != -1) && (integerValue17 != -1)) &&
                     (*(float *)((int32_t)&fStack00000148 + integerValue23 * 8) !=
                      *(float *)((int32_t)&fStack00000148 + integerValue17 * 8))) {
                    *floatPointer16 = ((*(float *)((int32_t)&fStack0000014c + iStack00000034 * 8) -
                                *(float *)((int32_t)&fStack0000014c + integerValue23 * 8)) *
                               (*(float *)((int32_t)&fStack00000148 + integerValue17 * 8) -
                               *(float *)((int32_t)&fStack00000148 + integerValue23 * 8))) /
                               (*(float *)((int32_t)&fStack0000014c + integerValue17 * 8) -
                               *(float *)((int32_t)&fStack0000014c + integerValue23 * 8)) +
                               *(float *)((int32_t)&fStack00000148 + integerValue23 * 8);
                    floatValue2 = *(float *)((int32_t)&fStack0000014c + iStack00000034 * 8);
                    *parameter1 = floatValue2;
                    if ((globalData_00bcabbc <= floatValue2) && (floatValue2 <= _globalData_00bcabc4 + globalData_00bcabbc)) {
                      *unsignedPointer15 = 0;
                      localValue_8 = localValue_8 + 1;
                      floatPointer16 = floatPointer16 + 2;
                      parameter1 = parameter1 + 2;
                      unsignedPointer15 = unsignedPointer15 + 1;
                      iStack00000034 = 0;
                    }
                  }
                }
              }
              else {
                localValue_8 = localValue_8 + 1;
                *floatPointer16 = floatValue2;
                floatPointer16 = floatPointer16 + 2;
                *parameter1 = *(float *)((int32_t)&fStack0000014c + iStack00000034 * 8);
                parameter1 = parameter1 + 2;
                *unsignedPointer15 = 0;
                unsignedPointer15 = unsignedPointer15 + 1;
                iStack00000034 = 0;
              }
            }
            iStack00000034 = iStack00000034 + 1;
          } while (iStack00000034 < localValue_8);
        }
        fStack00000078 = -3.4028235e+38;
        fStack0000007c = -3.4028235e+38;
        if (0 < localValue_8) {
          pointerValue21 = (int32_t *)((int32_t)register0x00000010 + 0x3fc8);
          integerValue17 = localValue_8;
          do {
            integerValue23 = -1;
            fStack00000044 = 3.4028235e+38;
            fStack00000048 = 3.4028235e+38;
            integerValue20 = 0;
            floatPointer16 = &fStack0000014c;
            do {
              if (((fStack0000007c < *floatPointer16) ||
                  ((fStack00000078 < floatPointer16[-1] && (fStack0000007c == *floatPointer16)))) &&
                 ((*floatPointer16 < fStack00000048 ||
                  ((floatPointer16[-1] < fStack00000044 && (*floatPointer16 == fStack00000048)))))) {
                fStack00000044 = floatPointer16[-1];
                fStack00000048 = *floatPointer16;
                integerValue23 = integerValue20;
              }
              integerValue20 = integerValue20 + 1;
              floatPointer16 = floatPointer16 + 2;
            } while (integerValue20 < localValue_8);
            *pointerValue21 = integerValue23;
            pointerValue21 = pointerValue21 + 1;
            integerValue17 = integerValue17 + -1;
            fStack00000078 = fStack00000044;
            fStack0000007c = fStack00000048;
          } while (integerValue17 != 0);
        }
        integerValue17 = 0;
        if (0 < localValue_8) {
          do {
            Vec3_ProjectRayPlane();
            inputRegister = inputRegister - 0.0;
            inputRegister = inputRegister - 0.0;
            inputRegister = inputRegister - -floatValue1;
            floatValue25 = ((long double)_globalData_00bcab08 + (long double)1073741824.0) *
                     (long double)*(float *)(iStack0000003c + 0x248);
            inputRegister =
                 (_globalData_00bcab10 + 1073741824.0) * (double)*(float *)(iStack0000003c + 0x248);
            iStack0000001c = (int32_t)(int64_t)ROUND(inputRegister);
            inputRegister = inputRegister - (double)iStack0000001c;
            *(float *)((int32_t)register0x00000010 + integerValue17 * 8 + 0x4f68) =
                 (float)((floatValue25 - (long double)(int32_t)(int64_t)ROUND(floatValue25)) +
                         (long double)inputRegister * (long double)*(float *)(iStack0000003c + 0x248) +
                        (long double)*(float *)(iStack0000003c + 0x254));
            *(float *)((int32_t)register0x00000010 + integerValue17 * 8 + 0x4f6c) =
                 inputRegister * *(float *)(iStack0000003c + 0x248) + (float)inputRegister +
                 *(float *)(iStack0000003c + 600);
            floatValue4 = inputRegister * globalData_00bcaaf8 +
                    inputRegister * globalData_00bcaafc + inputRegister * globalData_00bcab00;
            *(float *)((int32_t)register0x00000010 + integerValue17 * 4 + 0x3028) = floatValue4;
            if (floatValue4 <= 4096.0) {
              floatValue4 = 4096.0;
            }
            *(float *)((int32_t)register0x00000010 + integerValue17 * 4 + 0x3028) = floatValue4;
            integerValue23 = Float_Log2();
            floatValue4 = ((float)integerValue23 - 130.0) * globalData_00a7da18 * 2000.0 * 0.00390625;
            if (0.0 <= floatValue4) {
              if (1.0 < floatValue4) {
                floatValue4 = 1.0;
              }
            }
            else {
              floatValue4 = 0.0;
            }
            *(float *)((int32_t)register0x00000010 + integerValue17 * 4 + 0x6ea8) = floatValue4;
            integerValue17 = integerValue17 + 1;
          } while (integerValue17 < localValue_8);
        }
        if (2 < localValue_8) {
          if (*(int32_t *)(iStack0000003c + 0x44) == 0) {
            globalData_00a84a50 = 0;
          }
          else {
            globalData_00a84a50 = iStack0000003c + 0x20;
          }
          if (0 < localValue_8) {
            unsignedPointer15 = (uint32_t *)((int32_t)register0x00000010 + 0x7e60);
            pointerValue21 = (int32_t *)((int32_t)register0x00000010 + 0x3fc8);
            integerValue17 = localValue_8;
            do {
              integerValue23 = *pointerValue21;
              unsignedPointer15[-1] = *(uint32_t *)(iStack0000003c + 0x25c);
              *unsignedPointer15 = *(uint32_t *)(iStack0000003c + 0x260);
              unsignedPointer15[1] = *(uint32_t *)(iStack0000003c + 0x264);
              unsignedPointer15[2] = *(uint32_t *)(iStack0000003c + 0x268);
              unsignedPointer15[-3] = *(uint32_t *)((int32_t)register0x00000010 + integerValue23 * 8 + 0x4f68);
              unsignedPointer15[-2] = *(uint32_t *)((int32_t)register0x00000010 + integerValue23 * 8 + 0x4f6c);
              unsignedPointer15[-6] = *(uint32_t *)((int32_t)&fStack00000148 + integerValue23 * 8);
              unsignedValue3 = *(uint32_t *)((int32_t)register0x00000010 + integerValue23 * 4 + 0x3028);
              unsignedPointer15[-5] = *(uint32_t *)((int32_t)&fStack0000014c + integerValue23 * 8);
              unsignedPointer15[-4] = unsignedValue3;
              pointerValue21 = pointerValue21 + 1;
              unsignedPointer15 = unsignedPointer15 + 9;
              integerValue17 = integerValue17 + -1;
            } while (integerValue17 != 0);
          }
          (*(CodePointer *)(&globalData_00a94e84)[globalData_00a84a54])();
        }
        integerValue17 = Task_FindLastChild();
        if ((iStack0000003c == integerValue17) && (2 < localValue_8)) {
          globalData_00a84a50 = 0;
          if (0 < localValue_8) {
            pointerValue21 = (int32_t *)((int32_t)register0x00000010 + 0x3fc8);
            floatPointer16 = (float *)((int32_t)register0x00000010 + 0x7e60);
            do {
              integerValue17 = *pointerValue21;
              pointerValue21 = pointerValue21 + 1;
              floatPointer16[-1] = *(float *)((int32_t)register0x00000010 + integerValue17 * 4 + 0x6ea8);
              *floatPointer16 = parameter1[0x20];
              floatPointer16[1] = parameter1[0x21];
              floatPointer16[2] = parameter1[0x22];
              floatPointer16[-3] = 0.0;
              floatPointer16[-2] = 0.0;
              floatPointer16[-6] = *(float *)((int32_t)&fStack00000148 + integerValue17 * 8);
              floatValue4 = *(float *)((int32_t)register0x00000010 + integerValue17 * 4 + 0x3028);
              floatPointer16[-5] = *(float *)((int32_t)&fStack0000014c + integerValue17 * 8);
              floatPointer16[-4] = floatValue4;
              localValue_8 = localValue_8 + -1;
              floatPointer16 = floatPointer16 + 9;
            } while (localValue_8 != 0);
          }
          (*(CodePointer *)(&globalData_00a94e84)[globalData_00a84a54])();
        }
        iStack0000003c = Task_FindNext();
      } while (iStack0000003c != 0);
    }
  }
  return;
}
