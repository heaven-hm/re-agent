/*
 * Project I.G.I. (2000) - decompiled function 00521110
 *
 * Name      : Hemicube_DrawTriangle
 * Module    : misc
 * Signature : void Hemicube_DrawTriangle (int32_t parameter1,int32_t parameter2,int32_t parameter3,int32_t parameter4,uint32_t parameter5,int32_t parameter6,int32_t parameter7 ,int32_t parameter8,int32_t parameter9,int32_t parameter10,float *parameter11,float *parameter12,float *parameter13 ,float *parameter14,float *parameter15,float *parameter16,int32_t parameter17)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Hemicube_DrawTriangle (int32_t parameter1,int32_t parameter2,int32_t parameter3,int32_t parameter4,uint32_t parameter5,int32_t parameter6,int32_t parameter7 ,int32_t parameter8,int32_t parameter9,int32_t parameter10,float *parameter11,float *parameter12,float *parameter13 ,float *parameter14,float *parameter15,float *parameter16,int32_t parameter17)
{
  uint32_t unsignedValue1;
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
  int32_t integerValue13;
  uint32_t unsignedValue14;
  uint8_t byteValue15;
  float *floatPointer16;
  uint32_t unsignedValue17;
  float *floatPointer18;
  int32_t integerValue19;
  int32_t integerValue20;
  long double floatValue21;
  long double floatValue22;
  long double floatValue23;
  long double floatValue24;
  long double floatValue25;
  float localValue_88 [2];
  float localValue_80 [8];
  double localValue_60;
  float *localValue_58;
  double localValue_54;
  float *localValue_40;
  double localValue_2c;
  float *localValue_20;
  int32_t localValue_1c;
  double localValue_14;
  double localValue_c;

  localValue_58 = parameter11;
  byteValue12 = false;
  if ((parameter11[1] <= parameter12[1]) || (parameter11[1] <= parameter13[1])) {
    if (parameter13[1] < parameter12[1]) {
      parameter11 = parameter12;
      localValue_40 = parameter15;
    }
    else {
      parameter11 = parameter13;
      localValue_40 = parameter16;
    }
  }
  else {
    localValue_40 = parameter14;
  }
  if ((parameter12[1] <= localValue_58[1]) || (parameter13[1] <= localValue_58[1])) {
    if (parameter13[1] <= parameter12[1]) {
      localValue_20 = parameter13;
      floatPointer18 = parameter16;
    }
    else {
      localValue_20 = parameter12;
      floatPointer18 = parameter15;
    }
  }
  else {
    localValue_20 = localValue_58;
    floatPointer18 = parameter14;
  }
  if (localValue_20[1] != parameter11[1]) {
    if ((localValue_58 == localValue_20) || (localValue_58 == parameter11)) {
      if ((parameter12 == localValue_20) || (parameter12 == parameter11)) {
        localValue_58 = parameter13;
        parameter14 = parameter16;
      }
      else {
        localValue_58 = parameter12;
        parameter14 = parameter15;
      }
    }
    else {
    }
    floatValue6 = (*parameter11 - *localValue_20) * ((localValue_58[1] - localValue_20[1]) / (parameter11[1] - localValue_20[1])) +
            *localValue_20;
    if (floatValue6 <= *localValue_58) {
      if (*localValue_58 <= floatValue6) {
        return;
      }
      parameter13 = localValue_80;
      parameter12 = localValue_88;
      floatPointer16 = parameter14;
      parameter15 = localValue_58;
    }
    else {
      parameter15 = localValue_80;
      floatPointer16 = localValue_88;
      parameter12 = parameter14;
      parameter13 = localValue_58;
    }
    unsignedValue1 = parameter5 - 1;
    unsignedValue17 = parameter6 - 1;
    integerValue20 = 0x1f;
    if (parameter5 != 0) {
      for (; parameter5 >> integerValue20 == 0; integerValue20 = integerValue20 + -1) {
      }
    }
    if (localValue_20[1] < 0.0) {
      igi_subpiece32((const void *)&(localValue_c), 0) = (uint32_t)(int64_t)ROUND(localValue_20[1]);
      parameter14 = (float *)igi_subpiece32((const void *)&(localValue_c), 0);
    }
    else {
      igi_subpiece32((const void *)&(localValue_c), 0) = (uint32_t)(int64_t)ROUND(localValue_20[1] + 0.99999);
      parameter14 = (float *)igi_subpiece32((const void *)&(localValue_c), 0);
    }
    if (localValue_58[1] < 0.0) {
      localValue_c = (double)(int64_t)ROUND(localValue_58[1] - 0.99999);
    }
    else {
      localValue_c = (double)(int64_t)ROUND(localValue_58[1]);
    }
    if ((int32_t)parameter14 < parameter8) {
      parameter14 = (float *)parameter8;
    }
    parameter6 = igi_subpiece32((const void *)&(localValue_c), 0) + 1;
    if (parameter10 < (int32_t)(igi_subpiece32((const void *)&(localValue_c), 0) + 1)) {
      parameter6 = parameter10;
    }
    byteValue15 = (uint8_t)integerValue20;
    if ((int32_t)parameter14 < parameter6) {
      byteValue12 = true;
      floatValue6 = *parameter15 - *parameter13;
      floatValue7 = localValue_58[1] - localValue_20[1];
      if (parameter13 == localValue_58) {
        floatValue9 = (*parameter13 - *localValue_20) / floatValue7;
      }
      else {
        floatValue9 = (*parameter11 - *localValue_20) / (parameter11[1] - localValue_20[1]);
      }
      localValue_60 = (double)floatValue9;
      if (parameter15 == localValue_58) {
        floatValue8 = (*parameter15 - *localValue_20) / floatValue7;
      }
      else {
        floatValue8 = (*parameter11 - *localValue_20) / (parameter11[1] - localValue_20[1]);
      }
      localValue_54 = (double)floatValue8;
      floatValue10 = (parameter13[2] - localValue_20[2]) / floatValue7;
      doubleValue2 = (double)((*parameter12 - *floatPointer18) / floatValue7);
      doubleValue3 = (double)((parameter12[1] - floatPointer18[1]) / floatValue7);
      floatValue7 = (parameter15[2] - parameter13[2]) / floatValue6;
      floatValue8 = (*floatPointer16 - *parameter12) / floatValue6;
      integerValue20 = (int32_t)parameter14 * parameter3;
      floatValue6 = (floatPointer16[1] - parameter12[1]) / floatValue6;
      parameter6 = parameter6 - (int32_t)parameter14;
      doubleValue4 = (double)((long double)(int32_t)parameter14 - (long double)localValue_20[1]);
      floatValue21 = ((long double)(int32_t)parameter14 - (long double)localValue_20[1]) * (long double)floatValue9 + (long double)*localValue_20
      ;
      doubleValue5 = doubleValue4 * localValue_54 + (double)*localValue_20;
      floatValue22 = (long double)doubleValue4 * (long double)floatValue10 + (long double)localValue_20[2];
      localValue_2c = doubleValue4 * doubleValue2 + (double)*floatPointer18;
      localValue_14 = doubleValue4 * doubleValue3 + (double)floatPointer18[1];
      do {
        if (floatValue21 < (long double)0.0) {
          igi_subpiece32((const void *)&(localValue_c), 0) = (uint32_t)(int64_t)ROUND(floatValue21);
          parameter14 = (float *)igi_subpiece32((const void *)&(localValue_c), 0);
        }
        else {
          igi_subpiece32((const void *)&(localValue_c), 0) = (uint32_t)(int64_t)ROUND(floatValue21 + (long double)0.9999899864196777);
          parameter14 = (float *)igi_subpiece32((const void *)&(localValue_c), 0);
        }
        if (doubleValue5 < 0.0) {
          igi_subpiece32((const void *)&(localValue_c), 0) = (uint32_t)(int64_t)ROUND(doubleValue5 - 0.9999899864196777);
        }
        else {
          igi_subpiece32((const void *)&(localValue_c), 0) = (uint32_t)(int64_t)ROUND(doubleValue5);
        }
        if ((int32_t)parameter14 < parameter7) {
          parameter14 = (float *)parameter7;
        }
        integerValue13 = igi_subpiece32((const void *)&(localValue_c), 0) + 1;
        if (parameter9 < (int32_t)(igi_subpiece32((const void *)&(localValue_c), 0) + 1)) {
          integerValue13 = parameter9;
        }
        if (parameter17 == 0) {
          if ((int32_t)parameter14 < integerValue13) {
            integerValue19 = ((int32_t)parameter14 + integerValue20) * 4;
            floatPointer18 = (float *)(integerValue19 + parameter2);
            integerValue19 = integerValue19 - (int32_t)floatPointer18;
            doubleValue4 = (double)((long double)(int32_t)parameter14 - floatValue21);
            integerValue13 = integerValue13 - (int32_t)parameter14;
            floatValue23 = ((long double)(int32_t)parameter14 - floatValue21) * (long double)floatValue7 + floatValue22;
            floatValue24 = (long double)doubleValue4 * (long double)floatValue8 + (long double)localValue_2c;
            floatValue25 = (long double)doubleValue4 * (long double)floatValue6 + (long double)localValue_14;
            do {
              if ((long double)*floatPointer18 < floatValue23) {
                igi_subpiece32((const void *)&(localValue_c), 0) = (uint32_t)(int64_t)ROUND(((long double)1.0 / floatValue23) * floatValue25);
                unsignedValue14 = igi_subpiece32((const void *)&(localValue_c), 0) & unsignedValue17;
                igi_subpiece32((const void *)&(localValue_c), 0) = (uint32_t)(int64_t)ROUND(((long double)1.0 / floatValue23) * floatValue24);
                *(uint32_t *)(integerValue19 + parameter1 + (int32_t)floatPointer18) =
                     *(uint32_t *)
                      (parameter4 + ((unsignedValue14 << (byteValue15 & 0x1f)) + (igi_subpiece32((const void *)&(localValue_c), 0) & unsignedValue1)) * 4);
                *floatPointer18 = (float)floatValue23;
              }
              floatValue23 = floatValue23 + (long double)floatValue7;
              floatValue24 = floatValue24 + (long double)floatValue8;
              floatValue25 = floatValue25 + (long double)floatValue6;
              floatPointer18 = floatPointer18 + 1;
              integerValue13 = integerValue13 + -1;
            } while (integerValue13 != 0);
          }
        }
        else if ((int32_t)parameter14 < integerValue13) {
          integerValue19 = ((int32_t)parameter14 + integerValue20) * 4;
          floatPointer18 = (float *)(integerValue19 + parameter2);
          integerValue19 = integerValue19 - (int32_t)floatPointer18;
          doubleValue4 = (double)((long double)(int32_t)parameter14 - floatValue21);
          integerValue13 = integerValue13 - (int32_t)parameter14;
          floatValue23 = ((long double)(int32_t)parameter14 - floatValue21) * (long double)floatValue7 + floatValue22;
          doubleValue11 = doubleValue4 * (double)floatValue8 + localValue_2c;
          doubleValue4 = doubleValue4 * (double)floatValue6 + localValue_14;
          do {
            if (floatValue23 < (long double)*floatPointer18) {
              igi_subpiece32((const void *)&(localValue_c), 0) = (uint32_t)(int64_t)ROUND(doubleValue4);
              unsignedValue14 = igi_subpiece32((const void *)&(localValue_c), 0) & unsignedValue17;
              igi_subpiece32((const void *)&(localValue_c), 0) = (uint32_t)(int64_t)ROUND(doubleValue11);
              *(uint32_t *)(integerValue19 + parameter1 + (int32_t)floatPointer18) =
                   *(uint32_t *)
                    (parameter4 + ((unsignedValue14 << (byteValue15 & 0x1f)) + (igi_subpiece32((const void *)&(localValue_c), 0) & unsignedValue1)) * 4);
              *floatPointer18 = (float)floatValue23;
            }
            floatValue23 = floatValue23 + (long double)floatValue7;
            doubleValue11 = doubleValue11 + (double)floatValue8;
            doubleValue4 = doubleValue4 + (double)floatValue6;
            floatPointer18 = floatPointer18 + 1;
            integerValue13 = integerValue13 + -1;
          } while (integerValue13 != 0);
        }
        floatValue21 = floatValue21 + (long double)floatValue9;
        doubleValue5 = doubleValue5 + localValue_54;
        floatValue22 = floatValue22 + (long double)floatValue10;
        localValue_2c = localValue_2c + doubleValue2;
        integerValue20 = integerValue20 + parameter3;
        parameter6 = parameter6 + -1;
        localValue_14 = localValue_14 + doubleValue3;
      } while (parameter6 != 0);
      localValue_c = doubleValue5;
    }
    else {
      floatValue21 = (long double)localValue_c;
    }
    if (localValue_58[1] < 0.0) {
      localValue_1c = (int32_t)(int64_t)ROUND(localValue_58[1]);
      parameter14 = (float *)localValue_1c;
    }
    else {
      localValue_1c = (int32_t)(int64_t)ROUND(localValue_58[1] + 0.99999);
      parameter14 = (float *)localValue_1c;
    }
    if (parameter11[1] < 0.0) {
      localValue_1c = (int32_t)(int64_t)ROUND(parameter11[1] - 0.99999);
    }
    else {
      localValue_1c = (int32_t)(int64_t)ROUND(parameter11[1]);
    }
    if ((int32_t)parameter14 < parameter8) {
      parameter14 = (float *)parameter8;
    }
    parameter8 = localValue_1c + 1;
    if (parameter10 < localValue_1c + 1) {
      parameter8 = parameter10;
    }
    if ((int32_t)parameter14 < parameter8) {
      floatValue6 = *parameter15 - *parameter13;
      floatValue7 = parameter11[1] - localValue_58[1];
      if (parameter13 == localValue_58) {
        localValue_60 = (double)((*parameter11 - *parameter13) / floatValue7);
      }
      else if (!byteValue12) {
        localValue_60 = (double)((*parameter11 - *localValue_20) / (parameter11[1] - localValue_20[1]));
      }
      if (parameter15 == localValue_58) {
        localValue_54 = (double)((*parameter11 - *parameter15) / floatValue7);
      }
      else if (!byteValue12) {
        localValue_54 = (double)((*parameter11 - *localValue_20) / (parameter11[1] - localValue_20[1]));
      }
      floatValue8 = (parameter11[2] - parameter13[2]) / floatValue7;
      doubleValue2 = (double)((*localValue_40 - *parameter12) / floatValue7);
      doubleValue3 = (double)((localValue_40[1] - parameter12[1]) / floatValue7);
      floatValue7 = (parameter15[2] - parameter13[2]) / floatValue6;
      floatValue9 = (*floatPointer16 - *parameter12) / floatValue6;
      floatValue6 = (floatPointer16[1] - parameter12[1]) / floatValue6;
      floatValue10 = (float)(int32_t)parameter14 - localValue_58[1];
      doubleValue4 = (double)floatValue10;
      if ((parameter13 == localValue_58) || (!byteValue12)) {
        floatValue21 = (long double)floatValue10 * (long double)localValue_60 + (long double)*parameter13;
      }
      if ((parameter15 == localValue_58) || (!byteValue12)) {
        localValue_c = doubleValue4 * localValue_54 + (double)*parameter15;
      }
      floatValue22 = (long double)floatValue10 * (long double)floatValue8 + (long double)parameter13[2];
      localValue_2c = doubleValue4 * doubleValue2 + (double)*parameter12;
      parameter15 = (float *)((int32_t)parameter14 * parameter3);
      localValue_14 = doubleValue4 * doubleValue3 + (double)parameter12[1];
      parameter8 = parameter8 - (int32_t)parameter14;
      doubleValue4 = localValue_c;
      do {
        if (floatValue21 < (long double)0.0) {
          igi_subpiece32((const void *)&(localValue_c), 0) = (uint32_t)(int64_t)ROUND(floatValue21);
          parameter14 = (float *)igi_subpiece32((const void *)&(localValue_c), 0);
        }
        else {
          igi_subpiece32((const void *)&(localValue_c), 0) = (uint32_t)(int64_t)ROUND(floatValue21 + (long double)0.9999899864196777);
          parameter14 = (float *)igi_subpiece32((const void *)&(localValue_c), 0);
        }
        if (doubleValue4 < 0.0) {
          igi_subpiece32((const void *)&(localValue_c), 0) = (uint32_t)(int64_t)ROUND(doubleValue4 - 0.9999899864196777);
        }
        else {
          igi_subpiece32((const void *)&(localValue_c), 0) = (uint32_t)(int64_t)ROUND(doubleValue4);
        }
        if ((int32_t)parameter14 < parameter7) {
          parameter14 = (float *)parameter7;
        }
        integerValue20 = igi_subpiece32((const void *)&(localValue_c), 0) + 1;
        if (parameter9 < (int32_t)(igi_subpiece32((const void *)&(localValue_c), 0) + 1)) {
          integerValue20 = parameter9;
        }
        if (parameter17 == 0) {
          if ((int32_t)parameter14 < integerValue20) {
            integerValue13 = ((int32_t)parameter14 + (int32_t)parameter15) * 4;
            floatPointer18 = (float *)(integerValue13 + parameter2);
            integerValue13 = integerValue13 - (int32_t)floatPointer18;
            doubleValue5 = (double)((long double)(int32_t)parameter14 - floatValue21);
            integerValue20 = integerValue20 - (int32_t)parameter14;
            floatValue23 = ((long double)(int32_t)parameter14 - floatValue21) * (long double)floatValue7 + floatValue22;
            floatValue24 = (long double)doubleValue5 * (long double)floatValue9 + (long double)localValue_2c;
            floatValue25 = (long double)doubleValue5 * (long double)floatValue6 + (long double)localValue_14;
            do {
              if ((long double)*floatPointer18 < floatValue23) {
                igi_subpiece32((const void *)&(localValue_c), 0) = (uint32_t)(int64_t)ROUND(((long double)1.0 / floatValue23) * floatValue25);
                unsignedValue14 = igi_subpiece32((const void *)&(localValue_c), 0) & unsignedValue17;
                igi_subpiece32((const void *)&(localValue_c), 0) = (uint32_t)(int64_t)ROUND(((long double)1.0 / floatValue23) * floatValue24);
                *(uint32_t *)(integerValue13 + parameter1 + (int32_t)floatPointer18) =
                     *(uint32_t *)
                      (parameter4 + ((unsignedValue14 << (byteValue15 & 0x1f)) + (igi_subpiece32((const void *)&(localValue_c), 0) & unsignedValue1)) * 4);
                *floatPointer18 = (float)floatValue23;
              }
              floatValue23 = floatValue23 + (long double)floatValue7;
              floatValue24 = floatValue24 + (long double)floatValue9;
              floatValue25 = floatValue25 + (long double)floatValue6;
              floatPointer18 = floatPointer18 + 1;
              integerValue20 = integerValue20 + -1;
            } while (integerValue20 != 0);
          }
        }
        else if ((int32_t)parameter14 < integerValue20) {
          integerValue13 = ((int32_t)parameter14 + (int32_t)parameter15) * 4;
          floatPointer18 = (float *)(integerValue13 + parameter2);
          integerValue13 = integerValue13 - (int32_t)floatPointer18;
          doubleValue5 = (double)((long double)(int32_t)parameter14 - floatValue21);
          integerValue20 = integerValue20 - (int32_t)parameter14;
          floatValue23 = ((long double)(int32_t)parameter14 - floatValue21) * (long double)floatValue7 + floatValue22;
          doubleValue11 = doubleValue5 * (double)floatValue9 + localValue_2c;
          doubleValue5 = doubleValue5 * (double)floatValue6 + localValue_14;
          do {
            if (floatValue23 < (long double)*floatPointer18) {
              igi_subpiece32((const void *)&(localValue_c), 0) = (uint32_t)(int64_t)ROUND(doubleValue5);
              unsignedValue14 = igi_subpiece32((const void *)&(localValue_c), 0) & unsignedValue17;
              igi_subpiece32((const void *)&(localValue_c), 0) = (uint32_t)(int64_t)ROUND(doubleValue11);
              *(uint32_t *)(integerValue13 + parameter1 + (int32_t)floatPointer18) =
                   *(uint32_t *)
                    (parameter4 + ((unsignedValue14 << (byteValue15 & 0x1f)) + (igi_subpiece32((const void *)&(localValue_c), 0) & unsignedValue1)) * 4);
              *floatPointer18 = (float)floatValue23;
            }
            floatValue23 = floatValue23 + (long double)floatValue7;
            doubleValue11 = doubleValue11 + (double)floatValue9;
            doubleValue5 = doubleValue5 + (double)floatValue6;
            floatPointer18 = floatPointer18 + 1;
            integerValue20 = integerValue20 + -1;
          } while (integerValue20 != 0);
        }
        floatValue21 = floatValue21 + (long double)localValue_60;
        doubleValue4 = doubleValue4 + localValue_54;
        floatValue22 = floatValue22 + (long double)floatValue8;
        localValue_2c = localValue_2c + doubleValue2;
        parameter15 = (float *)((int32_t)parameter15 + parameter3);
        parameter8 = parameter8 + -1;
        localValue_14 = localValue_14 + doubleValue3;
      } while (parameter8 != 0);
    }
  }
  return;
}
