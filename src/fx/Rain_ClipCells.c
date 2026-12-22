/*
 * Project I.G.I. (2000) - decompiled function 00499910
 *
 * Name      : Rain_ClipCells
 * Module    : fx
 * Signature : void Rain_ClipCells(Rain * rain, double doubleValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Rain_ClipCells(Rain * rain, double doubleValue)
{
  int32_t result = (int32_t)igi_guest_addr((const void *)(rain));
  double coordZ = (double)(doubleValue);
  int32_t mode;
  int32_t mode2;
  uint32_t uintValue3;
  uint32_t uintValue4;
  int32_t intValue5;
  uint32_t uintValue6;
  uint32_t uintValue7;
  double * doublePtr8;
  double * doublePtr9;
  long double floatValue10;
  long double floatValue11;
  long double floatValue12;
  int32_t localVar_5c;
  float localVar_58;
  float localVar_54;
  float localVar_50;
  float localVar_4c;
  float localVar_48;
  float localVar_44;
  float localVar_40;
  float localVar_3c;
  float localVar_38;
  float localVar_34;
  float localVar_30;
  float localVar_2c;
  float localVar_28;
  float localVar_24;
  uint32_t localVar_18;
  uint32_t stackUint_14;
  double localVar_10;

  doublePtr8 = (double *)
           ((*(int32_t *)(result + 0x5644) + 0x8b + *(int32_t *)(result + 0x5640) * 0x18) * 0x20 + result
           );
  mode = Display_GetMode();
  mode = *(int32_t *)(mode + 4);
  mode2 = Display_GetMode();
  mode2 = *(int32_t *)(mode2 + 8);
  localVar_5c = 10;
  do {
    intValue5 = 10;
    do {
      doublePtr9 = doublePtr8;
      uintValue6 = 0x1f;
      if ((*(uint8_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 0x1c)) & 0x20) != 0) {
        localVar_18 = *(uint32_t *)(doublePtr9 + 1);
        stackUint_14 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 0xc));
        floatValue10 = (long double)*doublePtr9 - (long double)_globalData_00bcab08;
        floatValue11 = (long double)doublePtr9[1] - (long double)_globalData_00bcab10;
        floatValue12 = (long double)coordZ - (long double)_globalData_00bcab18;
        localVar_50 = (float)((long double)globalData_00bcaae0 * floatValue10 +
                          (long double)globalData_00bcaae4 * floatValue11 + (long double)_globalData_00bcaae8 * floatValue12);
        localVar_4c = (float)((long double)_globalData_00bcaaec * floatValue10 +
                          (long double)_globalData_00bcaaf0 * floatValue11 + (long double)_globalData_00bcaaf4 * floatValue12);
        floatValue10 = (long double)globalData_00bcaaf8 * floatValue10 +
                 (long double)globalData_00bcaafc * floatValue11 + (long double)globalData_00bcab00 * floatValue12;
        localVar_48 = (float)floatValue10;
        localVar_2c = localVar_50;
        localVar_28 = localVar_4c;
        localVar_24 = localVar_48;
        if (floatValue10 <= (long double)0.0) {
          uintValue7 = 0xfffffffe;
          if (localVar_50 <= 0.0) {
            uintValue7 = 0xfffffffb;
          }
          uintValue7 = uintValue7 & 0x3f;
          uintValue3 = 0xfffffffd;
          if (localVar_4c <= 0.0) {
            uintValue3 = 0xfffffff7;
          }
        }
        else {
          TransContext_ProjectView((float *)(uintptr_t)(&localVar_58), (const float *)(uintptr_t)(&localVar_2c));
          uintValue7 = ~(uint32_t)(0.0 < localVar_58) & 0x3f & ~((uint32_t)(0.0 < localVar_54) * 2) &
                  ~((uint32_t)(localVar_58 < (float)mode) * 4);
          if ((float)mode2 <= localVar_54) {
            uintValue3 = 0xffffffef;
          }
          else {
            uintValue3 = 0xffffffe7;
          }
        }
        localVar_10 = coordZ + 73728.0;
        localVar_18 = *(uint32_t *)(doublePtr9 + 1);
        stackUint_14 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 0xc));
        floatValue10 = (long double)*doublePtr9 - (long double)_globalData_00bcab08;
        floatValue11 = (long double)doublePtr9[1] - (long double)_globalData_00bcab10;
        floatValue12 = (long double)localVar_10 - (long double)_globalData_00bcab18;
        localVar_44 = (float)(floatValue10 * (long double)globalData_00bcaae0 +
                          floatValue11 * (long double)globalData_00bcaae4 + floatValue12 * (long double)_globalData_00bcaae8);
        localVar_40 = (float)(floatValue10 * (long double)_globalData_00bcaaec +
                          floatValue11 * (long double)_globalData_00bcaaf0 + floatValue12 * (long double)_globalData_00bcaaf4);
        floatValue10 = floatValue10 * (long double)globalData_00bcaaf8 +
                 floatValue11 * (long double)globalData_00bcaafc + floatValue12 * (long double)globalData_00bcab00;
        localVar_3c = (float)floatValue10;
        localVar_38 = localVar_44;
        localVar_34 = localVar_40;
        localVar_30 = localVar_3c;
        if (floatValue10 <= (long double)0.0) {
          uintValue4 = 0xfffffffe;
          if (localVar_44 <= 0.0) {
            uintValue4 = 0xfffffffb;
          }
          uintValue6 = 0xfffffffd;
          if (localVar_40 <= 0.0) {
            uintValue6 = 0xfffffff7;
          }
          uintValue6 = uintValue7 & uintValue3 & uintValue4 & uintValue6;
        }
        else {
          TransContext_ProjectView((float *)(uintptr_t)(&localVar_58), (const float *)(uintptr_t)(&localVar_38));
          uintValue6 = uintValue7 & uintValue3 & ~(uint32_t)(0.0 < localVar_58) & ~((uint32_t)(0.0 < localVar_54) * 2) &
                  ~((uint32_t)(localVar_58 < (float)mode) << 2);
          if ((float)mode2 <= localVar_54) {
            uintValue6 = uintValue6 & 0xffffffef;
          }
          else {
            uintValue6 = uintValue6 & 0xffffffe7;
          }
        }
        *(float *)(doublePtr9 + 3) = (localVar_30 + localVar_24) * 0.5;
      }
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 0x1c)) = uintValue6;
      intValue5 = intValue5 + -1;
      doublePtr8 = doublePtr9 + 4;
    } while (intValue5 != 0);
    doublePtr8 = doublePtr9 + 0x3c;
    localVar_5c = localVar_5c + -1;
  } while (localVar_5c != 0);
  return;

}
