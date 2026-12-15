/*
 * Project I.G.I. (2000) - decompiled function 00521E40
 *
 * Name      : Hemicube_DrawLightmapSet
 * Module    : misc
 * Signature : void Hemicube_DrawLightmapSet (int32_t parameter1,double *parameter2,float *parameter3,float *parameter4,float *parameter5,int32_t parameter6 ,int32_t parameter7,float parameter8,float parameter9,float parameter10,float parameter11,float parameter12 ,float parameter13,float parameter14,float parameter15,float parameter16,float parameter17, float parameter18,float parameter19,int32_t *parameter20,int32_t parameter21,uint16_t parameter22, uint16_t parameter23,int32_t parameter24,float parameter25,float parameter26,float parameter27, float parameter28,float parameter29,float parameter30,int16_t *parameter31,float parameter32, float parameter33,float parameter34,float parameter35,float parameter36,float parameter37, float parameter38,float parameter39,float parameter40,float parameter41,float parameter42, float parameter43,int32_t parameter44,float parameter45,float parameter46,float parameter47, float parameter48,float parameter49,float parameter50,float parameter51,float parameter52, float parameter53,float parameter54,float parameter55,float parameter56,uint32_t parameter57, int32_t parameter58,int32_t *parameter59,int32_t *parameter60,float parameter61,float parameter62,float parameter63 ,float parameter64,float parameter65,float parameter66,float parameter67,float parameter68, float parameter69,uint32_t parameter70,float parameter71,float parameter72,uint32_t parameter73, float parameter74)
 * Evidence  : CFG gate FAIL, structural score 0.667, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Hemicube_DrawLightmapSet (int32_t parameter1,double *parameter2,float *parameter3,float *parameter4,float *parameter5,int32_t parameter6 ,int32_t parameter7,float parameter8,float parameter9,float parameter10,float parameter11,float parameter12 ,float parameter13,float parameter14,float parameter15,float parameter16,float parameter17, float parameter18,float parameter19,int32_t *parameter20,int32_t parameter21,uint16_t parameter22, uint16_t parameter23,int32_t parameter24,float parameter25,float parameter26,float parameter27, float parameter28,float parameter29,float parameter30,int16_t *parameter31,float parameter32, float parameter33,float parameter34,float parameter35,float parameter36,float parameter37, float parameter38,float parameter39,float parameter40,float parameter41,float parameter42, float parameter43,int32_t parameter44,float parameter45,float parameter46,float parameter47, float parameter48,float parameter49,float parameter50,float parameter51,float parameter52, float parameter53,float parameter54,float parameter55,float parameter56,uint32_t parameter57, int32_t parameter58,int32_t *parameter59,int32_t *parameter60,float parameter61,float parameter62,float parameter63 ,float parameter64,float parameter65,float parameter66,float parameter67,float parameter68, float parameter69,uint32_t parameter70,float parameter71,float parameter72,uint32_t parameter73, float parameter74)
{
  int32_t integerValue1;
  int16_t shortValue2;
  uint16_t unsignedValue3;
  double *doublePointer4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  uint32_t unsignedValue9;
  uint32_t unsignedValue10;
  uint32_t unsignedValue11;
  uint32_t unsignedValue12;
  float *floatPointer13;
  float *floatPointer14;
  int32_t integerValue15;
  float *floatPointer16;
  int32_t *pointerValue17;
  uint32_t *unsignedPointer18;
  int32_t integerValue19;
  uint16_t *unsignedPointer20;
  double *doublePointer21;
  uint32_t *unsignedPointer22;
  int32_t integerValue23;
  long double floatValue24;
  long double floatValue25;
  long double floatValue26;
  long double floatValue27;
  uint16_t uStack0000005a;
  float inputRegister;
  float inputRegister;
  float inputRegister;
  float inputRegister;
  float inputRegister;
  float inputRegister;
  float inputRegister;
  float inputRegister;
  float inputRegister;
  float inputRegister;
  float inputRegister;
  float inputRegister;
  float inputRegister;
  float inputRegister;
  float inputRegister;
  float fStack00000188;
  float fStack000001b4;
  float fStack000001d0;
  uint8_t uStack000001f4;
  float afStack_7ffffffc [536870906];
  int32_t *localValue_8;

  Unresolved_004A54A0();
  parameter7 = parameter6 * parameter7;
  parameter59 = *(int32_t **)(parameter1 + 0x88);
  if (0 < parameter7) {
    for (integerValue15 = parameter7; integerValue15 != 0; integerValue15 = integerValue15 + -1) {
      *parameter4 = -NAN;
      parameter4 = parameter4 + 1;
    }
  }
  if (parameter13 != 0.0) {
    if (parameter11 == 0.0) {
      if (parameter7 < 1) goto label_00521ea0;
      unsignedValue12 = 0;
    }
    else {
      if (parameter7 < 1) goto label_00521ea0;
      unsignedValue12 = 0x7f7fffff;
    }
    for (; parameter7 != 0; parameter7 = parameter7 + -1) {
      *parameter5 = (float)unsignedValue12;
      parameter5 = parameter5 + 1;
    }
  }
label_00521ea0:
  parameter58 = 0;
  if (*parameter59 < 1) {
    return;
  }
  floatPointer14 = parameter3;
  doublePointer21 = parameter2;
  do {
    parameter60 = parameter59 + parameter58 * 9 + 6;
    if (((int32_t)parameter10 < parameter59[parameter58 * 9 + 0xd]) ||
       (parameter60[6] != parameter59[parameter58 * 9 + 0xd] + -1)) {
      parameter21 = 0;
    }
    else {
      parameter21 = 1;
    }
    if (((float)parameter60[6] == parameter10) || (parameter21 != 0)) {
      integerValue15 = *(int32_t *)(*(int32_t *)(parameter60[1] + 0xc) + 0xc);
      if (*(int32_t *)(integerValue15 + 0x20) == 3) {
        parameter24 = *(int32_t *)(integerValue15 + 0x24);
        if ((*(int32_t *)(parameter24 + 8) != 0) && (parameter24 != 0)) {
          doublePointer4 = (double *)parameter60[4];
          floatValue24 = (long double)*doublePointer4 - (long double)*doublePointer21;
          floatValue25 = (long double)doublePointer4[1] - (long double)doublePointer21[1];
          floatValue26 = (long double)doublePointer4[2] - (long double)doublePointer21[2];
          floatPointer16 = (float *)parameter60[3];
          parameter32 = (float)(floatValue25 * (long double)floatPointer14[1] +
                            floatValue26 * (long double)floatPointer14[2] + floatValue24 * (long double)*floatPointer14);
          parameter33 = (float)(floatValue25 * (long double)floatPointer14[4] +
                            floatValue26 * (long double)floatPointer14[5] + floatValue24 * (long double)floatPointer14[3]);
          parameter34 = (float)(floatValue24 * (long double)floatPointer14[6] +
                            floatValue25 * (long double)floatPointer14[7] + floatValue26 * (long double)floatPointer14[8]);
          parameter35 = *floatPointer16 * *floatPointer14 + floatPointer16[3] * floatPointer14[1] + floatPointer16[6] * floatPointer14[2];
          parameter36 = floatPointer16[1] * *floatPointer14 + floatPointer16[4] * floatPointer14[1] + floatPointer16[7] * floatPointer14[2];
          parameter37 = floatPointer16[5] * floatPointer14[1] + floatPointer16[8] * floatPointer14[2] + *floatPointer14 * floatPointer16[2];
          parameter38 = floatPointer14[4] * floatPointer16[3] + floatPointer14[5] * floatPointer16[6] + *floatPointer16 * floatPointer14[3];
          parameter39 = floatPointer16[4] * floatPointer14[4] + floatPointer16[7] * floatPointer14[5] + floatPointer16[1] * floatPointer14[3];
          parameter40 = floatPointer16[2] * floatPointer14[3] + floatPointer16[5] * floatPointer14[4] + floatPointer16[8] * floatPointer14[5];
          parameter41 = *floatPointer16 * floatPointer14[6] + floatPointer14[7] * floatPointer16[3] + floatPointer14[8] * floatPointer16[6];
          parameter42 = floatPointer16[1] * floatPointer14[6] + floatPointer14[7] * floatPointer16[4] + floatPointer14[8] * floatPointer16[7];
          parameter43 = floatPointer14[7] * floatPointer16[5] + floatPointer14[8] * floatPointer16[8] + floatPointer16[2] * floatPointer14[6];
          parameter44 = (int32_t)floatPointer16[9] + 1 + (int32_t)floatPointer14[9];
          unsignedPointer18 = &parameter35;
          unsignedPointer22 = &parameter61;
          for (integerValue15 = 10; integerValue15 != 0; integerValue15 = integerValue15 + -1) {
            *unsignedPointer22 = *unsignedPointer18;
            unsignedPointer18 = unsignedPointer18 + 1;
            unsignedPointer22 = unsignedPointer22 + 1;
          }
          if (1000 < parameter44) {
            parameter48 = parameter35;
            parameter50 = parameter37;
            parameter49 = parameter36;
            if (((parameter35 != 0.0) || (parameter36 != 0.0)) || (parameter37 != 0.0)) {
              floatValue5 = 1.0 / SQRT(parameter37 * parameter37 + parameter36 * parameter36 + parameter35 * parameter35);
              parameter48 = parameter35 * floatValue5;
              parameter49 = parameter36 * floatValue5;
              parameter50 = parameter37 * floatValue5;
            }
            parameter17 = parameter42 * parameter37 - parameter43 * parameter36;
            parameter51 = parameter17;
            parameter18 = -(parameter41 * parameter37 - parameter43 * parameter35);
            parameter52 = parameter18;
            parameter19 = parameter41 * parameter36 - parameter42 * parameter35;
            parameter53 = parameter19;
            parameter28 = parameter19 * parameter49 - parameter18 * parameter50;
            parameter54 = parameter28;
            parameter29 = -(parameter19 * parameter48 - parameter17 * parameter50);
            parameter55 = parameter29;
            parameter30 = parameter18 * parameter48 - parameter17 * parameter49;
            parameter56 = parameter30;
            if (((parameter17 != 0.0) || (parameter18 != 0.0)) || (parameter19 != 0.0)) {
              floatValue5 = 1.0 / SQRT(parameter17 * parameter17 + parameter18 * parameter18 + parameter19 * parameter19);
              parameter51 = parameter17 * floatValue5;
              parameter52 = parameter18 * floatValue5;
              parameter53 = parameter19 * floatValue5;
            }
            if (((parameter28 != 0.0) || (parameter29 != 0.0)) || (parameter30 != 0.0)) {
              floatValue5 = 1.0 / SQRT(parameter30 * parameter30 + parameter29 * parameter29 + parameter28 * parameter28);
              parameter54 = parameter28 * floatValue5;
              parameter55 = parameter29 * floatValue5;
              parameter56 = parameter30 * floatValue5;
            }
            unsignedPointer18 = &parameter48;
            unsignedPointer22 = &parameter35;
            for (integerValue15 = 10; integerValue15 != 0; integerValue15 = integerValue15 + -1) {
              *unsignedPointer22 = *unsignedPointer18;
              unsignedPointer18 = unsignedPointer18 + 1;
              unsignedPointer22 = unsignedPointer22 + 1;
            }
            parameter44 = 0;
          }
          integerValue19 = 0;
          integerValue15 = parameter24;
          if (0 < *(int32_t *)(parameter24 + 0x10)) {
            integerValue23 = 0;
            floatPointer16 = (float *)((int32_t)register0x00000010 + 0x1fc);
            do {
              floatPointer13 = (float *)(integerValue23 + *(int32_t *)(integerValue15 + 0x14));
              floatValue5 = *floatPointer13;
              floatValue6 = floatPointer13[1];
              floatValue7 = floatPointer13[2];
              inputRegister = parameter61 * floatValue5 + parameter62 * floatValue6 + parameter63 * floatValue7;
              inputRegister = parameter64 * floatValue5 + parameter65 * floatValue6 + parameter66 * floatValue7;
              parameter8 = inputRegister;
              inputRegister = parameter67 * floatValue5 + parameter68 * floatValue6 + parameter69 * floatValue7;
              floatValue5 = inputRegister + parameter32;
              parameter9 = inputRegister + parameter33;
              parameter10 = inputRegister;
              floatValue6 = inputRegister + parameter34;
              if (floatValue6 < 4.096) {
                *floatPointer16 = floatValue6 - 4.096;
                floatPointer16[-2] = floatValue5;
                floatPointer16[-1] = parameter9;
              }
              else {
                parameter7 = parameter6 >> 1;
                if (parameter11 == 0.0) {
                  *floatPointer16 = 1.0 / floatValue6;
                  floatPointer16[-2] = (1.0 / floatValue6) * (float)parameter7 * floatValue5 + inputRegister;
                  floatPointer16[-1] = (float)parameter7 * parameter9 * *floatPointer16 + parameter9;
                }
                else {
                  *floatPointer16 = floatValue6;
                  floatPointer16[-2] = (floatValue5 / parameter14) * (float)parameter7 + inputRegister;
                  floatPointer16[-1] = (parameter9 / parameter14) * (float)parameter7 + parameter9;
                }
              }
              integerValue19 = integerValue19 + 1;
              integerValue23 = integerValue23 + 0x28;
              floatPointer16 = floatPointer16 + 3;
              integerValue15 = parameter24;
            } while (integerValue19 < *(int32_t *)(parameter24 + 0x10));
          }
          parameter6 = *(int32_t *)(integerValue15 + 0x1c);
          do {
            parameter31 = (int16_t *)(parameter6 + 0x20);
            parameter7 = 0;
            if (*(uint16_t *)(parameter6 + 0xc) / 3 != 0) {
              do {
                shortValue2 = *(int16_t *)(parameter6 + 0x14);
                uStack0000005a = parameter31[1] + shortValue2;
                parameter22 = shortValue2 + *parameter31;
                parameter23 = parameter31[2] + shortValue2;
                if (((((parameter22 != uStack0000005a) && (uStack0000005a != parameter23)) &&
                     (parameter23 != parameter22)) &&
                    ((uStack0000005a != parameter23 && (parameter23 != parameter22)))) &&
                   ((*(int16_t *)(parameter6 + 0x18) == 0) != (parameter12 != 0.0))) {
                  unsignedValue9 = (uint32_t)parameter23;
                  parameter20 = (int32_t *)(*(int32_t *)(*parameter60 + 0x38) +
                                    (uint32_t)*(uint16_t *)(parameter6 + 0x12) * 0x28);
                  unsignedValue10 = (uint32_t)uStack0000005a;
                  unsignedValue11 = (uint32_t)parameter22;
                  integerValue15 = *parameter60 + 0x3c + (uint32_t)*(uint16_t *)(parameter6 + 0x12) * 0x2c;
                  integerValue19 = unsignedValue11 * 0xc;
                  parameter3 = (float *)(&uStack000001f4 + integerValue19);
                  integerValue23 = unsignedValue10 * 0xc;
                  parameter4 = (float *)(&uStack000001f4 + integerValue23);
                  integerValue1 = unsignedValue9 * 0xc;
                  parameter5 = (float *)(&uStack000001f4 + integerValue1);
                  if (((*(float *)((int32_t)register0x00000010 + unsignedValue11 * 0xc + 0x1fc) <= 0.0) ||
                      (*(float *)((int32_t)register0x00000010 + integerValue23 + 0x1fc) <= 0.0)) ||
                     (*(float *)((int32_t)register0x00000010 + integerValue1 + 0x1fc) <= 0.0)) {
                    integerValue23 = *(int32_t *)(parameter24 + 0x14);
                    floatValue5 = *(float *)(integerValue23 + unsignedValue10 * 0x28) - *(float *)(integerValue23 + unsignedValue11 * 0x28);
                    floatPointer14 = (float *)(integerValue23 + unsignedValue11 * 0x28);
                    floatValue8 = *(float *)(integerValue23 + 4 + unsignedValue10 * 0x28) - floatPointer14[1];
                    floatValue6 = *(float *)(integerValue23 + unsignedValue10 * 0x28 + 8) - floatPointer14[2];
                    inputRegister = *(float *)(integerValue23 + unsignedValue9 * 0x28) - *floatPointer14;
                    integerValue19 = integerValue23 + unsignedValue9 * 0x28;
                    inputRegister = *(float *)(integerValue19 + 4) - floatPointer14[1];
                    floatValue7 = *(float *)(integerValue19 + 8) - floatPointer14[2];
                    floatPointer16 = (float *)parameter60[3];
                    doublePointer21 = (double *)parameter60[4];
                    parameter71 = floatValue7 * floatValue8 - inputRegister * floatValue6;
                    parameter72 = -(floatValue7 * floatValue5 - inputRegister * floatValue6);
                    floatValue5 = inputRegister * floatValue5 - inputRegister * floatValue8;
                    parameter25 = floatValue5 * floatPointer16[2] + parameter71 * *floatPointer16 + parameter72 * floatPointer16[1];
                    parameter45 = parameter25;
                    parameter26 = floatValue5 * floatPointer16[5] + parameter71 * floatPointer16[3] + parameter72 * floatPointer16[4];
                    parameter46 = parameter26;
                    parameter27 = floatValue5 * floatPointer16[8] + parameter71 * floatPointer16[6] + parameter72 * floatPointer16[7];
                    parameter47 = parameter27;
                    inputRegister = (float)((long double)doublePointer21[1] - (long double)parameter2[1]);
                    inputRegister = (float)((long double)doublePointer21[2] - (long double)parameter2[2]);
                    inputRegister =
                         *floatPointer14 * floatPointer16[3] + floatPointer14[2] * floatPointer16[5] + floatPointer14[1] * floatPointer16[4];
                    inputRegister =
                         *floatPointer14 * floatPointer16[6] + floatPointer14[2] * floatPointer16[8] + floatPointer14[1] * floatPointer16[7];
                    floatValue25 = (long double)*floatPointer16 * (long double)*floatPointer14 +
                             (long double)floatPointer16[1] * (long double)floatPointer14[1] +
                             (long double)floatPointer14[2] * (long double)floatPointer16[2] +
                             ((long double)*doublePointer21 - (long double)*parameter2);
                    floatValue24 = (long double)inputRegister +
                             (long double)(float)((long double)doublePointer21[1] - (long double)parameter2[1]);
                    floatValue26 = (long double)inputRegister +
                             (long double)(float)((long double)doublePointer21[2] - (long double)parameter2[2]);
                    if (((floatValue25 != (long double)0.0) || (floatValue24 != (long double)0.0)) ||
                       (floatValue26 != (long double)0.0)) {
                      floatValue27 = (long double)1.0 /
                               (long double)(float)SQRT(floatValue26 * floatValue26 +
                                                    floatValue24 * floatValue24 + floatValue25 * floatValue25);
                      floatValue25 = floatValue25 * floatValue27;
                      floatValue24 = floatValue24 * floatValue27;
                      floatValue26 = floatValue26 * floatValue27;
                    }
                    if (((parameter25 == 0.0) && (parameter26 == 0.0)) && (parameter27 == 0.0)) {
                      floatValue27 = (long double)parameter27;
                    }
                    else {
                      floatValue27 = (long double)1.0 /
                               (long double)SQRT(parameter27 * parameter27 +
                                             parameter26 * parameter26 + parameter25 * parameter25);
                      parameter45 = (float)((long double)parameter25 * floatValue27);
                      parameter46 = (float)((long double)parameter26 * floatValue27);
                      floatValue27 = floatValue27 * (long double)parameter27;
                    }
                    if ((floatValue25 * (long double)parameter45 + floatValue24 * (long double)parameter46 + floatValue26 * floatValue27 <
                         (long double)0.0) || (parameter21 != 0)) {
                      if ((parameter11 == 0.0) && (parameter21 == 0)) goto label_00523080;
                      unsignedPointer20 = &parameter22;
                      floatPointer14 = &fStack000001d0;
                      pointerValue17 = (int32_t *)&parameter3;
                      floatPointer16 = &parameter74;
                      parameter1 = 3;
                      do {
                        floatPointer13 = (float *)(integerValue23 + (uint32_t)*unsignedPointer20 * 0x28);
                        *floatPointer16 = floatPointer13[8];
                        floatPointer16[1] = floatPointer13[9];
                        *floatPointer16 = (float)(int32_t)*(int16_t *)(integerValue15 + 0x28) * *floatPointer16;
                        integerValue19 = *pointerValue17;
                        floatPointer16[1] = (float)(int32_t)*(int16_t *)(integerValue15 + 0x2a) * floatPointer16[1];
                        if (0.0 < *(float *)(integerValue19 + 8)) {
                          floatValue5 = *floatPointer13;
                          *pointerValue17 = (int32_t)floatPointer14;
                          floatValue6 = floatPointer13[1];
                          floatValue7 = floatPointer13[2];
                          inputRegister = floatValue5 * parameter61 + floatValue6 * parameter62 + floatValue7 * parameter63
                          ;
                          inputRegister = floatValue5 * parameter64 + floatValue6 * parameter65 + floatValue7 * parameter66
                          ;
                          parameter11 = inputRegister;
                          inputRegister = floatValue5 * parameter67 + floatValue6 * parameter68 + floatValue7 * parameter69
                          ;
                          parameter12 = inputRegister + parameter33;
                          parameter13 = inputRegister;
                          floatPointer14[2] = (inputRegister + parameter34) * 0.999;
                          *floatPointer14 = inputRegister + parameter32;
                          floatPointer14[1] = parameter12;
                        }
                        else {
                          *floatPointer14 = *(float *)*pointerValue17;
                          floatPointer14[1] = *(float *)(*pointerValue17 + 4);
                          integerValue19 = *pointerValue17;
                          *pointerValue17 = (int32_t)floatPointer14;
                          floatPointer14[2] = *(float *)(integerValue19 + 8);
                          floatPointer14[2] = floatPointer14[2] * 1.001001;
                        }
                        floatPointer16 = floatPointer16 + 2;
                        unsignedPointer20 = unsignedPointer20 + 1;
                        pointerValue17 = pointerValue17 + 1;
                        floatPointer14 = floatPointer14 + 3;
                        parameter1 = parameter1 + -1;
                      } while (parameter1 != 0);
                      if (parameter15 == 0.0) {
                        parameter2 = globalData_00a83b28;
                      }
                      else if (parameter15 == 1.4013e-45) {
                        parameter2 = *(double **)(integerValue15 + 0x24);
                      }
                    }
                    else {
                      unsignedPointer20 = &parameter22;
                      floatPointer14 = &fStack00000188;
                      pointerValue17 = (int32_t *)&parameter3;
                      floatPointer16 = &parameter74;
                      parameter1 = 3;
                      do {
                        floatPointer13 = (float *)(integerValue23 + (uint32_t)*unsignedPointer20 * 0x28);
                        *floatPointer16 = floatPointer13[8];
                        floatPointer16[1] = floatPointer13[9];
                        *floatPointer16 = (float)(int32_t)*(int16_t *)(integerValue15 + 0x28) * *floatPointer16;
                        integerValue19 = *pointerValue17;
                        floatPointer16[1] = (float)(int32_t)*(int16_t *)(integerValue15 + 0x2a) * floatPointer16[1];
                        if (0.0 < *(float *)(integerValue19 + 8)) {
                          floatValue5 = *floatPointer13;
                          *pointerValue17 = (int32_t)floatPointer14;
                          floatValue6 = floatPointer13[1];
                          floatValue7 = floatPointer13[2];
                          inputRegister = floatValue5 * parameter61 + floatValue6 * parameter62 + floatValue7 * parameter63
                          ;
                          inputRegister = floatValue5 * parameter64 + floatValue6 * parameter65 + floatValue7 * parameter66
                          ;
                          parameter14 = inputRegister;
                          inputRegister = floatValue5 * parameter67 + floatValue6 * parameter68 + floatValue7 * parameter69
                          ;
                          parameter15 = inputRegister + parameter33;
                          parameter16 = inputRegister;
                          floatPointer14[2] = inputRegister + parameter34;
                          *floatPointer14 = inputRegister + parameter32;
                          floatPointer14[1] = parameter15;
                        }
                        floatPointer16 = floatPointer16 + 2;
                        unsignedPointer20 = unsignedPointer20 + 1;
                        pointerValue17 = pointerValue17 + 1;
                        floatPointer14 = floatPointer14 + 3;
                        parameter1 = parameter1 + -1;
                      } while (parameter1 != 0);
                      if (parameter15 == 0.0) {
                        parameter2 = (double *)parameter20[9];
                      }
                      else if (parameter15 == 1.4013e-45) {
                        parameter2 = *(double **)(integerValue15 + 0x24);
                      }
                    }
                    Hemicube_ClipTriangle();
                  }
                  else {
                    if (((*(float *)(&uStack000001f4 + integerValue23) - *parameter3) *
                         (*(float *)((int32_t)register0x00000010 + integerValue1 + 0x1f8) -
                         *(float *)((int32_t)register0x00000010 + integerValue19 + 0x1f8)) -
                         (*(float *)(&uStack000001f4 + integerValue1) - *parameter3) *
                         (*(float *)((int32_t)register0x00000010 + integerValue23 + 0x1f8) -
                         *(float *)((int32_t)register0x00000010 + integerValue19 + 0x1f8)) < 0.0) ||
                       (parameter21 != 0)) {
                      if ((parameter11 == 0.0) && (parameter21 == 0)) goto label_00523080;
                      pointerValue17 = (int32_t *)&parameter3;
                      unsignedPointer20 = &parameter22;
                      parameter20 = pointerValue17;
                      integerValue19 = *(int32_t *)(parameter24 + 0x14);
                      floatPointer14 = &parameter74;
                      parameter1 = 3;
                      floatPointer16 = &fStack000001b4;
                      do {
                        unsignedValue3 = *unsignedPointer20;
                        *floatPointer14 = *(float *)(integerValue19 + 0x20 + (uint32_t)unsignedValue3 * 0x28);
                        floatPointer14[1] = *(float *)(integerValue19 + 0x24 + (uint32_t)unsignedValue3 * 0x28);
                        *floatPointer14 = (float)(int32_t)*(int16_t *)(integerValue15 + 0x28) * *floatPointer14;
                        floatPointer14[1] = (float)(int32_t)*(int16_t *)(integerValue15 + 0x2a) * floatPointer14[1];
                        if (parameter11 == 0.0) {
                          integerValue23 = *pointerValue17;
                          *floatPointer14 = *floatPointer14 * *(float *)(integerValue23 + 8);
                          floatPointer14[1] = floatPointer14[1] * *(float *)(integerValue23 + 8);
                        }
                        floatPointer13 = (float *)*pointerValue17;
                        floatPointer14 = floatPointer14 + 2;
                        floatPointer16[-2] = *floatPointer13;
                        floatPointer16[-1] = floatPointer13[1];
                        *floatPointer16 = floatPointer13[2];
                        floatValue5 = *floatPointer16;
                        *pointerValue17 = (int32_t)(floatPointer16 + -2);
                        unsignedPointer20 = unsignedPointer20 + 1;
                        pointerValue17 = pointerValue17 + 1;
                        *floatPointer16 = floatValue5 * 1.001001;
                        parameter1 = parameter1 + -1;
                        parameter20 = pointerValue17;
                        floatPointer16 = floatPointer16 + 3;
                      } while (parameter1 != 0);
                      if (parameter15 == 0.0) {
                        parameter2 = globalData_00a83b28;
                      }
                      else if (parameter15 == 1.4013e-45) {
                        parameter2 = *(double **)(integerValue15 + 0x24);
                      }
                    }
                    else {
                      localValue_8 = (int32_t *)&parameter3;
                      floatPointer14 = &parameter74;
                      integerValue19 = *(int32_t *)(parameter24 + 0x14);
                      unsignedPointer20 = &parameter22;
                      integerValue23 = 3;
                      do {
                        unsignedValue3 = *unsignedPointer20;
                        *floatPointer14 = *(float *)(integerValue19 + 0x20 + (uint32_t)unsignedValue3 * 0x28);
                        floatPointer14[1] = *(float *)(integerValue19 + 0x24 + (uint32_t)unsignedValue3 * 0x28);
                        *floatPointer14 = (float)(int32_t)*(int16_t *)(integerValue15 + 0x28) * *floatPointer14;
                        floatPointer14[1] = (float)(int32_t)*(int16_t *)(integerValue15 + 0x2a) * floatPointer14[1];
                        if (parameter11 == 0.0) {
                          integerValue1 = *localValue_8;
                          *floatPointer14 = *(float *)(integerValue1 + 8) * *floatPointer14;
                          floatPointer14[1] = *(float *)(integerValue1 + 8) * floatPointer14[1];
                        }
                        unsignedPointer20 = unsignedPointer20 + 1;
                        localValue_8 = localValue_8 + 1;
                        floatPointer14 = floatPointer14 + 2;
                        integerValue23 = integerValue23 + -1;
                      } while (integerValue23 != 0);
                      if (parameter15 == 0.0) {
                        parameter2 = (double *)parameter20[9];
                      }
                      else if (parameter15 == 1.4013e-45) {
                        parameter2 = *(double **)(integerValue15 + 0x24);
                      }
                    }
                    Hemicube_DrawTriangle();
                  }
                }
label_00523080:
                parameter7 = parameter7 + 1;
                parameter31 = parameter31 + 3;
              } while (parameter7 < (int32_t)(*(uint16_t *)(parameter6 + 0xc) / 3));
              floatPointer14 = parameter3;
            }
            if (*(uint16_t *)(parameter6 + 0xe) == 0xffff) goto label_005230d9;
            parameter6 = parameter6 + 0x20 + (uint32_t)*(uint16_t *)(parameter6 + 0xe);
          } while( true );
        }
      }
    }
    else {
label_005230d9:
      doublePointer21 = parameter2;
    }
    parameter58 = parameter58 + 1;
    if (*parameter59 <= parameter58) {
      return;
    }
  } while( true );
}
