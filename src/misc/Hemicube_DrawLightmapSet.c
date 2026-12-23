/*
 * Project I.G.I. (2000) - decompiled function 00521E40
 *
 * Name      : Hemicube_DrawLightmapSet
 * Module    : misc
 * Signature : uint32_t Hemicube_DrawLightmapSet(int32_t param1, double * param2, float * param3, float * param4, float * param5, int32_t param6, int32_t param7, double param8, double param9, double param10, double param11, double param12, double param13, double param14, double param15, double param16, double param17, double param18, double param19, int32_t * param20, int32_t param21, uint32_t param22, uint32_t param23, int32_t param24, double param25, double param26, double param27, double param28, double param29, double param30, int16_t * param31, double param32, double param33, double param34, double param35, double param36, double param37, double param38, double param39, double param40, double param41, double param42, double param43, int32_t param44, double param45, double param46, double param47, double param48, double param49, double param50, double param51, double param52, double param53, double param54, double param55, double param56, uint32_t param57, int32_t param58, int32_t * param59, int32_t * param60, double param61, double param62, double param63, double param64, double param65, double param66, double param67, double param68, double param69, uint32_t param70, double param71, double param72, uint32_t param73, double param74)
 * Evidence  : CFG gate FAIL, structural score 0.667, confidence 4/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Hemicube_DrawLightmapSet(int32_t param1, double * param2, float * param3, float * param4, float * param5, int32_t param6, int32_t param7, double param8, double param9, double param10, double param11, double param12, double param13, double param14, double param15, double param16, double param17, double param18, double param19, int32_t * param20, int32_t param21, uint32_t param22, uint32_t param23, int32_t param24, double param25, double param26, double param27, double param28, double param29, double param30, int16_t * param31, double param32, double param33, double param34, double param35, double param36, double param37, double param38, double param39, double param40, double param41, double param42, double param43, int32_t param44, double param45, double param46, double param47, double param48, double param49, double param50, double param51, double param52, double param53, double param54, double param55, double param56, uint32_t param57, int32_t param58, int32_t * param59, int32_t * param60, double param61, double param62, double param63, double param64, double param65, double param66, double param67, double param68, double param69, uint32_t param70, double param71, double param72, uint32_t param73, double param74)
{
  uint32_t register0x00000010;
  int32_t entryOffset;
  int16_t shortValue2;
  uint16_t uintValue3;
  double * doublePtr4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  uint32_t uintValue9;
  uint32_t uintValue10;
  uint32_t uintValue11;
  uint32_t uintValue12;
  float * floatPtr13;
  float * floatPtr14;
  int32_t entryOffset2;
  float * floatPtr16;
  int32_t * ptrVal17;
  uint32_t * uintPtr18;
  int32_t entryOffset3;
  uint16_t * uintPtr20;
  double * doublePtr21;
  uint32_t * uintPtr22;
  int32_t entryOffset4;
  long double floatValue24;
  long double floatValue25;
  long double floatValue26;
  long double floatValue27;
  uint16_t uStack0000005a;
  float inStack00000140;
  float inStack00000144;
  float inStack00000148;
  float inStack0000014c;
  float inStack00000150;
  float inStack00000154;
  float inStack00000158;
  float inStack0000015c;
  float inStack00000160;
  float inStack00000164;
  float inStack00000168;
  float inStack00000174;
  float inStack00000178;
  float inStack00000180;
  float inStack00000184;
  float fStack00000188;
  float fStack000001b4;
  float fStack000001d0;
  uint8_t uStack000001f4;
  float afStack_7ffffffc [536870906];
  int32_t * localVar_8;

  Unresolved_004A54A0();
  param7 = param6 * param7;
  param59 = *(int32_t **)(param1 + 0x88);
  if (0 < param7) {
    for (entryOffset2 = param7; entryOffset2 != 0; entryOffset2 = entryOffset2 + -1) {
      *param4 = -NAN;
      param4 = param4 + 1;
    }
  }
  if (param13 != 0.0) {
    if (param11 == 0.0) {
      if (param7 < 1) goto label_00521ea0;
      uintValue12 = 0;
    }
    else {
      if (param7 < 1) goto label_00521ea0;
      uintValue12 = 0x7f7fffff;
    }
    for (; param7 != 0; param7 = param7 + -1) {
      *param5 = (float)uintValue12;
      param5 = param5 + 1;
    }
  }
label_00521ea0:
  param58 = 0;
  if (*param59 < 1) {
    return 0;
  }
  floatPtr14 = param3;
  doublePtr21 = param2;
  do {
    param60 = param59 + param58 * 9 + 6;
    if (((int32_t)param10 < param59[param58 * 9 + 0xd]) ||
       (param60[6] != param59[param58 * 9 + 0xd] + -1)) {
      param21 = 0;
    }
    else {
      param21 = 1;
    }
    if (((float)param60[6] == param10) || (param21 != 0)) {
      entryOffset2 = *(int32_t *)(*(int32_t *)(param60[1] + 0xc) + 0xc);
      if (*(int32_t *)(entryOffset2 + 0x20) == 3) {
        param24 = *(int32_t *)(entryOffset2 + 0x24);
        if ((*(int32_t *)(param24 + 8) != 0) && (param24 != 0)) {
          doublePtr4 = (double *)param60[4];
          floatValue24 = (long double)*doublePtr4 - (long double)*doublePtr21;
          floatValue25 = (long double)doublePtr4[1] - (long double)doublePtr21[1];
          floatValue26 = (long double)doublePtr4[2] - (long double)doublePtr21[2];
          floatPtr16 = (float *)param60[3];
          param32 = (float)(floatValue25 * (long double)floatPtr14[1] +
                            floatValue26 * (long double)floatPtr14[2] + floatValue24 * (long double)*floatPtr14);
          param33 = (float)(floatValue25 * (long double)floatPtr14[4] +
                            floatValue26 * (long double)floatPtr14[5] + floatValue24 * (long double)floatPtr14[3]);
          param34 = (float)(floatValue24 * (long double)floatPtr14[6] +
                            floatValue25 * (long double)floatPtr14[7] + floatValue26 * (long double)floatPtr14[8]);
          param35 = *floatPtr16 * *floatPtr14 + floatPtr16[3] * floatPtr14[1] + floatPtr16[6] * floatPtr14[2];
          param36 = floatPtr16[1] * *floatPtr14 + floatPtr16[4] * floatPtr14[1] + floatPtr16[7] * floatPtr14[2];
          param37 = floatPtr16[5] * floatPtr14[1] + floatPtr16[8] * floatPtr14[2] + *floatPtr14 * floatPtr16[2];
          param38 = floatPtr14[4] * floatPtr16[3] + floatPtr14[5] * floatPtr16[6] + *floatPtr16 * floatPtr14[3];
          param39 = floatPtr16[4] * floatPtr14[4] + floatPtr16[7] * floatPtr14[5] + floatPtr16[1] * floatPtr14[3];
          param40 = floatPtr16[2] * floatPtr14[3] + floatPtr16[5] * floatPtr14[4] + floatPtr16[8] * floatPtr14[5];
          param41 = *floatPtr16 * floatPtr14[6] + floatPtr14[7] * floatPtr16[3] + floatPtr14[8] * floatPtr16[6];
          param42 = floatPtr16[1] * floatPtr14[6] + floatPtr14[7] * floatPtr16[4] + floatPtr14[8] * floatPtr16[7];
          param43 = floatPtr14[7] * floatPtr16[5] + floatPtr14[8] * floatPtr16[8] + floatPtr16[2] * floatPtr14[6];
          param44 = (int32_t)floatPtr16[9] + 1 + (int32_t)floatPtr14[9];
          uintPtr18 = &param35;
          uintPtr22 = &param61;
          for (entryOffset2 = 10; entryOffset2 != 0; entryOffset2 = entryOffset2 + -1) {
            *uintPtr22 = *uintPtr18;
            uintPtr18 = uintPtr18 + 1;
            uintPtr22 = uintPtr22 + 1;
          }
          if (1000 < param44) {
            param48 = param35;
            param50 = param37;
            param49 = param36;
            if (((param35 != 0.0) || (param36 != 0.0)) || (param37 != 0.0)) {
              floatValue5 = 1.0 / SQRT(param37 * param37 + param36 * param36 + param35 * param35);
              param48 = param35 * floatValue5;
              param49 = param36 * floatValue5;
              param50 = param37 * floatValue5;
            }
            param17 = param42 * param37 - param43 * param36;
            param51 = param17;
            param18 = -(param41 * param37 - param43 * param35);
            param52 = param18;
            param19 = param41 * param36 - param42 * param35;
            param53 = param19;
            param28 = param19 * param49 - param18 * param50;
            param54 = param28;
            param29 = -(param19 * param48 - param17 * param50);
            param55 = param29;
            param30 = param18 * param48 - param17 * param49;
            param56 = param30;
            if (((param17 != 0.0) || (param18 != 0.0)) || (param19 != 0.0)) {
              floatValue5 = 1.0 / SQRT(param17 * param17 + param18 * param18 + param19 * param19);
              param51 = param17 * floatValue5;
              param52 = param18 * floatValue5;
              param53 = param19 * floatValue5;
            }
            if (((param28 != 0.0) || (param29 != 0.0)) || (param30 != 0.0)) {
              floatValue5 = 1.0 / SQRT(param30 * param30 + param29 * param29 + param28 * param28);
              param54 = param28 * floatValue5;
              param55 = param29 * floatValue5;
              param56 = param30 * floatValue5;
            }
            uintPtr18 = &param48;
            uintPtr22 = &param35;
            for (entryOffset2 = 10; entryOffset2 != 0; entryOffset2 = entryOffset2 + -1) {
              *uintPtr22 = *uintPtr18;
              uintPtr18 = uintPtr18 + 1;
              uintPtr22 = uintPtr22 + 1;
            }
            param44 = 0;
          }
          entryOffset3 = 0;
          entryOffset2 = param24;
          if (0 < *(int32_t *)(param24 + 0x10)) {
            entryOffset4 = 0;
            floatPtr16 = (float *)((int32_t)register0x00000010 + 0x1fc);
            do {
              floatPtr13 = (float *)(entryOffset4 + *(int32_t *)(entryOffset2 + 0x14));
              floatValue5 = *floatPtr13;
              floatValue6 = floatPtr13[1];
              floatValue7 = floatPtr13[2];
              inStack00000158 = param61 * floatValue5 + param62 * floatValue6 + param63 * floatValue7;
              inStack0000015c = param64 * floatValue5 + param65 * floatValue6 + param66 * floatValue7;
              param8 = inStack00000158;
              inStack00000160 = param67 * floatValue5 + param68 * floatValue6 + param69 * floatValue7;
              floatValue5 = inStack00000158 + param32;
              param9 = inStack0000015c + param33;
              param10 = inStack00000160;
              floatValue6 = inStack00000160 + param34;
              if (floatValue6 < 4.096) {
                *floatPtr16 = floatValue6 - 4.096;
                floatPtr16[-2] = floatValue5;
                floatPtr16[-1] = param9;
              }
              else {
                param7 = param6 >> 1;
                if (param11 == 0.0) {
                  *floatPtr16 = 1.0 / floatValue6;
                  floatPtr16[-2] = (1.0 / floatValue6) * (float)param7 * floatValue5 + inStack00000158;
                  floatPtr16[-1] = (float)param7 * param9 * *floatPtr16 + param9;
                }
                else {
                  *floatPtr16 = floatValue6;
                  floatPtr16[-2] = (floatValue5 / param14) * (float)param7 + inStack00000158;
                  floatPtr16[-1] = (param9 / param14) * (float)param7 + param9;
                }
              }
              entryOffset3 = entryOffset3 + 1;
              entryOffset4 = entryOffset4 + 0x28;
              floatPtr16 = floatPtr16 + 3;
              entryOffset2 = param24;
            } while (entryOffset3 < *(int32_t *)(param24 + 0x10));
          }
          param6 = *(int32_t *)(entryOffset2 + 0x1c);
          do {
            param31 = (int16_t *)(param6 + 0x20);
            param7 = 0;
            if (*(uint16_t *)(param6 + 0xc) / 3 != 0) {
              do {
                shortValue2 = *(int16_t *)(param6 + 0x14);
                uStack0000005a = param31[1] + shortValue2;
                param22 = shortValue2 + *param31;
                param23 = param31[2] + shortValue2;
                if (((((param22 != uStack0000005a) && (uStack0000005a != param23)) &&
                     (param23 != param22)) &&
                    ((uStack0000005a != param23 && (param23 != param22)))) &&
                   ((*(int16_t *)(param6 + 0x18) == 0) != (param12 != 0.0))) {
                  uintValue9 = (uint32_t)param23;
                  param20 = (int32_t *)(*(int32_t *)(*param60 + 0x38) +
                                    (uint32_t)*(uint16_t *)(param6 + 0x12) * 0x28);
                  uintValue10 = (uint32_t)uStack0000005a;
                  uintValue11 = (uint32_t)param22;
                  entryOffset2 = *param60 + 0x3c + (uint32_t)*(uint16_t *)(param6 + 0x12) * 0x2c;
                  entryOffset3 = uintValue11 * 0xc;
                  param3 = (float *)(&uStack000001f4 + entryOffset3);
                  entryOffset4 = uintValue10 * 0xc;
                  param4 = (float *)(&uStack000001f4 + entryOffset4);
                  entryOffset = uintValue9 * 0xc;
                  param5 = (float *)(&uStack000001f4 + entryOffset);
                  if (((*(float *)((int32_t)register0x00000010 + uintValue11 * 0xc + 0x1fc) <= 0.0) ||
                      (*(float *)((int32_t)register0x00000010 + entryOffset4 + 0x1fc) <= 0.0)) ||
                     (*(float *)((int32_t)register0x00000010 + entryOffset + 0x1fc) <= 0.0)) {
                    entryOffset4 = *(int32_t *)(param24 + 0x14);
                    floatValue5 = *(float *)(entryOffset4 + uintValue10 * 0x28) - *(float *)(entryOffset4 + uintValue11 * 0x28);
                    floatPtr14 = (float *)(entryOffset4 + uintValue11 * 0x28);
                    floatValue8 = *(float *)(entryOffset4 + 4 + uintValue10 * 0x28) - floatPtr14[1];
                    floatValue6 = *(float *)(entryOffset4 + uintValue10 * 0x28 + 8) - floatPtr14[2];
                    inStack00000164 = *(float *)(entryOffset4 + uintValue9 * 0x28) - *floatPtr14;
                    entryOffset3 = entryOffset4 + uintValue9 * 0x28;
                    inStack00000168 = *(float *)(entryOffset3 + 4) - floatPtr14[1];
                    floatValue7 = *(float *)(entryOffset3 + 8) - floatPtr14[2];
                    floatPtr16 = (float *)param60[3];
                    doublePtr21 = (double *)param60[4];
                    param71 = floatValue7 * floatValue8 - inStack00000168 * floatValue6;
                    param72 = -(floatValue7 * floatValue5 - inStack00000164 * floatValue6);
                    floatValue5 = inStack00000168 * floatValue5 - inStack00000164 * floatValue8;
                    param25 = floatValue5 * floatPtr16[2] + param71 * *floatPtr16 + param72 * floatPtr16[1];
                    param45 = param25;
                    param26 = floatValue5 * floatPtr16[5] + param71 * floatPtr16[3] + param72 * floatPtr16[4];
                    param46 = param26;
                    param27 = floatValue5 * floatPtr16[8] + param71 * floatPtr16[6] + param72 * floatPtr16[7];
                    param47 = param27;
                    inStack00000180 = (float)((long double)doublePtr21[1] - (long double)param2[1]);
                    inStack00000184 = (float)((long double)doublePtr21[2] - (long double)param2[2]);
                    inStack00000174 =
                         *floatPtr14 * floatPtr16[3] + floatPtr14[2] * floatPtr16[5] + floatPtr14[1] * floatPtr16[4];
                    inStack00000178 =
                         *floatPtr14 * floatPtr16[6] + floatPtr14[2] * floatPtr16[8] + floatPtr14[1] * floatPtr16[7];
                    floatValue25 = (long double)*floatPtr16 * (long double)*floatPtr14 +
                             (long double)floatPtr16[1] * (long double)floatPtr14[1] +
                             (long double)floatPtr14[2] * (long double)floatPtr16[2] +
                             ((long double)*doublePtr21 - (long double)*param2);
                    floatValue24 = (long double)inStack00000174 +
                             (long double)(float)((long double)doublePtr21[1] - (long double)param2[1]);
                    floatValue26 = (long double)inStack00000178 +
                             (long double)(float)((long double)doublePtr21[2] - (long double)param2[2]);
                    if (((floatValue25 != (long double)0.0) || (floatValue24 != (long double)0.0)) ||
                       (floatValue26 != (long double)0.0)) {
                      floatValue27 = (long double)1.0 /
                               (long double)(float)SQRT(floatValue26 * floatValue26 +
                                                    floatValue24 * floatValue24 + floatValue25 * floatValue25);
                      floatValue25 = floatValue25 * floatValue27;
                      floatValue24 = floatValue24 * floatValue27;
                      floatValue26 = floatValue26 * floatValue27;
                    }
                    if (((param25 == 0.0) && (param26 == 0.0)) && (param27 == 0.0)) {
                      floatValue27 = (long double)param27;
                    }
                    else {
                      floatValue27 = (long double)1.0 /
                               (long double)SQRT(param27 * param27 +
                                             param26 * param26 + param25 * param25);
                      param45 = (float)((long double)param25 * floatValue27);
                      param46 = (float)((long double)param26 * floatValue27);
                      floatValue27 = floatValue27 * (long double)param27;
                    }
                    if ((floatValue25 * (long double)param45 + floatValue24 * (long double)param46 + floatValue26 * floatValue27 <
                         (long double)0.0) || (param21 != 0)) {
                      if ((param11 == 0.0) && (param21 == 0)) goto label_00523080;
                      uintPtr20 = &param22;
                      floatPtr14 = &fStack000001d0;
                      ptrVal17 = (int32_t *)&param3;
                      floatPtr16 = &param74;
                      param1 = 3;
                      do {
                        floatPtr13 = (float *)(entryOffset4 + (uint32_t)*uintPtr20 * 0x28);
                        *floatPtr16 = floatPtr13[8];
                        floatPtr16[1] = floatPtr13[9];
                        *floatPtr16 = (float)(int32_t)*(int16_t *)(entryOffset2 + 0x28) * *floatPtr16;
                        entryOffset3 = *ptrVal17;
                        floatPtr16[1] = (float)(int32_t)*(int16_t *)(entryOffset2 + 0x2a) * floatPtr16[1];
                        if (0.0 < *(float *)(entryOffset3 + 8)) {
                          floatValue5 = *floatPtr13;
                          *ptrVal17 = (int32_t)floatPtr14;
                          floatValue6 = floatPtr13[1];
                          floatValue7 = floatPtr13[2];
                          inStack00000140 = floatValue5 * param61 + floatValue6 * param62 + floatValue7 * param63
                          ;
                          inStack00000144 = floatValue5 * param64 + floatValue6 * param65 + floatValue7 * param66
                          ;
                          param11 = inStack00000140;
                          inStack00000148 = floatValue5 * param67 + floatValue6 * param68 + floatValue7 * param69
                          ;
                          param12 = inStack00000144 + param33;
                          param13 = inStack00000148;
                          floatPtr14[2] = (inStack00000148 + param34) * 0.999;
                          *floatPtr14 = inStack00000140 + param32;
                          floatPtr14[1] = param12;
                        }
                        else {
                          *floatPtr14 = *(float *)*ptrVal17;
                          floatPtr14[1] = *(float *)(*ptrVal17 + 4);
                          entryOffset3 = *ptrVal17;
                          *ptrVal17 = (int32_t)floatPtr14;
                          floatPtr14[2] = *(float *)(entryOffset3 + 8);
                          floatPtr14[2] = floatPtr14[2] * 1.001001;
                        }
                        floatPtr16 = floatPtr16 + 2;
                        uintPtr20 = uintPtr20 + 1;
                        ptrVal17 = ptrVal17 + 1;
                        floatPtr14 = floatPtr14 + 3;
                        param1 = param1 + -1;
                      } while (param1 != 0);
                      if (param15 == 0.0) {
                        param2 = globalData_00a83b28;
                      }
                      else if (param15 == 1.4013e-45) {
                        param2 = *(double **)(entryOffset2 + 0x24);
                      }
                    }
                    else {
                      uintPtr20 = &param22;
                      floatPtr14 = &fStack00000188;
                      ptrVal17 = (int32_t *)&param3;
                      floatPtr16 = &param74;
                      param1 = 3;
                      do {
                        floatPtr13 = (float *)(entryOffset4 + (uint32_t)*uintPtr20 * 0x28);
                        *floatPtr16 = floatPtr13[8];
                        floatPtr16[1] = floatPtr13[9];
                        *floatPtr16 = (float)(int32_t)*(int16_t *)(entryOffset2 + 0x28) * *floatPtr16;
                        entryOffset3 = *ptrVal17;
                        floatPtr16[1] = (float)(int32_t)*(int16_t *)(entryOffset2 + 0x2a) * floatPtr16[1];
                        if (0.0 < *(float *)(entryOffset3 + 8)) {
                          floatValue5 = *floatPtr13;
                          *ptrVal17 = (int32_t)floatPtr14;
                          floatValue6 = floatPtr13[1];
                          floatValue7 = floatPtr13[2];
                          inStack0000014c = floatValue5 * param61 + floatValue6 * param62 + floatValue7 * param63
                          ;
                          inStack00000150 = floatValue5 * param64 + floatValue6 * param65 + floatValue7 * param66
                          ;
                          param14 = inStack0000014c;
                          inStack00000154 = floatValue5 * param67 + floatValue6 * param68 + floatValue7 * param69
                          ;
                          param15 = inStack00000150 + param33;
                          param16 = inStack00000154;
                          floatPtr14[2] = inStack00000154 + param34;
                          *floatPtr14 = inStack0000014c + param32;
                          floatPtr14[1] = param15;
                        }
                        floatPtr16 = floatPtr16 + 2;
                        uintPtr20 = uintPtr20 + 1;
                        ptrVal17 = ptrVal17 + 1;
                        floatPtr14 = floatPtr14 + 3;
                        param1 = param1 + -1;
                      } while (param1 != 0);
                      if (param15 == 0.0) {
                        param2 = (double *)param20[9];
                      }
                      else if (param15 == 1.4013e-45) {
                        param2 = *(double **)(entryOffset2 + 0x24);
                      }
                    }
                    Hemicube_ClipTriangle((int *)(uintptr_t)((int *)0), (float *)(uintptr_t)((float *)0), (int)((int)0), (int *)(uintptr_t)((int *)0), (int)((int)0), (int)((int)0), (int)((int)0), (int)((int)0), (int)((int)0), (int)((int)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (float *)(uintptr_t)((float *)0), (float *)(uintptr_t)((float *)0), (float *)(uintptr_t)((float *)0), (float *)(uintptr_t)((float *)0), (float *)(uintptr_t)((float *)0), (float *)(uintptr_t)((float *)0), (int)((int)0));
                  }
                  else {
                    if (((*(float *)(&uStack000001f4 + entryOffset4) - *param3) *
                         (*(float *)((int32_t)register0x00000010 + entryOffset + 0x1f8) -
                         *(float *)((int32_t)register0x00000010 + entryOffset3 + 0x1f8)) -
                         (*(float *)(&uStack000001f4 + entryOffset) - *param3) *
                         (*(float *)((int32_t)register0x00000010 + entryOffset4 + 0x1f8) -
                         *(float *)((int32_t)register0x00000010 + entryOffset3 + 0x1f8)) < 0.0) ||
                       (param21 != 0)) {
                      if ((param11 == 0.0) && (param21 == 0)) goto label_00523080;
                      ptrVal17 = (int32_t *)&param3;
                      uintPtr20 = &param22;
                      param20 = ptrVal17;
                      entryOffset3 = *(int32_t *)(param24 + 0x14);
                      floatPtr14 = &param74;
                      param1 = 3;
                      floatPtr16 = &fStack000001b4;
                      do {
                        uintValue3 = *uintPtr20;
                        *floatPtr14 = *(float *)(entryOffset3 + 0x20 + (uint32_t)uintValue3 * 0x28);
                        floatPtr14[1] = *(float *)(entryOffset3 + 0x24 + (uint32_t)uintValue3 * 0x28);
                        *floatPtr14 = (float)(int32_t)*(int16_t *)(entryOffset2 + 0x28) * *floatPtr14;
                        floatPtr14[1] = (float)(int32_t)*(int16_t *)(entryOffset2 + 0x2a) * floatPtr14[1];
                        if (param11 == 0.0) {
                          entryOffset4 = *ptrVal17;
                          *floatPtr14 = *floatPtr14 * *(float *)(entryOffset4 + 8);
                          floatPtr14[1] = floatPtr14[1] * *(float *)(entryOffset4 + 8);
                        }
                        floatPtr13 = (float *)*ptrVal17;
                        floatPtr14 = floatPtr14 + 2;
                        floatPtr16[-2] = *floatPtr13;
                        floatPtr16[-1] = floatPtr13[1];
                        *floatPtr16 = floatPtr13[2];
                        floatValue5 = *floatPtr16;
                        *ptrVal17 = (int32_t)(floatPtr16 + -2);
                        uintPtr20 = uintPtr20 + 1;
                        ptrVal17 = ptrVal17 + 1;
                        *floatPtr16 = floatValue5 * 1.001001;
                        param1 = param1 + -1;
                        param20 = ptrVal17;
                        floatPtr16 = floatPtr16 + 3;
                      } while (param1 != 0);
                      if (param15 == 0.0) {
                        param2 = globalData_00a83b28;
                      }
                      else if (param15 == 1.4013e-45) {
                        param2 = *(double **)(entryOffset2 + 0x24);
                      }
                    }
                    else {
                      localVar_8 = (int32_t *)&param3;
                      floatPtr14 = &param74;
                      entryOffset3 = *(int32_t *)(param24 + 0x14);
                      uintPtr20 = &param22;
                      entryOffset4 = 3;
                      do {
                        uintValue3 = *uintPtr20;
                        *floatPtr14 = *(float *)(entryOffset3 + 0x20 + (uint32_t)uintValue3 * 0x28);
                        floatPtr14[1] = *(float *)(entryOffset3 + 0x24 + (uint32_t)uintValue3 * 0x28);
                        *floatPtr14 = (float)(int32_t)*(int16_t *)(entryOffset2 + 0x28) * *floatPtr14;
                        floatPtr14[1] = (float)(int32_t)*(int16_t *)(entryOffset2 + 0x2a) * floatPtr14[1];
                        if (param11 == 0.0) {
                          entryOffset = *localVar_8;
                          *floatPtr14 = *(float *)(entryOffset + 8) * *floatPtr14;
                          floatPtr14[1] = *(float *)(entryOffset + 8) * floatPtr14[1];
                        }
                        uintPtr20 = uintPtr20 + 1;
                        localVar_8 = localVar_8 + 1;
                        floatPtr14 = floatPtr14 + 2;
                        entryOffset4 = entryOffset4 + -1;
                      } while (entryOffset4 != 0);
                      if (param15 == 0.0) {
                        param2 = (double *)param20[9];
                      }
                      else if (param15 == 1.4013e-45) {
                        param2 = *(double **)(entryOffset2 + 0x24);
                      }
                    }
                    Hemicube_DrawTriangle((int *)(uintptr_t)((int *)0), (float *)(uintptr_t)((float *)0), (int)((int)0), (int *)(uintptr_t)((int *)0), (int)((int)0), (int)((int)0), (int)((int)0), (int)((int)0), (int)((int)0), (int)((int)0), (float *)(uintptr_t)((float *)0), (float *)(uintptr_t)((float *)0), (float *)(uintptr_t)((float *)0), (float *)(uintptr_t)((float *)0), (float *)(uintptr_t)((float *)0), (float *)(uintptr_t)((float *)0), (int)((int)0));
                  }
                }
label_00523080:
                param7 = param7 + 1;
                param31 = param31 + 3;
              } while (param7 < (int32_t)(*(uint16_t *)(param6 + 0xc) / 3));
              floatPtr14 = param3;
            }
            if (*(uint16_t *)(param6 + 0xe) == 0xffff) goto label_005230d9;
            param6 = param6 + 0x20 + (uint32_t)*(uint16_t *)(param6 + 0xe);
          } while( true );
        }
      }
    }
    else {
label_005230d9:
      doublePtr21 = param2;
    }
    param58 = param58 + 1;
    if (*param59 <= param58) {
      return 0;
    }
  } while( true );
}
