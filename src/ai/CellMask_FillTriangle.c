/*
 * Project I.G.I. (2000) - decompiled function 004E5610
 *
 * Name      : CellMask_FillTriangle
 * Module    : ai
 * Signature : uint32_t CellMask_FillTriangle(int32_t matrix, double axisX, double axisY, double boundX, double boundY, double centerX, double centerY)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t CellMask_FillTriangle(int32_t matrix, double axisX, double axisY, double boundX, double boundY, double centerX, double centerY)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  int32_t intValue4;
  uint32_t uintValue5;
  uint64_t localVar_24;
  float localVar_1c;
  float localVar_18;
  float localVar_14;
  float localVar_10;
  float localVar_c;
  uint32_t localVar_8;

  if (boundY <= axisY) {
    floatValue1 = boundY;
  }
  else {
    floatValue1 = axisY;
  }
  if (centerY <= floatValue1) {
    floatValue1 = centerY;
  }
  else if (boundY <= axisY) {
    floatValue1 = boundY;
  }
  else {
    floatValue1 = axisY;
  }
  if (axisY <= boundY) {
    floatValue2 = boundY;
  }
  else {
    floatValue2 = axisY;
  }
  if (floatValue2 <= centerY) {
    floatValue2 = centerY;
  }
  else if (axisY <= boundY) {
    floatValue2 = boundY;
  }
  else {
    floatValue2 = axisY;
  }
  localVar_8 = (uint32_t)(int64_t)ROUND(floatValue1);
  uintValue5 = localVar_8;
  localVar_24 = (int64_t)ROUND(floatValue1) & 0xffffffff;
  localVar_8 = (uint32_t)(int64_t)ROUND(floatValue2);
  _globalData_00a5e404 = axisX;
  do {
    if ((int32_t)localVar_8 < (int32_t)uintValue5) {
      return 0;
    }
    floatValue1 = (float)(int32_t)localVar_24;
    if ((-1 < (int32_t)uintValue5) && ((int32_t)uintValue5 < *(int32_t *)(matrix + 8))) {
      localVar_10 = 3.4028235e+38;
      localVar_c = -3.4028235e+38;
      if ((floatValue1 < axisY) || (boundY < floatValue1)) {
        if (boundY <= floatValue1) {
          if (floatValue1 <= axisY) goto label_004e5731;
          goto label_004e577b;
        }
label_004e5799:
        if (centerY <= floatValue1) {
          if (floatValue1 <= boundY) goto label_004e57b7;
          goto label_004e57fd;
        }
label_004e581b:
        if ((axisY <= floatValue1) && (floatValue1 <= centerY)) goto label_004e5839;
      }
      else {
label_004e5731:
        floatValue2 = ((boundX - axisX) * (floatValue1 - axisY)) / (boundY - axisY) + axisX;
        if (floatValue2 <= 3.4028235e+38) {
          localVar_10 = floatValue2;
        }
        if (-3.4028235e+38 <= floatValue2) {
          localVar_c = floatValue2;
        }
label_004e577b:
        if ((floatValue1 < boundY) || (centerY < floatValue1)) goto label_004e5799;
label_004e57b7:
        floatValue2 = ((centerX - boundX) * (floatValue1 - boundY)) / (centerY - boundY) + boundX;
        if (floatValue2 <= localVar_10) {
          localVar_10 = floatValue2;
        }
        if (localVar_c <= floatValue2) {
          localVar_c = floatValue2;
        }
label_004e57fd:
        if ((floatValue1 < centerY) || (axisY < floatValue1)) goto label_004e581b;
label_004e5839:
        floatValue2 = ((axisX - centerX) * (floatValue1 - centerY)) / (axisY - centerY) + centerX;
        if (floatValue2 <= localVar_10) {
          localVar_10 = floatValue2;
        }
        if (localVar_c <= floatValue2) {
          localVar_c = floatValue2;
        }
      }
      floatValue2 = floatValue1 + 1.0;
      localVar_18 = 3.4028235e+38;
      localVar_1c = localVar_10;
      localVar_14 = -3.4028235e+38;
      if (((axisY <= floatValue2) && (floatValue2 <= boundY)) || ((boundY <= floatValue2 && (floatValue2 <= axisY))))
      {
        floatValue3 = ((boundX - axisX) * (floatValue2 - axisY)) / (boundY - axisY) + axisX;
        if (floatValue3 <= 3.4028235e+38) {
          localVar_18 = floatValue3;
        }
        if (-3.4028235e+38 <= floatValue3) {
          localVar_14 = floatValue3;
        }
      }
      if (((boundY <= floatValue2) && (floatValue2 <= centerY)) || ((centerY <= floatValue2 && (floatValue2 <= boundY))))
      {
        floatValue3 = ((centerX - boundX) * (floatValue2 - boundY)) / (centerY - boundY) + boundX;
        if (floatValue3 <= localVar_18) {
          localVar_18 = floatValue3;
        }
        if (localVar_14 <= floatValue3) {
          localVar_14 = floatValue3;
        }
      }
      if (((centerY <= floatValue2) && (floatValue2 <= axisY)) || ((axisY <= floatValue2 && (floatValue2 <= centerY))))
      {
        floatValue3 = ((axisX - centerX) * (floatValue2 - centerY)) / (axisY - centerY) + centerX;
        if (floatValue3 <= localVar_18) {
          localVar_18 = floatValue3;
        }
        if (localVar_14 <= floatValue3) {
          localVar_14 = floatValue3;
        }
      }
      if ((floatValue1 <= axisY) && (axisY <= floatValue2)) {
        if (axisX <= localVar_10) {
          localVar_1c = axisX;
        }
        if (localVar_c <= axisX) {
          localVar_c = axisX;
        }
      }
      if ((floatValue1 <= boundY) && (boundY <= floatValue2)) {
        if (boundX <= localVar_1c) {
          localVar_1c = boundX;
        }
        if (localVar_c <= boundX) {
          localVar_c = boundX;
        }
      }
      if ((floatValue1 <= centerY) && (centerY <= floatValue2)) {
        if (centerX <= localVar_1c) {
          localVar_1c = centerX;
        }
        if (localVar_c <= centerX) {
          localVar_c = centerX;
        }
      }
      if ((localVar_1c <= localVar_c) || (localVar_18 <= localVar_14)) {
        if (localVar_18 <= localVar_1c) {
          localVar_1c = localVar_18;
        }
        igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_24))){(const void *)&(localVar_24)}), 0, (int32_t)(int64_t)ROUND(localVar_1c));
        intValue4 = (int32_t)localVar_24;
        if (localVar_1c <= localVar_14) {
          localVar_c = localVar_14;
        }
        igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_24))){(const void *)&(localVar_24)}), 0, (int32_t)(int64_t)ROUND(localVar_c));
        for (; intValue4 <= (int32_t)localVar_24; intValue4 = intValue4 + 1) {
          if ((-1 < intValue4) && (intValue4 < *(int32_t *)(matrix + 8))) {
            CellMask_Set((CellMask *)(uintptr_t)(matrix), (int)(intValue4), (int)(uintValue5));
          }
        }
      }
    }
    uintValue5 = uintValue5 + 1;
    localVar_24 = (uint64_t)uintValue5;
  } while( true );
}
