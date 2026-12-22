/*
 * Project I.G.I. (2000) - decompiled function 004A2CD0
 *
 * Name      : LineFilter_Render
 * Module    : misc
 * Signature : void LineFilter_Render(LineFilter * lineFilter)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void LineFilter_Render(LineFilter * lineFilter)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(lineFilter));
  uint32_t unique0x0000a400;
  float floatValue1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t intValue4;
  uint32_t uintValue5;
  int32_t intValue6;
  float floatValue7;
  float * floatPtr8;
  uint8_t * uintPtr9;
  long double floatValue10;
  uint8_t * stackUintPtr_1ec;
  float * stackFloatPtr_1e8;
  float * stackFloatPtr_1e4;
  float * stackFloatPtr_1e0;
  int32_t stackInt_1dc;
  float * stackFloatPtr_1d8;
  uint32_t stackUint_1d4;
  float * stackFloatPtr_1d0;
  float * stackFloatPtr_1cc;
  int32_t stackInt_1c8;
  uint64_t * stackUintPtr_1c4;
  float stackFloat_1c0;
  float * stackFloatPtr_1bc;
  uint8_t stackBytes_1b8 [8];
  float * stackFloatPtr_1b0;
  uint64_t stackUint_1ac;
  float * stackFloatPtr_1a4;
  float stackFloat_1a0;
  float stackFloat_19c;
  float * stackFloatPtr_198;
  uint32_t stackUint_194;
  uint32_t stackUint_190;
  float * stackFloatPtr_18c;
  float stackFloat_188;
  float stackFloat_184;
  uint32_t stackUint_180;
  float * stackFloatPtr_17c;
  uint32_t stackUint_178;
  uint32_t stackUint_174;
  uint32_t stackUint_170;
  float * stackFloatPtr_16c;
  uint32_t stackUint_168;
  uint32_t stackUint_164;
  uint32_t stackUint_160;
  float * stackFloatPtr_15c;
  uint32_t stackUint_158;
  uint32_t stackUint_154;
  uint32_t stackUint_150;
  float * stackFloatPtr_14c;
  uint32_t stackUint_148;
  uint32_t stackUint_144;
  uint32_t stackUint_140;
  float * stackFloatPtr_13c;
  uint32_t stackUint_138;
  uint32_t stackUint_134;
  uint32_t stackUint_130;
  float * stackFloatPtr_12c;
  uint32_t stackUint_128;
  uint32_t stackUint_124;
  uint32_t stackUint_120;
  float * stackFloatPtr_11c;
  uint32_t stackUint_118;
  uint32_t stackUint_114;
  float * stackFloatPtr_110;
  uint32_t stackUint_10c;
  uint32_t stackUint_108;
  float * stackFloatPtr_104;
  uint32_t stackUint_100;
  uint32_t stackUint_fc;
  float * stackFloatPtr_f8;
  uint32_t stackUint_f4;
  uint32_t stackUint_f0;
  float * stackFloatPtr_ec;
  uint32_t stackUint_e8;
  uint32_t stackUint_e4;
  float * stackFloatPtr_e0;
  uint32_t stackUint_dc;
  uint32_t stackUint_d8;
  float * stackFloatPtr_d4;
  uint32_t stackUint_d0;
  uint32_t stackUint_cc;
  float * stackFloatPtr_c8;
  uint32_t stackUint_c4;
  uint32_t stackUint_c0;
  float * stackFloatPtr_bc;
  uint32_t stackUint_b8;
  uint32_t stackUint_b4;
  float * stackFloatPtr_b0;
  uint32_t stackUint_ac;
  uint32_t stackUint_a8;
  float * stackFloatPtr_a4;
  uint32_t stackUint_a0;
  uint8_t * stackUintPtr_9c;
  uint8_t stackBytes_40 [64];

  stackUintPtr_9c = stackBytes_40;
  stackUint_a0 = 3;
  stackFloatPtr_a4 = globalData_005ca114;
  stackUint_a8 = 0x4a2d15;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x30))();
  stackUint_a8 = 0;
  stackUint_ac = 0x2f;
  *(uint32_t *)(globalData_00bcade8 + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcad7c + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcadac + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcadc4 + 4) = 0xffffffff;
  stackFloatPtr_b0 = globalData_005ca114;
  stackUint_b4 = 0x4a2d8e;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_b4 = 0;
  stackUint_b8 = 0x1c;
  stackFloatPtr_bc = globalData_005ca114;
  stackUint_c0 = 0x4a2d9d;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_c0 = 0;
  stackUint_c4 = 0x1d;
  stackFloatPtr_c8 = globalData_005ca114;
  stackUint_cc = 0x4a2dac;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_cc = 1;
  stackUint_d0 = 0x16;
  stackFloatPtr_d4 = globalData_005ca114;
  stackUint_d8 = 0x4a2dbb;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_d8 = 0;
  stackUint_dc = 0x89;
  stackFloatPtr_e0 = globalData_005ca114;
  stackUint_e4 = 0x4a2dcd;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_e4 = 1;
  stackUint_e8 = 0x1a;
  stackFloatPtr_ec = globalData_005ca114;
  stackUint_f0 = 0x4a2ddc;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_f0 = 0;
  stackUint_f4 = 0xf;
  stackFloatPtr_f8 = globalData_005ca114;
  stackUint_fc = 0x4a2deb;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_fc = 4;
  stackUint_100 = 0x17;
  stackFloatPtr_104 = globalData_005ca114;
  stackUint_108 = 0x4a2dfa;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_108 = 1;
  stackUint_10c = 7;
  stackFloatPtr_110 = globalData_005ca114;
  stackUint_114 = 0x4a2e09;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_114 = 0;
  stackUint_118 = 0xe;
  stackFloatPtr_11c = globalData_005ca114;
  stackUint_120 = 0x4a2e18;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_120 = 3;
  stackUint_124 = 4;
  stackUint_128 = 0;
  stackFloatPtr_12c = globalData_005ca114;
  stackUint_130 = 0x4a2e2c;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
  stackUint_130 = 2;
  stackUint_134 = 5;
  stackUint_138 = 0;
  stackFloatPtr_13c = globalData_005ca114;
  stackUint_140 = 0x4a2e40;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
  stackUint_140 = 0;
  stackUint_144 = 6;
  stackUint_148 = 0;
  stackFloatPtr_14c = globalData_005ca114;
  stackUint_150 = 0x4a2e54;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
  stackUint_150 = 3;
  stackUint_154 = 1;
  stackUint_158 = 0;
  stackFloatPtr_15c = globalData_005ca114;
  stackUint_160 = 0x4a2e68;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
  stackUint_160 = 2;
  stackUint_164 = 2;
  stackUint_168 = 0;
  stackFloatPtr_16c = globalData_005ca114;
  stackUint_170 = 0x4a2e7c;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
  stackUint_170 = 0;
  stackUint_174 = 3;
  stackUint_178 = 0;
  stackFloatPtr_17c = globalData_005ca114;
  stackUint_180 = 0x4a2e90;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
  stackUint_180 = 1;
  stackFloat_184 = 1.4013e-45;
  stackFloat_188 = 1.4013e-45;
  stackFloatPtr_18c = globalData_005ca114;
  stackUint_190 = 0x4a2ea4;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
  stackUint_190 = 0;
  stackUint_194 = 0;
  stackFloatPtr_198 = globalData_005ca114;
  stackFloat_19c = 6.812583e-39;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x8c))();
  stackFloat_19c = 1.4013e-45;
  stackFloat_1a0 = 3.78351e-44;
  stackFloatPtr_1a4 = globalData_005ca114;
  stackUint_1ac = ((uint64_t)(((uint64_t)(0x4a2ec5) << 32) | ((uint64_t)((uint32_t)stackUint_1ac) & 0xFFFFFFFFULL)));
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_1ac = 0x500000013;
  stackFloatPtr_1b0 = globalData_005ca114;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackBytes_1b8))){(const void *)&(stackBytes_1b8)}), 4, 0x4a2ed4);
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackBytes_1b8))){(const void *)&(stackBytes_1b8)}), 4, 6);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackBytes_1b8))){(const void *)&(stackBytes_1b8)}), 0, 0x14);
  stackFloatPtr_1bc = globalData_005ca114;
  stackFloat_1c0 = 6.812647e-39;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackFloatPtr_18c = *(float **)(task + 0x30);
  stackUintPtr_1c4 = &stackUint_1ac;
  stackFloat_1c0 = 0.0;
  if (globalData_00bcad04 < globalData_00bcad08 + 200) {
    stackInt_1c8 = 0x2020;
    stackFloatPtr_1cc = globalData_00bcad00;
    stackFloatPtr_1d0 = (float *)0x4a2f51;
    intValue2 = (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0xc))();
    globalData_00bcad08 = 200;
    intValue6 = 0;
  }
  else {
    stackInt_1c8 = 0x1020;
    stackFloatPtr_1cc = globalData_00bcad00;
    stackFloatPtr_1d0 = (float *)0x4a2f15;
    intValue2 = (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0xc))();
    stackFloatPtr_1bc = stackFloatPtr_1bc + globalData_00bcad08 * 7;
    intValue6 = globalData_00bcad08;
    globalData_00bcad08 = globalData_00bcad08 + 200;
  }
  if ((intValue2 == 0) && (stackFloatPtr_1bc != (float *)0x0)) {
    floatPtr8 = (float *)0x0;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackBytes_1b8))){(const void *)&(stackBytes_1b8)}), 0, globalData_00bcabbc);
    if (globalData_00bcabbc + 4.0 <= _globalData_00bcabc4 + globalData_00bcabbc) {
      do {
        if ((int32_t)floatPtr8 < 200) {
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackBytes_1b8))){(const void *)&(stackBytes_1b8)}), 4, igi_subpiece64((const void *)&((__typeof__((int64_t)ROUND((float)igi_subpiece32((const void *)&(stackBytes_1b8), 0)))){(int64_t)ROUND((float)igi_subpiece32((const void *)&(stackBytes_1b8), 0))}), 0));
          floatValue1 = (float)(int32_t)igi_subpiece32((const void *)&(stackBytes_1b8), 4);
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackBytes_1b8))){(const void *)&(stackBytes_1b8)}), 4, igi_subpiece64((const void *)&((__typeof__((int64_t)ROUND(globalData_00bcabb8))){(int64_t)ROUND(globalData_00bcabb8)}), 0));
          *stackFloatPtr_1bc = (float)(int32_t)igi_subpiece32((const void *)&(stackBytes_1b8), 4);
          stackFloatPtr_1bc[1] = floatValue1;
          stackFloatPtr_1bc[2] = stackFloat_188;
          stackFloatPtr_1bc[3] = stackFloat_184;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackBytes_1b8))){(const void *)&(stackBytes_1b8)}), 4, igi_subpiece64((const void *)&((__typeof__((int64_t)ROUND(*(float *)(task + 0x20) * 255.0))){(int64_t)ROUND(*(float *)(task + 0x20) * 255.0)}), 0));
          uintValue5 = igi_subpiece32((const void *)&(stackBytes_1b8), 4) | 0x4c00;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackBytes_1b8))){(const void *)&(stackBytes_1b8)}), 4, igi_subpiece64((const void *)&((__typeof__((int64_t)ROUND(*(float *)(task + 0x24) * 255.0))){(int64_t)ROUND(*(float *)(task + 0x24) * 255.0)}), 0));
          uintValue5 = uintValue5 << 8 | igi_subpiece32((const void *)&(stackBytes_1b8), 4);
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackBytes_1b8))){(const void *)&(stackBytes_1b8)}), 4, igi_subpiece64((const void *)&((__typeof__((int64_t)ROUND(*(float *)(task + 0x28) * 255.0))){(int64_t)ROUND(*(float *)(task + 0x28) * 255.0)}), 0));
          stackFloatPtr_1bc[4] = (float)(uintValue5 << 8 | igi_subpiece32((const void *)&(stackBytes_1b8), 4));
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackBytes_1b8))){(const void *)&(stackBytes_1b8)}), 4, igi_subpiece64((const void *)&((__typeof__((int64_t)ROUND(_globalData_00bcabc0 + globalData_00bcabb8))){(int64_t)ROUND(_globalData_00bcabc0 + globalData_00bcabb8)}), 0));
          stackUint_1ac = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackBytes_1b8), 4)) << 32) | ((uint64_t)((uint32_t)stackUint_1ac) & 0xFFFFFFFFULL)));
          stackFloatPtr_1bc[7] = (float)(int32_t)igi_subpiece32((const void *)&(stackBytes_1b8), 4);
          stackFloatPtr_1bc[8] = floatValue1;
          stackFloatPtr_1bc[9] = stackFloat_188;
          stackFloatPtr_1bc[10] = stackFloat_184;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackBytes_1b8))){(const void *)&(stackBytes_1b8)}), 4, igi_subpiece64((const void *)&((__typeof__((int64_t)ROUND(*(float *)(task + 0x20) * 255.0))){(int64_t)ROUND(*(float *)(task + 0x20) * 255.0)}), 0));
          uintValue5 = igi_subpiece32((const void *)&(stackBytes_1b8), 4) | 0x4c00;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackBytes_1b8))){(const void *)&(stackBytes_1b8)}), 4, igi_subpiece64((const void *)&((__typeof__((int64_t)ROUND(*(float *)(task + 0x24) * 255.0))){(int64_t)ROUND(*(float *)(task + 0x24) * 255.0)}), 0));
          uintValue5 = uintValue5 << 8 | igi_subpiece32((const void *)&(stackBytes_1b8), 4);
          unique0x0000a400 = (int64_t)ROUND(*(float *)(task + 0x28) * 255.0);
          floatPtr8 = (float *)(uintptr_t)(int64_t)(((int32_t)floatPtr8 + 2));
          stackFloatPtr_1bc[0xb] = (float)(uintValue5 << 8 | igi_subpiece32((const void *)&(stackBytes_1b8), 4));
          stackFloatPtr_1bc = stackFloatPtr_1bc + 0xe;
        }
        else {
          stackFloatPtr_1d0 = globalData_00bcad00;
          stackUint_1d4 = 0x4a30ed;
          (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0x10))();
          stackUint_1d4 = 0;
          stackFloatPtr_1e0 = globalData_00bcad00;
          stackFloatPtr_1e4 = (float *)0x2;
          stackFloatPtr_1e8 = globalData_005ca114;
          stackUintPtr_1ec = (uint8_t *)0x4a3105;
          stackInt_1dc = intValue6;
          stackFloatPtr_1d8 = floatPtr8;
          (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x7c))();
          stackUintPtr_1ec = (uint8_t *)0x0;
          if (globalData_00bcad04 < globalData_00bcad08 + 200) {
            intValue2 = (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0xc))(globalData_00bcad00,0x2020,&stackFloatPtr_1d8);
            globalData_00bcad08 = 200;
            intValue6 = 0;
          }
          else {
            intValue2 = (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0xc))(globalData_00bcad00,0x1020);
            stackFloatPtr_1bc = stackFloatPtr_1bc + globalData_00bcad08 * 7;
            intValue6 = globalData_00bcad08;
            globalData_00bcad08 = globalData_00bcad08 + 200;
          }
          if (intValue2 != 0) {
            return;
          }
          if (stackFloatPtr_1bc == (float *)0x0) {
            return;
          }
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackBytes_1b8))){(const void *)&(stackBytes_1b8)}), 0, (float)igi_subpiece32((const void *)&(stackBytes_1b8), 0) - 4.0);
          floatPtr8 = (float *)0x0;
        }
        igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackBytes_1b8))){(const void *)&(stackBytes_1b8)}), 0, (float)igi_subpiece32((const void *)&(stackBytes_1b8), 0) + 4.0);
      } while ((float)igi_subpiece32((const void *)&(stackBytes_1b8), 0) + 4.0 <= _globalData_00bcabc4 + globalData_00bcabbc);
    }
    stackFloatPtr_1d0 = globalData_00bcad00;
    stackUint_1d4 = 0x4a31cc;
    (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0x10))();
    if (0 < (int32_t)floatPtr8) {
      stackUint_1d4 = 0;
      stackFloatPtr_1e0 = globalData_00bcad00;
      stackFloatPtr_1e4 = (float *)0x2;
      stackFloatPtr_1e8 = globalData_005ca114;
      stackUintPtr_1ec = (uint8_t *)(uintptr_t)(int64_t)(0x4a31e8);
      stackInt_1dc = intValue6;
      stackFloatPtr_1d8 = floatPtr8;
      (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x7c))();
    }
    if (0.0 < stackFloat_1a0) {
      floatValue1 = stackFloat_1a0 * 10.0;
      stackFloatPtr_1b0 = (float *)0x3f800000;
      if (floatValue1 < 1.0) {
        stackFloatPtr_1b0 = (float *)(uintptr_t)(int64_t)((1.0 / floatValue1));
        floatValue1 = 1.0;
      }
      stackUint_1d4 = 0;
      igi_assign_bytes((void *)stackBytes_1b8, sizeof stackBytes_1b8, &(__typeof__((int64_t)ROUND(floatValue1))){ (int64_t)ROUND(floatValue1) }, sizeof((int64_t)ROUND(floatValue1)));
      intValue6 = igi_subpiece32((const void *)&(stackBytes_1b8), 0);
      stackFloatPtr_1d8 = &stackFloat_1c0;
      if (globalData_00bcad04 < globalData_00bcad08 + 200) {
        stackInt_1dc = 0x2020;
        stackFloatPtr_1e0 = globalData_00bcad00;
        stackFloatPtr_1e4 = (float *)0x4a329f;
        intValue3 = (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0xc))();
        globalData_00bcad08 = 200;
        intValue2 = 0;
      }
      else {
        stackInt_1dc = 0x1020;
        stackFloatPtr_1e0 = globalData_00bcad00;
        stackFloatPtr_1e4 = (float *)0x4a3268;
        intValue3 = (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0xc))();
        stackFloatPtr_1d0 = stackFloatPtr_1d0 + globalData_00bcad08 * 7;
        intValue2 = globalData_00bcad08;
        globalData_00bcad08 = globalData_00bcad08 + 200;
      }
      if ((intValue3 == 0) && (stackFloatPtr_1d0 != (float *)0x0)) {
        uintPtr9 = (uint8_t *)0x0;
        igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackBytes_1b8))){(const void *)&(stackBytes_1b8)}), 4, stackFloat_1c0 + globalData_00bcabbc);
        stackFloatPtr_1cc = (float *)globalData_00bcabbc;
        if ((float)igi_subpiece32((const void *)&(stackBytes_1b8), 4) <= _globalData_00bcabc4 + globalData_00bcabbc) {
          do {
            intValue3 = 0;
            if (0 < intValue6) {
              do {
                if ((int32_t)uintPtr9 < 200) {
                  stackFloatPtr_1bc = (float *)(uintptr_t)(int64_t)((int64_t)ROUND(igi_pointer_float(stackFloatPtr_1cc)));
                  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackBytes_1b8))){(const void *)&(stackBytes_1b8)}), 0, igi_subpiece64((const void *)&((__typeof__((uint64_t)(int64_t)ROUND(igi_pointer_float(stackFloatPtr_1cc)) >> 0x20)){(uint64_t)(int64_t)ROUND(igi_pointer_float(stackFloatPtr_1cc)) >> 0x20}), 0));
                  stackFloatPtr_1e4 = (float *)&globalData_00935bf0;
                  stackFloatPtr_1bc = (float *)(uintptr_t)(int64_t)((float)(int32_t)stackFloatPtr_1bc);
                  stackFloatPtr_1e8 = (float *)0x4a3325;
                  floatValue10 = (long double)Random_Float((Random *)(uintptr_t)((Random *)0));
                  stackFloatPtr_1e8 = (float *)&globalData_00935bf0;
                  *stackFloatPtr_1d0 = (float)(floatValue10 * (long double)_globalData_00bcabc0 + (long double)globalData_00bcabb8);
                  stackFloatPtr_1d0[1] = igi_pointer_float(stackFloatPtr_1bc);
                  stackFloatPtr_1d0[2] = stackFloat_19c;
                  stackFloatPtr_1d0[3] = igi_pointer_float(stackFloatPtr_198);
                  stackUintPtr_1ec = (uint8_t *)0x4a3362;
                  floatValue10 = (long double)Random_Float((Random *)(uintptr_t)((Random *)0));
                  stackUintPtr_1ec = &globalData_00935bf0;
                  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_1ac))){(const void *)&(stackUint_1ac)}), 0, (uint32_t)(int64_t)ROUND(floatValue10 * (long double)255.0));
                  uintValue5 = (uint32_t)stackUint_1ac;
                  stackUint_1ac = (int64_t)ROUND(igi_pointer_float(stackFloatPtr_1b0) * 255.0);
                  floatValue7 = (float)((((uint32_t)stackUint_1ac << 8 | uintValue5) << 8 | uintValue5) << 8 | uintValue5);
                  stackFloatPtr_1d0[4] = floatValue7;
                  stackFloatPtr_1d0 = stackFloatPtr_1d0 + 7;
                  floatValue10 = (long double)Random_Float((Random *)(uintptr_t)((Random *)0));
                  *stackFloatPtr_1d0 = (float)(floatValue10 * (long double)50.0 + (long double)stackFloatPtr_1d0[-7]);
                  floatValue1 = _globalData_00bcabc0 + globalData_00bcabb8;
                  if (*stackFloatPtr_1d0 < floatValue1) {
                    floatValue1 = *stackFloatPtr_1d0;
                  }
                  *stackFloatPtr_1d0 = floatValue1;
                  stackFloatPtr_1d0[1] = igi_pointer_float(stackFloatPtr_1bc);
                  stackFloatPtr_1d0[2] = stackFloat_19c;
                  stackFloatPtr_1d0[3] = igi_pointer_float(stackFloatPtr_198);
                  stackFloatPtr_1d0[4] = floatValue7;
                  stackFloatPtr_1d0 = stackFloatPtr_1d0 + 7;
                  uintPtr9 = uintPtr9 + 2;
                  intValue6 = stackInt_1c8;
                }
                else {
                  stackFloatPtr_1e4 = globalData_00bcad00;
                  stackFloatPtr_1e8 = (float *)0x4a3427;
                  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0x10))();
                  stackFloatPtr_1e8 = (float *)0x0;
                  stackUintPtr_1ec = uintPtr9;
                  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x7c))(globalData_005ca114,2,globalData_00bcad00,intValue2);
                  if (globalData_00bcad04 < globalData_00bcad08 + 200) {
                    intValue4 = (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0xc))
                                      (globalData_00bcad00,0x2020,&stackUintPtr_1ec,0);
                    globalData_00bcad08 = 200;
                    intValue2 = 0;
                  }
                  else {
                    intValue4 = (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0xc))(globalData_00bcad00,0x1020);
                    stackFloatPtr_1d0 = stackFloatPtr_1d0 + globalData_00bcad08 * 7;
                    intValue2 = globalData_00bcad08;
                    globalData_00bcad08 = globalData_00bcad08 + 200;
                  }
                  if (intValue4 != 0) {
                    return;
                  }
                  if (stackFloatPtr_1d0 == (float *)0x0) {
                    return;
                  }
                  uintPtr9 = (uint8_t *)0x0;
                }
                intValue3 = intValue3 + 1;
              } while (intValue3 < intValue6);
            }
            stackFloatPtr_1cc = (float *)igi_subpiece32((const void *)&(stackBytes_1b8), 4);
            igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackBytes_1b8))){(const void *)&(stackBytes_1b8)}), 4, stackFloat_1c0 + (float)igi_subpiece32((const void *)&(stackBytes_1b8), 4));
          } while ((float)igi_subpiece32((const void *)&(stackBytes_1b8), 4) <= _globalData_00bcabc4 + globalData_00bcabbc);
        }
        stackFloatPtr_1e4 = globalData_00bcad00;
        stackFloatPtr_1e8 = (float *)0x4a3502;
        (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0x10))();
        if (0 < (int32_t)uintPtr9) {
          stackFloatPtr_1e8 = (float *)0x0;
          stackUintPtr_1ec = uintPtr9;
          (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x7c))(globalData_005ca114,2,globalData_00bcad00,intValue2);
        }
      }
    }
  }
  return;

}
