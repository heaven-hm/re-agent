/*
 * Project I.G.I. (2000) - decompiled function 004C35F0
 *
 * Name      : RigidDynCubeObj_OnEvent
 * Module    : anim
 * Signature : void RigidDynCubeObj_OnEvent(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void RigidDynCubeObj_OnEvent(int32_t parameter1,uint32_t *parameter2)
{
  float floatValue1;
  float floatValue2;
  uint16_t unsignedValue3;
  double *doublePointer4;
  double *doublePointer5;
  int32_t integerValue6;
  int32_t integerValue7;
  int32_t *pointerValue8;
  float *floatPointer9;
  int32_t integerValue10;
  float floatValue11;
  float floatValue12;
  float floatValue13;
  float floatValue14;
  float floatValue15;
  float floatValue16;
  float floatValue17;
  float floatValue18;
  float floatValue19;
  float floatValue20;
  float floatValue21;
  float floatValue22;
  float floatValue23;
  float floatValue24;
  float floatValue25;
  float floatValue26;
  float floatValue27;
  float floatValue28;
  float floatValue29;
  bool byteValue30;
  int32_t integerValue31;
  float **floatPointerPointer32;
  float *floatPointer33;
  float *floatPointer34;
  float *floatPointer35;
  float *floatPointer36;
  long double floatValue37;
  long double floatValue38;
  long double floatValue39;
  float stackFloatValue_260;
  uint16_t *stackUnsignedPointer_25c;
  int32_t localValue_254;
  uint32_t localValue_220;
  float stackFloatValue_200;
  float stackFloatValue_1fc;
  float stackFloatValue_1f8;
  float stackFloatValue_1f4;
  float stackFloatValue_1f0;
  float stackFloatValue_1ec;
  float stackFloatValue_1a4;
  float *localValue_198 [101];

  doublePointer4 = (double *)*parameter2;
  doublePointer5 = (double *)parameter2[1];
  if ((*(int32_t *)(parameter1 + 0x6c) != 0) && (*(int32_t *)(parameter1 + 0xa4) != -1)) {
    integerValue6 = *(int32_t *)(*(int32_t *)(parameter1 + 0x6c) + *(int32_t *)(parameter1 + 0xa4) * 4);
    integerValue7 = *(int32_t *)(*(int32_t *)(integerValue6 + 0xc) + 0xc);
    if ((((*(int32_t *)(integerValue7 + 0x28) == 0) &&
         ((pointerValue8 = *(int32_t **)(integerValue7 + 0x2c), pointerValue8 != (int32_t *)0x0 && (*pointerValue8 != 0)))) &&
        ((integerValue7 = pointerValue8[5], *(char *)(parameter2 + 5) == '\0' || ((float)parameter2[6] != 0.0)))) &&
       (((*(uint8_t *)(parameter2 + 2) == 0xff ||
         ((CodePointer *)(&globalData_00a96ae0)
                  [(uint32_t)*(uint8_t *)(parameter2 + 2) * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)] ==
          (CodePointer *)0x0)) ||
        ((*(CodePointer *)(&globalData_00a96ae0)
                   [(uint32_t)*(uint8_t *)(parameter2 + 2) * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)])
                   (parameter1,parameter2[3]), *(char *)parameter2[3] != '\0')))) {
      floatPointer9 = (float *)pointerValue8[7];
      byteValue30 = true;
      localValue_254 = 0;
      if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
        floatValue1 = *(float *)(parameter1 + 0xa0);
      }
      else {
        floatValue1 = *(float *)(parameter1 + 0x9c);
      }
      if (*(float *)(parameter1 + 0x98) <= floatValue1) {
        if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
          floatValue1 = *(float *)(parameter1 + 0xa0);
        }
        else {
          floatValue1 = *(float *)(parameter1 + 0x9c);
        }
      }
      else {
        floatValue1 = *(float *)(parameter1 + 0x98);
      }
      localValue_198[0] = floatPointer9;
      floatValue37 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
      floatValue2 = (float)(floatValue37 * (long double)floatValue1);
      floatValue37 = (long double)*(double *)(parameter1 + 0x20) - floatValue37 * (long double)floatValue1;
      if ((((((floatValue37 <= (long double)*doublePointer4) || (floatValue37 <= (long double)*doublePointer5)) &&
            ((floatValue1 = floatValue2 + (float)*(double *)(parameter1 + 0x20), (float)*doublePointer4 <= floatValue1 ||
             ((float)*doublePointer5 <= floatValue1)))) &&
           ((floatValue1 = (float)*(double *)(parameter1 + 0x28) - floatValue2, floatValue1 <= (float)doublePointer4[1] ||
            (floatValue1 <= (float)doublePointer5[1])))) &&
          ((floatValue1 = floatValue2 + (float)*(double *)(parameter1 + 0x28), (float)doublePointer4[1] <= floatValue1 ||
           ((float)doublePointer5[1] <= floatValue1)))) &&
         (((floatValue1 = (float)*(double *)(parameter1 + 0x30) - floatValue2, floatValue1 <= (float)doublePointer4[2] ||
           (floatValue1 <= (float)doublePointer5[2])) &&
          ((floatValue2 = floatValue2 + (float)*(double *)(parameter1 + 0x30), (float)doublePointer4[2] <= floatValue2 ||
           ((float)doublePointer5[2] <= floatValue2)))))) {
        floatValue37 = (long double)*doublePointer4 - (long double)*(double *)(parameter1 + 0x20);
        floatValue38 = (long double)doublePointer4[1] - (long double)*(double *)(parameter1 + 0x28);
        floatValue39 = (long double)doublePointer4[2] - (long double)*(double *)(parameter1 + 0x30);
        floatValue1 = (float)(floatValue37 * (long double)*(float *)(parameter1 + 0x70) +
                       floatValue39 * (long double)*(float *)(parameter1 + 0x88) +
                       floatValue38 * (long double)*(float *)(parameter1 + 0x7c)) / *(float *)(parameter1 + 0x98);
        floatValue2 = (float)(floatValue38 * (long double)*(float *)(parameter1 + 0x80) +
                       floatValue37 * (long double)*(float *)(parameter1 + 0x74) +
                       floatValue39 * (long double)*(float *)(parameter1 + 0x8c)) / *(float *)(parameter1 + 0x98);
        floatValue11 = (float)(floatValue37 * (long double)*(float *)(parameter1 + 0x78) +
                        floatValue39 * (long double)*(float *)(parameter1 + 0x90) +
                        floatValue38 * (long double)*(float *)(parameter1 + 0x84)) / *(float *)(parameter1 + 0x98);
        floatValue37 = (long double)*doublePointer5 - (long double)*(double *)(parameter1 + 0x20);
        floatValue38 = (long double)doublePointer5[1] - (long double)*(double *)(parameter1 + 0x28);
        floatValue39 = (long double)doublePointer5[2] - (long double)*(double *)(parameter1 + 0x30);
        floatValue12 = (float)(floatValue38 * (long double)*(float *)(parameter1 + 0x7c) +
                        floatValue37 * (long double)*(float *)(parameter1 + 0x70) +
                        floatValue39 * (long double)*(float *)(parameter1 + 0x88)) / *(float *)(parameter1 + 0x98);
        floatValue13 = (float)(floatValue38 * (long double)*(float *)(parameter1 + 0x80) +
                        floatValue37 * (long double)*(float *)(parameter1 + 0x74) +
                        floatValue39 * (long double)*(float *)(parameter1 + 0x8c)) / *(float *)(parameter1 + 0x98);
        floatValue14 = (float)(floatValue38 * (long double)*(float *)(parameter1 + 0x84) +
                        floatValue37 * (long double)*(float *)(parameter1 + 0x78) +
                        floatValue39 * (long double)*(float *)(parameter1 + 0x90)) / *(float *)(parameter1 + 0x98);
        if (floatValue12 <= floatValue1) {
          stackFloatValue_200 = floatValue12;
        }
        else {
          stackFloatValue_200 = floatValue1;
        }
        if (floatValue13 <= floatValue2) {
          stackFloatValue_1fc = floatValue13;
        }
        else {
          stackFloatValue_1fc = floatValue2;
        }
        if (floatValue14 <= floatValue11) {
          stackFloatValue_1f8 = floatValue14;
        }
        else {
          stackFloatValue_1f8 = floatValue11;
        }
        if (floatValue1 <= floatValue12) {
          stackFloatValue_1f4 = floatValue12;
        }
        else {
          stackFloatValue_1f4 = floatValue1;
        }
        if (floatValue2 <= floatValue13) {
          stackFloatValue_1f0 = floatValue13;
        }
        else {
          stackFloatValue_1f0 = floatValue2;
        }
        if (floatValue11 <= floatValue14) {
          stackFloatValue_1ec = floatValue14;
        }
        else {
          stackFloatValue_1ec = floatValue11;
        }
        floatValue14 = floatValue14 - floatValue11;
        floatValue13 = floatValue13 - floatValue2;
        floatValue12 = floatValue12 - floatValue1;
        floatValue15 = 1.0 / (floatValue14 * floatValue14 + floatValue13 * floatValue13 + floatValue12 * floatValue12);
        floatValue16 = floatValue13;
        if (floatValue13 < 0.0) {
          floatValue16 = -floatValue13;
        }
        floatValue17 = floatValue12;
        if (floatValue12 < 0.0) {
          floatValue17 = -floatValue12;
        }
        floatPointer35 = floatPointer9;
        if ((floatValue17 < floatValue16) && (0.0 <= floatValue14)) {
        }
label_004c3b13:
        while( true ) {
          if (byteValue30) goto label_004c3c9d;
          unsignedValue3 = *(uint16_t *)((int32_t)floatPointer35 + 0x16);
          if (unsignedValue3 != 0) goto code_r0x004c3b2c;
          localValue_254 = localValue_254 + -1;
          if (localValue_254 < 0) break;
          floatPointer35 = localValue_198[localValue_254];
        }
      }
    }
  }
  return;
code_r0x004c3b2c:
  floatValue16 = floatPointer9[(uint32_t)unsignedValue3 * 6] - floatValue1;
  floatPointer35 = floatPointer9 + (uint32_t)unsignedValue3 * 6;
  localValue_198[localValue_254] = floatPointer35;
  floatValue17 = floatPointer35[1] - floatValue2;
  floatValue18 = floatPointer35[2] - floatValue11;
  floatValue19 = floatValue16 * floatValue12 + floatValue17 * floatValue13 + floatValue18 * floatValue14;
  if (((((((floatValue18 * floatValue18 + floatValue17 * floatValue17 + floatValue16 * floatValue16) - floatValue19 * floatValue19 * floatValue15 <=
           floatPointer35[3] * floatPointer35[3]) && (stackFloatValue_200 <= floatPointer35[3] + *floatPointer35)) &&
        (stackFloatValue_1fc <= floatPointer35[1] + floatPointer35[3])) &&
       ((stackFloatValue_1f8 <= floatPointer35[2] + floatPointer35[3] && (*floatPointer35 - floatPointer35[3] <= stackFloatValue_1f4)))) &&
      (floatPointer35[1] - floatPointer35[3] <= stackFloatValue_1f0)) && (floatPointer35[2] - floatPointer35[3] <= stackFloatValue_1ec)) {
label_004c3c9d:
    unsignedValue3 = *(uint16_t *)(floatPointer35 + 5);
    byteValue30 = false;
    if (unsignedValue3 != 0) {
      floatPointerPointer32 = localValue_198 + localValue_254;
      while( true ) {
        floatPointerPointer32 = floatPointerPointer32 + 1;
        localValue_254 = localValue_254 + 1;
        floatValue16 = floatPointer9[(uint32_t)unsignedValue3 * 6] - floatValue1;
        floatPointer35 = floatPointer9 + (uint32_t)unsignedValue3 * 6;
        *floatPointerPointer32 = floatPointer35;
        floatValue17 = floatPointer35[1] - floatValue2;
        floatValue18 = floatPointer35[2] - floatValue11;
        floatValue19 = floatValue16 * floatValue12 + floatValue17 * floatValue13 + floatValue18 * floatValue14;
        if (((floatPointer35[3] * floatPointer35[3] <
              (floatValue18 * floatValue18 + floatValue17 * floatValue17 + floatValue16 * floatValue16) - floatValue19 * floatValue19 * floatValue15) ||
            (floatPointer35[3] + *floatPointer35 < stackFloatValue_200)) ||
           ((floatPointer35[1] + floatPointer35[3] < stackFloatValue_1fc ||
            (((floatPointer35[2] + floatPointer35[3] < stackFloatValue_1f8 || (stackFloatValue_1f4 < *floatPointer35 - floatPointer35[3])) ||
             (stackFloatValue_1f0 < floatPointer35[1] - floatPointer35[3])))))) break;
        if ((stackFloatValue_1ec < floatPointer35[2] - floatPointer35[3]) || (unsignedValue3 = *(uint16_t *)(floatPointer35 + 5), unsignedValue3 == 0)
           ) break;
      }
    }
    if (*(uint16_t *)((int32_t)floatPointer35 + 0x12) != 0) {
      localValue_220 = (uint32_t)*(uint16_t *)(floatPointer35 + 4);
      stackUnsignedPointer_25c = (uint16_t *)(pointerValue8[4] + localValue_220 * 8);
      if (localValue_220 < *(uint16_t *)((int32_t)floatPointer35 + 0x12) + localValue_220) {
        do {
          floatPointer33 = (float *)((uint32_t)*stackUnsignedPointer_25c * 0x10 + integerValue7);
          floatPointer34 = (float *)((uint32_t)stackUnsignedPointer_25c[1] * 0x10 + integerValue7);
          floatPointer36 = (float *)((uint32_t)stackUnsignedPointer_25c[2] * 0x10 + integerValue7);
          unsignedValue3 = stackUnsignedPointer_25c[3];
          integerValue10 = pointerValue8[6];
          if (((((*(int16_t *)(integerValue10 + 4 + (uint32_t)unsignedValue3 * 0xc) == -1) &&
                ((((stackFloatValue_200 <= *floatPointer33 || (stackFloatValue_200 <= *floatPointer34)) || (stackFloatValue_200 <= *floatPointer36))
                 && (((stackFloatValue_1fc <= floatPointer33[1] || (stackFloatValue_1fc <= floatPointer34[1])) ||
                     (stackFloatValue_1fc <= floatPointer36[1])))))) &&
               (((stackFloatValue_1f8 <= floatPointer33[2] || (stackFloatValue_1f8 <= floatPointer34[2])) ||
                (stackFloatValue_1f8 <= floatPointer36[2])))) &&
              (((*floatPointer33 <= stackFloatValue_1f4 || (*floatPointer34 <= stackFloatValue_1f4)) || (*floatPointer36 <= stackFloatValue_1f4))))
             && ((((floatPointer33[1] <= stackFloatValue_1f0 || (floatPointer34[1] <= stackFloatValue_1f0)) ||
                  (floatPointer36[1] <= stackFloatValue_1f0)) &&
                 (((floatPointer33[2] <= stackFloatValue_1ec || (floatPointer34[2] <= stackFloatValue_1ec)) ||
                  (floatPointer36[2] <= stackFloatValue_1ec)))))) {
            floatValue16 = *floatPointer36 - *floatPointer33;
            floatValue17 = floatPointer36[1] - floatPointer33[1];
            floatValue18 = floatPointer36[2] - floatPointer33[2];
            floatValue19 = *floatPointer34 - *floatPointer33;
            floatValue20 = floatPointer34[1] - floatPointer33[1];
            floatValue21 = floatPointer34[2] - floatPointer33[2];
            floatValue22 = floatValue21 * floatValue17 - floatValue20 * floatValue18;
            floatValue23 = floatValue21 * floatValue16 - floatValue19 * floatValue18;
            floatValue24 = -floatValue23;
            floatValue25 = floatValue20 * floatValue16 - floatValue19 * floatValue17;
            floatValue26 = floatValue22 * floatValue12 + floatValue24 * floatValue13 + floatValue25 * floatValue14;
            if (((floatValue26 != 0.0) &&
                (floatValue27 = ((*floatPointer33 - floatValue1) * floatValue22 +
                          (floatPointer33[1] - floatValue2) * floatValue24 + (floatPointer33[2] - floatValue11) * floatValue25) / floatValue26,
                0.0 <= floatValue27)) && (floatValue27 <= 1.0)) {
              floatValue28 = floatValue27 * floatValue12 + floatValue1;
              floatValue29 = floatValue27 * floatValue13 + floatValue2;
              stackFloatValue_260 = floatValue27 * floatValue14 + floatValue11;
              if (0.0 <= floatValue22) {
                stackFloatValue_1a4 = floatValue22;
              }
              else {
                stackFloatValue_1a4 = -floatValue22;
              }
              if (floatValue24 < 0.0) {
                floatValue24 = -floatValue24;
              }
              floatValue27 = floatValue25;
              if (floatValue25 < 0.0) {
                floatValue27 = -floatValue25;
              }
              if ((stackFloatValue_1a4 <= floatValue24) || (stackFloatValue_1a4 <= floatValue27)) {
                if (floatValue24 <= floatValue27) {
                  if (floatValue25 != 0.0) {
                    floatValue29 = floatValue29 - floatPointer33[1];
                    floatValue28 = floatValue28 - *floatPointer33;
                    floatValue22 = (floatValue29 * floatValue16 - floatValue28 * floatValue17) / floatValue25;
                    if ((0.0 <= floatValue22) && (floatValue22 <= 1.0)) {
                      floatValue18 = floatValue16;
                      if (floatValue16 < 0.0) {
                        floatValue18 = -floatValue16;
                      }
                      floatValue21 = floatValue17;
                      if (floatValue17 < 0.0) {
                        floatValue21 = -floatValue17;
                      }
                      if (floatValue18 <= floatValue21) {
                        if (floatValue17 == 0.0) goto label_004c427a;
                        floatValue17 = (floatValue29 - floatValue20 * floatValue22) / floatValue17;
                      }
                      else {
                        floatValue17 = (floatValue28 - floatValue19 * floatValue22) / floatValue16;
                      }
                      if (0.0 <= floatValue17) {
                        floatValue16 = floatValue17 + floatValue22;
                        goto joined_r0x004c4489;
                      }
                    }
                  }
                }
                else if (floatValue23 != 0.0) {
                  stackFloatValue_260 = stackFloatValue_260 - floatPointer33[2];
                  floatValue28 = floatValue28 - *floatPointer33;
                  floatValue22 = (stackFloatValue_260 * floatValue16 - floatValue28 * floatValue18) / floatValue23;
                  if ((0.0 <= floatValue22) && (floatValue22 <= 1.0)) {
                    floatValue17 = floatValue16;
                    if (floatValue16 < 0.0) {
                      floatValue17 = -floatValue16;
                    }
                    floatValue20 = floatValue18;
                    if (floatValue18 < 0.0) {
                      floatValue20 = -floatValue18;
                    }
                    if (floatValue17 <= floatValue20) goto label_004c422e;
                    floatValue17 = (floatValue28 - floatValue19 * floatValue22) / floatValue16;
                    goto label_004c4254;
                  }
                }
              }
              else if (floatValue22 != 0.0) {
                stackFloatValue_260 = stackFloatValue_260 - floatPointer33[2];
                floatValue29 = floatValue29 - floatPointer33[1];
                floatValue22 = (stackFloatValue_260 * floatValue17 - floatValue29 * floatValue18) / floatValue22;
                if ((0.0 <= floatValue22) && (floatValue22 <= 1.0)) {
                  floatValue16 = floatValue17;
                  if (floatValue17 < 0.0) {
                    floatValue16 = -floatValue17;
                  }
                  floatValue19 = floatValue18;
                  if (floatValue18 < 0.0) {
                    floatValue19 = -floatValue18;
                  }
                  if (floatValue16 <= floatValue19) {
label_004c422e:
                    if (floatValue18 == 0.0) goto label_004c427a;
                    floatValue17 = (stackFloatValue_260 - floatValue21 * floatValue22) / floatValue18;
                  }
                  else {
                    floatValue17 = (floatValue29 - floatValue20 * floatValue22) / floatValue17;
                  }
label_004c4254:
                  if (0.0 <= floatValue17) {
                    floatValue16 = floatValue17 + floatValue22;
joined_r0x004c4489:
                    if ((floatValue16 <= 1.0) &&
                       (integerValue31 = Qvm_GetArgLine(integerValue6,stackUnsignedPointer_25c,floatValue17,floatValue22), integerValue31 == 0)) {
                      *(uint8_t *)(parameter2 + 5) = 1;
                      unsignedValue3 = *(uint16_t *)(integerValue10 + (uint32_t)unsignedValue3 * 0xc + 8);
                      if (unsignedValue3 == 0xffff) {
label_004c4508:
                        parameter2[6] = 0;
                        return;
                      }
                      floatPointer33 = *(float **)(parameter2[4] + 0xd3c + (uint32_t)unsignedValue3 * 4);
                      if (floatValue26 < 0.0) {
                        parameter2[6] = *floatPointer33 * (float)parameter2[6];
                      }
                      if (*floatPointer33 == 0.0) goto label_004c4508;
                    }
                  }
                }
              }
            }
          }
label_004c427a:
          localValue_220 = localValue_220 + 1;
          stackUnsignedPointer_25c = stackUnsignedPointer_25c + 4;
        } while ((int32_t)localValue_220 <
                 (int32_t)((uint32_t)*(uint16_t *)((int32_t)floatPointer35 + 0x12) + (uint32_t)*(uint16_t *)(floatPointer35 + 4)));
      }
    }
  }
  goto label_004c3b13;
}
