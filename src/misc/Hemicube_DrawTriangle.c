/*
 * Project I.G.I. (2000) - decompiled function 00521110
 *
 * Name      : Hemicube_DrawTriangle
 * Module    : misc
 * Signature : void Hemicube_DrawTriangle(int * intPtr, float * floatPtr, int intValue, int * intPtr2, int intValue2, int intValue3, int intValue4, int intValue5, int intValue6, int intValue7, float * floatPtr2, float * floatPtr3, float * floatPtr4, float * floatPtr5, float * floatPtr6, float * floatPtr7, int intValue8)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Hemicube_DrawTriangle(int * intPtr, float * floatPtr, int intValue, int * intPtr2, int intValue2, int intValue3, int intValue4, int intValue5, int intValue6, int intValue7, float * floatPtr2, float * floatPtr3, float * floatPtr4, float * floatPtr5, float * floatPtr6, float * floatPtr7, int intValue8)
{
  int32_t color = (int32_t)igi_guest_addr((const void *)(intPtr));
  int32_t depth = (int32_t)igi_guest_addr((const void *)(floatPtr));
  int32_t pitch = (int32_t)(intValue);
  int32_t ids = (int32_t)igi_guest_addr((const void *)(intPtr2));
  uint32_t idW = (uint32_t)(intValue2);
  int32_t idH = (int32_t)(intValue3);
  int32_t minX = (int32_t)(intValue4);
  int32_t minY = (int32_t)(intValue5);
  int32_t maxX = (int32_t)(intValue6);
  int32_t maxY = (int32_t)(intValue7);
  float * valueA = (float *)igi_ptr((uintptr_t)(floatPtr2));
  float * valueB = (float *)igi_ptr((uintptr_t)(floatPtr3));
  float * count = (float *)igi_ptr((uintptr_t)(floatPtr4));
  float * target = (float *)igi_ptr((uintptr_t)(floatPtr5));
  float * textBox = (float *)igi_ptr((uintptr_t)(floatPtr6));
  float * texCoord = (float *)igi_ptr((uintptr_t)(floatPtr7));
  int32_t affine = (int32_t)(intValue8);
  uint32_t uintValue1;
  double doubleValue2;
  double doubleValue3;
  double doubleValue4;
  double doubleValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  double doubleValue11;
  bool byteValue12;
  int32_t intValue13;
  uint32_t uintValue14;
  uint8_t byteValue15;
  float * floatPtr16;
  uint32_t uintValue17;
  float * floatPtr18;
  int32_t intValue19;
  int32_t intValue20;
  long double floatValue21;
  long double floatValue22;
  long double floatValue23;
  long double floatValue24;
  long double floatValue25;
  float localVar_88 [2];
  float localVar_80 [8];
  double localVar_60;
  float * localVar_58;
  double localVar_54;
  float * localVar_40;
  double localVar_2c;
  float * localVar_20;
  int32_t localVar_1c;
  double localVar_14;
  double localVar_c;

  localVar_58 = valueA;
  byteValue12 = false;
  if ((valueA[1] <= valueB[1]) || (valueA[1] <= count[1])) {
    if (count[1] < valueB[1]) {
      valueA = valueB;
      localVar_40 = textBox;
    }
    else {
      valueA = count;
      localVar_40 = texCoord;
    }
  }
  else {
    localVar_40 = target;
  }
  if ((valueB[1] <= localVar_58[1]) || (count[1] <= localVar_58[1])) {
    if (count[1] <= valueB[1]) {
      localVar_20 = count;
      floatPtr18 = texCoord;
    }
    else {
      localVar_20 = valueB;
      floatPtr18 = textBox;
    }
  }
  else {
    localVar_20 = localVar_58;
    floatPtr18 = target;
  }
  if (localVar_20[1] != valueA[1]) {
    if ((localVar_58 == localVar_20) || (localVar_58 == valueA)) {
      if ((valueB == localVar_20) || (valueB == valueA)) {
        localVar_58 = count;
        target = texCoord;
      }
      else {
        localVar_58 = valueB;
        target = textBox;
      }
    }
    else {
    }
    floatValue6 = (*valueA - *localVar_20) * ((localVar_58[1] - localVar_20[1]) / (valueA[1] - localVar_20[1])) +
            *localVar_20;
    if (floatValue6 <= *localVar_58) {
      if (*localVar_58 <= floatValue6) {
        return;
      }
      count = localVar_80;
      valueB = localVar_88;
      floatPtr16 = target;
      textBox = localVar_58;
    }
    else {
      textBox = localVar_80;
      floatPtr16 = localVar_88;
      valueB = target;
      count = localVar_58;
    }
    uintValue1 = idW - 1;
    uintValue17 = idH - 1;
    intValue20 = 0x1f;
    if (idW != 0) {
      for (; idW >> intValue20 == 0; intValue20 = intValue20 + -1) {
      }
    }
    if (localVar_20[1] < 0.0) {
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (uint32_t)(int64_t)ROUND(localVar_20[1]));
      target = (float *)(uintptr_t)(int64_t)(igi_subpiece32((const void *)&(localVar_c), 0));
    }
    else {
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (uint32_t)(int64_t)ROUND(localVar_20[1] + 0.99999));
      target = (float *)(uintptr_t)(int64_t)(igi_subpiece32((const void *)&(localVar_c), 0));
    }
    if (localVar_58[1] < 0.0) {
      localVar_c = (double)(int64_t)ROUND(localVar_58[1] - 0.99999);
    }
    else {
      localVar_c = (double)(int64_t)ROUND(localVar_58[1]);
    }
    if ((int32_t)target < minY) {
      target = (float *)minY;
    }
    idH = igi_subpiece32((const void *)&(localVar_c), 0) + 1;
    if (maxY < (int32_t)(igi_subpiece32((const void *)&(localVar_c), 0) + 1)) {
      idH = maxY;
    }
    byteValue15 = (uint8_t)intValue20;
    if ((int32_t)target < idH) {
      byteValue12 = true;
      floatValue6 = *textBox - *count;
      floatValue7 = localVar_58[1] - localVar_20[1];
      if (count == localVar_58) {
        floatValue9 = (*count - *localVar_20) / floatValue7;
      }
      else {
        floatValue9 = (*valueA - *localVar_20) / (valueA[1] - localVar_20[1]);
      }
      localVar_60 = (double)floatValue9;
      if (textBox == localVar_58) {
        floatValue8 = (*textBox - *localVar_20) / floatValue7;
      }
      else {
        floatValue8 = (*valueA - *localVar_20) / (valueA[1] - localVar_20[1]);
      }
      localVar_54 = (double)floatValue8;
      floatValue10 = (count[2] - localVar_20[2]) / floatValue7;
      doubleValue2 = (double)((*valueB - *floatPtr18) / floatValue7);
      doubleValue3 = (double)((valueB[1] - floatPtr18[1]) / floatValue7);
      floatValue7 = (textBox[2] - count[2]) / floatValue6;
      floatValue8 = (*floatPtr16 - *valueB) / floatValue6;
      intValue20 = (int32_t)target * pitch;
      floatValue6 = (floatPtr16[1] - valueB[1]) / floatValue6;
      idH = idH - (int32_t)target;
      doubleValue4 = (double)((long double)(int32_t)target - (long double)localVar_20[1]);
      floatValue21 = ((long double)(int32_t)target - (long double)localVar_20[1]) * (long double)floatValue9 + (long double)*localVar_20
      ;
      doubleValue5 = doubleValue4 * localVar_54 + (double)*localVar_20;
      floatValue22 = (long double)doubleValue4 * (long double)floatValue10 + (long double)localVar_20[2];
      localVar_2c = doubleValue4 * doubleValue2 + (double)*floatPtr18;
      localVar_14 = doubleValue4 * doubleValue3 + (double)floatPtr18[1];
      do {
        if (floatValue21 < (long double)0.0) {
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (uint32_t)(int64_t)ROUND(floatValue21));
          target = (float *)(uintptr_t)(int64_t)(igi_subpiece32((const void *)&(localVar_c), 0));
        }
        else {
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (uint32_t)(int64_t)ROUND(floatValue21 + (long double)0.9999899864196777));
          target = (float *)(uintptr_t)(int64_t)(igi_subpiece32((const void *)&(localVar_c), 0));
        }
        if (doubleValue5 < 0.0) {
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (uint32_t)(int64_t)ROUND(doubleValue5 - 0.9999899864196777));
        }
        else {
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (uint32_t)(int64_t)ROUND(doubleValue5));
        }
        if ((int32_t)target < minX) {
          target = (float *)minX;
        }
        intValue13 = igi_subpiece32((const void *)&(localVar_c), 0) + 1;
        if (maxX < (int32_t)(igi_subpiece32((const void *)&(localVar_c), 0) + 1)) {
          intValue13 = maxX;
        }
        if (affine == 0) {
          if ((int32_t)target < intValue13) {
            intValue19 = ((int32_t)target + intValue20) * 4;
            floatPtr18 = (float *)(intValue19 + depth);
            intValue19 = intValue19 - (int32_t)floatPtr18;
            doubleValue4 = (double)((long double)(int32_t)target - floatValue21);
            intValue13 = intValue13 - (int32_t)target;
            floatValue23 = ((long double)(int32_t)target - floatValue21) * (long double)floatValue7 + floatValue22;
            floatValue24 = (long double)doubleValue4 * (long double)floatValue8 + (long double)localVar_2c;
            floatValue25 = (long double)doubleValue4 * (long double)floatValue6 + (long double)localVar_14;
            do {
              if ((long double)*floatPtr18 < floatValue23) {
                igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (uint32_t)(int64_t)ROUND(((long double)1.0 / floatValue23) * floatValue25));
                uintValue14 = igi_subpiece32((const void *)&(localVar_c), 0) & uintValue17;
                igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (uint32_t)(int64_t)ROUND(((long double)1.0 / floatValue23) * floatValue24));
                *(uint32_t *)(uintptr_t)(int64_t)((intValue19 + color + (int32_t)floatPtr18)) =
                     *(uint32_t *)(uintptr_t)(int64_t)((ids + ((uintValue14 << (byteValue15 & 0x1f)) + (igi_subpiece32((const void *)&(localVar_c), 0) & uintValue1)) * 4));
                *floatPtr18 = (float)floatValue23;
              }
              floatValue23 = floatValue23 + (long double)floatValue7;
              floatValue24 = floatValue24 + (long double)floatValue8;
              floatValue25 = floatValue25 + (long double)floatValue6;
              floatPtr18 = floatPtr18 + 1;
              intValue13 = intValue13 + -1;
            } while (intValue13 != 0);
          }
        }
        else if ((int32_t)target < intValue13) {
          intValue19 = ((int32_t)target + intValue20) * 4;
          floatPtr18 = (float *)(intValue19 + depth);
          intValue19 = intValue19 - (int32_t)floatPtr18;
          doubleValue4 = (double)((long double)(int32_t)target - floatValue21);
          intValue13 = intValue13 - (int32_t)target;
          floatValue23 = ((long double)(int32_t)target - floatValue21) * (long double)floatValue7 + floatValue22;
          doubleValue11 = doubleValue4 * (double)floatValue8 + localVar_2c;
          doubleValue4 = doubleValue4 * (double)floatValue6 + localVar_14;
          do {
            if (floatValue23 < (long double)*floatPtr18) {
              igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (uint32_t)(int64_t)ROUND(doubleValue4));
              uintValue14 = igi_subpiece32((const void *)&(localVar_c), 0) & uintValue17;
              igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (uint32_t)(int64_t)ROUND(doubleValue11));
              *(uint32_t *)(uintptr_t)(int64_t)((intValue19 + color + (int32_t)floatPtr18)) =
                   *(uint32_t *)(uintptr_t)(int64_t)((ids + ((uintValue14 << (byteValue15 & 0x1f)) + (igi_subpiece32((const void *)&(localVar_c), 0) & uintValue1)) * 4));
              *floatPtr18 = (float)floatValue23;
            }
            floatValue23 = floatValue23 + (long double)floatValue7;
            doubleValue11 = doubleValue11 + (double)floatValue8;
            doubleValue4 = doubleValue4 + (double)floatValue6;
            floatPtr18 = floatPtr18 + 1;
            intValue13 = intValue13 + -1;
          } while (intValue13 != 0);
        }
        floatValue21 = floatValue21 + (long double)floatValue9;
        doubleValue5 = doubleValue5 + localVar_54;
        floatValue22 = floatValue22 + (long double)floatValue10;
        localVar_2c = localVar_2c + doubleValue2;
        intValue20 = intValue20 + pitch;
        idH = idH + -1;
        localVar_14 = localVar_14 + doubleValue3;
      } while (idH != 0);
      localVar_c = doubleValue5;
    }
    else {
      floatValue21 = (long double)localVar_c;
    }
    if (localVar_58[1] < 0.0) {
      localVar_1c = (int32_t)(int64_t)ROUND(localVar_58[1]);
      target = (float *)localVar_1c;
    }
    else {
      localVar_1c = (int32_t)(int64_t)ROUND(localVar_58[1] + 0.99999);
      target = (float *)localVar_1c;
    }
    if (valueA[1] < 0.0) {
      localVar_1c = (int32_t)(int64_t)ROUND(valueA[1] - 0.99999);
    }
    else {
      localVar_1c = (int32_t)(int64_t)ROUND(valueA[1]);
    }
    if ((int32_t)target < minY) {
      target = (float *)minY;
    }
    minY = localVar_1c + 1;
    if (maxY < localVar_1c + 1) {
      minY = maxY;
    }
    if ((int32_t)target < minY) {
      floatValue6 = *textBox - *count;
      floatValue7 = valueA[1] - localVar_58[1];
      if (count == localVar_58) {
        localVar_60 = (double)((*valueA - *count) / floatValue7);
      }
      else if (!byteValue12) {
        localVar_60 = (double)((*valueA - *localVar_20) / (valueA[1] - localVar_20[1]));
      }
      if (textBox == localVar_58) {
        localVar_54 = (double)((*valueA - *textBox) / floatValue7);
      }
      else if (!byteValue12) {
        localVar_54 = (double)((*valueA - *localVar_20) / (valueA[1] - localVar_20[1]));
      }
      floatValue8 = (valueA[2] - count[2]) / floatValue7;
      doubleValue2 = (double)((*localVar_40 - *valueB) / floatValue7);
      doubleValue3 = (double)((localVar_40[1] - valueB[1]) / floatValue7);
      floatValue7 = (textBox[2] - count[2]) / floatValue6;
      floatValue9 = (*floatPtr16 - *valueB) / floatValue6;
      floatValue6 = (floatPtr16[1] - valueB[1]) / floatValue6;
      floatValue10 = (float)(int32_t)target - localVar_58[1];
      doubleValue4 = (double)floatValue10;
      if ((count == localVar_58) || (!byteValue12)) {
        floatValue21 = (long double)floatValue10 * (long double)localVar_60 + (long double)*count;
      }
      if ((textBox == localVar_58) || (!byteValue12)) {
        localVar_c = doubleValue4 * localVar_54 + (double)*textBox;
      }
      floatValue22 = (long double)floatValue10 * (long double)floatValue8 + (long double)count[2];
      localVar_2c = doubleValue4 * doubleValue2 + (double)*valueB;
      textBox = (float *)(uintptr_t)(int64_t)(((int32_t)target * pitch));
      localVar_14 = doubleValue4 * doubleValue3 + (double)valueB[1];
      minY = minY - (int32_t)target;
      doubleValue4 = localVar_c;
      do {
        if (floatValue21 < (long double)0.0) {
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (uint32_t)(int64_t)ROUND(floatValue21));
          target = (float *)(uintptr_t)(int64_t)(igi_subpiece32((const void *)&(localVar_c), 0));
        }
        else {
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (uint32_t)(int64_t)ROUND(floatValue21 + (long double)0.9999899864196777));
          target = (float *)(uintptr_t)(int64_t)(igi_subpiece32((const void *)&(localVar_c), 0));
        }
        if (doubleValue4 < 0.0) {
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (uint32_t)(int64_t)ROUND(doubleValue4 - 0.9999899864196777));
        }
        else {
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (uint32_t)(int64_t)ROUND(doubleValue4));
        }
        if ((int32_t)target < minX) {
          target = (float *)minX;
        }
        intValue20 = igi_subpiece32((const void *)&(localVar_c), 0) + 1;
        if (maxX < (int32_t)(igi_subpiece32((const void *)&(localVar_c), 0) + 1)) {
          intValue20 = maxX;
        }
        if (affine == 0) {
          if ((int32_t)target < intValue20) {
            intValue13 = ((int32_t)target + (int32_t)textBox) * 4;
            floatPtr18 = (float *)(intValue13 + depth);
            intValue13 = intValue13 - (int32_t)floatPtr18;
            doubleValue5 = (double)((long double)(int32_t)target - floatValue21);
            intValue20 = intValue20 - (int32_t)target;
            floatValue23 = ((long double)(int32_t)target - floatValue21) * (long double)floatValue7 + floatValue22;
            floatValue24 = (long double)doubleValue5 * (long double)floatValue9 + (long double)localVar_2c;
            floatValue25 = (long double)doubleValue5 * (long double)floatValue6 + (long double)localVar_14;
            do {
              if ((long double)*floatPtr18 < floatValue23) {
                igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (uint32_t)(int64_t)ROUND(((long double)1.0 / floatValue23) * floatValue25));
                uintValue14 = igi_subpiece32((const void *)&(localVar_c), 0) & uintValue17;
                igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (uint32_t)(int64_t)ROUND(((long double)1.0 / floatValue23) * floatValue24));
                *(uint32_t *)(uintptr_t)(int64_t)((intValue13 + color + (int32_t)floatPtr18)) =
                     *(uint32_t *)(uintptr_t)(int64_t)((ids + ((uintValue14 << (byteValue15 & 0x1f)) + (igi_subpiece32((const void *)&(localVar_c), 0) & uintValue1)) * 4));
                *floatPtr18 = (float)floatValue23;
              }
              floatValue23 = floatValue23 + (long double)floatValue7;
              floatValue24 = floatValue24 + (long double)floatValue9;
              floatValue25 = floatValue25 + (long double)floatValue6;
              floatPtr18 = floatPtr18 + 1;
              intValue20 = intValue20 + -1;
            } while (intValue20 != 0);
          }
        }
        else if ((int32_t)target < intValue20) {
          intValue13 = ((int32_t)target + (int32_t)textBox) * 4;
          floatPtr18 = (float *)(intValue13 + depth);
          intValue13 = intValue13 - (int32_t)floatPtr18;
          doubleValue5 = (double)((long double)(int32_t)target - floatValue21);
          intValue20 = intValue20 - (int32_t)target;
          floatValue23 = ((long double)(int32_t)target - floatValue21) * (long double)floatValue7 + floatValue22;
          doubleValue11 = doubleValue5 * (double)floatValue9 + localVar_2c;
          doubleValue5 = doubleValue5 * (double)floatValue6 + localVar_14;
          do {
            if (floatValue23 < (long double)*floatPtr18) {
              igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (uint32_t)(int64_t)ROUND(doubleValue5));
              uintValue14 = igi_subpiece32((const void *)&(localVar_c), 0) & uintValue17;
              igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_c))){(const void *)&(localVar_c)}), 0, (uint32_t)(int64_t)ROUND(doubleValue11));
              *(uint32_t *)(uintptr_t)(int64_t)((intValue13 + color + (int32_t)floatPtr18)) =
                   *(uint32_t *)(uintptr_t)(int64_t)((ids + ((uintValue14 << (byteValue15 & 0x1f)) + (igi_subpiece32((const void *)&(localVar_c), 0) & uintValue1)) * 4));
              *floatPtr18 = (float)floatValue23;
            }
            floatValue23 = floatValue23 + (long double)floatValue7;
            doubleValue11 = doubleValue11 + (double)floatValue9;
            doubleValue5 = doubleValue5 + (double)floatValue6;
            floatPtr18 = floatPtr18 + 1;
            intValue20 = intValue20 + -1;
          } while (intValue20 != 0);
        }
        floatValue21 = floatValue21 + (long double)localVar_60;
        doubleValue4 = doubleValue4 + localVar_54;
        floatValue22 = floatValue22 + (long double)floatValue8;
        localVar_2c = localVar_2c + doubleValue2;
        textBox = (float *)(uintptr_t)(int64_t)(((int32_t)textBox + pitch));
        minY = minY + -1;
        localVar_14 = localVar_14 + doubleValue3;
      } while (minY != 0);
    }
  }
  return;

}
