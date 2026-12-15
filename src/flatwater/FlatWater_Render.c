/*
 * Project I.G.I. (2000) - decompiled function 0051C5B0
 *
 * Name      : FlatWater_Render
 * Module    : flatwater
 * Signature : uint32_t FlatWater_Render(float *arg1, double arg2, double arg3, double arg4, double arg5)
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

uint32_t FlatWater_Render(float *arg1, double arg2, double arg3, double arg4, double arg5)
{
  uint32_t register0x00000010;
  float fVal1;
  float fVal2;
  uint32_t uVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  float fVal9;
  float fVal10;
  float fVal11;
  float fVal12;
  float fVal13;
  bool bVal14;
  uint32_t * uPtr15;
  float * fPtr16;
  int32_t iVal17;
  uint32_t * uPtr18;
  float * fPtr19;
  int32_t iVal20;
  int32_t * ptrVal21;
  uint32_t uVal22;
  int32_t iVal23;
  uint32_t * uPtr24;
  long double fVal25;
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
  int32_t local_8;

  Unresolved_004A54A0();
  fVal5 = arg1[0x1e] * 4096.0;
  fVal25 = (long double)*(double *)(arg1 + 0x1c) - (long double)_globalData_00bcab18;
  fVal1 = (float)fVal25;
  if (fVal25 < (long double)0.0) {
    fVal25 = -fVal25;
  }
  if ((long double)409.6 <= fVal25) {
    uPtr15 = &globalData_00bcaae0;
    uPtr24 = &uStack00000110;
    for (iVal17 = 10; iVal17 != 0; iVal17 = iVal17 + -1) {
      *uPtr24 = *uPtr15;
      uPtr15 = uPtr15 + 1;
      uPtr24 = uPtr24 + 1;
    }
    if ((inStack00000128 == 0.0) && (inStack0000012c == 0.0)) {
      inStack00000128 = 1.0;
    }
    inStack00000130 = 0.0;
    fVal6 = 1.0 / SQRT(inStack0000012c * inStack0000012c + inStack00000128 * inStack00000128
                      );
    inStack00000128 = inStack00000128 * fVal6;
    inStack0000012c = inStack0000012c * fVal6;
    fVal7 = 0.0 - inStack0000012c;
    fVal6 = 0.0 - inStack00000128;
    iStack0000003c = Task_FindChild();
    if (iStack0000003c != 0) {
      fVal8 = -fVal5;
      do {
        uPtr18 = (uint32_t *)((int32_t)register0x00000010 + 0x2088);
        local_8 = 0;
        iStack00000018 = 0;
        fPtr16 = &fStack00000148;
        fPtr19 = &fStack0000014c;
        fVal11 = _globalData_00bcabcc + globalData_00bcabbc;
        fVal4 = inStack00000128 * fVal5;
        fVal2 = inStack0000012c * fVal5;
        fVal9 = inStack00000130 * fVal5;
        do {
          fVal12 = (fVal8 * fVal7 + fVal4) * globalData_00bcaaf8 +
                   (fVal8 * -fVal6 + fVal2) * globalData_00bcaafc +
                   (fVal8 * 0.0 + fVal9 + fVal1) * globalData_00bcab00;
          fVal13 = (fVal7 * fVal5 + fVal4) * globalData_00bcaaf8 +
                   (-fVal6 * fVal5 + fVal2) * globalData_00bcaafc +
                   (fVal5 * 0.0 + fVal9 + fVal1) * globalData_00bcab00;
          if ((0.0 < fVal12) && (0.0 < fVal13)) {
            TransContext_ProjectView();
            TransContext_ProjectView();
            arg1 = (float *)(uintptr_t)(int64_t)((arg2 - arg4));
            inStack0000008c = (uint32_t)(arg4 < arg2 != fVal1 < 0.0);
            fVal10 = (float)iStack00000018 * 0.1 * (float)iStack00000018 * 0.1 *
                     ((fVal11 - igi_pointer_float(arg1) * 0.5) - (arg5 + arg3) * 0.5);
            arg5 = fVal10 + arg5;
            arg3 = fVal10 + arg3;
            if ((0.0 <= fVal12) && (0.0 <= fVal13)) {
              if (arg4 <= arg2) {
                *fPtr19 = (((_globalData_00bcabc0 + globalData_00bcabb8) - arg4) * (arg3 - arg5)) /
                           igi_pointer_float(arg1) + arg5;
                *fPtr16 = _globalData_00bcabc0 + globalData_00bcabb8;
              }
              else {
                *fPtr19 = ((globalData_00bcabb8 - arg4) * (arg3 - arg5)) / igi_pointer_float(arg1) +
                           arg5;
                *fPtr16 = globalData_00bcabb8;
              }
              if ((*fPtr19 < globalData_00bcabbc) || (_globalData_00bcabc4 + globalData_00bcabbc < *fPtr19)) {
                if (arg5 <= arg3) {
                  *fPtr16 = (((_globalData_00bcabc4 + globalData_00bcabbc) - arg5) * igi_pointer_float(arg1)) /
                             (arg3 - arg5) + arg4;
                  *fPtr19 = _globalData_00bcabc4 + globalData_00bcabbc;
                }
                else {
                  *fPtr16 = ((globalData_00bcabbc - arg5) * igi_pointer_float(arg1)) / (arg3 - arg5) +
                             arg4;
                  *fPtr19 = globalData_00bcabbc;
                }
              }
              if ((((iStack00000018 == 0) || (*fPtr16 == globalData_00bcabb8)) ||
                  (_globalData_00bcabc0 + globalData_00bcabb8 == *fPtr16)) &&
                 ((globalData_00bcabb8 <= *fPtr16 && (*fPtr16 <= _globalData_00bcabc0 + globalData_00bcabb8)))) {
                *uPtr18 = (uint32_t)(iStack00000018 == 0);
                local_8 = local_8 + 1;
                fPtr19 = fPtr19 + 2;
                fPtr16 = fPtr16 + 2;
                uPtr18 = uPtr18 + 1;
              }
              if (arg2 <= arg4) {
                *fPtr19 = (((_globalData_00bcabc0 + globalData_00bcabb8) - arg2) * (arg5 - arg3)) /
                           (arg4 - arg2) + arg3;
                *fPtr16 = _globalData_00bcabc0 + globalData_00bcabb8;
              }
              else {
                *fPtr19 = ((globalData_00bcabb8 - arg2) * (arg5 - arg3)) / (arg4 - arg2) +
                           arg3;
                *fPtr16 = globalData_00bcabb8;
              }
              arg1 = (float *)(uintptr_t)(int64_t)((arg5 - arg3));
              if ((*fPtr19 < globalData_00bcabbc) || (_globalData_00bcabc4 + globalData_00bcabbc < *fPtr19)) {
                if (arg3 < arg5) {
                  *fPtr16 = (((_globalData_00bcabc4 + globalData_00bcabbc) - arg3) * (arg4 - arg2)) /
                             igi_pointer_float(arg1) + arg2;
                  *fPtr19 = _globalData_00bcabc4 + globalData_00bcabbc;
                }
                else {
                  *fPtr16 = ((globalData_00bcabbc - arg3) * (arg4 - arg2)) / igi_pointer_float(arg1) +
                             arg2;
                  *fPtr19 = globalData_00bcabbc;
                }
              }
              if (((iStack00000018 == 0) && (globalData_00bcabb8 <= *fPtr16)) &&
                 (*fPtr16 <= _globalData_00bcabc0 + globalData_00bcabb8)) {
                local_8 = local_8 + 1;
                *uPtr18 = 1;
                fPtr19 = fPtr19 + 2;
                fPtr16 = fPtr16 + 2;
                uPtr18 = uPtr18 + 1;
              }
              if (iStack00000018 == 0) {
                inStack0000002c = arg4;
                inStack00000070 = arg2;
                inStack00000030 = arg5;
                inStack00000074 = arg3;
              }
            }
          }
          iStack00000018 = iStack00000018 + 1;
        } while (iStack00000018 < 10);
        fVal4 = inStack00000070 - inStack0000002c;
        uVal22 = 0;
        uPtr18 = (uint32_t *)((int32_t)register0x00000010 + local_8 * 4 + 0x2088);
        fPtr16 = (float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + local_8 * 8));
        do {
          fVal2 = (float)(uVal22 & 1) * _globalData_00bcabc0 + globalData_00bcabb8;
          fVal11 = (float)((int32_t)uVal22 >> 1 & 1) * _globalData_00bcabc4 + globalData_00bcabbc;
          fVal9 = (fVal2 - inStack0000002c) * (inStack00000074 - inStack00000030);
          if (fVal4 == 0.0) {
            if (fVal9 <= 0.0) {
              fVal9 = -3.4028235e+38;
            }
            else {
              fVal9 = 3.4028235e+38;
            }
          }
          else {
            fVal9 = fVal9 / fVal4 + inStack00000030;
          }
          if (fVal11 < fVal9 != inStack0000008c) {
            fPtr16[-1] = fVal2;
            *fPtr16 = fVal11;
            *uPtr18 = (uint32_t)(iStack00000018 == 0);
            local_8 = local_8 + 1;
            fPtr16 = fPtr16 + 2;
            uPtr18 = uPtr18 + 1;
          }
          uVal22 = uVal22 + 1;
        } while ((int32_t)uVal22 < 4);
        iStack00000034 = 0;
        if (0 < local_8) {
          uPtr15 = (uint32_t *)((int32_t)register0x00000010 + local_8 * 4 + 0x2088);
          arg1 = (float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + local_8 * 8));
          fPtr16 = (float *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + local_8 * 8));
          do {
            bVal14 = false;
            iVal17 = 0;
            if (0 < local_8) {
              fPtr19 = &fStack0000014c;
              do {
                if ((iVal17 != iStack00000034) &&
                   (*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iStack00000034 * 8)) == *fPtr19)) {
                  bVal14 = true;
                }
                iVal17 = iVal17 + 1;
                fPtr19 = fPtr19 + 2;
              } while (iVal17 < local_8);
            }
            if (*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + iStack00000034 * 8)) == globalData_00bcabb8) {
              fVal2 = _globalData_00bcabc0 + globalData_00bcabb8;
            }
            else {
              fVal2 = globalData_00bcabb8;
            }
            fVal9 = (fVal2 - inStack0000002c) * (inStack00000074 - inStack00000030);
            if (fVal4 == 0.0) {
              if (fVal9 <= 0.0) {
                fVal9 = -3.4028235e+38;
              }
              else {
                fVal9 = 3.4028235e+38;
              }
            }
            else {
              fVal9 = fVal9 / fVal4 + inStack00000030;
            }
            if (!bVal14) {
              if ((*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iStack00000034 * 8)) <= fVal9 ==
                   inStack0000008c) &&
                 (fVal9 <= *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iStack00000034 * 8)) !=
                  inStack0000008c)) {
                iVal23 = -1;
                iVal17 = -1;
                iVal20 = 0;
                if (0 < local_8) {
                  piStack00000028 = (int32_t *)((int32_t)register0x00000010 + 0x2088);
                  iStack00000018 = 0;
                  do {
                    if (iVal20 != iStack00000034) {
                      if (((*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iStack00000018)) <
                            *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iStack00000034 * 8))) &&
                          ((iVal23 == -1 ||
                           ((*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iVal23 * 8)) <=
                             *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iStack00000018)) &&
                            ((*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iStack00000018)) !=
                              *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iVal23 * 8)) ||
                             (*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + iVal23 * 8)) <
                              *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + iStack00000018)) !=
                              (*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + iStack00000034 * 8)) != globalData_00bcabb8
                              ))))))))) && (*piStack00000028 != 0)) {
                        iVal23 = iVal20;
                      }
                      if ((*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iStack00000034 * 8)) <
                           *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iStack00000018))) &&
                         (((iVal17 == -1 ||
                           ((*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iStack00000018)) <=
                             *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iVal17 * 8)) &&
                            ((*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iStack00000018)) !=
                              *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iVal17 * 8)) ||
                             (*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + iVal17 * 8)) <
                              *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + iStack00000018)) !=
                              (*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + iStack00000034 * 8)) != globalData_00bcabb8
                              ))))))) && (*piStack00000028 != 0)))) {
                        iVal17 = iVal20;
                      }
                    }
                    iVal20 = iVal20 + 1;
                    piStack00000028 = piStack00000028 + 1;
                    iStack00000018 = iStack00000018 + 8;
                  } while (iVal20 < local_8);
                  if (((iVal23 != -1) && (iVal17 != -1)) &&
                     (*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + iVal23 * 8)) !=
                      *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + iVal17 * 8)))) {
                    *fPtr16 = ((*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iStack00000034 * 8)) -
                                *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iVal23 * 8))) *
                               (*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + iVal17 * 8)) -
                               *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + iVal23 * 8)))) /
                               (*(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iVal17 * 8)) -
                               *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iVal23 * 8))) +
                               *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + iVal23 * 8));
                    fVal2 = *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iStack00000034 * 8));
                    *arg1 = fVal2;
                    if ((globalData_00bcabbc <= fVal2) && (fVal2 <= _globalData_00bcabc4 + globalData_00bcabbc)) {
                      *uPtr15 = 0;
                      local_8 = local_8 + 1;
                      fPtr16 = fPtr16 + 2;
                      arg1 = arg1 + 2;
                      uPtr15 = uPtr15 + 1;
                      iStack00000034 = 0;
                    }
                  }
                }
              }
              else {
                local_8 = local_8 + 1;
                *fPtr16 = fVal2;
                fPtr16 = fPtr16 + 2;
                *arg1 = *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iStack00000034 * 8));
                arg1 = arg1 + 2;
                *uPtr15 = 0;
                uPtr15 = uPtr15 + 1;
                iStack00000034 = 0;
              }
            }
            iStack00000034 = iStack00000034 + 1;
          } while (iStack00000034 < local_8);
        }
        fStack00000078 = -3.4028235e+38;
        fStack0000007c = -3.4028235e+38;
        if (0 < local_8) {
          ptrVal21 = (int32_t *)((int32_t)register0x00000010 + 0x3fc8);
          iVal17 = local_8;
          do {
            iVal23 = -1;
            fStack00000044 = 3.4028235e+38;
            fStack00000048 = 3.4028235e+38;
            iVal20 = 0;
            fPtr16 = &fStack0000014c;
            do {
              if (((fStack0000007c < *fPtr16) ||
                  ((fStack00000078 < fPtr16[-1] && (fStack0000007c == *fPtr16)))) &&
                 ((*fPtr16 < fStack00000048 ||
                  ((fPtr16[-1] < fStack00000044 && (*fPtr16 == fStack00000048)))))) {
                fStack00000044 = fPtr16[-1];
                fStack00000048 = *fPtr16;
                iVal23 = iVal20;
              }
              iVal20 = iVal20 + 1;
              fPtr16 = fPtr16 + 2;
            } while (iVal20 < local_8);
            *ptrVal21 = iVal23;
            ptrVal21 = ptrVal21 + 1;
            iVal17 = iVal17 + -1;
            fStack00000078 = fStack00000044;
            fStack0000007c = fStack00000048;
          } while (iVal17 != 0);
        }
        iVal17 = 0;
        if (0 < local_8) {
          do {
            Vec3_RayPlane();
            inStack00000064 = inStack00000064 - 0.0;
            inStack00000068 = inStack00000068 - 0.0;
            inStack0000006c = inStack0000006c - -fVal1;
            fVal25 = ((long double)_globalData_00bcab08 + (long double)1073741824.0) *
                     (long double)*(float *)(iStack0000003c + 0x248);
            inStack00000140 =
                 (_globalData_00bcab10 + 1073741824.0) * (double)*(float *)(iStack0000003c + 0x248);
            iStack0000001c = (int32_t)(int64_t)ROUND(inStack00000140);
            inStack00000140 = inStack00000140 - (double)iStack0000001c;
            *(float *)((int32_t)register0x00000010 + iVal17 * 8 + 0x4f68) =
                 (float)((fVal25 - (long double)(int32_t)(int64_t)ROUND(fVal25)) +
                         (long double)inStack00000064 * (long double)*(float *)(iStack0000003c + 0x248) +
                        (long double)*(float *)(iStack0000003c + 0x254));
            *(float *)((int32_t)register0x00000010 + iVal17 * 8 + 0x4f6c) =
                 inStack00000068 * *(float *)(iStack0000003c + 0x248) + (float)inStack00000140 +
                 *(float *)(iStack0000003c + 600);
            fVal4 = inStack00000064 * globalData_00bcaaf8 +
                    inStack00000068 * globalData_00bcaafc + inStack0000006c * globalData_00bcab00;
            *(float *)((int32_t)register0x00000010 + iVal17 * 4 + 0x3028) = fVal4;
            if (fVal4 <= 4096.0) {
              fVal4 = 4096.0;
            }
            *(float *)((int32_t)register0x00000010 + iVal17 * 4 + 0x3028) = fVal4;
            iVal23 = Float_Log2();
            fVal4 = ((float)iVal23 - 130.0) * globalData_00a7da18 * 2000.0 * 0.00390625;
            if (0.0 <= fVal4) {
              if (1.0 < fVal4) {
                fVal4 = 1.0;
              }
            }
            else {
              fVal4 = 0.0;
            }
            *(float *)((int32_t)register0x00000010 + iVal17 * 4 + 0x6ea8) = fVal4;
            iVal17 = iVal17 + 1;
          } while (iVal17 < local_8);
        }
        if (2 < local_8) {
          if (*(int32_t *)(iStack0000003c + 0x44) == 0) {
            globalData_00a84a50 = 0;
          }
          else {
            globalData_00a84a50 = iStack0000003c + 0x20;
          }
          if (0 < local_8) {
            uPtr15 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)register0x00000010 + 0x7e60));
            ptrVal21 = (int32_t *)((int32_t)register0x00000010 + 0x3fc8);
            iVal17 = local_8;
            do {
              iVal23 = *ptrVal21;
              uPtr15[-1] = *(uint32_t *)(iStack0000003c + 0x25c);
              *uPtr15 = *(uint32_t *)(iStack0000003c + 0x260);
              uPtr15[1] = *(uint32_t *)(iStack0000003c + 0x264);
              uPtr15[2] = *(uint32_t *)(iStack0000003c + 0x268);
              uPtr15[-3] = *(uint32_t *)((int32_t)register0x00000010 + iVal23 * 8 + 0x4f68);
              uPtr15[-2] = *(uint32_t *)((int32_t)register0x00000010 + iVal23 * 8 + 0x4f6c);
              uPtr15[-6] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + iVal23 * 8));
              uVal3 = *(uint32_t *)((int32_t)register0x00000010 + iVal23 * 4 + 0x3028);
              uPtr15[-5] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iVal23 * 8));
              uPtr15[-4] = uVal3;
              ptrVal21 = ptrVal21 + 1;
              uPtr15 = uPtr15 + 9;
              iVal17 = iVal17 + -1;
            } while (iVal17 != 0);
          }
          (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))();
        }
        iVal17 = Task_FindLastChild();
        if ((iStack0000003c == iVal17) && (2 < local_8)) {
          globalData_00a84a50 = 0;
          if (0 < local_8) {
            ptrVal21 = (int32_t *)((int32_t)register0x00000010 + 0x3fc8);
            fPtr16 = (float *)(uintptr_t)(int64_t)(((int32_t)register0x00000010 + 0x7e60));
            do {
              iVal17 = *ptrVal21;
              ptrVal21 = ptrVal21 + 1;
              fPtr16[-1] = *(float *)((int32_t)register0x00000010 + iVal17 * 4 + 0x6ea8);
              *fPtr16 = arg1[0x20];
              fPtr16[1] = arg1[0x21];
              fPtr16[2] = arg1[0x22];
              fPtr16[-3] = 0.0;
              fPtr16[-2] = 0.0;
              fPtr16[-6] = *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + iVal17 * 8));
              fVal4 = *(float *)((int32_t)register0x00000010 + iVal17 * 4 + 0x3028);
              fPtr16[-5] = *(float *)(uintptr_t)(int64_t)(((int32_t)&fStack0000014c + iVal17 * 8));
              fPtr16[-4] = fVal4;
              local_8 = local_8 + -1;
              fPtr16 = fPtr16 + 9;
            } while (local_8 != 0);
          }
          (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))();
        }
        iStack0000003c = Task_FindNext();
      } while (iStack0000003c != 0);
    }
  }
  return;
}
