/*
 * Project I.G.I. (2000) - decompiled function 00525460
 *
 * Name      : Dirlight_TraceVertices
 * Module    : render
 * Signature : void Dirlight_TraceVertices(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Dirlight_TraceVertices(int32_t parameter1,int32_t *parameter2)
{
  float *floatPointer1;
  int32_t integerValue2;
  float *floatPointer3;
  float *floatPointer4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  uint32_t *unsignedPointer8;
  uint32_t unsignedValue9;
  int32_t *pointerValue10;
  int32_t integerValue11;
  uint32_t unsignedValue12;
  int32_t integerValue13;
  int32_t integerValue14;
  float *floatPointer15;
  double *doublePointer16;
  float floatValue17;
  double *doublePointer18;
  float *floatPointer19;
  float stackFloatValue_15c;
  float stackFloatValue_158;
  float stackFloatValue_154;
  float stackFloatValue_150;
  float stackFloatValue_14c;
  float stackFloatValue_148;
  uint32_t stackUnsignedValue_144;
  int32_t stackIntegerValue_140;
  float stackFloatValue_13c;
  float stackFloatValue_138;
  float *stackFloatPointer_134;
  float *stackFloatPointer_130;
  int32_t stackIntegerValue_12c;
  float stackFloatValue_128;
  float *stackFloatPointer_124;
  float *stackFloatPointer_120;
  int32_t stackIntegerValue_11c;
  float *stackFloatPointer_118;
  int32_t stackIntegerValue_114;
  float *stackFloatPointer_110;
  uint32_t *stackUnsignedPointer_10c;
  float *stackFloatPointer_108;
  double stackDoubleValue_104;
  double stackDoubleValue_fc;
  double stackDoubleValue_f4;
  float stackFloatValue_ec;
  float stackFloatValue_e8;
  float stackFloatValue_e4;
  float stackFloatValue_e0;
  float stackFloatValue_dc;
  float stackFloatValue_d8;
  float stackFloatValue_d4;
  int32_t stackIntegerValue_d0;
  int32_t stackIntegerValue_cc;
  float stackFloatValue_c8;
  float stackFloatValue_c4;
  float stackFloatValue_c0;
  uint32_t *stackUnsignedPointer_bc;
  float stackFloatValue_b8;
  float stackFloatValue_b4;
  float afStack_b0 [4];
  double stackDoubleValue_a0;
  double stackDoubleValue_98;
  double stackDoubleValue_90;
  float stackFloatValue_88;
  float stackFloatValue_84;
  float stackFloatValue_80;
  double stackDoubleValue_7c;
  double stackDoubleValue_74;
  double stackDoubleValue_6c;
  float stackFloatValue_60;
  float stackFloatValue_5c;
  double stackDoubleValue_58;
  double stackDoubleValue_50;
  double stackDoubleValue_48;
  double stackDoubleValue_40;
  double stackDoubleValue_38;
  double stackDoubleValue_30;
  float stackFloatValue_28;
  float stackFloatValue_24;
  float stackFloatValue_20;
  float stackFloatValue_1c;
  float stackFloatValue_18;
  float stackFloatValue_14;

  integerValue11 = parameter2[6];
  floatPointer1 = (float *)parameter2[2];
  integerValue13 = *(int32_t *)(integerValue11 + 0xa0);
  stackFloatValue_128 = (float)integerValue13;
  stackUnsignedPointer_10c = (uint32_t *)(*parameter2 + 4 + *(int32_t *)parameter2[1] * 0xc);
  stackFloatPointer_124 = (float *)parameter2[4];
  stackFloatValue_b8 = 1.0 / (stackFloatValue_128 * stackFloatValue_128);
  stackIntegerValue_12c = integerValue13;
  stackIntegerValue_114 = integerValue11;
  stackUnsignedPointer_bc = (uint32_t *)Mem_Alloc(**(int32_t **)(integerValue11 + 0x88) << 2,4);
  pointerValue10 = *(int32_t **)(integerValue11 + 0x88);
  integerValue14 = 0;
  if (0 < *pointerValue10) {
    stackIntegerValue_140 = 0;
    unsignedPointer8 = stackUnsignedPointer_bc;
    do {
      integerValue14 = integerValue14 + 1;
      integerValue2 = *(int32_t *)(stackIntegerValue_140 + 0x20 + (int32_t)pointerValue10);
      *unsignedPointer8 = *(uint32_t *)(integerValue2 + 0xa4);
      *(uint32_t *)(integerValue2 + 0xa4) = 0xffffffff;
      pointerValue10 = *(int32_t **)(integerValue11 + 0x88);
      stackIntegerValue_140 = stackIntegerValue_140 + 0x24;
      unsignedPointer8 = unsignedPointer8 + 1;
    } while (integerValue14 < *pointerValue10);
  }
  integerValue14 = integerValue13 * integerValue13 * 4;
  stackIntegerValue_11c = Mem_Alloc(integerValue14,4);
  stackFloatPointer_110 = (float *)Mem_Alloc(integerValue14,4);
  stackIntegerValue_d0 = 0;
  stackFloatValue_13c = stackFloatValue_128 * 0.5 - 0.5;
  do {
    stackUnsignedValue_144 = 0;
    if (stackIntegerValue_d0 == 0) {
      stackFloatValue_15c = *(float *)(parameter1 + 0x24);
      stackFloatValue_158 = *(float *)(parameter1 + 0x28);
      stackFloatValue_154 = *(float *)(parameter1 + 0x2c);
    }
    else if (stackIntegerValue_d0 == 1) {
      stackFloatValue_15c = -*(float *)(parameter1 + 0x24);
      stackFloatValue_158 = -*(float *)(parameter1 + 0x28);
      stackFloatValue_154 = -*(float *)(parameter1 + 0x2c);
    }
    stackFloatValue_15c = -stackFloatValue_15c;
    integerValue11 = *(int32_t *)(integerValue11 + 0x88);
    stackFloatValue_158 = -stackFloatValue_158;
    stackFloatValue_154 = -stackFloatValue_154;
    stackFloatValue_c8 = *(float *)(integerValue11 + 0xc);
    stackFloatValue_c4 = *(float *)(integerValue11 + 0x10);
    stackFloatValue_c0 = *(float *)(integerValue11 + 0x14);
    floatPointer15 = *(float **)(integerValue11 + 0x24);
    stackFloatValue_60 = stackFloatValue_c8 * floatPointer15[3] + stackFloatValue_c4 * floatPointer15[4] + stackFloatValue_c0 * floatPointer15[5];
    stackFloatValue_5c = stackFloatValue_c8 * floatPointer15[6] + stackFloatValue_c4 * floatPointer15[7] + stackFloatValue_c0 * floatPointer15[8];
    stackDoubleValue_7c = (double)(stackFloatValue_c8 * *floatPointer15 + stackFloatValue_c4 * floatPointer15[1] + stackFloatValue_c0 * floatPointer15[2] +
                        (float)**(double **)(integerValue11 + 0x28));
    stackDoubleValue_74 = (double)(stackFloatValue_60 + (float)*(double *)(*(int32_t *)(integerValue11 + 0x28) + 8));
    stackDoubleValue_6c = (double)(stackFloatValue_5c + (float)*(double *)(*(int32_t *)(integerValue11 + 0x28) + 0x10));
    stackFloatValue_ec = *(float *)(integerValue11 + 8);
    Matrix_SetDirection(&stackFloatValue_28,&stackFloatValue_15c);
    floatValue17 = stackFloatValue_ec /
             SQRT(stackFloatValue_154 * stackFloatValue_154 + stackFloatValue_158 * stackFloatValue_158 + stackFloatValue_15c * stackFloatValue_15c);
    doublePointer16 = &stackDoubleValue_7c;
    doublePointer18 = &stackDoubleValue_a0;
    for (integerValue11 = 6; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
      *(uint32_t *)doublePointer18 = *(uint32_t *)doublePointer16;
      doublePointer16 = (double *)((int32_t)doublePointer16 + 4);
      doublePointer18 = (double *)((int32_t)doublePointer18 + 4);
    }
    stackFloatValue_15c = stackFloatValue_15c * floatValue17;
    stackFloatValue_158 = stackFloatValue_158 * floatValue17;
    stackFloatValue_154 = stackFloatValue_154 * floatValue17;
    stackDoubleValue_7c = (double)((float)stackDoubleValue_7c - stackFloatValue_15c);
    stackDoubleValue_74 = (double)((float)stackDoubleValue_74 - stackFloatValue_158);
    stackDoubleValue_6c = (double)((float)stackDoubleValue_6c - stackFloatValue_154);
    floatValue17 = (float)stackDoubleValue_a0 - stackFloatValue_15c;
    floatValue5 = (float)stackDoubleValue_98 - stackFloatValue_158;
    floatValue6 = (float)stackDoubleValue_90 - stackFloatValue_154;
    if (((stackFloatValue_15c != 0.0) || (stackFloatValue_158 != 0.0)) || (stackFloatValue_154 != 0.0)) {
      floatValue7 = 1.0 / SQRT(stackFloatValue_154 * stackFloatValue_154 + stackFloatValue_158 * stackFloatValue_158 + stackFloatValue_15c * stackFloatValue_15c
                        );
      stackFloatValue_15c = stackFloatValue_15c * floatValue7;
      stackFloatValue_158 = stackFloatValue_158 * floatValue7;
      stackFloatValue_154 = stackFloatValue_154 * floatValue7;
    }
    afStack_b0[1] = 0.0;
    afStack_b0[2] = 0.0;
    afStack_b0[3] = 0.0;
    floatValue7 = (stackFloatValue_ec + stackFloatValue_ec) / stackFloatValue_128;
    stackFloatValue_150 = stackFloatValue_28 * floatValue7 + 0.0;
    stackFloatValue_e8 = stackFloatValue_150;
    stackFloatValue_e4 = stackFloatValue_24 * floatValue7 + 0.0;
    stackFloatValue_e0 = stackFloatValue_20 * floatValue7 + 0.0;
    stackFloatValue_88 = floatValue7 * stackFloatValue_1c + 0.0;
    stackFloatValue_84 = floatValue7 * stackFloatValue_18 + 0.0;
    stackFloatValue_80 = floatValue7 * stackFloatValue_14 + 0.0;
    stackDoubleValue_a0 = (double)(-(stackFloatValue_13c * stackFloatValue_88) + -(stackFloatValue_13c * stackFloatValue_150) + floatValue17);
    stackDoubleValue_98 = (double)(-(stackFloatValue_13c * stackFloatValue_84) + -(stackFloatValue_13c * stackFloatValue_e4) + floatValue5);
    stackIntegerValue_140 = 0;
    stackDoubleValue_90 = (double)(-(stackFloatValue_13c * stackFloatValue_80) + -(stackFloatValue_13c * stackFloatValue_e0) + floatValue6);
    stackFloatValue_14c = -(stackFloatValue_e4 * stackFloatValue_128);
    stackFloatValue_148 = -(stackFloatValue_e0 * stackFloatValue_128);
    stackFloatValue_dc = -(stackFloatValue_150 * stackFloatValue_128) + stackFloatValue_88;
    stackFloatValue_d8 = stackFloatValue_14c + stackFloatValue_84;
    stackFloatValue_d4 = stackFloatValue_148 + stackFloatValue_80;
    do {
      floatValue5 = stackFloatValue_ec;
      floatPointer15 = stackFloatPointer_110;
      floatValue17 = stackFloatValue_13c;
      doublePointer16 = &stackDoubleValue_a0;
      doublePointer18 = &stackDoubleValue_104;
      for (integerValue11 = 6; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
        *(uint32_t *)doublePointer18 = *(uint32_t *)doublePointer16;
        doublePointer16 = (double *)((int32_t)doublePointer16 + 4);
        doublePointer18 = (double *)((int32_t)doublePointer18 + 4);
      }
      Hemicube_DrawLightmapSet
                (stackIntegerValue_114,&stackDoubleValue_7c,&stackFloatValue_28,stackIntegerValue_11c,stackFloatPointer_110,integerValue13,integerValue13,stackFloatValue_13c,
                 stackFloatValue_13c,stackIntegerValue_140,1,0,1,floatValue5,0);
      if (0 < integerValue13) {
        stackFloatPointer_118 = floatPointer15;
        stackFloatPointer_134 = (float *)integerValue13;
        stackFloatValue_138 = (float)integerValue13;
        do {
          stackFloatPointer_120 = stackFloatPointer_124 + stackUnsignedValue_144;
          stackFloatPointer_108 = floatPointer1 + (stackUnsignedValue_144 - 1);
          stackIntegerValue_cc = stackIntegerValue_11c - (int32_t)floatPointer15;
          stackFloatPointer_130 = stackFloatPointer_118;
          do {
            floatValue17 = *(float *)(stackIntegerValue_cc + (int32_t)stackFloatPointer_130);
            if (floatValue17 != -NAN) {
              floatValue5 = *stackFloatPointer_130 - 40.96;
              stackFloatValue_150 = floatValue5 * stackFloatValue_15c;
              doublePointer16 = &stackDoubleValue_104;
              doublePointer18 = &stackDoubleValue_40;
              for (integerValue11 = 6; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
                *(uint32_t *)doublePointer18 = *(uint32_t *)doublePointer16;
                doublePointer16 = (double *)((int32_t)doublePointer16 + 4);
                doublePointer18 = (double *)((int32_t)doublePointer18 + 4);
              }
              stackFloatValue_14c = stackFloatValue_158 * floatValue5;
              stackFloatValue_148 = stackFloatValue_154;
              stackDoubleValue_40 = (double)(stackFloatValue_150 + (float)stackDoubleValue_104);
              stackDoubleValue_38 = (double)(stackFloatValue_14c + (float)stackDoubleValue_38);
              stackDoubleValue_30 = (double)(floatValue5 * stackFloatValue_154 + (float)stackDoubleValue_30);
              Coll_LineOfSight(globalData_00a44344,&stackDoubleValue_104,&stackDoubleValue_40,0xff,0,0xffffffff,9,&stackFloatValue_b4);
              if (0.0 < stackFloatValue_b4) {
                for (floatPointer15 = stackFloatPointer_108; floatPointer1 <= floatPointer15; floatPointer15 = floatPointer15 + -1) {
                  if (floatValue17 == *floatPointer15) {
                    integerValue11 = (int32_t)floatPointer15 - (int32_t)floatPointer1 >> 2;
                    stackFloatPointer_124[integerValue11] = stackFloatValue_b4 * stackFloatValue_b8 + stackFloatPointer_124[integerValue11];
                    goto label_00525c05;
                  }
                }
                stackFloatPointer_108[1] = floatValue17;
                stackUnsignedValue_144 = stackUnsignedValue_144 + 1;
                *stackFloatPointer_120 = stackFloatValue_b4 * stackFloatValue_b8;
                stackFloatPointer_108 = stackFloatPointer_108 + 1;
                stackFloatPointer_120 = stackFloatPointer_120 + 1;
              }
            }
label_00525c05:
            floatValue17 = (float)stackDoubleValue_104;
            stackFloatPointer_130 = stackFloatPointer_130 + 1;
            stackFloatPointer_134 = (float *)((int32_t)stackFloatPointer_134 + -1);
            stackDoubleValue_104 = (double)(stackFloatValue_e8 + floatValue17);
            floatValue5 = (float)stackDoubleValue_fc;
            stackDoubleValue_fc = (double)(stackFloatValue_e4 + floatValue5);
            floatValue6 = (float)stackDoubleValue_f4;
            stackDoubleValue_f4 = (double)(stackFloatValue_e0 + floatValue6);
          } while (stackFloatPointer_134 != (float *)0x0);
          stackDoubleValue_104 = (double)(stackFloatValue_dc + stackFloatValue_e8 + floatValue17);
          stackFloatPointer_118 = stackFloatPointer_118 + stackIntegerValue_12c;
          stackFloatValue_138 = (float)((int32_t)stackFloatValue_138 + -1);
          stackDoubleValue_fc = (double)(stackFloatValue_d8 + stackFloatValue_e4 + floatValue5);
          stackDoubleValue_f4 = (double)(stackFloatValue_d4 + stackFloatValue_e0 + floatValue6);
          stackFloatPointer_134 = (float *)stackIntegerValue_12c;
          floatPointer15 = stackFloatPointer_110;
        } while (stackFloatValue_138 != 0.0);
        stackFloatPointer_134 = (float *)0x0;
        stackFloatValue_138 = 0.0;
        integerValue13 = stackIntegerValue_12c;
        floatValue17 = stackFloatValue_13c;
      }
      Hemicube_DrawLightmapSet
                (stackIntegerValue_114,&stackDoubleValue_7c,&stackFloatValue_28,stackIntegerValue_11c,floatPointer15,integerValue13,integerValue13,floatValue17,floatValue17,
                 stackIntegerValue_140,1,1,0,stackFloatValue_ec,0);
      if (0 < integerValue13) {
        stackFloatPointer_120 = floatPointer15;
        stackFloatPointer_108 = (float *)integerValue13;
        do {
          floatPointer15 = floatPointer1 + (stackUnsignedValue_144 - 1);
          stackFloatPointer_118 = (float *)(4 - (int32_t)floatPointer1);
          stackIntegerValue_cc = stackIntegerValue_11c - (int32_t)stackFloatPointer_110;
          stackFloatPointer_130 = (float *)stackIntegerValue_12c;
          stackFloatPointer_134 = stackFloatPointer_120;
          do {
            stackFloatValue_138 = *(float *)((int32_t)stackFloatPointer_134 + stackIntegerValue_cc);
            if (stackFloatValue_138 != -NAN) {
              floatValue17 = *stackFloatPointer_134 - 40.96;
              stackFloatValue_150 = floatValue17 * stackFloatValue_15c;
              doublePointer16 = &stackDoubleValue_104;
              doublePointer18 = &stackDoubleValue_58;
              for (integerValue11 = 6; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
                *(uint32_t *)doublePointer18 = *(uint32_t *)doublePointer16;
                doublePointer16 = (double *)((int32_t)doublePointer16 + 4);
                doublePointer18 = (double *)((int32_t)doublePointer18 + 4);
              }
              stackFloatValue_14c = stackFloatValue_158 * floatValue17;
              stackFloatValue_148 = stackFloatValue_154;
              stackDoubleValue_58 = (double)(stackFloatValue_150 + (float)stackDoubleValue_104);
              stackDoubleValue_50 = (double)(stackFloatValue_14c + (float)stackDoubleValue_50);
              stackDoubleValue_48 = (double)(floatValue17 * stackFloatValue_154 + (float)stackDoubleValue_48);
              Coll_LineOfSight(globalData_00a44344,&stackDoubleValue_104,&stackDoubleValue_58,0xff,0,0xffffffff,9,afStack_b0);
              if (0.0 < afStack_b0[0]) {
                for (floatPointer19 = floatPointer15; floatPointer1 <= floatPointer19; floatPointer19 = floatPointer19 + -1) {
                  if (stackFloatValue_138 == *floatPointer19) {
                    integerValue11 = (int32_t)floatPointer19 - (int32_t)floatPointer1 >> 2;
                    stackFloatPointer_124[integerValue11] = afStack_b0[0] * stackFloatValue_b8 + stackFloatPointer_124[integerValue11];
                    goto label_00525e5d;
                  }
                }
                *(float *)((int32_t)stackFloatPointer_118 + (int32_t)floatPointer15 + (int32_t)floatPointer1) = stackFloatValue_138;
                *(float *)((int32_t)stackFloatPointer_118 + (int32_t)floatPointer15 + (int32_t)stackFloatPointer_124) =
                     afStack_b0[0] * stackFloatValue_b8;
                stackUnsignedValue_144 = stackUnsignedValue_144 + 1;
                floatPointer15 = floatPointer15 + 1;
              }
            }
label_00525e5d:
            floatValue17 = (float)stackDoubleValue_104;
            stackFloatPointer_134 = stackFloatPointer_134 + 1;
            stackFloatPointer_130 = (float *)((int32_t)stackFloatPointer_130 + -1);
            stackDoubleValue_104 = (double)(stackFloatValue_e8 + floatValue17);
            floatValue5 = (float)stackDoubleValue_fc;
            stackDoubleValue_fc = (double)(stackFloatValue_e4 + floatValue5);
            floatValue6 = (float)stackDoubleValue_f4;
            stackDoubleValue_f4 = (double)(stackFloatValue_e0 + floatValue6);
          } while (stackFloatPointer_130 != (float *)0x0);
          stackDoubleValue_104 = (double)(stackFloatValue_dc + stackFloatValue_e8 + floatValue17);
          stackFloatPointer_120 = stackFloatPointer_120 + stackIntegerValue_12c;
          stackFloatPointer_108 = (float *)((int32_t)stackFloatPointer_108 + -1);
          stackDoubleValue_fc = (double)(stackFloatValue_d8 + stackFloatValue_e4 + floatValue5);
          stackDoubleValue_f4 = (double)(stackFloatValue_d4 + stackFloatValue_e0 + floatValue6);
        } while (stackFloatPointer_108 != (float *)0x0);
        stackFloatPointer_130 = (float *)0x0;
        stackFloatPointer_108 = (float *)0x0;
        integerValue13 = stackIntegerValue_12c;
      }
      unsignedValue12 = stackUnsignedValue_144;
      stackIntegerValue_140 = stackIntegerValue_140 + 1;
    } while (stackIntegerValue_140 < 5);
    if (0 < (int32_t)stackUnsignedValue_144) {
      stackFloatPointer_130 = (float *)((int32_t)floatPointer1 - (int32_t)stackFloatPointer_124);
      stackFloatPointer_134 = (float *)stackUnsignedValue_144;
      floatPointer15 = stackFloatPointer_124;
      do {
        floatPointer19 = *(float **)(parameter2[3] + *(int32_t *)((int32_t)stackFloatPointer_130 + (int32_t)floatPointer15) * 4);
        floatPointer3 = *(float **)(parameter2[5] + *(int32_t *)((int32_t)stackFloatPointer_130 + (int32_t)floatPointer15) * 4);
        if (0.0 < *floatPointer19) {
          floatPointer4 = *(float **)(*(int32_t *)(stackIntegerValue_114 + 0x88) + 0x24);
          floatValue17 = *(float *)(*(int32_t *)(parameter2[6] + 0x88) + 8);
          floatValue17 = floatValue17 + floatValue17;
          stackFloatValue_138 = *floatPointer19 / (floatValue17 * floatValue17);
          floatValue17 = ((*floatPointer3 * *floatPointer4 + floatPointer4[1] * floatPointer3[1] + floatPointer4[2] * floatPointer3[2]) *
                    *(float *)(parameter1 + 0x24) +
                   (floatPointer4[4] * floatPointer3[1] + floatPointer4[5] * floatPointer3[2] + floatPointer4[3] * *floatPointer3) *
                   *(float *)(parameter1 + 0x28) +
                   (floatPointer4[7] * floatPointer3[1] + floatPointer4[8] * floatPointer3[2] + floatPointer4[6] * *floatPointer3) *
                   *(float *)(parameter1 + 0x2c)) * stackFloatValue_138;
          if ((0.0 <= floatValue17) && ((floatValue17 - *floatPointer15) / stackFloatValue_138 < 0.1)) {
            *floatPointer15 = floatValue17;
          }
        }
        floatPointer15 = floatPointer15 + 1;
        stackFloatPointer_134 = (float *)((int32_t)stackFloatPointer_134 - 1);
      } while (stackFloatPointer_134 != (float *)0x0);
      stackFloatPointer_134 = (float *)0x0;
    }
    if (stackUnsignedValue_144 == 0) {
      stackUnsignedPointer_10c[1] = 0;
      *stackUnsignedPointer_10c = 0;
    }
    else {
      integerValue11 = stackUnsignedValue_144 * 4;
      unsignedValue9 = Mem_Alloc(integerValue11,4);
      unsignedPointer8 = stackUnsignedPointer_10c;
      stackUnsignedPointer_10c[1] = unsignedValue9;
      unsignedValue9 = Mem_Alloc(integerValue11,4);
      *unsignedPointer8 = unsignedValue9;
      floatPointer15 = floatPointer1;
      floatPointer19 = (float *)unsignedPointer8[1];
      for (unsignedValue12 = unsignedValue12 & 0x3fffffff; unsignedValue12 != 0; unsignedValue12 = unsignedValue12 - 1) {
        *floatPointer19 = *floatPointer15;
        floatPointer15 = floatPointer15 + 1;
        floatPointer19 = floatPointer19 + 1;
      }
      for (integerValue11 = 0; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
        *(uint8_t *)floatPointer19 = *(uint8_t *)floatPointer15;
        floatPointer15 = (float *)((int32_t)floatPointer15 + 1);
        floatPointer19 = (float *)((int32_t)floatPointer19 + 1);
      }
      floatPointer15 = stackFloatPointer_124;
      floatPointer19 = (float *)*stackUnsignedPointer_10c;
      for (unsignedValue12 = stackUnsignedValue_144 & 0x3fffffff; unsignedValue12 != 0; unsignedValue12 = unsignedValue12 - 1) {
        *floatPointer19 = *floatPointer15;
        floatPointer15 = floatPointer15 + 1;
        floatPointer19 = floatPointer19 + 1;
      }
      for (integerValue11 = 0; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
        *(uint8_t *)floatPointer19 = *(uint8_t *)floatPointer15;
        floatPointer15 = (float *)((int32_t)floatPointer15 + 1);
        floatPointer19 = (float *)((int32_t)floatPointer19 + 1);
      }
    }
    stackUnsignedPointer_10c[2] = stackUnsignedValue_144;
    stackUnsignedPointer_10c = stackUnsignedPointer_10c + 3;
    stackIntegerValue_d0 = stackIntegerValue_d0 + 1;
    *(int32_t *)parameter2[1] = *(int32_t *)parameter2[1] + 1;
    if (0 < stackIntegerValue_d0) {
      Mem_Free(stackFloatPointer_110);
      Mem_Free(stackIntegerValue_11c);
      integerValue11 = **(int32_t **)(stackIntegerValue_114 + 0x88);
      integerValue13 = integerValue11 + -1;
      if (-1 < integerValue13) {
        integerValue14 = integerValue13 * 0x24;
        unsignedPointer8 = stackUnsignedPointer_bc + integerValue13;
        do {
          unsignedValue9 = *unsignedPointer8;
          unsignedPointer8 = unsignedPointer8 + -1;
          pointerValue10 = (int32_t *)(*(int32_t *)(stackIntegerValue_114 + 0x88) + 0x20 + integerValue14);
          integerValue14 = integerValue14 + -0x24;
          integerValue11 = integerValue11 + -1;
          *(uint32_t *)(*pointerValue10 + 0xa4) = unsignedValue9;
        } while (integerValue11 != 0);
      }
      Mem_Free(stackUnsignedPointer_bc);
      return;
    }
    integerValue11 = stackIntegerValue_114;
  } while( true );
}
