/*
 * Project I.G.I. (2000) - decompiled function 004C1840
 *
 * Name      : RigidDynCubeObj_LineHit
 * Module    : anim
 * Signature : void RigidDynCubeObj_LineHit(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void RigidDynCubeObj_LineHit(int32_t parameter1,uint32_t *parameter2)
{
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
  uint16_t unsignedValue15;
  int32_t integerValue16;
  int32_t integerValue17;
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
  int32_t *pointerValue35;
  float *floatPointer36;
  float *floatPointer37;
  float *floatPointer38;
  float **floatPointerPointer39;
  float *floatPointer40;
  float *floatPointer41;
  int32_t integerValue42;
  int32_t *pointerValue43;
  uint32_t unsignedValue44;
  long double floatValue45;
  long double floatValue46;
  long double floatValue47;
  bool localValue_2f5;
  char stackCharacterValue_2e9;
  char stackCharacterValue_2d9;
  float stackFloatValue_2d8;
  float stackFloatValue_2d4;
  float stackFloatValue_2d0;
  uint16_t *stackUnsignedPointer_2b8;
  int32_t stackIntegerValue_2b4;
  float stackFloatValue_2a0;
  float stackFloatValue_278;
  float stackFloatValue_274;
  float stackFloatValue_270;
  float stackFloatValue_26c;
  float stackFloatValue_268;
  float stackFloatValue_264;
  double *localValue_260;
  double *localValue_240;
  uint64_t stackUnsignedValue_230;
  uint16_t *stackUnsignedPointer_228;
  int32_t localValue_214;
  float stackFloatValue_1d4;
  float stackFloatValue_1d0;
  float stackFloatValue_1bc;
  float *apfStack_198 [101];

  localValue_240 = (double *)*parameter2;
  localValue_260 = (double *)parameter2[1];
  pointerValue43 = (int32_t *)parameter2[8];
  if ((*(int32_t *)(parameter1 + 0x6c) != 0) && (*(int32_t *)(parameter1 + 0xa4) != -1)) {
    integerValue16 = *(int32_t *)(*(int32_t *)(parameter1 + 0x6c) + *(int32_t *)(parameter1 + 0xa4) * 4);
    integerValue17 = *(int32_t *)(*(int32_t *)(integerValue16 + 0xc) + 0xc);
    if ((*(int32_t *)(integerValue17 + 0x28) == 0) &&
       ((pointerValue35 = (int32_t *)(parameter2[5] * 0x20 + *(int32_t *)(integerValue17 + 0x2c)), pointerValue35 != (int32_t *)0x0 &&
        (*pointerValue35 != 0)))) {
      integerValue17 = pointerValue35[5];
      if (((*(uint8_t *)(parameter2 + 3) == 0xff) ||
          (((CodePointer *)(&globalData_00a96ae0)
                    [(uint32_t)*(uint8_t *)(parameter2 + 3) * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)] ==
            (CodePointer *)0x0 ||
           ((*(CodePointer *)(&globalData_00a96ae0)
                      [(uint32_t)*(uint8_t *)(parameter2 + 3) * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)])
                      (parameter1,parameter2[4]), *(char *)parameter2[4] != '\0')))) &&
         (localValue_214 = 0, 0 < (int32_t)parameter2[2])) {
        do {
          byteValue32 = true;
          if (pointerValue43[0x16] == 0) {
            localValue_2f5 = false;
          }
          else {
            localValue_2f5 = pointerValue43[0x13] != 0;
          }
          stackCharacterValue_2d9 = (char)pointerValue43[0x16];
          floatPointer38 = (float *)pointerValue35[7];
          byteValue34 = false;
          stackIntegerValue_2b4 = 0;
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
          apfStack_198[0] = floatPointer38;
          floatValue45 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
          floatValue2 = (float)(floatValue45 * (long double)floatValue1);
          floatValue45 = (long double)*(double *)(parameter1 + 0x20) - floatValue45 * (long double)floatValue1;
          if (((((floatValue45 <= (long double)*localValue_240) || (floatValue45 <= (long double)*localValue_260)) &&
               ((floatValue1 = floatValue2 + (float)*(double *)(parameter1 + 0x20), (float)*localValue_240 <= floatValue1 ||
                ((float)*localValue_260 <= floatValue1)))) &&
              (((floatValue1 = (float)*(double *)(parameter1 + 0x28) - floatValue2, floatValue1 <= (float)localValue_240[1] ||
                (floatValue1 <= (float)localValue_260[1])) &&
               ((floatValue1 = floatValue2 + (float)*(double *)(parameter1 + 0x28), (float)localValue_240[1] <= floatValue1 ||
                ((float)localValue_260[1] <= floatValue1)))))) &&
             (((floatValue1 = (float)*(double *)(parameter1 + 0x30) - floatValue2, floatValue1 <= (float)localValue_240[2] ||
               (floatValue1 <= (float)localValue_260[2])) &&
              ((floatValue2 = floatValue2 + (float)*(double *)(parameter1 + 0x30), (float)localValue_240[2] <= floatValue2 ||
               ((float)localValue_260[2] <= floatValue2)))))) {
            floatValue45 = (long double)*localValue_240 - (long double)*(double *)(parameter1 + 0x20);
            floatValue46 = (long double)localValue_240[1] - (long double)*(double *)(parameter1 + 0x28);
            floatValue47 = (long double)localValue_240[2] - (long double)*(double *)(parameter1 + 0x30);
            floatValue1 = (float)(floatValue46 * (long double)*(float *)(parameter1 + 0x7c) +
                           floatValue45 * (long double)*(float *)(parameter1 + 0x70) +
                           floatValue47 * (long double)*(float *)(parameter1 + 0x88)) /
                    *(float *)(parameter1 + 0x98);
            floatValue2 = (float)(floatValue46 * (long double)*(float *)(parameter1 + 0x80) +
                           floatValue45 * (long double)*(float *)(parameter1 + 0x74) +
                           floatValue47 * (long double)*(float *)(parameter1 + 0x8c)) /
                    *(float *)(parameter1 + 0x98);
            floatValue4 = (float)(floatValue46 * (long double)*(float *)(parameter1 + 0x84) +
                           floatValue45 * (long double)*(float *)(parameter1 + 0x78) +
                           floatValue47 * (long double)*(float *)(parameter1 + 0x90)) /
                    *(float *)(parameter1 + 0x98);
            floatValue45 = (long double)*localValue_260 - (long double)*(double *)(parameter1 + 0x20);
            floatValue46 = (long double)localValue_260[1] - (long double)*(double *)(parameter1 + 0x28);
            floatValue47 = (long double)localValue_260[2] - (long double)*(double *)(parameter1 + 0x30);
            floatValue5 = (float)(floatValue45 * (long double)*(float *)(parameter1 + 0x70) +
                           floatValue47 * (long double)*(float *)(parameter1 + 0x88) +
                           floatValue46 * (long double)*(float *)(parameter1 + 0x7c)) /
                    *(float *)(parameter1 + 0x98);
            floatValue6 = (float)(floatValue46 * (long double)*(float *)(parameter1 + 0x80) +
                           floatValue45 * (long double)*(float *)(parameter1 + 0x74) +
                           floatValue47 * (long double)*(float *)(parameter1 + 0x8c)) /
                    *(float *)(parameter1 + 0x98);
            floatValue7 = (float)(floatValue45 * (long double)*(float *)(parameter1 + 0x78) +
                           floatValue47 * (long double)*(float *)(parameter1 + 0x90) +
                           floatValue46 * (long double)*(float *)(parameter1 + 0x84)) /
                    *(float *)(parameter1 + 0x98);
            floatValue8 = floatValue7 - floatValue4;
            floatValue9 = floatValue6 - floatValue2;
            floatValue11 = floatValue5 - floatValue1;
            floatValue10 = floatValue8 * floatValue8 + floatValue9 * floatValue9 + floatValue11 * floatValue11;
            stackFloatValue_2d8 = floatValue5;
            stackFloatValue_2d4 = floatValue6;
            stackFloatValue_2d0 = floatValue7;
            if (stackCharacterValue_2d9 != '\0') {
              floatValue45 = (long double)*(double *)(pointerValue43 + 2) - (long double)*(double *)(parameter1 + 0x20);
              floatValue46 = (long double)*(double *)(pointerValue43 + 4) - (long double)*(double *)(parameter1 + 0x28);
              floatValue3 = (float)((long double)*(double *)(pointerValue43 + 6) -
                             (long double)*(double *)(parameter1 + 0x30));
              stackFloatValue_2d8 = (float)(floatValue45 * (long double)*(float *)(parameter1 + 0x70) +
                                  (long double)floatValue3 * (long double)*(float *)(parameter1 + 0x88) +
                                  floatValue46 * (long double)*(float *)(parameter1 + 0x7c)) /
                           *(float *)(parameter1 + 0x98);
              stackFloatValue_2d4 = (float)(floatValue46 * (long double)*(float *)(parameter1 + 0x80) +
                                  floatValue45 * (long double)*(float *)(parameter1 + 0x74) +
                                  (long double)floatValue3 * (long double)*(float *)(parameter1 + 0x8c)) /
                           *(float *)(parameter1 + 0x98);
              stackFloatValue_2d0 = (float)(floatValue45 * (long double)*(float *)(parameter1 + 0x78) +
                                  (long double)floatValue3 * (long double)*(float *)(parameter1 + 0x90) +
                                  floatValue46 * (long double)*(float *)(parameter1 + 0x84)) /
                           *(float *)(parameter1 + 0x98);
              stackUnsignedValue_230 = (double)SQRT((stackFloatValue_2d0 - floatValue4) * (stackFloatValue_2d0 - floatValue4) +
                                        (stackFloatValue_2d4 - floatValue2) * (stackFloatValue_2d4 - floatValue2) +
                                        (stackFloatValue_2d8 - floatValue1) * (stackFloatValue_2d8 - floatValue1));
            }
            if (stackFloatValue_2d8 <= floatValue1) {
              stackFloatValue_26c = stackFloatValue_2d8;
            }
            else {
              stackFloatValue_26c = floatValue1;
            }
            stackFloatValue_26c = stackFloatValue_26c - 0.1;
            if (stackFloatValue_2d4 <= floatValue2) {
              stackFloatValue_268 = stackFloatValue_2d4;
            }
            else {
              stackFloatValue_268 = floatValue2;
            }
            stackFloatValue_268 = stackFloatValue_268 - 0.1;
            if (stackFloatValue_2d0 <= floatValue4) {
              stackFloatValue_264 = stackFloatValue_2d0;
            }
            else {
              stackFloatValue_264 = floatValue4;
            }
            stackFloatValue_264 = stackFloatValue_264 - 0.1;
            if (stackFloatValue_2d8 < floatValue1) {
              stackFloatValue_2d8 = floatValue1;
            }
            stackFloatValue_278 = stackFloatValue_2d8 + 0.1;
            if (stackFloatValue_2d4 < floatValue2) {
              stackFloatValue_2d4 = floatValue2;
            }
            stackFloatValue_274 = stackFloatValue_2d4 + 0.1;
            if (stackFloatValue_2d0 < floatValue4) {
              stackFloatValue_2d0 = floatValue4;
            }
            stackFloatValue_270 = stackFloatValue_2d0 + 0.1;
            floatValue3 = 1.0 / floatValue10;
            floatPointer41 = floatPointer38;
            stackFloatValue_2d8 = floatValue5;
            stackFloatValue_2d4 = floatValue6;
            stackFloatValue_2d0 = floatValue7;
            if (pointerValue35[3] != 0) {
              do {
                do {
                  integerValue42 = stackIntegerValue_2b4;
label_004c1f5a:
                  do {
                    if (!byteValue32) {
                      if (*(uint16_t *)((int32_t)floatPointer41 + 0x16) == 0) {
                        integerValue42 = integerValue42 + -1;
                        if (integerValue42 < 0) {
                          if (byteValue34) {
                            if (((*(int32_t *)(parameter1 + 0x98) != 0x3f800000) ||
                                (*(int32_t *)(parameter1 + 0x9c) != 0x3f800000)) ||
                               (*(int32_t *)(parameter1 + 0xa0) != 0x3f800000)) {
                              doubleValue13 = (double)(floatValue4 * *(float *)(parameter1 + 0xa0) -
                                               stackFloatValue_2d0 * *(float *)(parameter1 + 0xa0));
                              doubleValue14 = (double)(floatValue2 * *(float *)(parameter1 + 0x9c) -
                                               stackFloatValue_2d4 * *(float *)(parameter1 + 0x9c));
                              doubleValue31 = (double)(floatValue1 * *(float *)(parameter1 + 0x98)) -
                                       (double)stackFloatValue_2d8 * (double)*(float *)(parameter1 + 0x98);
                              stackUnsignedValue_230 = SQRT(doubleValue13 * doubleValue13 + doubleValue14 * doubleValue14 + doubleValue31 * doubleValue31)
                              ;
                            }
                            if ((pointerValue43[0x16] == 0) || (stackUnsignedValue_230 < *(double *)(pointerValue43 + 0x18)))
                            {
                              floatPointer38 = (float *)((uint32_t)*stackUnsignedPointer_228 * 0x10 + integerValue17);
                              floatPointer41 = (float *)((uint32_t)stackUnsignedPointer_228[1] * 0x10 + integerValue17);
                              floatPointer36 = (float *)((uint32_t)stackUnsignedPointer_228[2] * 0x10 + integerValue17);
                              unsignedValue15 = *(uint16_t *)(pointerValue35[6] + (uint32_t)stackUnsignedPointer_228[3] * 0xc + 8);
                              if (unsignedValue15 == 0xffff) {
                                unsignedValue44 = *(uint32_t *)(*(int32_t *)(parameter1 + 0x68) + 0xd40);
                              }
                              else {
                                unsignedValue44 = *(uint32_t *)(*(int32_t *)(parameter1 + 0x68) + 0xd3c +
                                                  (uint32_t)unsignedValue15 * 4);
                              }
                              floatValue1 = *floatPointer36;
                              floatValue2 = *floatPointer38;
                              floatValue4 = floatPointer36[1];
                              floatValue5 = floatPointer38[1];
                              floatValue6 = floatPointer36[2];
                              floatValue7 = floatPointer38[2];
                              floatValue8 = *floatPointer41;
                              floatValue9 = *floatPointer38;
                              floatValue10 = floatPointer41[1];
                              floatValue11 = floatPointer38[1];
                              floatValue3 = floatPointer41[2];
                              floatValue12 = floatPointer38[2];
                              floatPointer38 = (float *)(pointerValue43 + 0xe);
                              floatValue19 = (floatValue3 - floatValue12) * (floatValue4 - floatValue5) -
                                       (floatValue10 - floatValue11) * (floatValue6 - floatValue7);
                              *floatPointer38 = floatValue19;
                              floatValue6 = -((floatValue3 - floatValue12) * (floatValue1 - floatValue2) -
                                       (floatValue8 - floatValue9) * (floatValue6 - floatValue7));
                              pointerValue43[0xf] = (int32_t)floatValue6;
                              floatValue1 = (floatValue10 - floatValue11) * (floatValue1 - floatValue2) -
                                      (floatValue8 - floatValue9) * (floatValue4 - floatValue5);
                              pointerValue43[0x10] = (int32_t)floatValue1;
                              pointerValue43[0xb] = (int32_t)floatValue19;
                              pointerValue43[0xc] = (int32_t)floatValue6;
                              pointerValue43[0xd] = (int32_t)floatValue1;
                              floatValue1 = *floatPointer38;
                              floatValue2 = *(float *)(parameter1 + 0x7c);
                              floatValue4 = *(float *)(parameter1 + 0x84);
                              floatValue5 = *(float *)(parameter1 + 0x80);
                              floatValue6 = *(float *)(parameter1 + 0x90);
                              floatValue7 = *(float *)(parameter1 + 0x8c);
                              floatValue8 = (float)pointerValue43[0xf];
                              floatValue9 = *(float *)(parameter1 + 0x88);
                              floatValue10 = *floatPointer38;
                              *floatPointer38 = *(float *)(parameter1 + 0x70) * *floatPointer38 +
                                         *(float *)(parameter1 + 0x74) * (float)pointerValue43[0xf] +
                                         *(float *)(parameter1 + 0x78) * (float)pointerValue43[0x10];
                              pointerValue43[0xf] = (int32_t)(floatValue5 * (float)pointerValue43[0xf] +
                                                  floatValue4 * (float)pointerValue43[0x10] + floatValue1 * floatValue2);
                              pointerValue43[0x10] =
                                   (int32_t)(floatValue9 * floatValue10 +
                                        floatValue7 * floatValue8 + floatValue6 * (float)pointerValue43[0x10]);
                              pointerValue43[8] = (int32_t)stackFloatValue_2d8;
                              pointerValue43[9] = (int32_t)stackFloatValue_2d4;
                              pointerValue43[10] = (int32_t)stackFloatValue_2d0;
                              stackFloatValue_2d8 = stackFloatValue_2d8 * *(float *)(parameter1 + 0x98);
                              stackFloatValue_2d4 = stackFloatValue_2d4 * *(float *)(parameter1 + 0x9c);
                              stackFloatValue_2d0 = stackFloatValue_2d0 * *(float *)(parameter1 + 0xa0);
                              floatValue1 = *(float *)(parameter1 + 0x84);
                              floatValue2 = *(float *)(parameter1 + 0x7c);
                              floatValue4 = *(float *)(parameter1 + 0x80);
                              floatValue5 = *(float *)(parameter1 + 0x8c);
                              floatValue6 = *(float *)(parameter1 + 0x90);
                              floatValue7 = *(float *)(parameter1 + 0x88);
                              *(double *)(pointerValue43 + 2) =
                                   (double)(stackFloatValue_2d8 * *(float *)(parameter1 + 0x70) +
                                            stackFloatValue_2d0 * *(float *)(parameter1 + 0x78) +
                                            stackFloatValue_2d4 * *(float *)(parameter1 + 0x74) +
                                           (float)*(double *)(parameter1 + 0x20));
                              *(double *)(pointerValue43 + 4) =
                                   (double)(stackFloatValue_2d4 * floatValue4 +
                                            stackFloatValue_2d8 * floatValue2 + stackFloatValue_2d0 * floatValue1 +
                                           (float)*(double *)(parameter1 + 0x28));
                              doubleValue13 = *(double *)(parameter1 + 0x30);
                              pointerValue43[0x14] = ~-(uint32_t)localValue_2f5 & unsignedValue44;
                              pointerValue43[0x13] = -(uint32_t)localValue_2f5 & unsignedValue44;
                              pointerValue43[0x18] = (int32_t)stackUnsignedValue_230;
                              *(double *)(pointerValue43 + 6) =
                                   (double)(stackFloatValue_2d8 * floatValue7 +
                                            stackFloatValue_2d0 * floatValue6 + stackFloatValue_2d4 * floatValue5 + (float)doubleValue13)
                              ;
                              *pointerValue43 = parameter1;
                              pointerValue43[0x15] = (int32_t)stackCharacterValue_2e9;
                              pointerValue43[0x16] = 1;
                              pointerValue43[0x19] = igi_subpiece32((const void *)&(stackUnsignedValue_230), 4);
                              pointerValue43[0x12] = (int32_t)stackUnsignedPointer_228 - pointerValue35[4] >> 3;
                              pointerValue43[0x1a] = (int32_t)stackFloatValue_1d4;
                              pointerValue43[0x1b] = (int32_t)stackFloatValue_1d0;
                            }
                          }
                          goto label_004c2f3d;
                        }
                        floatPointer41 = apfStack_198[integerValue42];
                        stackIntegerValue_2b4 = integerValue42;
                        goto label_004c1f5a;
                      }
                      unsignedValue44 = (uint32_t)*(uint16_t *)((int32_t)floatPointer41 + 0x16);
                      floatValue5 = floatPointer38[unsignedValue44 * 6] - floatValue1;
                      floatPointer41 = floatPointer38 + unsignedValue44 * 6;
                      floatValue12 = floatPointer38[unsignedValue44 * 6 + 1] - floatValue2;
                      floatValue7 = floatPointer41[2] - floatValue4;
                      apfStack_198[integerValue42] = floatPointer41;
                      floatValue6 = floatValue5 * floatValue11 + floatValue12 * floatValue9 + floatValue7 * floatValue8;
                      if (((floatPointer41[3] * floatPointer41[3] <
                            (floatValue7 * floatValue7 + floatValue12 * floatValue12 + floatValue5 * floatValue5) -
                            floatValue6 * floatValue6 * floatValue3) || (floatPointer41[3] + *floatPointer41 < stackFloatValue_26c)) ||
                         ((floatPointer41[1] + floatPointer41[3] < stackFloatValue_268 ||
                          ((((floatPointer41[2] + floatPointer41[3] < stackFloatValue_264 ||
                             (stackFloatValue_278 < *floatPointer41 - floatPointer41[3])) ||
                            (stackFloatValue_274 < floatPointer41[1] - floatPointer41[3])) ||
                           (stackFloatValue_270 < floatPointer41[2] - floatPointer41[3])))))) goto label_004c1f5a;
                    }
                    unsignedValue15 = *(uint16_t *)(floatPointer41 + 5);
                    byteValue32 = false;
                    if (unsignedValue15 != 0) {
                      floatPointerPointer39 = apfStack_198 + integerValue42;
                      while( true ) {
                        unsignedValue44 = (uint32_t)unsignedValue15;
                        floatPointerPointer39 = floatPointerPointer39 + 1;
                        integerValue42 = integerValue42 + 1;
                        floatValue7 = floatPointer38[unsignedValue44 * 6] - floatValue1;
                        floatPointer41 = floatPointer38 + unsignedValue44 * 6;
                        floatValue12 = floatPointer38[unsignedValue44 * 6 + 1] - floatValue2;
                        floatValue5 = floatPointer41[2] - floatValue4;
                        *floatPointerPointer39 = floatPointer41;
                        floatValue6 = floatValue7 * floatValue11 + floatValue12 * floatValue9 + floatValue5 * floatValue8;
                        if ((floatPointer41[3] * floatPointer41[3] <
                             (floatValue12 * floatValue12 + floatValue7 * floatValue7 + floatValue5 * floatValue5) -
                             floatValue6 * floatValue6 * floatValue3) || (floatPointer41[3] + *floatPointer41 < stackFloatValue_26c)) break;
                        if ((((floatPointer41[1] + floatPointer41[3] < stackFloatValue_268) ||
                             ((floatPointer41[2] + floatPointer41[3] < stackFloatValue_264 ||
                              (stackFloatValue_278 < *floatPointer41 - floatPointer41[3])))) ||
                            (stackFloatValue_274 < floatPointer41[1] - floatPointer41[3])) ||
                           ((stackFloatValue_270 < floatPointer41[2] - floatPointer41[3] ||
                            (unsignedValue15 = *(uint16_t *)(floatPointer41 + 5), unsignedValue15 == 0)))) break;
                      }
                      stackIntegerValue_2b4 = integerValue42;
                    }
                  } while (*(uint16_t *)((int32_t)floatPointer41 + 0x12) == 0);
                  unsignedValue44 = (uint32_t)*(uint16_t *)(floatPointer41 + 4);
                  stackUnsignedPointer_2b8 = (uint16_t *)(pointerValue35[4] + unsignedValue44 * 8);
                } while (*(uint16_t *)((int32_t)floatPointer41 + 0x12) + unsignedValue44 <= unsignedValue44);
                do {
                  floatPointer40 = (float *)((uint32_t)*stackUnsignedPointer_2b8 * 0x10 + integerValue17);
                  floatPointer36 = (float *)((uint32_t)stackUnsignedPointer_2b8[1] * 0x10 + integerValue17);
                  floatPointer37 = (float *)((uint32_t)stackUnsignedPointer_2b8[2] * 0x10 + integerValue17);
                  if (*(int16_t *)(pointerValue35[6] + 4 + (uint32_t)stackUnsignedPointer_2b8[3] * 0xc) == -1) {
label_004c22b7:
                    if ((*floatPointer40 < stackFloatValue_26c) && (*floatPointer36 < stackFloatValue_26c)) {
                      if (*floatPointer37 < stackFloatValue_26c) goto label_004c2824;
                    }
                    if ((floatPointer40[1] < stackFloatValue_268) && (floatPointer36[1] < stackFloatValue_268)) {
                      if (floatPointer37[1] < stackFloatValue_268) goto label_004c2824;
                    }
                    if ((floatPointer40[2] < stackFloatValue_264) && (floatPointer36[2] < stackFloatValue_264)) {
                      if (floatPointer37[2] < stackFloatValue_264) goto label_004c2824;
                    }
                    if ((stackFloatValue_278 < *floatPointer40) && (stackFloatValue_278 < *floatPointer36)) {
                      if (stackFloatValue_278 < *floatPointer37) goto label_004c2824;
                    }
                    if ((stackFloatValue_274 < floatPointer40[1]) && (stackFloatValue_274 < floatPointer36[1])) {
                      if (stackFloatValue_274 < floatPointer37[1]) goto label_004c2824;
                    }
                    if ((stackFloatValue_270 < floatPointer40[2]) && (stackFloatValue_270 < floatPointer36[2])) {
                      if (stackFloatValue_270 < floatPointer37[2]) goto label_004c2824;
                    }
                    floatValue5 = *floatPointer37 - *floatPointer40;
                    floatValue6 = floatPointer37[1] - floatPointer40[1];
                    floatValue7 = floatPointer37[2] - floatPointer40[2];
                    floatValue12 = *floatPointer36 - *floatPointer40;
                    floatValue19 = floatPointer36[1] - floatPointer40[1];
                    floatValue20 = floatPointer36[2] - floatPointer40[2];
                    floatValue21 = floatValue20 * floatValue6 - floatValue19 * floatValue7;
                    floatValue22 = floatValue20 * floatValue5 - floatValue12 * floatValue7;
                    floatValue23 = -floatValue22;
                    floatValue24 = floatValue19 * floatValue5 - floatValue12 * floatValue6;
                    floatValue25 = floatValue21 * floatValue11 + floatValue23 * floatValue9 + floatValue24 * floatValue8;
                    if (floatValue25 != 0.0) {
                      floatValue26 = ((*floatPointer40 - floatValue1) * floatValue21 +
                               (floatPointer40[1] - floatValue2) * floatValue23 + (floatPointer40[2] - floatValue4) * floatValue24) /
                               floatValue25;
                      if (0.0 <= floatValue26) {
                        if (floatValue26 <= 1.0) {
                          floatValue27 = floatValue26 * floatValue11 + floatValue1;
                          floatValue28 = floatValue26 * floatValue9 + floatValue2;
                          floatValue29 = floatValue26 * floatValue8 + floatValue4;
                          if (0.0 <= floatValue21) {
                            stackFloatValue_1bc = floatValue21;
                          }
                          else {
                            stackFloatValue_1bc = -floatValue21;
                          }
                          if (floatValue23 < 0.0) {
                            floatValue23 = -floatValue23;
                          }
                          floatValue30 = floatValue24;
                          if (floatValue24 < 0.0) {
                            floatValue30 = -floatValue24;
                          }
                          if ((stackFloatValue_1bc <= floatValue23) || (stackFloatValue_1bc <= floatValue30)) {
                            if (floatValue23 <= floatValue30) {
                              if (floatValue24 != 0.0) {
                                floatValue21 = ((floatValue28 - floatPointer40[1]) * floatValue5 -
                                         (floatValue27 - *floatPointer40) * floatValue6) / floatValue24;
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
                                    floatValue6 = ((floatValue28 - floatPointer40[1]) - floatValue19 * floatValue21) / floatValue6;
                                  }
                                  else {
                                    floatValue6 = ((floatValue27 - *floatPointer40) - floatValue12 * floatValue21) / floatValue5;
                                  }
                                  if (0.0 <= floatValue6) {
                                    floatValue5 = floatValue6 + floatValue21;
                                    goto joined_r0x004c295f;
                                  }
                                }
                              }
                            }
                            else if (floatValue22 != 0.0) {
                              stackFloatValue_2a0 = floatValue29 - floatPointer40[2];
                              floatValue21 = (stackFloatValue_2a0 * floatValue5 - (floatValue27 - *floatPointer40) * floatValue7) / floatValue22;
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
                                floatValue6 = ((floatValue27 - *floatPointer40) - floatValue12 * floatValue21) / floatValue5;
                                goto label_004c27fe;
                              }
                            }
                          }
                          else if (floatValue21 != 0.0) {
                            stackFloatValue_2a0 = floatValue29 - floatPointer40[2];
                            floatValue21 = (stackFloatValue_2a0 * floatValue6 - (floatValue28 - floatPointer40[1]) * floatValue7) / floatValue21;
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
                                  floatValue6 = (stackFloatValue_2a0 - floatValue20 * floatValue21) / floatValue7;
                                }
                                else {
                                  floatValue6 = ((floatValue28 - floatPointer40[1]) - floatValue19 * floatValue21) / floatValue6;
                                }
label_004c27fe:
                                if (0.0 <= floatValue6) {
                                  floatValue5 = floatValue6 + floatValue21;
joined_r0x004c295f:
                                  if (floatValue5 <= 1.0) {
                                    integerValue42 = Qvm_GetArgLine(integerValue16,stackUnsignedPointer_2b8,floatValue6,floatValue21);
                                    if (integerValue42 == 0) {
                                      floatValue26 = floatValue26 * SQRT(floatValue10);
                                      byteValue18 = floatValue25 < 0.0;
                                      if (stackCharacterValue_2d9 == '\0') {
                                        stackCharacterValue_2e9 = '\0';
                                      }
                                      else if ((float)stackUnsignedValue_230 <= floatValue26 + 0.1) {
                                        if ((float)stackUnsignedValue_230 <= floatValue26) {
                                          if ((float)stackUnsignedValue_230 <= floatValue26 - 0.1) goto label_004c2824;
                                          if ((!byteValue18) || (byteValue33 = true, localValue_2f5))
                                          goto label_004c2a2c;
                                        }
                                        else if ((byteValue18) || (!localValue_2f5)) {
                                          byteValue33 = true;
                                        }
                                        else {
label_004c2a2c:
                                          byteValue33 = false;
                                        }
                                        stackCharacterValue_2e9 = '\x01';
                                        if (!byteValue33) goto label_004c2824;
                                      }
                                      else {
                                        stackCharacterValue_2e9 = '\0';
                                      }
                                      stackUnsignedValue_230 = (double)floatValue26;
                                      stackUnsignedPointer_228 = stackUnsignedPointer_2b8;
                                      byteValue34 = true;
                                      stackCharacterValue_2d9 = '\x01';
                                      if (floatValue27 <= floatValue1) {
                                        stackFloatValue_26c = floatValue27;
                                      }
                                      else {
                                        stackFloatValue_26c = floatValue1;
                                      }
                                      stackFloatValue_26c = stackFloatValue_26c - 0.1;
                                      if (floatValue28 <= floatValue2) {
                                        stackFloatValue_268 = floatValue28;
                                      }
                                      else {
                                        stackFloatValue_268 = floatValue2;
                                      }
                                      stackFloatValue_268 = stackFloatValue_268 - 0.1;
                                      if (floatValue29 <= floatValue4) {
                                        stackFloatValue_264 = floatValue29;
                                      }
                                      else {
                                        stackFloatValue_264 = floatValue4;
                                      }
                                      stackFloatValue_264 = stackFloatValue_264 - 0.1;
                                      if (floatValue1 <= floatValue27) {
                                        stackFloatValue_278 = floatValue27;
                                      }
                                      else {
                                        stackFloatValue_278 = floatValue1;
                                      }
                                      stackFloatValue_278 = stackFloatValue_278 + 0.1;
                                      if (floatValue2 <= floatValue28) {
                                        stackFloatValue_274 = floatValue28;
                                      }
                                      else {
                                        stackFloatValue_274 = floatValue2;
                                      }
                                      stackFloatValue_274 = stackFloatValue_274 + 0.1;
                                      stackFloatValue_2d8 = floatValue27;
                                      stackFloatValue_2d4 = floatValue28;
                                      stackFloatValue_2d0 = floatValue29;
                                      stackFloatValue_1d4 = floatValue6;
                                      stackFloatValue_1d0 = floatValue21;
                                      localValue_2f5 = byteValue18;
                                      if (floatValue4 <= floatValue29) {
                                        stackFloatValue_270 = floatValue29 + 0.1;
                                      }
                                      else {
                                        stackFloatValue_270 = floatValue4 + 0.1;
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
                  else if (parameter2[6] != 0) goto label_004c22b7;
label_004c2824:
                  unsignedValue44 = unsignedValue44 + 1;
                  stackUnsignedPointer_2b8 = stackUnsignedPointer_2b8 + 4;
                } while ((int32_t)unsignedValue44 <
                         (int32_t)((uint32_t)*(uint16_t *)((int32_t)floatPointer41 + 0x12) +
                              (uint32_t)*(uint16_t *)(floatPointer41 + 4)));
              } while( true );
            }
          }
label_004c2f3d:
          localValue_240 = localValue_240 + 3;
          localValue_260 = localValue_260 + 3;
          localValue_214 = localValue_214 + 1;
          pointerValue43 = pointerValue43 + 0x1c;
        } while (localValue_214 < (int32_t)parameter2[2]);
      }
    }
  }
  return;
}
