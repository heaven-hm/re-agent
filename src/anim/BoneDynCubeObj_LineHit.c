/*
 * Project I.G.I. (2000) - decompiled function 004D7620
 *
 * Name      : BoneDynCubeObj_LineHit
 * Module    : anim
 * Signature : void BoneDynCubeObj_LineHit(BoneDynCubeObj * obj, BoneLineQuery * boneLineQuery)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneDynCubeObj_LineHit(BoneDynCubeObj * obj, BoneLineQuery * boneLineQuery)
{
  double object = (double)igi_guest_addr((const void *)(obj));
  uint32_t * quat = (uint32_t *)igi_ptr((uintptr_t)(boneLineQuery));
  uint32_t register0x00000010;
  uint32_t stackFloat_000000e8;
  uint32_t stackFloat_000000f0;
  uint32_t stackInt_000000a0;
  int32_t entryOffset;
  float * floatPtr2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  double doubleValue11;
  uint16_t uintValue12;
  float floatValue13;
  float floatValue14;
  bool byteValue15;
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
  float floatValue30;
  float floatValue31;
  float floatValue32;
  int32_t intValue33;
  char charValue34;
  int32_t * ptrVal35;
  int32_t entryOffset2;
  int32_t argLine;
  int32_t entryOffset3;
  uint32_t uintValue39;
  float floatValue40;
  int32_t * ptrVal41;
  uint32_t * uintPtr42;
  float * floatPtr43;
  uint64_t * uintPtr44;
  uint16_t * uintPtr45;
  bool byteValue46;
  long double floatValue47;
  char unaffRetaddr;
  char cStack00000026;
  char cStack00000027;
  float * pfStack0000003c;
  float fStack00000054;
  float fStack00000058;
  float fStack0000005c;
  float inStack0000006c;
  float inStack00000070;
  float inStack00000074;
  double * pdStack0000009c;
  int32_t iStack000000a0;
  int32_t iStack000000a4;
  double * pdStack000000ac;
  uint16_t * inStack000000c0;
  int32_t iStack000000c4;
  uint64_t uStack000000e0;
  float fStack000000e8;
  float fStack000000ec;
  float fStack000000f0;
  float fStack000000f4;
  float inStack000000f8;
  float inStack000000fc;
  float inStack00000100;
  float inStack00000108;
  float inStack0000010c;
  float inStack00000110;
  int32_t inStack00000114;
  float inStack00000118;
  float inStack0000011c;
  float inStack00000120;
  float inStack00000124;
  float inStack00000128;
  float inStack00000130;
  float inStack00000134;
  float inStack00000138;
  float inStack0000013c;
  float fStack00000148;
  float afStack_7ffffffc [536870906];
  float * floatPtr48;

  intValue33 = (int32_t)object;
  Unresolved_004A54A0();
  pdStack000000ac = (double *)*quat;
  pdStack0000009c = (double *)quat[1];
  ptrVal41 = (int32_t *)quat[8];
  floatPtr48 = (float *)((int32_t)register0x00000010 + 0x4148);
  if (*(int32_t **)(uintptr_t)(int64_t)(((int32_t)object + 0x74)) != (int32_t *)0x0) {
    inStack00000114 = **(int32_t **)(uintptr_t)(int64_t)(((int32_t)object + 0x74));
    entryOffset2 = *(int32_t *)(*(int32_t *)(inStack00000114 + 0xc) + 0xc);
    if (((*(int32_t *)(entryOffset2 + 0x28) == 0) &&
        (ptrVal35 = (int32_t *)(quat[5] * 0x20 + *(int32_t *)(entryOffset2 + 0x2c)), ptrVal35 != (int32_t *)0x0)) &&
       (*ptrVal35 != 0)) {
      floatPtr43 = (float *)ptrVal35[5];
      entryOffset2 = ptrVal35[1];
      if (((*(uint8_t *)(quat + 3) == 0xff) ||
          ((CodePointer *)(uintptr_t)(int64_t)((&globalData_00a96ae0)
                   [(uint32_t)*(uint8_t *)(quat + 3) * 0x180 + (uint32_t)*(uint16_t *)igi_ptr((uintptr_t)((intptr_t)object + 0x1c))])
           == (CodePointer *)0x0)) ||
         ((*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a96ae0)
                    [(uint32_t)*(uint8_t *)(quat + 3) * 0x180 + (uint32_t)*(uint16_t *)igi_ptr((uintptr_t)((intptr_t)object + 0x1c))]))
                    (), *(char *)quat[4] != '\0')) {
        floatValue40 = -NAN;
        if (0 < entryOffset2) {
          pfStack0000003c = &fStack00000148;
          do {
            floatValue13 = floatPtr43[3];
            if (floatValue40 != floatValue13) {
              argLine = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)object + 0x70)) + (int32_t)floatValue13 * 0x84;
              uintPtr42 = (uint32_t *)(argLine + 0x24);
              uintPtr44 = &uStack000000e0;
              for (entryOffset3 = 10; entryOffset3 != 0; entryOffset3 = entryOffset3 + -1) {
                *(uint32_t *)uintPtr44 = *uintPtr42;
                uintPtr42 = uintPtr42 + 1;
                uintPtr44 = (uint64_t *)((int32_t)uintPtr44 + 4);
              }
              inStack0000006c = *(float *)(argLine + 0x18);
              inStack00000070 = *(float *)(argLine + 0x1c);
              inStack00000074 = *(float *)(argLine + 0x20);
              floatValue40 = floatValue13;
            }
            floatValue13 = floatPtr43[2];
            floatValue3 = floatPtr43[1];
            floatValue4 = *floatPtr43;
            floatValue5 = floatPtr43[2];
            floatValue6 = floatPtr43[1];
            floatValue7 = *floatPtr43;
            *floatPtr48 = inStack0000006c +
                       (float)uStack000000e0 * *floatPtr43 +
                       igi_subpiece32((const void *)&(uStack000000e0), 4) * floatPtr43[1] + fStack000000e8 * floatPtr43[2];
            floatPtr48[1] = inStack00000070 +
                         fStack000000ec * floatValue4 + fStack000000f0 * floatValue3 + fStack000000f4 * floatValue13;
            floatPtr48[2] = inStack00000074 +
                         inStack000000f8 * floatValue7 +
                         inStack000000fc * floatValue6 + inStack00000100 * floatValue5;
            *pfStack0000003c = floatValue40;
            pfStack0000003c = pfStack0000003c + 1;
            floatPtr48 = floatPtr48 + 3;
            entryOffset2 = entryOffset2 + -1;
            floatPtr43 = floatPtr43 + 4;
          } while (entryOffset2 != 0);
        }
        iStack000000c4 = 0;
        if (0 < (int32_t)quat[2]) {
          do {
            if (ptrVal41[0x16] == 0) {
              byteValue46 = false;
            }
            else {
              byteValue46 = ptrVal41[0x13] != 0;
            }
            floatValue40 = (float)((long double)*pdStack000000ac - (long double)*(double *)(intValue33 + 0x20));
            floatValue13 = (float)((long double)pdStack000000ac[1] - (long double)*(double *)(intValue33 + 0x28));
            floatValue3 = (float)((long double)pdStack000000ac[2] - (long double)*(double *)(intValue33 + 0x30));
            fStack00000054 =
                 (float)((long double)*pdStack0000009c - (long double)*(double *)(intValue33 + 0x20));
            fStack00000058 =
                 (float)((long double)pdStack0000009c[1] - (long double)*(double *)(intValue33 + 0x28));
            fStack0000005c =
                 (float)((long double)pdStack0000009c[2] - (long double)*(double *)(intValue33 + 0x30));
            quat = (uint32_t *)((uint32_t)(((uint64_t)((char)ptrVal41[0x16]) << 24) | ((uint64_t)(igi_subpiece32((const void *)&(quat), 0)) & 0xFFFFFFULL)));
            cStack00000026 = '\0';
            if (fStack00000054 <= floatValue40) {
              floatValue4 = fStack00000054;
            }
            else {
              floatValue4 = floatValue40;
            }
            floatValue4 = floatValue4 - 0.1;
            if (fStack00000058 <= floatValue13) {
              floatValue5 = fStack00000058;
            }
            else {
              floatValue5 = floatValue13;
            }
            floatValue5 = floatValue5 - 0.1;
            if (fStack0000005c <= floatValue3) {
              floatValue6 = fStack0000005c;
            }
            else {
              floatValue6 = floatValue3;
            }
            floatValue6 = floatValue6 - 0.1;
            if (floatValue40 <= fStack00000054) {
              floatValue7 = fStack00000054;
            }
            else {
              floatValue7 = floatValue40;
            }
            uStack000000e0 = (double)(floatValue7 + 0.1);
            if (floatValue13 <= fStack00000058) {
              floatValue16 = fStack00000058;
            }
            else {
              floatValue16 = floatValue13;
            }
            stackFloat_000000e8 = (double)(floatValue16 + 0.1);
            if (floatValue3 <= fStack0000005c) {
              floatValue17 = fStack0000005c;
            }
            else {
              floatValue17 = floatValue3;
            }
            stackFloat_000000f0 = (double)(floatValue17 + 0.1);
            floatValue8 = (float)((long double)*pdStack0000009c - (long double)*pdStack000000ac);
            floatValue9 = (float)((long double)pdStack0000009c[1] - (long double)pdStack000000ac[1]);
            floatValue10 = (float)((long double)pdStack0000009c[2] - (long double)pdStack000000ac[2]);
            floatValue14 = *(float *)(intValue33 + 0xa0);
            floatValue18 = -floatValue40;
            floatValue21 = -floatValue13;
            floatValue20 = -floatValue3;
            floatValue19 = floatValue18 * floatValue8 + floatValue21 * floatValue9 + floatValue20 * floatValue10;
            if ((((floatValue20 * floatValue20 + floatValue21 * floatValue21 + floatValue18 * floatValue18) -
                  floatValue19 * floatValue19 * (1.0 / (floatValue10 * floatValue10 + floatValue9 * floatValue9 + floatValue8 * floatValue8)) <=
                  floatValue14 * floatValue14) && (floatValue4 <= floatValue14)) &&
               ((floatValue5 <= floatValue14 &&
                ((((floatValue6 <= floatValue14 && (floatValue14 = -floatValue14, floatValue14 <= floatValue7 + 0.1)) &&
                  (floatValue14 <= floatValue16 + 0.1)) && (floatValue14 <= floatValue17 + 0.1)))))) {
              floatValue7 = fStack0000005c - floatValue3;
              floatValue17 = fStack00000058 - floatValue13;
              floatValue16 = fStack00000054 - floatValue40;
              if ((char)ptrVal41[0x16] != '\0') {
                fStack00000054 =
                     (float)((long double)*(double *)(ptrVal41 + 2) - (long double)*(double *)(intValue33 + 0x20)
                            );
                fStack00000058 =
                     (float)((long double)*(double *)(ptrVal41 + 4) - (long double)*(double *)(intValue33 + 0x28)
                            );
                floatValue47 = (long double)*(double *)(ptrVal41 + 6) - (long double)*(double *)(intValue33 + 0x30);
                fStack0000005c = (float)floatValue47;
                floatValue47 = floatValue47 - (long double)floatValue3;
                stackInt_000000a0 =
                     (double)SQRT(floatValue47 * floatValue47 +
                                  ((long double)fStack00000058 - (long double)floatValue13) *
                                  ((long double)fStack00000058 - (long double)floatValue13) +
                                  ((long double)fStack00000054 - (long double)floatValue40) *
                                  ((long double)fStack00000054 - (long double)floatValue40));
              }
              entryOffset2 = 0;
              uintPtr45 = (uint16_t *)ptrVal35[4];
              inStack00000130 = floatValue40;
              inStack00000134 = floatValue13;
              inStack00000138 = floatValue3;
              byteValue15 = byteValue46;
              if (0 < *ptrVal35) {
                do {
                  cStack00000027 = '\0';
                  argLine = (uint32_t)*uintPtr45 * 0xc;
                  floatPtr48 = (float *)((int32_t)register0x00000010 + argLine + 0x4148);
                  entryOffset3 = (uint32_t)uintPtr45[1] * 0xc;
                  floatPtr43 = (float *)((int32_t)register0x00000010 + entryOffset3 + 0x4148);
                  entryOffset = (uint32_t)uintPtr45[2] * 0xc;
                  floatPtr2 = (float *)((int32_t)register0x00000010 + entryOffset + 0x4148);
                  if ((((((floatValue4 <= *floatPtr48) || (floatValue4 <= *floatPtr43)) || (floatValue4 <= *floatPtr2)) &&
                       (((((floatValue5 <= *(float *)((int32_t)register0x00000010 + argLine + 0x414c) ||
                           (floatValue5 <= *(float *)((int32_t)register0x00000010 + entryOffset3 + 0x414c))) ||
                          (floatValue5 <= *(float *)((int32_t)register0x00000010 + entryOffset + 0x414c))) &&
                         (((floatValue6 <= *(float *)((int32_t)register0x00000010 + argLine + 0x4150) ||
                           (floatValue6 <= *(float *)((int32_t)register0x00000010 + entryOffset3 + 0x4150))) ||
                          (floatValue6 <= *(float *)((int32_t)register0x00000010 + entryOffset + 0x4150))))) &&
                        (((*floatPtr48 <= (float)uStack000000e0 || (*floatPtr43 <= (float)uStack000000e0))
                         || (*floatPtr2 <= (float)uStack000000e0)))))) &&
                      (((*(float *)((int32_t)register0x00000010 + argLine + 0x414c) <=
                         (float)stackFloat_000000e8 ||
                        (*(float *)((int32_t)register0x00000010 + entryOffset3 + 0x414c) <=
                         (float)stackFloat_000000e8)) ||
                       (*(float *)((int32_t)register0x00000010 + entryOffset + 0x414c) <=
                        (float)stackFloat_000000e8)))) &&
                     (((*(float *)((int32_t)register0x00000010 + argLine + 0x4150) <=
                        (float)stackFloat_000000f0 ||
                       (*(float *)((int32_t)register0x00000010 + entryOffset3 + 0x4150) <=
                        (float)stackFloat_000000f0)) ||
                      (*(float *)((int32_t)register0x00000010 + entryOffset + 0x4150) <=
                       (float)stackFloat_000000f0)))) {
                    floatValue14 = *floatPtr2 - *floatPtr48;
                    floatValue18 = *(float *)((int32_t)register0x00000010 + entryOffset + 0x414c) -
                             *(float *)((int32_t)register0x00000010 + argLine + 0x414c);
                    floatValue19 = *(float *)((int32_t)register0x00000010 + entryOffset + 0x4150) -
                             *(float *)((int32_t)register0x00000010 + argLine + 0x4150);
                    floatValue20 = *floatPtr43 - *floatPtr48;
                    floatValue21 = *(float *)((int32_t)register0x00000010 + entryOffset3 + 0x414c) -
                             *(float *)((int32_t)register0x00000010 + argLine + 0x414c);
                    floatValue22 = *(float *)((int32_t)register0x00000010 + entryOffset3 + 0x4150) -
                             *(float *)((int32_t)register0x00000010 + argLine + 0x4150);
                    floatValue23 = floatValue22 * floatValue18 - floatValue21 * floatValue19;
                    floatValue24 = floatValue22 * floatValue14 - floatValue20 * floatValue19;
                    floatValue25 = -floatValue24;
                    floatValue26 = floatValue21 * floatValue14 - floatValue20 * floatValue18;
                    floatValue27 = floatValue23 * floatValue8 + floatValue25 * floatValue9 + floatValue26 * floatValue10;
                    if (((floatValue27 != 0.0) &&
                        (floatValue28 = ((*floatPtr48 - floatValue40) * floatValue23 +
                                  (*(float *)((int32_t)register0x00000010 + argLine + 0x4150) - floatValue3) *
                                  floatValue26 + (*(float *)((int32_t)register0x00000010 + argLine + 0x414c) -
                                           floatValue13) * floatValue25) / floatValue27, 0.0 <= floatValue28)) &&
                       (floatValue28 <= 1.0)) {
                      floatValue29 = floatValue28 * floatValue8 + floatValue40;
                      floatValue30 = floatValue28 * floatValue9 + floatValue13;
                      floatValue31 = floatValue28 * floatValue10 + floatValue3;
                      if (0.0 <= floatValue23) {
                        inStack0000013c = floatValue23;
                      }
                      else {
                        inStack0000013c = -floatValue23;
                      }
                      if (floatValue25 < 0.0) {
                        floatValue25 = -floatValue25;
                      }
                      floatValue32 = floatValue26;
                      if (floatValue26 < 0.0) {
                        floatValue32 = -floatValue26;
                      }
                      if ((inStack0000013c <= floatValue25) || (inStack0000013c <= floatValue32)) {
                        if (floatValue25 <= floatValue32) {
                          if (floatValue26 != 0.0) {
                            floatValue19 = floatValue30 - *(float *)((int32_t)register0x00000010 + argLine + 0x414c);
                            floatValue26 = (floatValue19 * floatValue14 - (floatValue29 - *floatPtr48) * floatValue18) / floatValue26;
                            if ((0.0 <= floatValue26) && (floatValue26 <= 1.0)) {
                              floatValue22 = floatValue14;
                              if (floatValue14 < 0.0) {
                                floatValue22 = -floatValue14;
                              }
                              floatValue23 = floatValue18;
                              if (floatValue18 < 0.0) {
                                floatValue23 = -floatValue18;
                              }
                              if (floatValue22 <= floatValue23) {
                                if (floatValue18 == 0.0) goto label_004d8299;
                                floatValue18 = (floatValue19 - floatValue21 * floatValue26) / floatValue18;
                              }
                              else {
                                floatValue18 = ((floatValue29 - *floatPtr48) - floatValue20 * floatValue26) / floatValue14;
                              }
                              if (0.0 <= floatValue18) {
                                floatValue18 = floatValue18 + floatValue26;
                                goto joined_r0x004d845f;
                              }
                            }
                          }
                        }
                        else if (floatValue24 != 0.0) {
                          object = floatValue31 - *(float *)((int32_t)register0x00000010 + argLine + 0x4150);
                          floatValue23 = (object * floatValue14 - (floatValue29 - *floatPtr48) * floatValue19) / floatValue24;
                          if ((0.0 <= floatValue23) && (floatValue23 <= 1.0)) {
                            floatValue18 = floatValue14;
                            if (floatValue14 < 0.0) {
                              floatValue18 = -floatValue14;
                            }
                            floatValue21 = floatValue19;
                            if (floatValue19 < 0.0) {
                              floatValue21 = -floatValue19;
                            }
                            if (floatValue18 <= floatValue21) goto label_004d8250;
                            floatValue18 = ((floatValue29 - *floatPtr48) - floatValue20 * floatValue23) / floatValue14;
                            goto label_004d8273;
                          }
                        }
                      }
                      else if (floatValue23 != 0.0) {
                        object = floatValue31 - *(float *)((int32_t)register0x00000010 + argLine + 0x4150);
                        floatValue14 = floatValue30 - *(float *)((int32_t)register0x00000010 + argLine + 0x414c);
                        floatValue23 = (object * floatValue18 - floatValue14 * floatValue19) / floatValue23;
                        if ((0.0 <= floatValue23) && (floatValue23 <= 1.0)) {
                          floatValue20 = floatValue18;
                          if (floatValue18 < 0.0) {
                            floatValue20 = -floatValue18;
                          }
                          floatValue24 = floatValue19;
                          if (floatValue19 < 0.0) {
                            floatValue24 = -floatValue19;
                          }
                          if (floatValue20 <= floatValue24) {
label_004d8250:
                            if (floatValue19 == 0.0) goto label_004d8299;
                            floatValue18 = (object - floatValue22 * floatValue23) / floatValue19;
                          }
                          else {
                            floatValue18 = (floatValue14 - floatValue21 * floatValue23) / floatValue18;
                          }
label_004d8273:
                          if (0.0 <= floatValue18) {
                            floatValue18 = floatValue18 + floatValue23;
joined_r0x004d845f:
                            if (floatValue18 <= 1.0) {
                              argLine = Qvm_GetArgLine();
                              if (argLine == 0) {
                                floatValue28 = floatValue28 * SQRT(floatValue7 * floatValue7 +
                                                       floatValue17 * floatValue17 + floatValue16 * floatValue16);
                                byteValue15 = floatValue27 < 0.0;
                                if (igi_subpiece8((const void *)&(quat), 3) == '\0') {
                                  unaffRetaddr = '\0';
                                }
                                else if ((float)stackInt_000000a0 <= floatValue28 + 0.1) {
                                  if ((float)stackInt_000000a0 <= floatValue28) {
                                    if ((float)stackInt_000000a0 <= floatValue28 - 0.1) goto label_004d8669;
                                    if ((!byteValue15) || (charValue34 = '\x01', byteValue46)) goto label_004d8521;
                                  }
                                  else if ((byteValue15) || (!byteValue46)) {
                                    charValue34 = '\x01';
                                  }
                                  else {
label_004d8521:
                                    charValue34 = cStack00000027;
                                  }
                                  unaffRetaddr = '\x01';
                                  if (charValue34 == '\0') goto label_004d8669;
                                }
                                else {
                                  unaffRetaddr = '\0';
                                }
                                stackInt_000000a0 = (double)floatValue28;
                                cStack00000026 = '\x01';
                                quat = (uint32_t *)((uint32_t)(((uint64_t)(1) << 24) | ((uint64_t)(igi_subpiece32((const void *)&(quat), 0)) & 0xFFFFFFULL)));
                                if (floatValue29 <= floatValue40) {
                                  floatValue4 = floatValue29;
                                }
                                else {
                                  floatValue4 = floatValue40;
                                }
                                floatValue4 = floatValue4 - 0.1;
                                if (floatValue30 <= floatValue13) {
                                  floatValue5 = floatValue30;
                                }
                                else {
                                  floatValue5 = floatValue13;
                                }
                                floatValue5 = floatValue5 - 0.1;
                                if (floatValue31 <= floatValue3) {
                                  floatValue6 = floatValue31;
                                }
                                else {
                                  floatValue6 = floatValue3;
                                }
                                floatValue6 = floatValue6 - 0.1;
                                if (floatValue40 <= floatValue29) {
                                  floatValue14 = floatValue29;
                                }
                                else {
                                  floatValue14 = floatValue40;
                                }
                                uStack000000e0 = (double)(floatValue14 + 0.1);
                                if (floatValue13 <= floatValue30) {
                                  floatValue14 = floatValue30;
                                }
                                else {
                                  floatValue14 = floatValue13;
                                }
                                stackFloat_000000e8 = (double)(floatValue14 + 0.1);
                                fStack00000054 = floatValue29;
                                fStack00000058 = floatValue30;
                                fStack0000005c = floatValue31;
                                inStack000000c0 = uintPtr45;
                                byteValue46 = byteValue15;
                                if (floatValue3 <= floatValue31) {
                                  stackFloat_000000f0 = (double)(floatValue31 + 0.1);
                                }
                                else {
                                  stackFloat_000000f0 = (double)(floatValue3 + 0.1);
                                }
                              }
                              else {
label_004d8669:
                                byteValue15 = byteValue46;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
label_004d8299:
                  entryOffset2 = entryOffset2 + 1;
                  uintPtr45 = uintPtr45 + 4;
                } while (entryOffset2 < *ptrVal35);
                if ((cStack00000026 != '\0') &&
                   ((ptrVal41[0x16] == 0 || (stackInt_000000a0 < *(double *)(ptrVal41 + 0x18))))) {
                  entryOffset2 = (uint32_t)inStack000000c0[1] * 0xc;
                  argLine = (uint32_t)*inStack000000c0 * 0xc;
                  entryOffset3 = (uint32_t)inStack000000c0[2] * 0xc;
                  uintValue12 = *(uint16_t *)(ptrVal35[6] + (uint32_t)inStack000000c0[3] * 0xc + 8);
                  if (uintValue12 == 0xffff) {
                    uintValue39 = *(uint32_t *)(globalData_00a44344 + 0xd40);
                  }
                  else {
                    uintValue39 = *(uint32_t *)(globalData_00a44344 + 0xd3c + (uint32_t)uintValue12 * 4);
                  }
                  floatValue40 = *(float *)((int32_t)register0x00000010 + entryOffset3 + 0x4148) -
                           *(float *)((int32_t)register0x00000010 + argLine + 0x4148);
                  floatValue4 = *(float *)((int32_t)register0x00000010 + entryOffset3 + 0x414c) -
                          *(float *)((int32_t)register0x00000010 + argLine + 0x414c);
                  floatValue13 = *(float *)((int32_t)register0x00000010 + entryOffset3 + 0x4150) -
                           *(float *)((int32_t)register0x00000010 + argLine + 0x4150);
                  inStack00000124 =
                       *(float *)((int32_t)register0x00000010 + entryOffset2 + 0x4148) -
                       *(float *)((int32_t)register0x00000010 + argLine + 0x4148);
                  inStack00000128 =
                       *(float *)((int32_t)register0x00000010 + entryOffset2 + 0x414c) -
                       *(float *)((int32_t)register0x00000010 + argLine + 0x414c);
                  floatValue3 = *(float *)((int32_t)register0x00000010 + entryOffset2 + 0x4150) -
                          *(float *)((int32_t)register0x00000010 + argLine + 0x4150);
                  floatPtr48 = (float *)(ptrVal41 + 0xe);
                  inStack00000108 = floatValue3 * floatValue4 - inStack00000128 * floatValue13;
                  *floatPtr48 = inStack00000108;
                  inStack0000010c = -(floatValue3 * floatValue40 - inStack00000124 * floatValue13);
                  ptrVal41[0xf] = (int32_t)inStack0000010c;
                  inStack00000110 = inStack00000128 * floatValue40 - inStack00000124 * floatValue4;
                  ptrVal41[0x10] = (int32_t)inStack00000110;
                  *(double *)(ptrVal41 + 2) =
                       (double)(fStack00000054 + (float)*(double *)(intValue33 + 0x20));
                  *(double *)(ptrVal41 + 4) =
                       (double)(fStack00000058 + (float)*(double *)(intValue33 + 0x28));
                  doubleValue11 = *(double *)(intValue33 + 0x30);
                  ptrVal41[8] = (int32_t)fStack00000054;
                  ptrVal41[9] = (int32_t)fStack00000058;
                  *(double *)(ptrVal41 + 6) = (double)(fStack0000005c + (float)doubleValue11);
                  ptrVal41[10] = (int32_t)fStack0000005c;
                  inStack00000118 =
                       *(float *)(intValue33 + 0x78) * *floatPtr48 +
                       *(float *)(intValue33 + 0x90) * (float)ptrVal41[0x10] +
                       *(float *)(intValue33 + 0x84) * (float)ptrVal41[0xf];
                  inStack0000011c =
                       *(float *)(intValue33 + 0x7c) * *floatPtr48 +
                       *(float *)(intValue33 + 0x94) * (float)ptrVal41[0x10] +
                       *(float *)(intValue33 + 0x88) * (float)ptrVal41[0xf];
                  floatValue40 = *(float *)(intValue33 + 0x8c);
                  floatValue13 = *(float *)(intValue33 + 0x98);
                  floatValue3 = *(float *)(intValue33 + 0x80);
                  *ptrVal41 = intValue33;
                  ptrVal41[0x16] = 1;
                  inStack00000120 =
                       floatValue3 * *floatPtr48 +
                       floatValue13 * (float)ptrVal41[0x10] + floatValue40 * (float)ptrVal41[0xf];
                  ptrVal41[0xb] = (int32_t)inStack00000118;
                  ptrVal41[0xc] = (int32_t)inStack0000011c;
                  ptrVal41[0xd] = (int32_t)inStack00000120;
                  ptrVal41[0x13] = -(uint32_t)byteValue15 & uintValue39;
                  ptrVal41[0x15] = (int32_t)unaffRetaddr;
                  ptrVal41[0x14] = ~-(uint32_t)byteValue15 & uintValue39;
                  ptrVal41[0x18] = iStack000000a0;
                  ptrVal41[0x19] = iStack000000a4;
                  ptrVal41[0x12] = (int32_t)inStack000000c0 - ptrVal35[4] >> 3;
                  entryOffset2 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + (uint32_t)*inStack000000c0 * 4));
                  ptrVal41[0x11] = entryOffset2;
                  argLine = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + (uint32_t)inStack000000c0[1] * 4));
                  if ((argLine != entryOffset2) &&
                     (argLine == *(int32_t *)(uintptr_t)(int64_t)(((int32_t)&fStack00000148 + (uint32_t)inStack000000c0[2] * 4)))) {
                    ptrVal41[0x11] = argLine;
                  }
                }
              }
            }
            pdStack000000ac = pdStack000000ac + 3;
            pdStack0000009c = pdStack0000009c + 3;
            iStack000000c4 = iStack000000c4 + 1;
            ptrVal41 = ptrVal41 + 0x1c;
          } while (iStack000000c4 < (int32_t)quat[2]);
        }
      }
    }
  }
  return;

}
