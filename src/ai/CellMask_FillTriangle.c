/*
 * Project I.G.I. (2000) - decompiled function 004E5610
 *
 * Name      : CellMask_FillTriangle
 * Module    : ai
 * Signature : void CellMask_FillTriangle (int32_t parameter1,float parameter2,float parameter3,float parameter4,float parameter5,float parameter6, float parameter7)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void CellMask_FillTriangle (int32_t parameter1,float parameter2,float parameter3,float parameter4,float parameter5,float parameter6, float parameter7)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint64_t localValue_24;
  float localValue_1c;
  float localValue_18;
  float localValue_14;
  float localValue_10;
  float localValue_c;
  uint32_t localValue_8;

  if (parameter5 <= parameter3) {
    floatValue1 = parameter5;
  }
  else {
    floatValue1 = parameter3;
  }
  if (parameter7 <= floatValue1) {
    floatValue1 = parameter7;
  }
  else if (parameter5 <= parameter3) {
    floatValue1 = parameter5;
  }
  else {
    floatValue1 = parameter3;
  }
  if (parameter3 <= parameter5) {
    floatValue2 = parameter5;
  }
  else {
    floatValue2 = parameter3;
  }
  if (floatValue2 <= parameter7) {
    floatValue2 = parameter7;
  }
  else if (parameter3 <= parameter5) {
    floatValue2 = parameter5;
  }
  else {
    floatValue2 = parameter3;
  }
  localValue_8 = (uint32_t)(int64_t)ROUND(floatValue1);
  unsignedValue5 = localValue_8;
  localValue_24 = (int64_t)ROUND(floatValue1) & 0xffffffff;
  localValue_8 = (uint32_t)(int64_t)ROUND(floatValue2);
  _globalData_00a5e404 = parameter2;
  do {
    if ((int32_t)localValue_8 < (int32_t)unsignedValue5) {
      return;
    }
    floatValue1 = (float)(int32_t)localValue_24;
    if ((-1 < (int32_t)unsignedValue5) && ((int32_t)unsignedValue5 < *(int32_t *)(parameter1 + 8))) {
      localValue_10 = 3.4028235e+38;
      localValue_c = -3.4028235e+38;
      if ((floatValue1 < parameter3) || (parameter5 < floatValue1)) {
        if (parameter5 <= floatValue1) {
          if (floatValue1 <= parameter3) goto label_004e5731;
          goto label_004e577b;
        }
label_004e5799:
        if (parameter7 <= floatValue1) {
          if (floatValue1 <= parameter5) goto label_004e57b7;
          goto label_004e57fd;
        }
label_004e581b:
        if ((parameter3 <= floatValue1) && (floatValue1 <= parameter7)) goto label_004e5839;
      }
      else {
label_004e5731:
        floatValue2 = ((parameter4 - parameter2) * (floatValue1 - parameter3)) / (parameter5 - parameter3) + parameter2;
        if (floatValue2 <= 3.4028235e+38) {
          localValue_10 = floatValue2;
        }
        if (-3.4028235e+38 <= floatValue2) {
          localValue_c = floatValue2;
        }
label_004e577b:
        if ((floatValue1 < parameter5) || (parameter7 < floatValue1)) goto label_004e5799;
label_004e57b7:
        floatValue2 = ((parameter6 - parameter4) * (floatValue1 - parameter5)) / (parameter7 - parameter5) + parameter4;
        if (floatValue2 <= localValue_10) {
          localValue_10 = floatValue2;
        }
        if (localValue_c <= floatValue2) {
          localValue_c = floatValue2;
        }
label_004e57fd:
        if ((floatValue1 < parameter7) || (parameter3 < floatValue1)) goto label_004e581b;
label_004e5839:
        floatValue2 = ((parameter2 - parameter6) * (floatValue1 - parameter7)) / (parameter3 - parameter7) + parameter6;
        if (floatValue2 <= localValue_10) {
          localValue_10 = floatValue2;
        }
        if (localValue_c <= floatValue2) {
          localValue_c = floatValue2;
        }
      }
      floatValue2 = floatValue1 + 1.0;
      localValue_18 = 3.4028235e+38;
      localValue_1c = localValue_10;
      localValue_14 = -3.4028235e+38;
      if (((parameter3 <= floatValue2) && (floatValue2 <= parameter5)) || ((parameter5 <= floatValue2 && (floatValue2 <= parameter3))))
      {
        floatValue3 = ((parameter4 - parameter2) * (floatValue2 - parameter3)) / (parameter5 - parameter3) + parameter2;
        if (floatValue3 <= 3.4028235e+38) {
          localValue_18 = floatValue3;
        }
        if (-3.4028235e+38 <= floatValue3) {
          localValue_14 = floatValue3;
        }
      }
      if (((parameter5 <= floatValue2) && (floatValue2 <= parameter7)) || ((parameter7 <= floatValue2 && (floatValue2 <= parameter5))))
      {
        floatValue3 = ((parameter6 - parameter4) * (floatValue2 - parameter5)) / (parameter7 - parameter5) + parameter4;
        if (floatValue3 <= localValue_18) {
          localValue_18 = floatValue3;
        }
        if (localValue_14 <= floatValue3) {
          localValue_14 = floatValue3;
        }
      }
      if (((parameter7 <= floatValue2) && (floatValue2 <= parameter3)) || ((parameter3 <= floatValue2 && (floatValue2 <= parameter7))))
      {
        floatValue3 = ((parameter2 - parameter6) * (floatValue2 - parameter7)) / (parameter3 - parameter7) + parameter6;
        if (floatValue3 <= localValue_18) {
          localValue_18 = floatValue3;
        }
        if (localValue_14 <= floatValue3) {
          localValue_14 = floatValue3;
        }
      }
      if ((floatValue1 <= parameter3) && (parameter3 <= floatValue2)) {
        if (parameter2 <= localValue_10) {
          localValue_1c = parameter2;
        }
        if (localValue_c <= parameter2) {
          localValue_c = parameter2;
        }
      }
      if ((floatValue1 <= parameter5) && (parameter5 <= floatValue2)) {
        if (parameter4 <= localValue_1c) {
          localValue_1c = parameter4;
        }
        if (localValue_c <= parameter4) {
          localValue_c = parameter4;
        }
      }
      if ((floatValue1 <= parameter7) && (parameter7 <= floatValue2)) {
        if (parameter6 <= localValue_1c) {
          localValue_1c = parameter6;
        }
        if (localValue_c <= parameter6) {
          localValue_c = parameter6;
        }
      }
      if ((localValue_1c <= localValue_c) || (localValue_18 <= localValue_14)) {
        if (localValue_18 <= localValue_1c) {
          localValue_1c = localValue_18;
        }
        igi_subpiece32((const void *)&(localValue_24), 0) = (int32_t)(int64_t)ROUND(localValue_1c);
        integerValue4 = (int32_t)localValue_24;
        if (localValue_1c <= localValue_14) {
          localValue_c = localValue_14;
        }
        igi_subpiece32((const void *)&(localValue_24), 0) = (int32_t)(int64_t)ROUND(localValue_c);
        for (; integerValue4 <= (int32_t)localValue_24; integerValue4 = integerValue4 + 1) {
          if ((-1 < integerValue4) && (integerValue4 < *(int32_t *)(parameter1 + 8))) {
            DynCubeObj_OnTick(parameter1,integerValue4,unsignedValue5);
          }
        }
      }
    }
    unsignedValue5 = unsignedValue5 + 1;
    localValue_24 = (uint64_t)unsignedValue5;
  } while( true );
}
