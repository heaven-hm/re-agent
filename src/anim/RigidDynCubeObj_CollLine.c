/*
 * Project I.G.I. (2000) - decompiled function 004C35F0
 *
 * Name      : RigidDynCubeObj_CollLine
 * Module    : anim
 * Signature : void RigidDynCubeObj_CollLine(RigidDynCubeObj * rigidDynCubeObj, RigidLineQuery * rigidLineQuery)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void RigidDynCubeObj_CollLine(RigidDynCubeObj * rigidDynCubeObj, RigidLineQuery * rigidLineQuery)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(rigidDynCubeObj));
  uint32_t * quat = (uint32_t *)igi_ptr((uintptr_t)(rigidLineQuery));
  float floatValue1;
  float floatValue2;
  uint16_t uintValue3;
  double * doublePtr4;
  double * doublePtr5;
  int32_t intValue6;
  int32_t intValue7;
  int32_t * ptrVal8;
  float * floatPtr9;
  int32_t intValue10;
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
  int32_t intValue31;
  float ** floatPtrPtr32;
  float * floatPtr33;
  float * floatPtr34;
  float * floatPtr35;
  float * floatPtr36;
  long double radius;
  long double floatValue38;
  long double floatValue39;
  float stackFloat_260;
  uint16_t * stackUintPtr_25c;
  int32_t localVar_254;
  uint32_t localVar_220;
  float stackFloat_200;
  float stackFloat_1fc;
  float stackFloat_1f8;
  float stackFloat_1f4;
  float stackFloat_1f0;
  float stackFloat_1ec;
  float stackFloat_1a4;
  float * localVar_198 [101];

  doublePtr4 = (double *)*quat;
  doublePtr5 = (double *)quat[1];
  if ((*(int32_t *)(object + 0x6c) != 0) && (*(int32_t *)(object + 0xa4) != -1)) {
    intValue6 = *(int32_t *)(*(int32_t *)(object + 0x6c) + *(int32_t *)(object + 0xa4) * 4);
    intValue7 = *(int32_t *)(*(int32_t *)(intValue6 + 0xc) + 0xc);
    if ((((*(int32_t *)(intValue7 + 0x28) == 0) &&
         ((ptrVal8 = *(int32_t **)(intValue7 + 0x2c), ptrVal8 != (int32_t *)0x0 && (*ptrVal8 != 0)))) &&
        ((intValue7 = ptrVal8[5], *(char *)(quat + 5) == '\0' || ((float)quat[6] != 0.0)))) &&
       (((*(uint8_t *)(quat + 2) == 0xff ||
         ((CodePointer *)(&globalData_00a96ae0)
                  [(uint32_t)*(uint8_t *)(quat + 2) * 0x180 + (uint32_t)*(uint16_t *)(object + 0x1c)] ==
          (CodePointer *)0x0)) ||
        ((*(CodePointer *)(&globalData_00a96ae0)
                   [(uint32_t)*(uint8_t *)(quat + 2) * 0x180 + (uint32_t)*(uint16_t *)(object + 0x1c)])
                   (object,quat[3]), *(char *)quat[3] != '\0')))) {
      floatPtr9 = (float *)ptrVal8[7];
      byteValue30 = true;
      localVar_254 = 0;
      if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
        floatValue1 = *(float *)(object + 0xa0);
      }
      else {
        floatValue1 = *(float *)(object + 0x9c);
      }
      if (*(float *)(object + 0x98) <= floatValue1) {
        if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
          floatValue1 = *(float *)(object + 0xa0);
        }
        else {
          floatValue1 = *(float *)(object + 0x9c);
        }
      }
      else {
        floatValue1 = *(float *)(object + 0x98);
      }
      localVar_198[0] = floatPtr9;
      radius = (long double)VirModel_GetRadius(*(uint32_t *)(object + 0x6c));
      floatValue2 = (float)(radius * (long double)floatValue1);
      radius = (long double)*(double *)(object + 0x20) - radius * (long double)floatValue1;
      if ((((((radius <= (long double)*doublePtr4) || (radius <= (long double)*doublePtr5)) &&
            ((floatValue1 = floatValue2 + (float)*(double *)(object + 0x20), (float)*doublePtr4 <= floatValue1 ||
             ((float)*doublePtr5 <= floatValue1)))) &&
           ((floatValue1 = (float)*(double *)(object + 0x28) - floatValue2, floatValue1 <= (float)doublePtr4[1] ||
            (floatValue1 <= (float)doublePtr5[1])))) &&
          ((floatValue1 = floatValue2 + (float)*(double *)(object + 0x28), (float)doublePtr4[1] <= floatValue1 ||
           ((float)doublePtr5[1] <= floatValue1)))) &&
         (((floatValue1 = (float)*(double *)(object + 0x30) - floatValue2, floatValue1 <= (float)doublePtr4[2] ||
           (floatValue1 <= (float)doublePtr5[2])) &&
          ((floatValue2 = floatValue2 + (float)*(double *)(object + 0x30), (float)doublePtr4[2] <= floatValue2 ||
           ((float)doublePtr5[2] <= floatValue2)))))) {
        radius = (long double)*doublePtr4 - (long double)*(double *)(object + 0x20);
        floatValue38 = (long double)doublePtr4[1] - (long double)*(double *)(object + 0x28);
        floatValue39 = (long double)doublePtr4[2] - (long double)*(double *)(object + 0x30);
        floatValue1 = (float)(radius * (long double)*(float *)(object + 0x70) +
                       floatValue39 * (long double)*(float *)(object + 0x88) +
                       floatValue38 * (long double)*(float *)(object + 0x7c)) / *(float *)(object + 0x98);
        floatValue2 = (float)(floatValue38 * (long double)*(float *)(object + 0x80) +
                       radius * (long double)*(float *)(object + 0x74) +
                       floatValue39 * (long double)*(float *)(object + 0x8c)) / *(float *)(object + 0x98);
        floatValue11 = (float)(radius * (long double)*(float *)(object + 0x78) +
                        floatValue39 * (long double)*(float *)(object + 0x90) +
                        floatValue38 * (long double)*(float *)(object + 0x84)) / *(float *)(object + 0x98);
        radius = (long double)*doublePtr5 - (long double)*(double *)(object + 0x20);
        floatValue38 = (long double)doublePtr5[1] - (long double)*(double *)(object + 0x28);
        floatValue39 = (long double)doublePtr5[2] - (long double)*(double *)(object + 0x30);
        floatValue12 = (float)(floatValue38 * (long double)*(float *)(object + 0x7c) +
                        radius * (long double)*(float *)(object + 0x70) +
                        floatValue39 * (long double)*(float *)(object + 0x88)) / *(float *)(object + 0x98);
        floatValue13 = (float)(floatValue38 * (long double)*(float *)(object + 0x80) +
                        radius * (long double)*(float *)(object + 0x74) +
                        floatValue39 * (long double)*(float *)(object + 0x8c)) / *(float *)(object + 0x98);
        floatValue14 = (float)(floatValue38 * (long double)*(float *)(object + 0x84) +
                        radius * (long double)*(float *)(object + 0x78) +
                        floatValue39 * (long double)*(float *)(object + 0x90)) / *(float *)(object + 0x98);
        if (floatValue12 <= floatValue1) {
          stackFloat_200 = floatValue12;
        }
        else {
          stackFloat_200 = floatValue1;
        }
        if (floatValue13 <= floatValue2) {
          stackFloat_1fc = floatValue13;
        }
        else {
          stackFloat_1fc = floatValue2;
        }
        if (floatValue14 <= floatValue11) {
          stackFloat_1f8 = floatValue14;
        }
        else {
          stackFloat_1f8 = floatValue11;
        }
        if (floatValue1 <= floatValue12) {
          stackFloat_1f4 = floatValue12;
        }
        else {
          stackFloat_1f4 = floatValue1;
        }
        if (floatValue2 <= floatValue13) {
          stackFloat_1f0 = floatValue13;
        }
        else {
          stackFloat_1f0 = floatValue2;
        }
        if (floatValue11 <= floatValue14) {
          stackFloat_1ec = floatValue14;
        }
        else {
          stackFloat_1ec = floatValue11;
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
        floatPtr35 = floatPtr9;
        if ((floatValue17 < floatValue16) && (0.0 <= floatValue14)) {
        }
label_004c3b13:
        while( true ) {
          if (byteValue30) goto label_004c3c9d;
          uintValue3 = *(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr35 + 0x16));
          if (uintValue3 != 0) goto code_r0x004c3b2c;
          localVar_254 = localVar_254 + -1;
          if (localVar_254 < 0) break;
          floatPtr35 = localVar_198[localVar_254];
        }
      }
    }
  }
  return;
code_r0x004c3b2c:
  floatValue16 = floatPtr9[(uint32_t)uintValue3 * 6] - floatValue1;
  floatPtr35 = floatPtr9 + (uint32_t)uintValue3 * 6;
  localVar_198[localVar_254] = floatPtr35;
  floatValue17 = floatPtr35[1] - floatValue2;
  floatValue18 = floatPtr35[2] - floatValue11;
  floatValue19 = floatValue16 * floatValue12 + floatValue17 * floatValue13 + floatValue18 * floatValue14;
  if (((((((floatValue18 * floatValue18 + floatValue17 * floatValue17 + floatValue16 * floatValue16) - floatValue19 * floatValue19 * floatValue15 <=
           floatPtr35[3] * floatPtr35[3]) && (stackFloat_200 <= floatPtr35[3] + *floatPtr35)) &&
        (stackFloat_1fc <= floatPtr35[1] + floatPtr35[3])) &&
       ((stackFloat_1f8 <= floatPtr35[2] + floatPtr35[3] && (*floatPtr35 - floatPtr35[3] <= stackFloat_1f4)))) &&
      (floatPtr35[1] - floatPtr35[3] <= stackFloat_1f0)) && (floatPtr35[2] - floatPtr35[3] <= stackFloat_1ec)) {
label_004c3c9d:
    uintValue3 = *(uint16_t *)(floatPtr35 + 5);
    byteValue30 = false;
    if (uintValue3 != 0) {
      floatPtrPtr32 = localVar_198 + localVar_254;
      while( true ) {
        floatPtrPtr32 = floatPtrPtr32 + 1;
        localVar_254 = localVar_254 + 1;
        floatValue16 = floatPtr9[(uint32_t)uintValue3 * 6] - floatValue1;
        floatPtr35 = floatPtr9 + (uint32_t)uintValue3 * 6;
        *floatPtrPtr32 = floatPtr35;
        floatValue17 = floatPtr35[1] - floatValue2;
        floatValue18 = floatPtr35[2] - floatValue11;
        floatValue19 = floatValue16 * floatValue12 + floatValue17 * floatValue13 + floatValue18 * floatValue14;
        if (((floatPtr35[3] * floatPtr35[3] <
              (floatValue18 * floatValue18 + floatValue17 * floatValue17 + floatValue16 * floatValue16) - floatValue19 * floatValue19 * floatValue15) ||
            (floatPtr35[3] + *floatPtr35 < stackFloat_200)) ||
           ((floatPtr35[1] + floatPtr35[3] < stackFloat_1fc ||
            (((floatPtr35[2] + floatPtr35[3] < stackFloat_1f8 || (stackFloat_1f4 < *floatPtr35 - floatPtr35[3])) ||
             (stackFloat_1f0 < floatPtr35[1] - floatPtr35[3])))))) break;
        if ((stackFloat_1ec < floatPtr35[2] - floatPtr35[3]) || (uintValue3 = *(uint16_t *)(floatPtr35 + 5), uintValue3 == 0)
           ) break;
      }
    }
    if (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr35 + 0x12)) != 0) {
      localVar_220 = (uint32_t)*(uint16_t *)(floatPtr35 + 4);
      stackUintPtr_25c = (uint16_t *)(ptrVal8[4] + localVar_220 * 8);
      if (localVar_220 < *(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr35 + 0x12)) + localVar_220) {
        do {
          floatPtr33 = (float *)((uint32_t)*stackUintPtr_25c * 0x10 + intValue7);
          floatPtr34 = (float *)((uint32_t)stackUintPtr_25c[1] * 0x10 + intValue7);
          floatPtr36 = (float *)((uint32_t)stackUintPtr_25c[2] * 0x10 + intValue7);
          uintValue3 = stackUintPtr_25c[3];
          intValue10 = ptrVal8[6];
          if (((((*(int16_t *)(intValue10 + 4 + (uint32_t)uintValue3 * 0xc) == -1) &&
                ((((stackFloat_200 <= *floatPtr33 || (stackFloat_200 <= *floatPtr34)) || (stackFloat_200 <= *floatPtr36))
                 && (((stackFloat_1fc <= floatPtr33[1] || (stackFloat_1fc <= floatPtr34[1])) ||
                     (stackFloat_1fc <= floatPtr36[1])))))) &&
               (((stackFloat_1f8 <= floatPtr33[2] || (stackFloat_1f8 <= floatPtr34[2])) ||
                (stackFloat_1f8 <= floatPtr36[2])))) &&
              (((*floatPtr33 <= stackFloat_1f4 || (*floatPtr34 <= stackFloat_1f4)) || (*floatPtr36 <= stackFloat_1f4))))
             && ((((floatPtr33[1] <= stackFloat_1f0 || (floatPtr34[1] <= stackFloat_1f0)) ||
                  (floatPtr36[1] <= stackFloat_1f0)) &&
                 (((floatPtr33[2] <= stackFloat_1ec || (floatPtr34[2] <= stackFloat_1ec)) ||
                  (floatPtr36[2] <= stackFloat_1ec)))))) {
            floatValue16 = *floatPtr36 - *floatPtr33;
            floatValue17 = floatPtr36[1] - floatPtr33[1];
            floatValue18 = floatPtr36[2] - floatPtr33[2];
            floatValue19 = *floatPtr34 - *floatPtr33;
            floatValue20 = floatPtr34[1] - floatPtr33[1];
            floatValue21 = floatPtr34[2] - floatPtr33[2];
            floatValue22 = floatValue21 * floatValue17 - floatValue20 * floatValue18;
            floatValue23 = floatValue21 * floatValue16 - floatValue19 * floatValue18;
            floatValue24 = -floatValue23;
            floatValue25 = floatValue20 * floatValue16 - floatValue19 * floatValue17;
            floatValue26 = floatValue22 * floatValue12 + floatValue24 * floatValue13 + floatValue25 * floatValue14;
            if (((floatValue26 != 0.0) &&
                (floatValue27 = ((*floatPtr33 - floatValue1) * floatValue22 +
                          (floatPtr33[1] - floatValue2) * floatValue24 + (floatPtr33[2] - floatValue11) * floatValue25) / floatValue26,
                0.0 <= floatValue27)) && (floatValue27 <= 1.0)) {
              floatValue28 = floatValue27 * floatValue12 + floatValue1;
              floatValue29 = floatValue27 * floatValue13 + floatValue2;
              stackFloat_260 = floatValue27 * floatValue14 + floatValue11;
              if (0.0 <= floatValue22) {
                stackFloat_1a4 = floatValue22;
              }
              else {
                stackFloat_1a4 = -floatValue22;
              }
              if (floatValue24 < 0.0) {
                floatValue24 = -floatValue24;
              }
              floatValue27 = floatValue25;
              if (floatValue25 < 0.0) {
                floatValue27 = -floatValue25;
              }
              if ((stackFloat_1a4 <= floatValue24) || (stackFloat_1a4 <= floatValue27)) {
                if (floatValue24 <= floatValue27) {
                  if (floatValue25 != 0.0) {
                    floatValue29 = floatValue29 - floatPtr33[1];
                    floatValue28 = floatValue28 - *floatPtr33;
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
                  stackFloat_260 = stackFloat_260 - floatPtr33[2];
                  floatValue28 = floatValue28 - *floatPtr33;
                  floatValue22 = (stackFloat_260 * floatValue16 - floatValue28 * floatValue18) / floatValue23;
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
                stackFloat_260 = stackFloat_260 - floatPtr33[2];
                floatValue29 = floatValue29 - floatPtr33[1];
                floatValue22 = (stackFloat_260 * floatValue17 - floatValue29 * floatValue18) / floatValue22;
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
                    floatValue17 = (stackFloat_260 - floatValue21 * floatValue22) / floatValue18;
                  }
                  else {
                    floatValue17 = (floatValue29 - floatValue20 * floatValue22) / floatValue17;
                  }
label_004c4254:
                  if (0.0 <= floatValue17) {
                    floatValue16 = floatValue17 + floatValue22;
joined_r0x004c4489:
                    if ((floatValue16 <= 1.0) &&
                       (intValue31 = Qvm_GetArgLine(intValue6,stackUintPtr_25c,floatValue17,floatValue22), intValue31 == 0)) {
                      *(uint8_t *)(quat + 5) = 1;
                      uintValue3 = *(uint16_t *)(intValue10 + (uint32_t)uintValue3 * 0xc + 8);
                      if (uintValue3 == 0xffff) {
label_004c4508:
                        quat[6] = 0;
                        return;
                      }
                      floatPtr33 = *(float **)(quat[4] + 0xd3c + (uint32_t)uintValue3 * 4);
                      if (floatValue26 < 0.0) {
                        quat[6] = *floatPtr33 * (float)quat[6];
                      }
                      if (*floatPtr33 == 0.0) goto label_004c4508;
                    }
                  }
                }
              }
            }
          }
label_004c427a:
          localVar_220 = localVar_220 + 1;
          stackUintPtr_25c = stackUintPtr_25c + 4;
        } while ((int32_t)localVar_220 <
                 (int32_t)((uint32_t)*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr35 + 0x12)) + (uint32_t)*(uint16_t *)(floatPtr35 + 4)));
      }
    }
  }
  goto label_004c3b13;

}
