/*
 * Project I.G.I. (2000) - decompiled function 004A2CD0
 *
 * Name      : LineFilter_Render
 * Module    : misc
 * Signature : void LineFilter_Render(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void LineFilter_Render(int32_t parameter1)
{
  float floatValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  float floatValue7;
  float *floatPointer8;
  uint8_t *unsignedPointer9;
  long double floatValue10;
  uint8_t *stackUnsignedPointer_1ec;
  float *stackFloatPointer_1e8;
  float *stackFloatPointer_1e4;
  float *stackFloatPointer_1e0;
  int32_t stackIntegerValue_1dc;
  float *stackFloatPointer_1d8;
  uint32_t stackUnsignedValue_1d4;
  float *stackFloatPointer_1d0;
  float *stackFloatPointer_1cc;
  int32_t stackIntegerValue_1c8;
  uint64_t *stackUnsignedPointer_1c4;
  float stackFloatValue_1c0;
  float *stackFloatPointer_1bc;
  uint8_t stackArray_1b8 [8];
  float *stackFloatPointer_1b0;
  uint64_t stackUnsignedValue_1ac;
  float *stackFloatPointer_1a4;
  float stackFloatValue_1a0;
  float stackFloatValue_19c;
  float *stackFloatPointer_198;
  uint32_t stackUnsignedValue_194;
  uint32_t stackUnsignedValue_190;
  float *stackFloatPointer_18c;
  float stackFloatValue_188;
  float stackFloatValue_184;
  uint32_t stackUnsignedValue_180;
  float *stackFloatPointer_17c;
  uint32_t stackUnsignedValue_178;
  uint32_t stackUnsignedValue_174;
  uint32_t stackUnsignedValue_170;
  float *stackFloatPointer_16c;
  uint32_t stackUnsignedValue_168;
  uint32_t stackUnsignedValue_164;
  uint32_t stackUnsignedValue_160;
  float *stackFloatPointer_15c;
  uint32_t stackUnsignedValue_158;
  uint32_t stackUnsignedValue_154;
  uint32_t stackUnsignedValue_150;
  float *stackFloatPointer_14c;
  uint32_t stackUnsignedValue_148;
  uint32_t stackUnsignedValue_144;
  uint32_t stackUnsignedValue_140;
  float *stackFloatPointer_13c;
  uint32_t stackUnsignedValue_138;
  uint32_t stackUnsignedValue_134;
  uint32_t stackUnsignedValue_130;
  float *stackFloatPointer_12c;
  uint32_t stackUnsignedValue_128;
  uint32_t stackUnsignedValue_124;
  uint32_t stackUnsignedValue_120;
  float *stackFloatPointer_11c;
  uint32_t stackUnsignedValue_118;
  uint32_t stackUnsignedValue_114;
  float *stackFloatPointer_110;
  uint32_t stackUnsignedValue_10c;
  uint32_t stackUnsignedValue_108;
  float *stackFloatPointer_104;
  uint32_t stackUnsignedValue_100;
  uint32_t stackUnsignedValue_fc;
  float *stackFloatPointer_f8;
  uint32_t stackUnsignedValue_f4;
  uint32_t stackUnsignedValue_f0;
  float *stackFloatPointer_ec;
  uint32_t stackUnsignedValue_e8;
  uint32_t stackUnsignedValue_e4;
  float *stackFloatPointer_e0;
  uint32_t stackUnsignedValue_dc;
  uint32_t stackUnsignedValue_d8;
  float *stackFloatPointer_d4;
  uint32_t stackUnsignedValue_d0;
  uint32_t stackUnsignedValue_cc;
  float *stackFloatPointer_c8;
  uint32_t stackUnsignedValue_c4;
  uint32_t stackUnsignedValue_c0;
  float *stackFloatPointer_bc;
  uint32_t stackUnsignedValue_b8;
  uint32_t stackUnsignedValue_b4;
  float *stackFloatPointer_b0;
  uint32_t stackUnsignedValue_ac;
  uint32_t stackUnsignedValue_a8;
  float *stackFloatPointer_a4;
  uint32_t stackUnsignedValue_a0;
  uint8_t *stackUnsignedPointer_9c;
  uint8_t stackArray_40 [64];

  stackUnsignedPointer_9c = stackArray_40;
  stackUnsignedValue_a0 = 3;
  stackFloatPointer_a4 = globalData_005ca114;
  stackUnsignedValue_a8 = 0x4a2d15;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x30))();
  stackUnsignedValue_a8 = 0;
  stackUnsignedValue_ac = 0x2f;
  *(uint32_t *)(globalData_00bcade8 + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcad7c + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcadac + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcadc4 + 4) = 0xffffffff;
  stackFloatPointer_b0 = globalData_005ca114;
  stackUnsignedValue_b4 = 0x4a2d8e;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedValue_b4 = 0;
  stackUnsignedValue_b8 = 0x1c;
  stackFloatPointer_bc = globalData_005ca114;
  stackUnsignedValue_c0 = 0x4a2d9d;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedValue_c0 = 0;
  stackUnsignedValue_c4 = 0x1d;
  stackFloatPointer_c8 = globalData_005ca114;
  stackUnsignedValue_cc = 0x4a2dac;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedValue_cc = 1;
  stackUnsignedValue_d0 = 0x16;
  stackFloatPointer_d4 = globalData_005ca114;
  stackUnsignedValue_d8 = 0x4a2dbb;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedValue_d8 = 0;
  stackUnsignedValue_dc = 0x89;
  stackFloatPointer_e0 = globalData_005ca114;
  stackUnsignedValue_e4 = 0x4a2dcd;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedValue_e4 = 1;
  stackUnsignedValue_e8 = 0x1a;
  stackFloatPointer_ec = globalData_005ca114;
  stackUnsignedValue_f0 = 0x4a2ddc;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedValue_f0 = 0;
  stackUnsignedValue_f4 = 0xf;
  stackFloatPointer_f8 = globalData_005ca114;
  stackUnsignedValue_fc = 0x4a2deb;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedValue_fc = 4;
  stackUnsignedValue_100 = 0x17;
  stackFloatPointer_104 = globalData_005ca114;
  stackUnsignedValue_108 = 0x4a2dfa;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedValue_108 = 1;
  stackUnsignedValue_10c = 7;
  stackFloatPointer_110 = globalData_005ca114;
  stackUnsignedValue_114 = 0x4a2e09;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedValue_114 = 0;
  stackUnsignedValue_118 = 0xe;
  stackFloatPointer_11c = globalData_005ca114;
  stackUnsignedValue_120 = 0x4a2e18;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedValue_120 = 3;
  stackUnsignedValue_124 = 4;
  stackUnsignedValue_128 = 0;
  stackFloatPointer_12c = globalData_005ca114;
  stackUnsignedValue_130 = 0x4a2e2c;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackUnsignedValue_130 = 2;
  stackUnsignedValue_134 = 5;
  stackUnsignedValue_138 = 0;
  stackFloatPointer_13c = globalData_005ca114;
  stackUnsignedValue_140 = 0x4a2e40;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackUnsignedValue_140 = 0;
  stackUnsignedValue_144 = 6;
  stackUnsignedValue_148 = 0;
  stackFloatPointer_14c = globalData_005ca114;
  stackUnsignedValue_150 = 0x4a2e54;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackUnsignedValue_150 = 3;
  stackUnsignedValue_154 = 1;
  stackUnsignedValue_158 = 0;
  stackFloatPointer_15c = globalData_005ca114;
  stackUnsignedValue_160 = 0x4a2e68;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackUnsignedValue_160 = 2;
  stackUnsignedValue_164 = 2;
  stackUnsignedValue_168 = 0;
  stackFloatPointer_16c = globalData_005ca114;
  stackUnsignedValue_170 = 0x4a2e7c;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackUnsignedValue_170 = 0;
  stackUnsignedValue_174 = 3;
  stackUnsignedValue_178 = 0;
  stackFloatPointer_17c = globalData_005ca114;
  stackUnsignedValue_180 = 0x4a2e90;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackUnsignedValue_180 = 1;
  stackFloatValue_184 = 1.4013e-45;
  stackFloatValue_188 = 1.4013e-45;
  stackFloatPointer_18c = globalData_005ca114;
  stackUnsignedValue_190 = 0x4a2ea4;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackUnsignedValue_190 = 0;
  stackUnsignedValue_194 = 0;
  stackFloatPointer_198 = globalData_005ca114;
  stackFloatValue_19c = 6.812583e-39;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x8c))();
  stackFloatValue_19c = 1.4013e-45;
  stackFloatValue_1a0 = 3.78351e-44;
  stackFloatPointer_1a4 = globalData_005ca114;
  stackUnsignedValue_1ac = ((uint64_t)(((uint64_t)(0x4a2ec5) << 32) | ((uint64_t)((uint32_t)stackUnsignedValue_1ac) & 0xFFFFFFFFULL)));
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedValue_1ac = 0x500000013;
  stackFloatPointer_1b0 = globalData_005ca114;
  igi_subpiece32((const void *)&(stackArray_1b8), 4) = 0x4a2ed4;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  igi_subpiece32((const void *)&(stackArray_1b8), 4) = 6;
  igi_subpiece32((const void *)&(stackArray_1b8), 0) = 0x14;
  stackFloatPointer_1bc = globalData_005ca114;
  stackFloatValue_1c0 = 6.812647e-39;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackFloatPointer_18c = *(float **)(parameter1 + 0x30);
  stackUnsignedPointer_1c4 = &stackUnsignedValue_1ac;
  stackFloatValue_1c0 = 0.0;
  if (globalData_00bcad04 < globalData_00bcad08 + 200) {
    stackIntegerValue_1c8 = 0x2020;
    stackFloatPointer_1cc = globalData_00bcad00;
    stackFloatPointer_1d0 = (float *)0x4a2f51;
    integerValue2 = (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0xc))();
    globalData_00bcad08 = 200;
    integerValue6 = 0;
  }
  else {
    stackIntegerValue_1c8 = 0x1020;
    stackFloatPointer_1cc = globalData_00bcad00;
    stackFloatPointer_1d0 = (float *)0x4a2f15;
    integerValue2 = (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0xc))();
    stackFloatPointer_1bc = stackFloatPointer_1bc + globalData_00bcad08 * 7;
    integerValue6 = globalData_00bcad08;
    globalData_00bcad08 = globalData_00bcad08 + 200;
  }
  if ((integerValue2 == 0) && (stackFloatPointer_1bc != (float *)0x0)) {
    floatPointer8 = (float *)0x0;
    igi_subpiece32((const void *)&(stackArray_1b8), 0) = globalData_00bcabbc;
    if (globalData_00bcabbc + 4.0 <= _globalData_00bcabc4 + globalData_00bcabbc) {
      do {
        if ((int32_t)floatPointer8 < 200) {
          igi_subpiece32((const void *)&(stackArray_1b8), 4) = igi_subpiece64((const void *)&((int64_t)ROUND((float)igi_subpiece32((const void *)&(stackArray_1b8), 0))), 0);
          floatValue1 = (float)(int32_t)igi_subpiece32((const void *)&(stackArray_1b8), 4);
          igi_subpiece32((const void *)&(stackArray_1b8), 4) = igi_subpiece64((const void *)&((int64_t)ROUND(globalData_00bcabb8)), 0);
          *stackFloatPointer_1bc = (float)(int32_t)igi_subpiece32((const void *)&(stackArray_1b8), 4);
          stackFloatPointer_1bc[1] = floatValue1;
          stackFloatPointer_1bc[2] = stackFloatValue_188;
          stackFloatPointer_1bc[3] = stackFloatValue_184;
          igi_subpiece32((const void *)&(stackArray_1b8), 4) = igi_subpiece64((const void *)&((int64_t)ROUND(*(float *)(parameter1 + 0x20) * 255.0)), 0);
          unsignedValue5 = igi_subpiece32((const void *)&(stackArray_1b8), 4) | 0x4c00;
          igi_subpiece32((const void *)&(stackArray_1b8), 4) = igi_subpiece64((const void *)&((int64_t)ROUND(*(float *)(parameter1 + 0x24) * 255.0)), 0);
          unsignedValue5 = unsignedValue5 << 8 | igi_subpiece32((const void *)&(stackArray_1b8), 4);
          igi_subpiece32((const void *)&(stackArray_1b8), 4) = igi_subpiece64((const void *)&((int64_t)ROUND(*(float *)(parameter1 + 0x28) * 255.0)), 0);
          stackFloatPointer_1bc[4] = (float)(unsignedValue5 << 8 | igi_subpiece32((const void *)&(stackArray_1b8), 4));
          igi_subpiece32((const void *)&(stackArray_1b8), 4) = igi_subpiece64((const void *)&((int64_t)ROUND(_globalData_00bcabc0 + globalData_00bcabb8)), 0);
          stackUnsignedValue_1ac = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackArray_1b8), 4)) << 32) | ((uint64_t)((uint32_t)stackUnsignedValue_1ac) & 0xFFFFFFFFULL)));
          stackFloatPointer_1bc[7] = (float)(int32_t)igi_subpiece32((const void *)&(stackArray_1b8), 4);
          stackFloatPointer_1bc[8] = floatValue1;
          stackFloatPointer_1bc[9] = stackFloatValue_188;
          stackFloatPointer_1bc[10] = stackFloatValue_184;
          igi_subpiece32((const void *)&(stackArray_1b8), 4) = igi_subpiece64((const void *)&((int64_t)ROUND(*(float *)(parameter1 + 0x20) * 255.0)), 0);
          unsignedValue5 = igi_subpiece32((const void *)&(stackArray_1b8), 4) | 0x4c00;
          igi_subpiece32((const void *)&(stackArray_1b8), 4) = igi_subpiece64((const void *)&((int64_t)ROUND(*(float *)(parameter1 + 0x24) * 255.0)), 0);
          unsignedValue5 = unsignedValue5 << 8 | igi_subpiece32((const void *)&(stackArray_1b8), 4);
          unique0x0000a400 = (int64_t)ROUND(*(float *)(parameter1 + 0x28) * 255.0);
          floatPointer8 = (float *)((int32_t)floatPointer8 + 2);
          stackFloatPointer_1bc[0xb] = (float)(unsignedValue5 << 8 | igi_subpiece32((const void *)&(stackArray_1b8), 4));
          stackFloatPointer_1bc = stackFloatPointer_1bc + 0xe;
        }
        else {
          stackFloatPointer_1d0 = globalData_00bcad00;
          stackUnsignedValue_1d4 = 0x4a30ed;
          (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0x10))();
          stackUnsignedValue_1d4 = 0;
          stackFloatPointer_1e0 = globalData_00bcad00;
          stackFloatPointer_1e4 = (float *)0x2;
          stackFloatPointer_1e8 = globalData_005ca114;
          stackUnsignedPointer_1ec = (uint8_t *)0x4a3105;
          stackIntegerValue_1dc = integerValue6;
          stackFloatPointer_1d8 = floatPointer8;
          (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x7c))();
          stackUnsignedPointer_1ec = (uint8_t *)0x0;
          if (globalData_00bcad04 < globalData_00bcad08 + 200) {
            integerValue2 = (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0xc))(globalData_00bcad00,0x2020,&stackFloatPointer_1d8);
            globalData_00bcad08 = 200;
            integerValue6 = 0;
          }
          else {
            integerValue2 = (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0xc))(globalData_00bcad00,0x1020);
            stackFloatPointer_1bc = stackFloatPointer_1bc + globalData_00bcad08 * 7;
            integerValue6 = globalData_00bcad08;
            globalData_00bcad08 = globalData_00bcad08 + 200;
          }
          if (integerValue2 != 0) {
            return;
          }
          if (stackFloatPointer_1bc == (float *)0x0) {
            return;
          }
          igi_subpiece32((const void *)&(stackArray_1b8), 0) = (float)igi_subpiece32((const void *)&(stackArray_1b8), 0) - 4.0;
          floatPointer8 = (float *)0x0;
        }
        igi_subpiece32((const void *)&(stackArray_1b8), 0) = (float)igi_subpiece32((const void *)&(stackArray_1b8), 0) + 4.0;
      } while ((float)igi_subpiece32((const void *)&(stackArray_1b8), 0) + 4.0 <= _globalData_00bcabc4 + globalData_00bcabbc);
    }
    stackFloatPointer_1d0 = globalData_00bcad00;
    stackUnsignedValue_1d4 = 0x4a31cc;
    (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0x10))();
    if (0 < (int32_t)floatPointer8) {
      stackUnsignedValue_1d4 = 0;
      stackFloatPointer_1e0 = globalData_00bcad00;
      stackFloatPointer_1e4 = (float *)0x2;
      stackFloatPointer_1e8 = globalData_005ca114;
      stackUnsignedPointer_1ec = (uint8_t *)0x4a31e8;
      stackIntegerValue_1dc = integerValue6;
      stackFloatPointer_1d8 = floatPointer8;
      (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x7c))();
    }
    if (0.0 < stackFloatValue_1a0) {
      floatValue1 = stackFloatValue_1a0 * 10.0;
      stackFloatPointer_1b0 = (float *)0x3f800000;
      if (floatValue1 < 1.0) {
        stackFloatPointer_1b0 = (float *)(1.0 / floatValue1);
        floatValue1 = 1.0;
      }
      stackUnsignedValue_1d4 = 0;
      stackArray_1b8 = (uint8_t  [8])(int64_t)ROUND(floatValue1);
      integerValue6 = igi_subpiece32((const void *)&(stackArray_1b8), 0);
      stackFloatPointer_1d8 = &stackFloatValue_1c0;
      if (globalData_00bcad04 < globalData_00bcad08 + 200) {
        stackIntegerValue_1dc = 0x2020;
        stackFloatPointer_1e0 = globalData_00bcad00;
        stackFloatPointer_1e4 = (float *)0x4a329f;
        integerValue3 = (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0xc))();
        globalData_00bcad08 = 200;
        integerValue2 = 0;
      }
      else {
        stackIntegerValue_1dc = 0x1020;
        stackFloatPointer_1e0 = globalData_00bcad00;
        stackFloatPointer_1e4 = (float *)0x4a3268;
        integerValue3 = (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0xc))();
        stackFloatPointer_1d0 = stackFloatPointer_1d0 + globalData_00bcad08 * 7;
        integerValue2 = globalData_00bcad08;
        globalData_00bcad08 = globalData_00bcad08 + 200;
      }
      if ((integerValue3 == 0) && (stackFloatPointer_1d0 != (float *)0x0)) {
        unsignedPointer9 = (uint8_t *)0x0;
        igi_subpiece32((const void *)&(stackArray_1b8), 4) = stackFloatValue_1c0 + globalData_00bcabbc;
        stackFloatPointer_1cc = (float *)globalData_00bcabbc;
        if ((float)igi_subpiece32((const void *)&(stackArray_1b8), 4) <= _globalData_00bcabc4 + globalData_00bcabbc) {
          do {
            integerValue3 = 0;
            if (0 < integerValue6) {
              do {
                if ((int32_t)unsignedPointer9 < 200) {
                  stackFloatPointer_1bc = (float *)(int64_t)ROUND((float)stackFloatPointer_1cc);
                  igi_subpiece32((const void *)&(stackArray_1b8), 0) =
                       igi_subpiece64((const void *)&((uint64_t)(int64_t)ROUND((float)stackFloatPointer_1cc) >> 0x20), 0);
                  stackFloatPointer_1e4 = (float *)&globalData_00935bf0;
                  stackFloatPointer_1bc = (float *)(float)(int32_t)stackFloatPointer_1bc;
                  stackFloatPointer_1e8 = (float *)0x4a3325;
                  floatValue10 = (long double)Random_Float();
                  stackFloatPointer_1e8 = (float *)&globalData_00935bf0;
                  *stackFloatPointer_1d0 = (float)(floatValue10 * (long double)_globalData_00bcabc0 + (long double)globalData_00bcabb8);
                  stackFloatPointer_1d0[1] = (float)stackFloatPointer_1bc;
                  stackFloatPointer_1d0[2] = stackFloatValue_19c;
                  stackFloatPointer_1d0[3] = (float)stackFloatPointer_198;
                  stackUnsignedPointer_1ec = (uint8_t *)0x4a3362;
                  floatValue10 = (long double)Random_Float();
                  stackUnsignedPointer_1ec = &globalData_00935bf0;
                  igi_subpiece32((const void *)&(stackUnsignedValue_1ac), 0) = (uint32_t)(int64_t)ROUND(floatValue10 * (long double)255.0);
                  unsignedValue5 = (uint32_t)stackUnsignedValue_1ac;
                  stackUnsignedValue_1ac = (int64_t)ROUND((float)stackFloatPointer_1b0 * 255.0);
                  floatValue7 = (float)((((uint32_t)stackUnsignedValue_1ac << 8 | unsignedValue5) << 8 | unsignedValue5) << 8 | unsignedValue5);
                  stackFloatPointer_1d0[4] = floatValue7;
                  stackFloatPointer_1d0 = stackFloatPointer_1d0 + 7;
                  floatValue10 = (long double)Random_Float();
                  *stackFloatPointer_1d0 = (float)(floatValue10 * (long double)50.0 + (long double)stackFloatPointer_1d0[-7]);
                  floatValue1 = _globalData_00bcabc0 + globalData_00bcabb8;
                  if (*stackFloatPointer_1d0 < floatValue1) {
                    floatValue1 = *stackFloatPointer_1d0;
                  }
                  *stackFloatPointer_1d0 = floatValue1;
                  stackFloatPointer_1d0[1] = (float)stackFloatPointer_1bc;
                  stackFloatPointer_1d0[2] = stackFloatValue_19c;
                  stackFloatPointer_1d0[3] = (float)stackFloatPointer_198;
                  stackFloatPointer_1d0[4] = floatValue7;
                  stackFloatPointer_1d0 = stackFloatPointer_1d0 + 7;
                  unsignedPointer9 = unsignedPointer9 + 2;
                  integerValue6 = stackIntegerValue_1c8;
                }
                else {
                  stackFloatPointer_1e4 = globalData_00bcad00;
                  stackFloatPointer_1e8 = (float *)0x4a3427;
                  (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0x10))();
                  stackFloatPointer_1e8 = (float *)0x0;
                  stackUnsignedPointer_1ec = unsignedPointer9;
                  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x7c))(globalData_005ca114,2,globalData_00bcad00,integerValue2);
                  if (globalData_00bcad04 < globalData_00bcad08 + 200) {
                    integerValue4 = (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0xc))
                                      (globalData_00bcad00,0x2020,&stackUnsignedPointer_1ec,0);
                    globalData_00bcad08 = 200;
                    integerValue2 = 0;
                  }
                  else {
                    integerValue4 = (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0xc))(globalData_00bcad00,0x1020);
                    stackFloatPointer_1d0 = stackFloatPointer_1d0 + globalData_00bcad08 * 7;
                    integerValue2 = globalData_00bcad08;
                    globalData_00bcad08 = globalData_00bcad08 + 200;
                  }
                  if (integerValue4 != 0) {
                    return;
                  }
                  if (stackFloatPointer_1d0 == (float *)0x0) {
                    return;
                  }
                  unsignedPointer9 = (uint8_t *)0x0;
                }
                integerValue3 = integerValue3 + 1;
              } while (integerValue3 < integerValue6);
            }
            stackFloatPointer_1cc = (float *)igi_subpiece32((const void *)&(stackArray_1b8), 4);
            igi_subpiece32((const void *)&(stackArray_1b8), 4) = stackFloatValue_1c0 + (float)igi_subpiece32((const void *)&(stackArray_1b8), 4);
          } while ((float)igi_subpiece32((const void *)&(stackArray_1b8), 4) <= _globalData_00bcabc4 + globalData_00bcabbc);
        }
        stackFloatPointer_1e4 = globalData_00bcad00;
        stackFloatPointer_1e8 = (float *)0x4a3502;
        (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0x10))();
        if (0 < (int32_t)unsignedPointer9) {
          stackFloatPointer_1e8 = (float *)0x0;
          stackUnsignedPointer_1ec = unsignedPointer9;
          (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x7c))(globalData_005ca114,2,globalData_00bcad00,integerValue2);
        }
      }
    }
  }
  return;
}
