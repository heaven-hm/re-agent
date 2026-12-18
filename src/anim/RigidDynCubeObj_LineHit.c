/*
 * Project I.G.I. (2000) - decompiled function 004C1840
 *
 * Name      : RigidDynCubeObj_LineHit
 * Module    : anim
 * Signature : void RigidDynCubeObj_LineHit(RigidDynCubeObj * obj, CollLineQuery * collLineQuery)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void RigidDynCubeObj_LineHit(RigidDynCubeObj * obj, CollLineQuery * collLineQuery)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(obj));
  uint32_t * quat = (uint32_t *)igi_ptr((uintptr_t)(collLineQuery));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  float floatValue11;
  float floatValue12;
  double doubleValue13;
  double doubleValue14;
  uint16_t uintValue15;
  int32_t intValue16;
  int32_t intValue17;
  bool byteValue18;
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
  float floatValue30;
  double doubleValue31;
  bool byteValue32;
  bool byteValue33;
  bool byteValue34;
  int32_t * ptrVal35;
  float * floatPtr36;
  float * floatPtr37;
  float * floatPtr38;
  float ** floatPtrPtr39;
  float * floatPtr40;
  float * floatPtr41;
  int32_t argLine;
  int32_t * ptrVal43;
  uint32_t uintValue44;
  long double radius;
  long double floatValue46;
  long double floatValue47;
  bool localVar_2f5;
  char stackChar_2e9;
  char stackChar_2d9;
  float stackFloat_2d8;
  float stackFloat_2d4;
  float stackFloat_2d0;
  uint16_t * stackUintPtr_2b8;
  int32_t stackInt_2b4;
  float stackFloat_2a0;
  float stackFloat_278;
  float stackFloat_274;
  float stackFloat_270;
  float stackFloat_26c;
  float stackFloat_268;
  float stackFloat_264;
  double * localVar_260;
  double * localVar_240;
  uint64_t stackUint_230;
  uint16_t * stackUintPtr_228;
  int32_t localVar_214;
  float stackFloat_1d4;
  float stackFloat_1d0;
  float stackFloat_1bc;
  float * apfStack_198 [101];

  localVar_240 = (double *)*quat;
  localVar_260 = (double *)quat[1];
  ptrVal43 = (int32_t *)quat[8];
  if ((*(int32_t *)(object + 0x6c) != 0) && (*(int32_t *)(object + 0xa4) != -1)) {
    intValue16 = *(int32_t *)(*(int32_t *)(object + 0x6c) + *(int32_t *)(object + 0xa4) * 4);
    intValue17 = *(int32_t *)(*(int32_t *)(intValue16 + 0xc) + 0xc);
    if ((*(int32_t *)(intValue17 + 0x28) == 0) &&
       ((ptrVal35 = (int32_t *)(quat[5] * 0x20 + *(int32_t *)(intValue17 + 0x2c)), ptrVal35 != (int32_t *)0x0 &&
        (*ptrVal35 != 0)))) {
      intValue17 = ptrVal35[5];
      if (((*(uint8_t *)(quat + 3) == 0xff) ||
          (((CodePointer *)(&globalData_00a96ae0)
                    [(uint32_t)*(uint8_t *)(quat + 3) * 0x180 + (uint32_t)*(uint16_t *)(object + 0x1c)] ==
            (CodePointer *)0x0 ||
           ((*(CodePointer *)(&globalData_00a96ae0)
                      [(uint32_t)*(uint8_t *)(quat + 3) * 0x180 + (uint32_t)*(uint16_t *)(object + 0x1c)])
                      (object,quat[4]), *(char *)quat[4] != '\0')))) &&
         (localVar_214 = 0, 0 < (int32_t)quat[2])) {
        do {
          byteValue32 = true;
          if (ptrVal43[0x16] == 0) {
            localVar_2f5 = false;
          }
          else {
            localVar_2f5 = ptrVal43[0x13] != 0;
          }
          stackChar_2d9 = (char)ptrVal43[0x16];
          floatPtr38 = (float *)ptrVal35[7];
          byteValue34 = false;
          stackInt_2b4 = 0;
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
          apfStack_198[0] = floatPtr38;
          radius = (long double)VirModel_GetRadius(*(uint32_t *)(object + 0x6c));
          floatValue2 = (float)(radius * (long double)floatValue1);
          radius = (long double)*(double *)(object + 0x20) - radius * (long double)floatValue1;
          if (((((radius <= (long double)*localVar_240) || (radius <= (long double)*localVar_260)) &&
               ((floatValue1 = floatValue2 + (float)*(double *)(object + 0x20), (float)*localVar_240 <= floatValue1 ||
                ((float)*localVar_260 <= floatValue1)))) &&
              (((floatValue1 = (float)*(double *)(object + 0x28) - floatValue2, floatValue1 <= (float)localVar_240[1] ||
                (floatValue1 <= (float)localVar_260[1])) &&
               ((floatValue1 = floatValue2 + (float)*(double *)(object + 0x28), (float)localVar_240[1] <= floatValue1 ||
                ((float)localVar_260[1] <= floatValue1)))))) &&
             (((floatValue1 = (float)*(double *)(object + 0x30) - floatValue2, floatValue1 <= (float)localVar_240[2] ||
               (floatValue1 <= (float)localVar_260[2])) &&
              ((floatValue2 = floatValue2 + (float)*(double *)(object + 0x30), (float)localVar_240[2] <= floatValue2 ||
               ((float)localVar_260[2] <= floatValue2)))))) {
            radius = (long double)*localVar_240 - (long double)*(double *)(object + 0x20);
            floatValue46 = (long double)localVar_240[1] - (long double)*(double *)(object + 0x28);
            floatValue47 = (long double)localVar_240[2] - (long double)*(double *)(object + 0x30);
            floatValue1 = (float)(floatValue46 * (long double)*(float *)(object + 0x7c) +
                           radius * (long double)*(float *)(object + 0x70) +
                           floatValue47 * (long double)*(float *)(object + 0x88)) /
                    *(float *)(object + 0x98);
            floatValue2 = (float)(floatValue46 * (long double)*(float *)(object + 0x80) +
                           radius * (long double)*(float *)(object + 0x74) +
                           floatValue47 * (long double)*(float *)(object + 0x8c)) /
                    *(float *)(object + 0x98);
            floatValue4 = (float)(floatValue46 * (long double)*(float *)(object + 0x84) +
                           radius * (long double)*(float *)(object + 0x78) +
                           floatValue47 * (long double)*(float *)(object + 0x90)) /
                    *(float *)(object + 0x98);
            radius = (long double)*localVar_260 - (long double)*(double *)(object + 0x20);
            floatValue46 = (long double)localVar_260[1] - (long double)*(double *)(object + 0x28);
            floatValue47 = (long double)localVar_260[2] - (long double)*(double *)(object + 0x30);
            floatValue5 = (float)(radius * (long double)*(float *)(object + 0x70) +
                           floatValue47 * (long double)*(float *)(object + 0x88) +
                           floatValue46 * (long double)*(float *)(object + 0x7c)) /
                    *(float *)(object + 0x98);
            floatValue6 = (float)(floatValue46 * (long double)*(float *)(object + 0x80) +
                           radius * (long double)*(float *)(object + 0x74) +
                           floatValue47 * (long double)*(float *)(object + 0x8c)) /
                    *(float *)(object + 0x98);
            floatValue7 = (float)(radius * (long double)*(float *)(object + 0x78) +
                           floatValue47 * (long double)*(float *)(object + 0x90) +
                           floatValue46 * (long double)*(float *)(object + 0x84)) /
                    *(float *)(object + 0x98);
            floatValue8 = floatValue7 - floatValue4;
            floatValue9 = floatValue6 - floatValue2;
            floatValue11 = floatValue5 - floatValue1;
            floatValue10 = floatValue8 * floatValue8 + floatValue9 * floatValue9 + floatValue11 * floatValue11;
            stackFloat_2d8 = floatValue5;
            stackFloat_2d4 = floatValue6;
            stackFloat_2d0 = floatValue7;
            if (stackChar_2d9 != '\0') {
              radius = (long double)*(double *)(ptrVal43 + 2) - (long double)*(double *)(object + 0x20);
              floatValue46 = (long double)*(double *)(ptrVal43 + 4) - (long double)*(double *)(object + 0x28);
              floatValue3 = (float)((long double)*(double *)(ptrVal43 + 6) -
                             (long double)*(double *)(object + 0x30));
              stackFloat_2d8 = (float)(radius * (long double)*(float *)(object + 0x70) +
                                  (long double)floatValue3 * (long double)*(float *)(object + 0x88) +
                                  floatValue46 * (long double)*(float *)(object + 0x7c)) /
                           *(float *)(object + 0x98);
              stackFloat_2d4 = (float)(floatValue46 * (long double)*(float *)(object + 0x80) +
                                  radius * (long double)*(float *)(object + 0x74) +
                                  (long double)floatValue3 * (long double)*(float *)(object + 0x8c)) /
                           *(float *)(object + 0x98);
              stackFloat_2d0 = (float)(radius * (long double)*(float *)(object + 0x78) +
                                  (long double)floatValue3 * (long double)*(float *)(object + 0x90) +
                                  floatValue46 * (long double)*(float *)(object + 0x84)) /
                           *(float *)(object + 0x98);
              stackUint_230 = (double)SQRT((stackFloat_2d0 - floatValue4) * (stackFloat_2d0 - floatValue4) +
                                        (stackFloat_2d4 - floatValue2) * (stackFloat_2d4 - floatValue2) +
                                        (stackFloat_2d8 - floatValue1) * (stackFloat_2d8 - floatValue1));
            }
            if (stackFloat_2d8 <= floatValue1) {
              stackFloat_26c = stackFloat_2d8;
            }
            else {
              stackFloat_26c = floatValue1;
            }
            stackFloat_26c = stackFloat_26c - 0.1;
            if (stackFloat_2d4 <= floatValue2) {
              stackFloat_268 = stackFloat_2d4;
            }
            else {
              stackFloat_268 = floatValue2;
            }
            stackFloat_268 = stackFloat_268 - 0.1;
            if (stackFloat_2d0 <= floatValue4) {
              stackFloat_264 = stackFloat_2d0;
            }
            else {
              stackFloat_264 = floatValue4;
            }
            stackFloat_264 = stackFloat_264 - 0.1;
            if (stackFloat_2d8 < floatValue1) {
              stackFloat_2d8 = floatValue1;
            }
            stackFloat_278 = stackFloat_2d8 + 0.1;
            if (stackFloat_2d4 < floatValue2) {
              stackFloat_2d4 = floatValue2;
            }
            stackFloat_274 = stackFloat_2d4 + 0.1;
            if (stackFloat_2d0 < floatValue4) {
              stackFloat_2d0 = floatValue4;
            }
            stackFloat_270 = stackFloat_2d0 + 0.1;
            floatValue3 = 1.0 / floatValue10;
            floatPtr41 = floatPtr38;
            stackFloat_2d8 = floatValue5;
            stackFloat_2d4 = floatValue6;
            stackFloat_2d0 = floatValue7;
            if (ptrVal35[3] != 0) {
              do {
                do {
                  argLine = stackInt_2b4;
label_004c1f5a:
                  do {
                    if (!byteValue32) {
                      if (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr41 + 0x16)) == 0) {
                        argLine = argLine + -1;
                        if (argLine < 0) {
                          if (byteValue34) {
                            if (((*(int32_t *)(object + 0x98) != 0x3f800000) ||
                                (*(int32_t *)(object + 0x9c) != 0x3f800000)) ||
                               (*(int32_t *)(object + 0xa0) != 0x3f800000)) {
                              doubleValue13 = (double)(floatValue4 * *(float *)(object + 0xa0) -
                                               stackFloat_2d0 * *(float *)(object + 0xa0));
                              doubleValue14 = (double)(floatValue2 * *(float *)(object + 0x9c) -
                                               stackFloat_2d4 * *(float *)(object + 0x9c));
                              doubleValue31 = (double)(floatValue1 * *(float *)(object + 0x98)) -
                                       (double)stackFloat_2d8 * (double)*(float *)(object + 0x98);
                              stackUint_230 = SQRT(doubleValue13 * doubleValue13 + doubleValue14 * doubleValue14 + doubleValue31 * doubleValue31)
                              ;
                            }
                            if ((ptrVal43[0x16] == 0) || (stackUint_230 < *(double *)(ptrVal43 + 0x18)))
                            {
                              floatPtr38 = (float *)((uint32_t)*stackUintPtr_228 * 0x10 + intValue17);
                              floatPtr41 = (float *)((uint32_t)stackUintPtr_228[1] * 0x10 + intValue17);
                              floatPtr36 = (float *)((uint32_t)stackUintPtr_228[2] * 0x10 + intValue17);
                              uintValue15 = *(uint16_t *)(ptrVal35[6] + (uint32_t)stackUintPtr_228[3] * 0xc + 8);
                              if (uintValue15 == 0xffff) {
                                uintValue44 = *(uint32_t *)(*(int32_t *)(object + 0x68) + 0xd40);
                              }
                              else {
                                uintValue44 = *(uint32_t *)(*(int32_t *)(object + 0x68) + 0xd3c +
                                                  (uint32_t)uintValue15 * 4);
                              }
                              floatValue1 = *floatPtr36;
                              floatValue2 = *floatPtr38;
                              floatValue4 = floatPtr36[1];
                              floatValue5 = floatPtr38[1];
                              floatValue6 = floatPtr36[2];
                              floatValue7 = floatPtr38[2];
                              floatValue8 = *floatPtr41;
                              floatValue9 = *floatPtr38;
                              floatValue10 = floatPtr41[1];
                              floatValue11 = floatPtr38[1];
                              floatValue3 = floatPtr41[2];
                              floatValue12 = floatPtr38[2];
                              floatPtr38 = (float *)(ptrVal43 + 0xe);
                              floatValue19 = (floatValue3 - floatValue12) * (floatValue4 - floatValue5) -
                                       (floatValue10 - floatValue11) * (floatValue6 - floatValue7);
                              *floatPtr38 = floatValue19;
                              floatValue6 = -((floatValue3 - floatValue12) * (floatValue1 - floatValue2) -
                                       (floatValue8 - floatValue9) * (floatValue6 - floatValue7));
                              ptrVal43[0xf] = (int32_t)floatValue6;
                              floatValue1 = (floatValue10 - floatValue11) * (floatValue1 - floatValue2) -
                                      (floatValue8 - floatValue9) * (floatValue4 - floatValue5);
                              ptrVal43[0x10] = (int32_t)floatValue1;
                              ptrVal43[0xb] = (int32_t)floatValue19;
                              ptrVal43[0xc] = (int32_t)floatValue6;
                              ptrVal43[0xd] = (int32_t)floatValue1;
                              floatValue1 = *floatPtr38;
                              floatValue2 = *(float *)(object + 0x7c);
                              floatValue4 = *(float *)(object + 0x84);
                              floatValue5 = *(float *)(object + 0x80);
                              floatValue6 = *(float *)(object + 0x90);
                              floatValue7 = *(float *)(object + 0x8c);
                              floatValue8 = (float)ptrVal43[0xf];
                              floatValue9 = *(float *)(object + 0x88);
                              floatValue10 = *floatPtr38;
                              *floatPtr38 = *(float *)(object + 0x70) * *floatPtr38 +
                                         *(float *)(object + 0x74) * (float)ptrVal43[0xf] +
                                         *(float *)(object + 0x78) * (float)ptrVal43[0x10];
                              ptrVal43[0xf] = (int32_t)(floatValue5 * (float)ptrVal43[0xf] +
                                                  floatValue4 * (float)ptrVal43[0x10] + floatValue1 * floatValue2);
                              ptrVal43[0x10] =
                                   (int32_t)(floatValue9 * floatValue10 +
                                        floatValue7 * floatValue8 + floatValue6 * (float)ptrVal43[0x10]);
                              ptrVal43[8] = (int32_t)stackFloat_2d8;
                              ptrVal43[9] = (int32_t)stackFloat_2d4;
                              ptrVal43[10] = (int32_t)stackFloat_2d0;
                              stackFloat_2d8 = stackFloat_2d8 * *(float *)(object + 0x98);
                              stackFloat_2d4 = stackFloat_2d4 * *(float *)(object + 0x9c);
                              stackFloat_2d0 = stackFloat_2d0 * *(float *)(object + 0xa0);
                              floatValue1 = *(float *)(object + 0x84);
                              floatValue2 = *(float *)(object + 0x7c);
                              floatValue4 = *(float *)(object + 0x80);
                              floatValue5 = *(float *)(object + 0x8c);
                              floatValue6 = *(float *)(object + 0x90);
                              floatValue7 = *(float *)(object + 0x88);
                              *(double *)(ptrVal43 + 2) =
                                   (double)(stackFloat_2d8 * *(float *)(object + 0x70) +
                                            stackFloat_2d0 * *(float *)(object + 0x78) +
                                            stackFloat_2d4 * *(float *)(object + 0x74) +
                                           (float)*(double *)(object + 0x20));
                              *(double *)(ptrVal43 + 4) =
                                   (double)(stackFloat_2d4 * floatValue4 +
                                            stackFloat_2d8 * floatValue2 + stackFloat_2d0 * floatValue1 +
                                           (float)*(double *)(object + 0x28));
                              doubleValue13 = *(double *)(object + 0x30);
                              ptrVal43[0x14] = ~-(uint32_t)localVar_2f5 & uintValue44;
                              ptrVal43[0x13] = -(uint32_t)localVar_2f5 & uintValue44;
                              ptrVal43[0x18] = (int32_t)stackUint_230;
                              *(double *)(ptrVal43 + 6) =
                                   (double)(stackFloat_2d8 * floatValue7 +
                                            stackFloat_2d0 * floatValue6 + stackFloat_2d4 * floatValue5 + (float)doubleValue13)
                              ;
                              *ptrVal43 = object;
                              ptrVal43[0x15] = (int32_t)stackChar_2e9;
                              ptrVal43[0x16] = 1;
                              ptrVal43[0x19] = igi_subpiece32((const void *)&(stackUint_230), 4);
                              ptrVal43[0x12] = (int32_t)stackUintPtr_228 - ptrVal35[4] >> 3;
                              ptrVal43[0x1a] = (int32_t)stackFloat_1d4;
                              ptrVal43[0x1b] = (int32_t)stackFloat_1d0;
                            }
                          }
                          goto label_004c2f3d;
                        }
                        floatPtr41 = apfStack_198[argLine];
                        stackInt_2b4 = argLine;
                        goto label_004c1f5a;
                      }
                      uintValue44 = (uint32_t)*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr41 + 0x16));
                      floatValue5 = floatPtr38[uintValue44 * 6] - floatValue1;
                      floatPtr41 = floatPtr38 + uintValue44 * 6;
                      floatValue12 = floatPtr38[uintValue44 * 6 + 1] - floatValue2;
                      floatValue7 = floatPtr41[2] - floatValue4;
                      apfStack_198[argLine] = floatPtr41;
                      floatValue6 = floatValue5 * floatValue11 + floatValue12 * floatValue9 + floatValue7 * floatValue8;
                      if (((floatPtr41[3] * floatPtr41[3] <
                            (floatValue7 * floatValue7 + floatValue12 * floatValue12 + floatValue5 * floatValue5) -
                            floatValue6 * floatValue6 * floatValue3) || (floatPtr41[3] + *floatPtr41 < stackFloat_26c)) ||
                         ((floatPtr41[1] + floatPtr41[3] < stackFloat_268 ||
                          ((((floatPtr41[2] + floatPtr41[3] < stackFloat_264 ||
                             (stackFloat_278 < *floatPtr41 - floatPtr41[3])) ||
                            (stackFloat_274 < floatPtr41[1] - floatPtr41[3])) ||
                           (stackFloat_270 < floatPtr41[2] - floatPtr41[3])))))) goto label_004c1f5a;
                    }
                    uintValue15 = *(uint16_t *)(floatPtr41 + 5);
                    byteValue32 = false;
                    if (uintValue15 != 0) {
                      floatPtrPtr39 = apfStack_198 + argLine;
                      while( true ) {
                        uintValue44 = (uint32_t)uintValue15;
                        floatPtrPtr39 = floatPtrPtr39 + 1;
                        argLine = argLine + 1;
                        floatValue7 = floatPtr38[uintValue44 * 6] - floatValue1;
                        floatPtr41 = floatPtr38 + uintValue44 * 6;
                        floatValue12 = floatPtr38[uintValue44 * 6 + 1] - floatValue2;
                        floatValue5 = floatPtr41[2] - floatValue4;
                        *floatPtrPtr39 = floatPtr41;
                        floatValue6 = floatValue7 * floatValue11 + floatValue12 * floatValue9 + floatValue5 * floatValue8;
                        if ((floatPtr41[3] * floatPtr41[3] <
                             (floatValue12 * floatValue12 + floatValue7 * floatValue7 + floatValue5 * floatValue5) -
                             floatValue6 * floatValue6 * floatValue3) || (floatPtr41[3] + *floatPtr41 < stackFloat_26c)) break;
                        if ((((floatPtr41[1] + floatPtr41[3] < stackFloat_268) ||
                             ((floatPtr41[2] + floatPtr41[3] < stackFloat_264 ||
                              (stackFloat_278 < *floatPtr41 - floatPtr41[3])))) ||
                            (stackFloat_274 < floatPtr41[1] - floatPtr41[3])) ||
                           ((stackFloat_270 < floatPtr41[2] - floatPtr41[3] ||
                            (uintValue15 = *(uint16_t *)(floatPtr41 + 5), uintValue15 == 0)))) break;
                      }
                      stackInt_2b4 = argLine;
                    }
                  } while (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr41 + 0x12)) == 0);
                  uintValue44 = (uint32_t)*(uint16_t *)(floatPtr41 + 4);
                  stackUintPtr_2b8 = (uint16_t *)(ptrVal35[4] + uintValue44 * 8);
                } while (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr41 + 0x12)) + uintValue44 <= uintValue44);
                do {
                  floatPtr40 = (float *)((uint32_t)*stackUintPtr_2b8 * 0x10 + intValue17);
                  floatPtr36 = (float *)((uint32_t)stackUintPtr_2b8[1] * 0x10 + intValue17);
                  floatPtr37 = (float *)((uint32_t)stackUintPtr_2b8[2] * 0x10 + intValue17);
                  if (*(int16_t *)(ptrVal35[6] + 4 + (uint32_t)stackUintPtr_2b8[3] * 0xc) == -1) {
label_004c22b7:
                    if ((*floatPtr40 < stackFloat_26c) && (*floatPtr36 < stackFloat_26c)) {
                      if (*floatPtr37 < stackFloat_26c) goto label_004c2824;
                    }
                    if ((floatPtr40[1] < stackFloat_268) && (floatPtr36[1] < stackFloat_268)) {
                      if (floatPtr37[1] < stackFloat_268) goto label_004c2824;
                    }
                    if ((floatPtr40[2] < stackFloat_264) && (floatPtr36[2] < stackFloat_264)) {
                      if (floatPtr37[2] < stackFloat_264) goto label_004c2824;
                    }
                    if ((stackFloat_278 < *floatPtr40) && (stackFloat_278 < *floatPtr36)) {
                      if (stackFloat_278 < *floatPtr37) goto label_004c2824;
                    }
                    if ((stackFloat_274 < floatPtr40[1]) && (stackFloat_274 < floatPtr36[1])) {
                      if (stackFloat_274 < floatPtr37[1]) goto label_004c2824;
                    }
                    if ((stackFloat_270 < floatPtr40[2]) && (stackFloat_270 < floatPtr36[2])) {
                      if (stackFloat_270 < floatPtr37[2]) goto label_004c2824;
                    }
                    floatValue5 = *floatPtr37 - *floatPtr40;
                    floatValue6 = floatPtr37[1] - floatPtr40[1];
                    floatValue7 = floatPtr37[2] - floatPtr40[2];
                    floatValue12 = *floatPtr36 - *floatPtr40;
                    floatValue19 = floatPtr36[1] - floatPtr40[1];
                    floatValue20 = floatPtr36[2] - floatPtr40[2];
                    floatValue21 = floatValue20 * floatValue6 - floatValue19 * floatValue7;
                    floatValue22 = floatValue20 * floatValue5 - floatValue12 * floatValue7;
                    floatValue23 = -floatValue22;
                    floatValue24 = floatValue19 * floatValue5 - floatValue12 * floatValue6;
                    floatValue25 = floatValue21 * floatValue11 + floatValue23 * floatValue9 + floatValue24 * floatValue8;
                    if (floatValue25 != 0.0) {
                      floatValue26 = ((*floatPtr40 - floatValue1) * floatValue21 +
                               (floatPtr40[1] - floatValue2) * floatValue23 + (floatPtr40[2] - floatValue4) * floatValue24) /
                               floatValue25;
                      if (0.0 <= floatValue26) {
                        if (floatValue26 <= 1.0) {
                          floatValue27 = floatValue26 * floatValue11 + floatValue1;
                          floatValue28 = floatValue26 * floatValue9 + floatValue2;
                          floatValue29 = floatValue26 * floatValue8 + floatValue4;
                          if (0.0 <= floatValue21) {
                            stackFloat_1bc = floatValue21;
                          }
                          else {
                            stackFloat_1bc = -floatValue21;
                          }
                          if (floatValue23 < 0.0) {
                            floatValue23 = -floatValue23;
                          }
                          floatValue30 = floatValue24;
                          if (floatValue24 < 0.0) {
                            floatValue30 = -floatValue24;
                          }
                          if ((stackFloat_1bc <= floatValue23) || (stackFloat_1bc <= floatValue30)) {
                            if (floatValue23 <= floatValue30) {
                              if (floatValue24 != 0.0) {
                                floatValue21 = ((floatValue28 - floatPtr40[1]) * floatValue5 -
                                         (floatValue27 - *floatPtr40) * floatValue6) / floatValue24;
                                if ((0.0 <= floatValue21) && (floatValue21 <= 1.0)) {
                                  floatValue7 = floatValue5;
                                  if (floatValue5 < 0.0) {
                                    floatValue7 = -floatValue5;
                                  }
                                  floatValue20 = floatValue6;
                                  if (floatValue6 < 0.0) {
                                    floatValue20 = -floatValue6;
                                  }
                                  if (floatValue7 <= floatValue20) {
                                    if (floatValue6 == 0.0) goto label_004c2824;
                                    floatValue6 = ((floatValue28 - floatPtr40[1]) - floatValue19 * floatValue21) / floatValue6;
                                  }
                                  else {
                                    floatValue6 = ((floatValue27 - *floatPtr40) - floatValue12 * floatValue21) / floatValue5;
                                  }
                                  if (0.0 <= floatValue6) {
                                    floatValue5 = floatValue6 + floatValue21;
                                    goto joined_r0x004c295f;
                                  }
                                }
                              }
                            }
                            else if (floatValue22 != 0.0) {
                              stackFloat_2a0 = floatValue29 - floatPtr40[2];
                              floatValue21 = (stackFloat_2a0 * floatValue5 - (floatValue27 - *floatPtr40) * floatValue7) / floatValue22;
                              if ((0.0 <= floatValue21) && (floatValue21 <= 1.0)) {
                                floatValue6 = floatValue5;
                                if (floatValue5 < 0.0) {
                                  floatValue6 = -floatValue5;
                                }
                                floatValue19 = floatValue7;
                                if (floatValue7 < 0.0) {
                                  floatValue19 = -floatValue7;
                                }
                                if (floatValue6 <= floatValue19) goto label_004c27d8;
                                floatValue6 = ((floatValue27 - *floatPtr40) - floatValue12 * floatValue21) / floatValue5;
                                goto label_004c27fe;
                              }
                            }
                          }
                          else if (floatValue21 != 0.0) {
                            stackFloat_2a0 = floatValue29 - floatPtr40[2];
                            floatValue21 = (stackFloat_2a0 * floatValue6 - (floatValue28 - floatPtr40[1]) * floatValue7) / floatValue21;
                            if (0.0 <= floatValue21) {
                              if (floatValue21 <= 1.0) {
                                floatValue5 = floatValue6;
                                if (floatValue6 < 0.0) {
                                  floatValue5 = -floatValue6;
                                }
                                floatValue12 = floatValue7;
                                if (floatValue7 < 0.0) {
                                  floatValue12 = -floatValue7;
                                }
                                if (floatValue5 <= floatValue12) {
label_004c27d8:
                                  if (floatValue7 == 0.0) goto label_004c2824;
                                  floatValue6 = (stackFloat_2a0 - floatValue20 * floatValue21) / floatValue7;
                                }
                                else {
                                  floatValue6 = ((floatValue28 - floatPtr40[1]) - floatValue19 * floatValue21) / floatValue6;
                                }
label_004c27fe:
                                if (0.0 <= floatValue6) {
                                  floatValue5 = floatValue6 + floatValue21;
joined_r0x004c295f:
                                  if (floatValue5 <= 1.0) {
                                    argLine = Qvm_GetArgLine(intValue16,stackUintPtr_2b8,floatValue6,floatValue21);
                                    if (argLine == 0) {
                                      floatValue26 = floatValue26 * SQRT(floatValue10);
                                      byteValue18 = floatValue25 < 0.0;
                                      if (stackChar_2d9 == '\0') {
                                        stackChar_2e9 = '\0';
                                      }
                                      else if ((float)stackUint_230 <= floatValue26 + 0.1) {
                                        if ((float)stackUint_230 <= floatValue26) {
                                          if ((float)stackUint_230 <= floatValue26 - 0.1) goto label_004c2824;
                                          if ((!byteValue18) || (byteValue33 = true, localVar_2f5))
                                          goto label_004c2a2c;
                                        }
                                        else if ((byteValue18) || (!localVar_2f5)) {
                                          byteValue33 = true;
                                        }
                                        else {
label_004c2a2c:
                                          byteValue33 = false;
                                        }
                                        stackChar_2e9 = '\x01';
                                        if (!byteValue33) goto label_004c2824;
                                      }
                                      else {
                                        stackChar_2e9 = '\0';
                                      }
                                      stackUint_230 = (double)floatValue26;
                                      stackUintPtr_228 = stackUintPtr_2b8;
                                      byteValue34 = true;
                                      stackChar_2d9 = '\x01';
                                      if (floatValue27 <= floatValue1) {
                                        stackFloat_26c = floatValue27;
                                      }
                                      else {
                                        stackFloat_26c = floatValue1;
                                      }
                                      stackFloat_26c = stackFloat_26c - 0.1;
                                      if (floatValue28 <= floatValue2) {
                                        stackFloat_268 = floatValue28;
                                      }
                                      else {
                                        stackFloat_268 = floatValue2;
                                      }
                                      stackFloat_268 = stackFloat_268 - 0.1;
                                      if (floatValue29 <= floatValue4) {
                                        stackFloat_264 = floatValue29;
                                      }
                                      else {
                                        stackFloat_264 = floatValue4;
                                      }
                                      stackFloat_264 = stackFloat_264 - 0.1;
                                      if (floatValue1 <= floatValue27) {
                                        stackFloat_278 = floatValue27;
                                      }
                                      else {
                                        stackFloat_278 = floatValue1;
                                      }
                                      stackFloat_278 = stackFloat_278 + 0.1;
                                      if (floatValue2 <= floatValue28) {
                                        stackFloat_274 = floatValue28;
                                      }
                                      else {
                                        stackFloat_274 = floatValue2;
                                      }
                                      stackFloat_274 = stackFloat_274 + 0.1;
                                      stackFloat_2d8 = floatValue27;
                                      stackFloat_2d4 = floatValue28;
                                      stackFloat_2d0 = floatValue29;
                                      stackFloat_1d4 = floatValue6;
                                      stackFloat_1d0 = floatValue21;
                                      localVar_2f5 = byteValue18;
                                      if (floatValue4 <= floatValue29) {
                                        stackFloat_270 = floatValue29 + 0.1;
                                      }
                                      else {
                                        stackFloat_270 = floatValue4 + 0.1;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  else if (quat[6] != 0) goto label_004c22b7;
label_004c2824:
                  uintValue44 = uintValue44 + 1;
                  stackUintPtr_2b8 = stackUintPtr_2b8 + 4;
                } while ((int32_t)uintValue44 <
                         (int32_t)((uint32_t)*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr41 + 0x12)) +
                              (uint32_t)*(uint16_t *)(floatPtr41 + 4)));
              } while( true );
            }
          }
label_004c2f3d:
          localVar_240 = localVar_240 + 3;
          localVar_260 = localVar_260 + 3;
          localVar_214 = localVar_214 + 1;
          ptrVal43 = ptrVal43 + 0x1c;
        } while (localVar_214 < (int32_t)quat[2]);
      }
    }
  }
  return;

}
