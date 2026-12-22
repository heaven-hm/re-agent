/*
 * Project I.G.I. (2000) - decompiled function 00525460
 *
 * Name      : Dirlight_TraceVertices
 * Module    : render
 * Signature : void Dirlight_TraceVertices(Dirlight * dirlight, TraceArg * traceArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Dirlight_TraceVertices(Dirlight * dirlight, TraceArg * traceArg)
{
  int32_t delta = (int32_t)igi_guest_addr((const void *)(dirlight));
  int32_t * arg = (int32_t *)igi_ptr((uintptr_t)(traceArg));
  float * floatPtr1;
  int32_t intValue2;
  float * floatPtr3;
  float * floatPtr4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  uint32_t * uintPtr8;
  uint32_t alloc;
  int32_t * ptrVal10;
  int32_t index;
  uint32_t uintValue12;
  int32_t intValue13;
  int32_t entryOffset;
  float * floatPtr15;
  double * doublePtr16;
  float floatValue17;
  double * doublePtr18;
  float * floatPtr19;
  float stackFloat_15c;
  float stackFloat_158;
  float stackFloat_154;
  float stackFloat_150;
  float stackFloat_14c;
  float stackFloat_148;
  uint32_t stackUint_144;
  int32_t stackInt_140;
  float stackFloat_13c;
  float stackFloat_138;
  float * stackFloatPtr_134;
  float * stackFloatPtr_130;
  int32_t stackInt_12c;
  float stackFloat_128;
  float * stackFloatPtr_124;
  float * stackFloatPtr_120;
  int32_t alloc2;
  float * stackFloatPtr_118;
  int32_t stackInt_114;
  float * alloc3;
  uint32_t * stackUintPtr_10c;
  float * stackFloatPtr_108;
  double stackDouble_104;
  double stackDouble_fc;
  double stackDouble_f4;
  float stackFloat_ec;
  float stackFloat_e8;
  float stackFloat_e4;
  float stackFloat_e0;
  float stackFloat_dc;
  float stackFloat_d8;
  float stackFloat_d4;
  int32_t stackInt_d0;
  int32_t stackInt_cc;
  float stackFloat_c8;
  float stackFloat_c4;
  float stackFloat_c0;
  uint32_t * alloc4;
  float stackFloat_b8;
  float stackFloat_b4;
  float afStack_b0 [4];
  double stackDouble_a0;
  double stackDouble_98;
  double stackDouble_90;
  float stackFloat_88;
  float stackFloat_84;
  float stackFloat_80;
  double stackDouble_7c;
  double stackDouble_74;
  double stackDouble_6c;
  float stackFloat_60;
  float stackFloat_5c;
  double stackDouble_58;
  double stackDouble_50;
  double stackDouble_48;
  double stackDouble_40;
  double stackDouble_38;
  double stackDouble_30;
  float stackFloat_28;
  float stackFloat_24;
  float stackFloat_20;
  float stackFloat_1c;
  float stackFloat_18;
  float stackFloat_14;

  index = arg[6];
  floatPtr1 = (float *)arg[2];
  intValue13 = *(int32_t *)(index + 0xa0);
  stackFloat_128 = (float)intValue13;
  stackUintPtr_10c = (uint32_t *)(*arg + 4 + *(int32_t *)arg[1] * 0xc);
  stackFloatPtr_124 = (float *)arg[4];
  stackFloat_b8 = 1.0 / (stackFloat_128 * stackFloat_128);
  stackInt_12c = intValue13;
  stackInt_114 = index;
  alloc4 = (uint32_t *)Mem_Alloc(**(int32_t **)(index + 0x88) << 2,4);
  ptrVal10 = *(int32_t **)(index + 0x88);
  entryOffset = 0;
  if (0 < *ptrVal10) {
    stackInt_140 = 0;
    uintPtr8 = alloc4;
    do {
      entryOffset = entryOffset + 1;
      intValue2 = *(int32_t *)igi_ptr((uintptr_t)(stackInt_140 + 0x20 + (intptr_t)ptrVal10));
      *uintPtr8 = *(uint32_t *)(intValue2 + 0xa4);
      *(uint32_t *)(intValue2 + 0xa4) = 0xffffffff;
      ptrVal10 = *(int32_t **)(index + 0x88);
      stackInt_140 = stackInt_140 + 0x24;
      uintPtr8 = uintPtr8 + 1;
    } while (entryOffset < *ptrVal10);
  }
  entryOffset = intValue13 * intValue13 * 4;
  alloc2 = Mem_Alloc(entryOffset,4);
  alloc3 = (float *)Mem_Alloc(entryOffset,4);
  stackInt_d0 = 0;
  stackFloat_13c = stackFloat_128 * 0.5 - 0.5;
  do {
    stackUint_144 = 0;
    if (stackInt_d0 == 0) {
      stackFloat_15c = *(float *)(delta + 0x24);
      stackFloat_158 = *(float *)(delta + 0x28);
      stackFloat_154 = *(float *)(delta + 0x2c);
    }
    else if (stackInt_d0 == 1) {
      stackFloat_15c = -*(float *)(delta + 0x24);
      stackFloat_158 = -*(float *)(delta + 0x28);
      stackFloat_154 = -*(float *)(delta + 0x2c);
    }
    stackFloat_15c = -stackFloat_15c;
    index = *(int32_t *)(index + 0x88);
    stackFloat_158 = -stackFloat_158;
    stackFloat_154 = -stackFloat_154;
    stackFloat_c8 = *(float *)(index + 0xc);
    stackFloat_c4 = *(float *)(index + 0x10);
    stackFloat_c0 = *(float *)(index + 0x14);
    floatPtr15 = *(float **)(index + 0x24);
    stackFloat_60 = stackFloat_c8 * floatPtr15[3] + stackFloat_c4 * floatPtr15[4] + stackFloat_c0 * floatPtr15[5];
    stackFloat_5c = stackFloat_c8 * floatPtr15[6] + stackFloat_c4 * floatPtr15[7] + stackFloat_c0 * floatPtr15[8];
    stackDouble_7c = (double)(stackFloat_c8 * *floatPtr15 + stackFloat_c4 * floatPtr15[1] + stackFloat_c0 * floatPtr15[2] +
                        (float)**(double **)(index + 0x28));
    stackDouble_74 = (double)(stackFloat_60 + (float)*(double *)(*(int32_t *)(index + 0x28) + 8));
    stackDouble_6c = (double)(stackFloat_5c + (float)*(double *)(*(int32_t *)(index + 0x28) + 0x10));
    stackFloat_ec = *(float *)(index + 8);
    Matrix_SetDirection((Matrix *)(uintptr_t)(&stackFloat_28), (const Vec3f *)(uintptr_t)(&stackFloat_15c));
    floatValue17 = stackFloat_ec /
             SQRT(stackFloat_154 * stackFloat_154 + stackFloat_158 * stackFloat_158 + stackFloat_15c * stackFloat_15c);
    doublePtr16 = &stackDouble_7c;
    doublePtr18 = &stackDouble_a0;
    for (index = 6; index != 0; index = index + -1) {
      *(uint32_t *)doublePtr18 = *(uint32_t *)doublePtr16;
      doublePtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr16 + 4));
      doublePtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr18 + 4));
    }
    stackFloat_15c = stackFloat_15c * floatValue17;
    stackFloat_158 = stackFloat_158 * floatValue17;
    stackFloat_154 = stackFloat_154 * floatValue17;
    stackDouble_7c = (double)((float)stackDouble_7c - stackFloat_15c);
    stackDouble_74 = (double)((float)stackDouble_74 - stackFloat_158);
    stackDouble_6c = (double)((float)stackDouble_6c - stackFloat_154);
    floatValue17 = (float)stackDouble_a0 - stackFloat_15c;
    floatValue5 = (float)stackDouble_98 - stackFloat_158;
    floatValue6 = (float)stackDouble_90 - stackFloat_154;
    if (((stackFloat_15c != 0.0) || (stackFloat_158 != 0.0)) || (stackFloat_154 != 0.0)) {
      floatValue7 = 1.0 / SQRT(stackFloat_154 * stackFloat_154 + stackFloat_158 * stackFloat_158 + stackFloat_15c * stackFloat_15c
                        );
      stackFloat_15c = stackFloat_15c * floatValue7;
      stackFloat_158 = stackFloat_158 * floatValue7;
      stackFloat_154 = stackFloat_154 * floatValue7;
    }
    afStack_b0[1] = 0.0;
    afStack_b0[2] = 0.0;
    afStack_b0[3] = 0.0;
    floatValue7 = (stackFloat_ec + stackFloat_ec) / stackFloat_128;
    stackFloat_150 = stackFloat_28 * floatValue7 + 0.0;
    stackFloat_e8 = stackFloat_150;
    stackFloat_e4 = stackFloat_24 * floatValue7 + 0.0;
    stackFloat_e0 = stackFloat_20 * floatValue7 + 0.0;
    stackFloat_88 = floatValue7 * stackFloat_1c + 0.0;
    stackFloat_84 = floatValue7 * stackFloat_18 + 0.0;
    stackFloat_80 = floatValue7 * stackFloat_14 + 0.0;
    stackDouble_a0 = (double)(-(stackFloat_13c * stackFloat_88) + -(stackFloat_13c * stackFloat_150) + floatValue17);
    stackDouble_98 = (double)(-(stackFloat_13c * stackFloat_84) + -(stackFloat_13c * stackFloat_e4) + floatValue5);
    stackInt_140 = 0;
    stackDouble_90 = (double)(-(stackFloat_13c * stackFloat_80) + -(stackFloat_13c * stackFloat_e0) + floatValue6);
    stackFloat_14c = -(stackFloat_e4 * stackFloat_128);
    stackFloat_148 = -(stackFloat_e0 * stackFloat_128);
    stackFloat_dc = -(stackFloat_150 * stackFloat_128) + stackFloat_88;
    stackFloat_d8 = stackFloat_14c + stackFloat_84;
    stackFloat_d4 = stackFloat_148 + stackFloat_80;
    do {
      floatValue5 = stackFloat_ec;
      floatPtr15 = alloc3;
      floatValue17 = stackFloat_13c;
      doublePtr16 = &stackDouble_a0;
      doublePtr18 = &stackDouble_104;
      for (index = 6; index != 0; index = index + -1) {
        *(uint32_t *)doublePtr18 = *(uint32_t *)doublePtr16;
        doublePtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr16 + 4));
        doublePtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr18 + 4));
      }
      Hemicube_DrawLightmapSet
                (stackInt_114,&stackDouble_7c,&stackFloat_28,alloc2,alloc3,intValue13,intValue13,stackFloat_13c,
                 stackFloat_13c,stackInt_140,1,0,1,floatValue5,0);
      if (0 < intValue13) {
        stackFloatPtr_118 = floatPtr15;
        stackFloatPtr_134 = (float *)intValue13;
        stackFloat_138 = (float)intValue13;
        do {
          stackFloatPtr_120 = stackFloatPtr_124 + stackUint_144;
          stackFloatPtr_108 = floatPtr1 + (stackUint_144 - 1);
          stackInt_cc = alloc2 - (int32_t)floatPtr15;
          stackFloatPtr_130 = stackFloatPtr_118;
          do {
            floatValue17 = *(float *)(uintptr_t)(int64_t)((stackInt_cc + (int32_t)stackFloatPtr_130));
            if (floatValue17 != -NAN) {
              floatValue5 = *stackFloatPtr_130 - 40.96;
              stackFloat_150 = floatValue5 * stackFloat_15c;
              doublePtr16 = &stackDouble_104;
              doublePtr18 = &stackDouble_40;
              for (index = 6; index != 0; index = index + -1) {
                *(uint32_t *)doublePtr18 = *(uint32_t *)doublePtr16;
                doublePtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr16 + 4));
                doublePtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr18 + 4));
              }
              stackFloat_14c = stackFloat_158 * floatValue5;
              stackFloat_148 = stackFloat_154;
              stackDouble_40 = (double)(stackFloat_150 + (float)stackDouble_104);
              stackDouble_38 = (double)(stackFloat_14c + (float)stackDouble_38);
              stackDouble_30 = (double)(floatValue5 * stackFloat_154 + (float)stackDouble_30);
              Coll_LineOfSight(globalData_00a44344,&stackDouble_104,&stackDouble_40,0xff,0,0xffffffff,9,&stackFloat_b4);
              if (0.0 < stackFloat_b4) {
                for (floatPtr15 = stackFloatPtr_108; floatPtr1 <= floatPtr15; floatPtr15 = floatPtr15 + -1) {
                  if (floatValue17 == *floatPtr15) {
                    index = (int32_t)floatPtr15 - (int32_t)floatPtr1 >> 2;
                    stackFloatPtr_124[index] = stackFloat_b4 * stackFloat_b8 + stackFloatPtr_124[index];
                    goto label_00525c05;
                  }
                }
                stackFloatPtr_108[1] = floatValue17;
                stackUint_144 = stackUint_144 + 1;
                *stackFloatPtr_120 = stackFloat_b4 * stackFloat_b8;
                stackFloatPtr_108 = stackFloatPtr_108 + 1;
                stackFloatPtr_120 = stackFloatPtr_120 + 1;
              }
            }
label_00525c05:
            floatValue17 = (float)stackDouble_104;
            stackFloatPtr_130 = stackFloatPtr_130 + 1;
            stackFloatPtr_134 = (float *)(uintptr_t)(int64_t)(((int32_t)stackFloatPtr_134 + -1));
            stackDouble_104 = (double)(stackFloat_e8 + floatValue17);
            floatValue5 = (float)stackDouble_fc;
            stackDouble_fc = (double)(stackFloat_e4 + floatValue5);
            floatValue6 = (float)stackDouble_f4;
            stackDouble_f4 = (double)(stackFloat_e0 + floatValue6);
          } while (stackFloatPtr_134 != (float *)0x0);
          stackDouble_104 = (double)(stackFloat_dc + stackFloat_e8 + floatValue17);
          stackFloatPtr_118 = stackFloatPtr_118 + stackInt_12c;
          stackFloat_138 = (float)((int32_t)stackFloat_138 + -1);
          stackDouble_fc = (double)(stackFloat_d8 + stackFloat_e4 + floatValue5);
          stackDouble_f4 = (double)(stackFloat_d4 + stackFloat_e0 + floatValue6);
          stackFloatPtr_134 = (float *)stackInt_12c;
          floatPtr15 = alloc3;
        } while (stackFloat_138 != 0.0);
        stackFloatPtr_134 = (float *)0x0;
        stackFloat_138 = 0.0;
        intValue13 = stackInt_12c;
        floatValue17 = stackFloat_13c;
      }
      Hemicube_DrawLightmapSet
                (stackInt_114,&stackDouble_7c,&stackFloat_28,alloc2,floatPtr15,intValue13,intValue13,floatValue17,floatValue17,
                 stackInt_140,1,1,0,stackFloat_ec,0);
      if (0 < intValue13) {
        stackFloatPtr_120 = floatPtr15;
        stackFloatPtr_108 = (float *)intValue13;
        do {
          floatPtr15 = floatPtr1 + (stackUint_144 - 1);
          stackFloatPtr_118 = (float *)(uintptr_t)(int64_t)((4 - (int32_t)floatPtr1));
          stackInt_cc = alloc2 - (int32_t)alloc3;
          stackFloatPtr_130 = (float *)stackInt_12c;
          stackFloatPtr_134 = stackFloatPtr_120;
          do {
            stackFloat_138 = *(float *)(uintptr_t)(int64_t)(((int32_t)stackFloatPtr_134 + stackInt_cc));
            if (stackFloat_138 != -NAN) {
              floatValue17 = *stackFloatPtr_134 - 40.96;
              stackFloat_150 = floatValue17 * stackFloat_15c;
              doublePtr16 = &stackDouble_104;
              doublePtr18 = &stackDouble_58;
              for (index = 6; index != 0; index = index + -1) {
                *(uint32_t *)doublePtr18 = *(uint32_t *)doublePtr16;
                doublePtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr16 + 4));
                doublePtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr18 + 4));
              }
              stackFloat_14c = stackFloat_158 * floatValue17;
              stackFloat_148 = stackFloat_154;
              stackDouble_58 = (double)(stackFloat_150 + (float)stackDouble_104);
              stackDouble_50 = (double)(stackFloat_14c + (float)stackDouble_50);
              stackDouble_48 = (double)(floatValue17 * stackFloat_154 + (float)stackDouble_48);
              Coll_LineOfSight(globalData_00a44344,&stackDouble_104,&stackDouble_58,0xff,0,0xffffffff,9,afStack_b0);
              if (0.0 < afStack_b0[0]) {
                for (floatPtr19 = floatPtr15; floatPtr1 <= floatPtr19; floatPtr19 = floatPtr19 + -1) {
                  if (stackFloat_138 == *floatPtr19) {
                    index = (int32_t)floatPtr19 - (int32_t)floatPtr1 >> 2;
                    stackFloatPtr_124[index] = afStack_b0[0] * stackFloat_b8 + stackFloatPtr_124[index];
                    goto label_00525e5d;
                  }
                }
                *(float *)(uintptr_t)(int64_t)(((int32_t)stackFloatPtr_118 + (int32_t)floatPtr15 + (int32_t)floatPtr1)) = stackFloat_138;
                *(float *)(uintptr_t)(int64_t)(((int32_t)stackFloatPtr_118 + (int32_t)floatPtr15 + (int32_t)stackFloatPtr_124)) =
                     afStack_b0[0] * stackFloat_b8;
                stackUint_144 = stackUint_144 + 1;
                floatPtr15 = floatPtr15 + 1;
              }
            }
label_00525e5d:
            floatValue17 = (float)stackDouble_104;
            stackFloatPtr_134 = stackFloatPtr_134 + 1;
            stackFloatPtr_130 = (float *)(uintptr_t)(int64_t)(((int32_t)stackFloatPtr_130 + -1));
            stackDouble_104 = (double)(stackFloat_e8 + floatValue17);
            floatValue5 = (float)stackDouble_fc;
            stackDouble_fc = (double)(stackFloat_e4 + floatValue5);
            floatValue6 = (float)stackDouble_f4;
            stackDouble_f4 = (double)(stackFloat_e0 + floatValue6);
          } while (stackFloatPtr_130 != (float *)0x0);
          stackDouble_104 = (double)(stackFloat_dc + stackFloat_e8 + floatValue17);
          stackFloatPtr_120 = stackFloatPtr_120 + stackInt_12c;
          stackFloatPtr_108 = (float *)(uintptr_t)(int64_t)(((int32_t)stackFloatPtr_108 + -1));
          stackDouble_fc = (double)(stackFloat_d8 + stackFloat_e4 + floatValue5);
          stackDouble_f4 = (double)(stackFloat_d4 + stackFloat_e0 + floatValue6);
        } while (stackFloatPtr_108 != (float *)0x0);
        stackFloatPtr_130 = (float *)0x0;
        stackFloatPtr_108 = (float *)0x0;
        intValue13 = stackInt_12c;
      }
      uintValue12 = stackUint_144;
      stackInt_140 = stackInt_140 + 1;
    } while (stackInt_140 < 5);
    if (0 < (int32_t)stackUint_144) {
      stackFloatPtr_130 = (float *)(uintptr_t)(int64_t)(((int32_t)floatPtr1 - (int32_t)stackFloatPtr_124));
      stackFloatPtr_134 = (float *)stackUint_144;
      floatPtr15 = stackFloatPtr_124;
      do {
        floatPtr19 = *(float **)(uintptr_t)(int64_t)((arg[3] + *(int32_t *)igi_ptr((uintptr_t)((intptr_t)stackFloatPtr_130 + (intptr_t)floatPtr15)) * 4));
        floatPtr3 = *(float **)(uintptr_t)(int64_t)((arg[5] + *(int32_t *)igi_ptr((uintptr_t)((intptr_t)stackFloatPtr_130 + (intptr_t)floatPtr15)) * 4));
        if (0.0 < *floatPtr19) {
          floatPtr4 = *(float **)(*(int32_t *)(stackInt_114 + 0x88) + 0x24);
          floatValue17 = *(float *)(*(int32_t *)(arg[6] + 0x88) + 8);
          floatValue17 = floatValue17 + floatValue17;
          stackFloat_138 = *floatPtr19 / (floatValue17 * floatValue17);
          floatValue17 = ((*floatPtr3 * *floatPtr4 + floatPtr4[1] * floatPtr3[1] + floatPtr4[2] * floatPtr3[2]) *
                    *(float *)(delta + 0x24) +
                   (floatPtr4[4] * floatPtr3[1] + floatPtr4[5] * floatPtr3[2] + floatPtr4[3] * *floatPtr3) *
                   *(float *)(delta + 0x28) +
                   (floatPtr4[7] * floatPtr3[1] + floatPtr4[8] * floatPtr3[2] + floatPtr4[6] * *floatPtr3) *
                   *(float *)(delta + 0x2c)) * stackFloat_138;
          if ((0.0 <= floatValue17) && ((floatValue17 - *floatPtr15) / stackFloat_138 < 0.1)) {
            *floatPtr15 = floatValue17;
          }
        }
        floatPtr15 = floatPtr15 + 1;
        stackFloatPtr_134 = (float *)(uintptr_t)(int64_t)(((int32_t)stackFloatPtr_134 - 1));
      } while (stackFloatPtr_134 != (float *)0x0);
      stackFloatPtr_134 = (float *)0x0;
    }
    if (stackUint_144 == 0) {
      stackUintPtr_10c[1] = 0;
      *stackUintPtr_10c = 0;
    }
    else {
      index = stackUint_144 * 4;
      alloc = Mem_Alloc(index,4);
      uintPtr8 = stackUintPtr_10c;
      stackUintPtr_10c[1] = alloc;
      alloc = Mem_Alloc(index,4);
      *uintPtr8 = alloc;
      floatPtr15 = floatPtr1;
      floatPtr19 = (float *)uintPtr8[1];
      for (uintValue12 = uintValue12 & 0x3fffffff; uintValue12 != 0; uintValue12 = uintValue12 - 1) {
        *floatPtr19 = *floatPtr15;
        floatPtr15 = floatPtr15 + 1;
        floatPtr19 = floatPtr19 + 1;
      }
      for (index = 0; index != 0; index = index + -1) {
        *(uint8_t *)floatPtr19 = *(uint8_t *)floatPtr15;
        floatPtr15 = (float *)(uintptr_t)(int64_t)(((int32_t)floatPtr15 + 1));
        floatPtr19 = (float *)(uintptr_t)(int64_t)(((int32_t)floatPtr19 + 1));
      }
      floatPtr15 = stackFloatPtr_124;
      floatPtr19 = (float *)*stackUintPtr_10c;
      for (uintValue12 = stackUint_144 & 0x3fffffff; uintValue12 != 0; uintValue12 = uintValue12 - 1) {
        *floatPtr19 = *floatPtr15;
        floatPtr15 = floatPtr15 + 1;
        floatPtr19 = floatPtr19 + 1;
      }
      for (index = 0; index != 0; index = index + -1) {
        *(uint8_t *)floatPtr19 = *(uint8_t *)floatPtr15;
        floatPtr15 = (float *)(uintptr_t)(int64_t)(((int32_t)floatPtr15 + 1));
        floatPtr19 = (float *)(uintptr_t)(int64_t)(((int32_t)floatPtr19 + 1));
      }
    }
    stackUintPtr_10c[2] = stackUint_144;
    stackUintPtr_10c = stackUintPtr_10c + 3;
    stackInt_d0 = stackInt_d0 + 1;
    *(int32_t *)arg[1] = *(int32_t *)arg[1] + 1;
    if (0 < stackInt_d0) {
      Mem_Free((void *)(uintptr_t)(alloc3));
      Mem_Free((void *)(uintptr_t)(alloc2));
      index = **(int32_t **)(stackInt_114 + 0x88);
      intValue13 = index + -1;
      if (-1 < intValue13) {
        entryOffset = intValue13 * 0x24;
        uintPtr8 = alloc4 + intValue13;
        do {
          alloc = *uintPtr8;
          uintPtr8 = uintPtr8 + -1;
          ptrVal10 = (int32_t *)(*(int32_t *)(stackInt_114 + 0x88) + 0x20 + entryOffset);
          entryOffset = entryOffset + -0x24;
          index = index + -1;
          *(uint32_t *)(*ptrVal10 + 0xa4) = alloc;
        } while (index != 0);
      }
      Mem_Free((void *)(uintptr_t)(alloc4));
      return;
    }
    index = stackInt_114;
  } while( true );

}
