/*
 * Project I.G.I. (2000) - decompiled function 0051C5B0
 *
 * Name      : FlatWater_Render
 * Module    : flatwater
 * Signature : uint32_t FlatWater_Render(float * param1, double param2, double param3, double param4, double param5)
 * Evidence  : CFG gate PASS, structural score 0.857, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "flatwater.h"

uint32_t FlatWater_Render(float * param1, double param2, double param3, double param4, double param5)
{
  uint32_t register0x00000010;
  float floatValue1;
  float floatValue2;
  uint32_t uintValue3;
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
  uint32_t * uintPtr15;
  float * floatPtr16;
  int32_t lastChild;
  uint32_t * uintPtr18;
  float * floatPtr19;
  int32_t intValue20;
  int32_t * ptrVal21;
  uint32_t uintValue22;
  int32_t intValue23;
  uint32_t * uintPtr24;
  long double floatValue25;
  int32_t iStack00000018;
  int32_t iStack0000001c;
  int32_t * piStack00000028;
  float inStack0000002c;
  float inStack00000030;
  int32_t iStack00000034;
  int32_t iStack0000003c;
  float fStack00000044;
  float fStack00000048;
  float inStack00000064;
  float inStack00000068;
  float inStack0000006c;
  float inStack00000070;
  float inStack00000074;
  float fStack00000078;
  float fStack0000007c;
  uint32_t inStack0000008c;
  uint32_t uStack00000110;
  float inStack00000128;
  float inStack0000012c;
  float inStack00000130;
  double inStack00000140;
  float fStack00000148;
  float fStack0000014c;
  float afStack_7ffffffc [536870906];
  int32_t localVar_8;

  Unresolved_004A54A0();
  floatValue5 = param1[0x1e] * 4096.0;
  floatValue25 = (long double)*(double *)(param1 + 0x1c) - (long double)_globalData_00bcab18;
  floatValue1 = (float)floatValue25;
  if (floatValue25 < (long double)0.0) {
    floatValue25 = -floatValue25;
  }
  if ((long double)409.6 <= floatValue25) {
    uintPtr15 = &globalData_00bcaae0;
    uintPtr24 = &uStack00000110;
    for (lastChild = 10; lastChild != 0; lastChild = lastChild + -1) {
      *uintPtr24 = *uintPtr15;
      uintPtr15 = uintPtr15 + 1;
      uintPtr24 = uintPtr24 + 1;
    }
    if ((inStack00000128 == 0.0) && (inStack0000012c == 0.0)) {
      inStack00000128 = 1.0;
    }
    inStack00000130 = 0.0;
    floatValue6 = 1.0 / SQRT(inStack0000012c * inStack0000012c + inStack00000128 * inStack00000128
                      );
    inStack00000128 = inStack00000128 * floatValue6;
    inStack0000012c = inStack0000012c * floatValue6;
    floatValue7 = 0.0 - inStack0000012c;
    floatValue6 = 0.0 - inStack00000128;
    iStack0000003c = Task_FindChild((Task *)(uintptr_t)((Task *)0), (uint16_t)((uint16_t)0));
    if (iStack0000003c != 0) {
      floatValue8 = -floatValue5;
      do {
        uintPtr18 = (uint32_t *)((int32_t)register0x00000010 + 0x2088);
        localVar_8 = 0;
        iStack00000018 = 0;
        floatPtr16 = &fStack00000148;
        floatPtr19 = &fStack0000014c;
        floatValue11 = _globalData_00bcabcc + globalData_00bcabbc;
        floatValue4 = inStack00000128 * floatValue5;
        floatValue2 = inStack0000012c * floatValue5;
        floatValue9 = inStack00000130 * floatValue5;
        do {
          floatValue12 = (floatValue8 * floatValue7 + floatValue4) * globalData_00bcaaf8 +
                   (floatValue8 * -floatValue6 + floatValue2) * globalData_00bcaafc +
                   (floatValue8 * 0.0 + floatValue9 + floatValue1) * globalData_00bcab00;
          floatValue13 = (floatValue7 * floatValue5 + floatValue4) * globalData_00bcaaf8 +
                   (-floatValue6 * floatValue5 + floatValue2) * globalData_00bcaafc +
                   (floatValue5 * 0.0 + floatValue9 + floatValue1) * globalData_00bcab00;
          if ((0.0 < floatValue12) && (0.0 < floatValue13)) {
            TransContext_ProjectView((float *)(uintptr_t)((float *)0), (const float *)(uintptr_t)((const float *)0));
            TransContext_ProjectView((float *)(uintptr_t)((float *)0), (const float *)(uintptr_t)((const float *)0));
            param1 = (float *)(uintptr_t)(int64_t)((param2 - param4));
            inStack0000008c = (uint32_t)(param4 < param2 != floatValue1 < 0.0);
            floatValue10 = (float)iStack00000018 * 0.1 * (float)iStack00000018 * 0.1 *
                     ((floatValue11 - igi_pointer_float(param1) * 0.5) - (param5 + param3) * 0.5);
            param5 = floatValue10 + param5;
            param3 = floatValue10 + param3;
            if ((0.0 <= floatValue12) && (0.0 <= floatValue13)) {
              if (param4 <= param2) {
                *floatPtr19 = (((_globalData_00bcabc0 + globalData_00bcabb8) - param4) * (param3 - param5)) /
                           igi_pointer_float(param1) + param5;
                *floatPtr16 = _globalData_00bcabc0 + globalData_00bcabb8;
              }
              else {
                *floatPtr19 = ((globalData_00bcabb8 - param4) * (param3 - param5)) / igi_pointer_float(param1) +
                           param5;
                *floatPtr16 = globalData_00bcabb8;
              }
              if ((*floatPtr19 < globalData_00bcabbc) || (_globalData_00bcabc4 + globalData_00bcabbc < *floatPtr19)) {
                if (param5 <= param3) {
                  *floatPtr16 = (((_globalData_00bcabc4 + globalData_00bcabbc) - param5) * igi_pointer_float(param1)) /
                             (param3 - param5) + param4;
                  *floatPtr19 = _globalData_00bcabc4 + globalData_00bcabbc;
                }
                else {
                  *floatPtr16 = ((globalData_00bcabbc - param5) * igi_pointer_float(param1)) / (param3 - param5) +
                             param4;
                  *floatPtr19 = globalData_00bcabbc;
                }
              }
              if ((((iStack00000018 == 0) || (*floatPtr16 == globalData_00bcabb8)) ||
                  (_globalData_00bcabc0 + globalData_00bcabb8 == *floatPtr16)) &&
                 ((globalData_00bcabb8 <= *floatPtr16 && (*floatPtr16 <= _globalData_00bcabc0 + globalData_00bcabb8)))) {
                *uintPtr18 = (uint32_t)(iStack00000018 == 0);
                localVar_8 = localVar_8 + 1;
                floatPtr19 = floatPtr19 + 2;
                floatPtr16 = floatPtr16 + 2;
                uintPtr18 = uintPtr18 + 1;
              }
              if (param2 <= param4) {
                *floatPtr19 = (((_globalData_00bcabc0 + globalData_00bcabb8) - param2) * (param5 - param3)) /
                           (param4 - param2) + param3;
                *floatPtr16 = _globalData_00bcabc0 + globalData_00bcabb8;
              }
              else {
                *floatPtr19 = ((globalData_00bcabb8 - param2) * (param5 - param3)) / (param4 - param2) +
                           param3;
                *floatPtr16 = globalData_00bcabb8;
              }
              param1 = (float *)(uintptr_t)(int64_t)((param5 - param3));
              if ((*floatPtr19 < globalData_00bcabbc) || (_globalData_00bcabc4 + globalData_00bcabbc < *floatPtr19)) {
                if (param3 < param5) {
                  *floatPtr16 = (((_globalData_00bcabc4 + globalData_00bcabbc) - param3) * (param4 - param2)) /
                             igi_pointer_float(param1) + param2;
                  *floatPtr19 = _globalData_00bcabc4 + globalData_00bcabbc;
                }
                else {
                  *floatPtr16 = ((globalData_00bcabbc - param3) * (param4 - param2)) / igi_pointer_float(param1) +
                             param2;
                  *floatPtr19 = globalData_00bcabbc;
                }
              }
              if (((iStack00000018 == 0) && (globalData_00bcabb8 <= *floatPtr16)) &&
                 (*floatPtr16 <= _globalData_00bcabc0 + globalData_00bcabb8)) {
                localVar_8 = localVar_8 + 1;
                *uintPtr18 = 1;
                floatPtr19 = floatPtr19 + 2;
                floatPtr16 = floatPtr16 + 2;
                uintPtr18 = uintPtr18 + 1;
              }
              if (iStack00000018 == 0) {
                inStack0000002c = param4;
                inStack00000070 = param2;
                inStack00000030 = param5;
                inStack00000074 = param3;
              }
            }
          }
          iStack00000018 = iStack00000018 + 1;
        } while (iStack00000018 < 10);
        floatValue4 = inStack00000070 - inStack0000002c;
        uintValue22 = 0;
        uintPtr18 = (uint32_t *)((int32_t)register0x00000010 + localVar_8 * 4 + 0x2088);
        floatPtr16 = (float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + localVar_8 * 8));
        do {
          floatValue2 = (float)(uintValue22 & 1) * _globalData_00bcabc0 + globalData_00bcabb8;
          floatValue11 = (float)((int32_t)uintValue22 >> 1 & 1) * _globalData_00bcabc4 + globalData_00bcabbc;
          floatValue9 = (floatValue2 - inStack0000002c) * (inStack00000074 - inStack00000030);
          if (floatValue4 == 0.0) {
            if (floatValue9 <= 0.0) {
              floatValue9 = -3.4028235e+38;
            }
            else {
              floatValue9 = 3.4028235e+38;
            }
          }
          else {
            floatValue9 = floatValue9 / floatValue4 + inStack00000030;
          }
          if (floatValue11 < floatValue9 != inStack0000008c) {
            floatPtr16[-1] = floatValue2;
            *floatPtr16 = floatValue11;
            *uintPtr18 = (uint32_t)(iStack00000018 == 0);
            localVar_8 = localVar_8 + 1;
            floatPtr16 = floatPtr16 + 2;
            uintPtr18 = uintPtr18 + 1;
          }
          uintValue22 = uintValue22 + 1;
        } while ((int32_t)uintValue22 < 4);
        iStack00000034 = 0;
        if (0 < localVar_8) {
          uintPtr15 = (uint32_t *)((int32_t)register0x00000010 + localVar_8 * 4 + 0x2088);
          param1 = (float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + localVar_8 * 8));
          floatPtr16 = (float *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + localVar_8 * 8));
          do {
            byteValue14 = false;
            lastChild = 0;
            if (0 < localVar_8) {
              floatPtr19 = &fStack0000014c;
              do {
                if ((lastChild != iStack00000034) &&
                   (*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iStack00000034 * 8)) == *floatPtr19)) {
                  byteValue14 = true;
                }
                lastChild = lastChild + 1;
                floatPtr19 = floatPtr19 + 2;
              } while (lastChild < localVar_8);
            }
            if (*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + iStack00000034 * 8)) == globalData_00bcabb8) {
              floatValue2 = _globalData_00bcabc0 + globalData_00bcabb8;
            }
            else {
              floatValue2 = globalData_00bcabb8;
            }
            floatValue9 = (floatValue2 - inStack0000002c) * (inStack00000074 - inStack00000030);
            if (floatValue4 == 0.0) {
              if (floatValue9 <= 0.0) {
                floatValue9 = -3.4028235e+38;
              }
              else {
                floatValue9 = 3.4028235e+38;
              }
            }
            else {
              floatValue9 = floatValue9 / floatValue4 + inStack00000030;
            }
            if (!byteValue14) {
              if ((*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iStack00000034 * 8)) <= floatValue9 ==
                   inStack0000008c) &&
                 (floatValue9 <= *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iStack00000034 * 8)) !=
                  inStack0000008c)) {
                intValue23 = -1;
                lastChild = -1;
                intValue20 = 0;
                if (0 < localVar_8) {
                  piStack00000028 = (int32_t *)((int32_t)register0x00000010 + 0x2088);
                  iStack00000018 = 0;
                  do {
                    if (intValue20 != iStack00000034) {
                      if (((*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iStack00000018)) <
                            *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iStack00000034 * 8))) &&
                          ((intValue23 == -1 ||
                           ((*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + intValue23 * 8)) <=
                             *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iStack00000018)) &&
                            ((*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iStack00000018)) !=
                              *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + intValue23 * 8)) ||
                             (*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + intValue23 * 8)) <
                              *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + iStack00000018)) !=
                              (*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + iStack00000034 * 8)) != globalData_00bcabb8
                              ))))))))) && (*piStack00000028 != 0)) {
                        intValue23 = intValue20;
                      }
                      if ((*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iStack00000034 * 8)) <
                           *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iStack00000018))) &&
                         (((lastChild == -1 ||
                           ((*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iStack00000018)) <=
                             *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + lastChild * 8)) &&
                            ((*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iStack00000018)) !=
                              *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + lastChild * 8)) ||
                             (*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + lastChild * 8)) <
                              *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + iStack00000018)) !=
                              (*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + iStack00000034 * 8)) != globalData_00bcabb8
                              ))))))) && (*piStack00000028 != 0)))) {
                        lastChild = intValue20;
                      }
                    }
                    intValue20 = intValue20 + 1;
                    piStack00000028 = piStack00000028 + 1;
                    iStack00000018 = iStack00000018 + 8;
                  } while (intValue20 < localVar_8);
                  if (((intValue23 != -1) && (lastChild != -1)) &&
                     (*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + intValue23 * 8)) !=
                      *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + lastChild * 8)))) {
                    *floatPtr16 = ((*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iStack00000034 * 8)) -
                                *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + intValue23 * 8))) *
                               (*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + lastChild * 8)) -
                               *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + intValue23 * 8)))) /
                               (*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + lastChild * 8)) -
                               *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + intValue23 * 8))) +
                               *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + intValue23 * 8));
                    floatValue2 = *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iStack00000034 * 8));
                    *param1 = floatValue2;
                    if ((globalData_00bcabbc <= floatValue2) && (floatValue2 <= _globalData_00bcabc4 + globalData_00bcabbc)) {
                      *uintPtr15 = 0;
                      localVar_8 = localVar_8 + 1;
                      floatPtr16 = floatPtr16 + 2;
                      param1 = param1 + 2;
                      uintPtr15 = uintPtr15 + 1;
                      iStack00000034 = 0;
                    }
                  }
                }
              }
              else {
                localVar_8 = localVar_8 + 1;
                *floatPtr16 = floatValue2;
                floatPtr16 = floatPtr16 + 2;
                *param1 = *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iStack00000034 * 8));
                param1 = param1 + 2;
                *uintPtr15 = 0;
                uintPtr15 = uintPtr15 + 1;
                iStack00000034 = 0;
              }
            }
            iStack00000034 = iStack00000034 + 1;
          } while (iStack00000034 < localVar_8);
        }
        fStack00000078 = -3.4028235e+38;
        fStack0000007c = -3.4028235e+38;
        if (0 < localVar_8) {
          ptrVal21 = (int32_t *)((int32_t)register0x00000010 + 0x3fc8);
          lastChild = localVar_8;
          do {
            intValue23 = -1;
            fStack00000044 = 3.4028235e+38;
            fStack00000048 = 3.4028235e+38;
            intValue20 = 0;
            floatPtr16 = &fStack0000014c;
            do {
              if (((fStack0000007c < *floatPtr16) ||
                  ((fStack00000078 < floatPtr16[-1] && (fStack0000007c == *floatPtr16)))) &&
                 ((*floatPtr16 < fStack00000048 ||
                  ((floatPtr16[-1] < fStack00000044 && (*floatPtr16 == fStack00000048)))))) {
                fStack00000044 = floatPtr16[-1];
                fStack00000048 = *floatPtr16;
                intValue23 = intValue20;
              }
              intValue20 = intValue20 + 1;
              floatPtr16 = floatPtr16 + 2;
            } while (intValue20 < localVar_8);
            *ptrVal21 = intValue23;
            ptrVal21 = ptrVal21 + 1;
            lastChild = lastChild + -1;
            fStack00000078 = fStack00000044;
            fStack0000007c = fStack00000048;
          } while (lastChild != 0);
        }
        lastChild = 0;
        if (0 < localVar_8) {
          do {
            Vec3_RayPlane((float *)(uintptr_t)((float *)0), (const float *)(uintptr_t)((const float *)0), (const float *)(uintptr_t)((const float *)0), (const float *)(uintptr_t)((const float *)0));
            inStack00000064 = inStack00000064 - 0.0;
            inStack00000068 = inStack00000068 - 0.0;
            inStack0000006c = inStack0000006c - -floatValue1;
            floatValue25 = ((long double)_globalData_00bcab08 + (long double)1073741824.0) *
                     (long double)*(float *)(iStack0000003c + 0x248);
            inStack00000140 =
                 (_globalData_00bcab10 + 1073741824.0) * (double)*(float *)(iStack0000003c + 0x248);
            iStack0000001c = (int32_t)(int64_t)ROUND(inStack00000140);
            inStack00000140 = inStack00000140 - (double)iStack0000001c;
            *(float *)((int32_t)register0x00000010 + lastChild * 8 + 0x4f68) =
                 (float)((floatValue25 - (long double)(int32_t)(int64_t)ROUND(floatValue25)) +
                         (long double)inStack00000064 * (long double)*(float *)(iStack0000003c + 0x248) +
                        (long double)*(float *)(iStack0000003c + 0x254));
            *(float *)((int32_t)register0x00000010 + lastChild * 8 + 0x4f6c) =
                 inStack00000068 * *(float *)(iStack0000003c + 0x248) + (float)inStack00000140 +
                 *(float *)(iStack0000003c + 600);
            floatValue4 = inStack00000064 * globalData_00bcaaf8 +
                    inStack00000068 * globalData_00bcaafc + inStack0000006c * globalData_00bcab00;
            *(float *)((int32_t)register0x00000010 + lastChild * 4 + 0x3028) = floatValue4;
            if (floatValue4 <= 4096.0) {
              floatValue4 = 4096.0;
            }
            *(float *)((int32_t)register0x00000010 + lastChild * 4 + 0x3028) = floatValue4;
            intValue23 = Float_Log2();
            floatValue4 = ((float)intValue23 - 130.0) * globalData_00a7da18 * 2000.0 * 0.00390625;
            if (0.0 <= floatValue4) {
              if (1.0 < floatValue4) {
                floatValue4 = 1.0;
              }
            }
            else {
              floatValue4 = 0.0;
            }
            *(float *)((int32_t)register0x00000010 + lastChild * 4 + 0x6ea8) = floatValue4;
            lastChild = lastChild + 1;
          } while (lastChild < localVar_8);
        }
        if (2 < localVar_8) {
          if (*(int32_t *)(iStack0000003c + 0x44) == 0) {
            globalData_00a84a50 = 0;
          }
          else {
            globalData_00a84a50 = iStack0000003c + 0x20;
          }
          if (0 < localVar_8) {
            uintPtr15 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)register0x00000010 + 0x7e60));
            ptrVal21 = (int32_t *)((int32_t)register0x00000010 + 0x3fc8);
            lastChild = localVar_8;
            do {
              intValue23 = *ptrVal21;
              uintPtr15[-1] = *(uint32_t *)(iStack0000003c + 0x25c);
              *uintPtr15 = *(uint32_t *)(iStack0000003c + 0x260);
              uintPtr15[1] = *(uint32_t *)(iStack0000003c + 0x264);
              uintPtr15[2] = *(uint32_t *)(iStack0000003c + 0x268);
              uintPtr15[-3] = *(uint32_t *)((int32_t)register0x00000010 + intValue23 * 8 + 0x4f68);
              uintPtr15[-2] = *(uint32_t *)((int32_t)register0x00000010 + intValue23 * 8 + 0x4f6c);
              uintPtr15[-6] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + intValue23 * 8));
              uintValue3 = *(uint32_t *)((int32_t)register0x00000010 + intValue23 * 4 + 0x3028);
              uintPtr15[-5] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + intValue23 * 8));
              uintPtr15[-4] = uintValue3;
              ptrVal21 = ptrVal21 + 1;
              uintPtr15 = uintPtr15 + 9;
              lastChild = lastChild + -1;
            } while (lastChild != 0);
          }
          (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))();
        }
        lastChild = Task_FindLastChild((Task *)(uintptr_t)((Task *)0), (uint16_t)((uint16_t)0));
        if ((iStack0000003c == lastChild) && (2 < localVar_8)) {
          globalData_00a84a50 = 0;
          if (0 < localVar_8) {
            ptrVal21 = (int32_t *)((int32_t)register0x00000010 + 0x3fc8);
            floatPtr16 = (float *)(uintptr_t)(int64_t)(((int32_t)register0x00000010 + 0x7e60));
            do {
              lastChild = *ptrVal21;
              ptrVal21 = ptrVal21 + 1;
              floatPtr16[-1] = *(float *)((int32_t)register0x00000010 + lastChild * 4 + 0x6ea8);
              *floatPtr16 = param1[0x20];
              floatPtr16[1] = param1[0x21];
              floatPtr16[2] = param1[0x22];
              floatPtr16[-3] = 0.0;
              floatPtr16[-2] = 0.0;
              floatPtr16[-6] = *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + lastChild * 8));
              floatValue4 = *(float *)((int32_t)register0x00000010 + lastChild * 4 + 0x3028);
              floatPtr16[-5] = *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + lastChild * 8));
              floatPtr16[-4] = floatValue4;
              localVar_8 = localVar_8 + -1;
              floatPtr16 = floatPtr16 + 9;
            } while (localVar_8 != 0);
          }
          (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))();
        }
        iStack0000003c = Task_FindNext((Task *)(uintptr_t)((Task *)0), (uint16_t)((uint16_t)0));
      } while (iStack0000003c != 0);
    }
  }
  return 0;
}
