/*
 * Project I.G.I. (2000) - decompiled function 004A4300
 *
 * Name      : HandiCamFilter_Render
 * Module    : handicamfilter
 * Signature : void HandiCamFilter_Render(int32_t parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "handicamfilter.h"

void HandiCamFilter_Render(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  int64_t longValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  uint32_t *unsignedPointer7;
  int32_t integerValue8;
  uint32_t *stackUnsignedPointer_1fc;
  uint32_t stackUnsignedValue_1f8;
  float *stackFloatPointer_1f4;
  uint64_t stackUnsignedValue_1f0;
  uint32_t *stackUnsignedPointer_1e8;
  uint32_t stackUnsignedValue_1e4;
  float *stackFloatPointer_1e0;
  uint64_t stackUnsignedValue_1dc;
  float *stackFloatPointer_1d4;
  uint32_t stackUnsignedValue_1d0;
  uint32_t stackUnsignedValue_1cc;
  float *stackFloatPointer_1c8;
  float stackFloatValue_1c4;
  uint32_t stackUnsignedValue_1c0;
  float *stackFloatPointer_1bc;
  float afStack_1b8 [2];
  float *stackFloatPointer_1b0;
  uint32_t stackUnsignedValue_1ac;
  float afStack_1a8 [2];
  float *stackFloatPointer_1a0;
  uint32_t stackUnsignedValue_19c;
  float afStack_198 [2];
  float *stackFloatPointer_190;
  uint32_t stackUnsignedValue_18c;
  uint32_t stackUnsignedValue_188;
  uint32_t stackUnsignedValue_184;
  float *stackFloatPointer_180;
  uint32_t stackUnsignedValue_17c;
  uint32_t stackUnsignedValue_178;
  uint32_t stackUnsignedValue_174;
  float *stackFloatPointer_170;
  uint32_t stackUnsignedValue_16c;
  uint32_t stackUnsignedValue_168;
  uint32_t stackUnsignedValue_164;
  float *stackFloatPointer_160;
  uint32_t stackUnsignedValue_15c;
  uint32_t stackUnsignedValue_158;
  uint32_t stackUnsignedValue_154;
  float *stackFloatPointer_150;
  uint32_t stackUnsignedValue_14c;
  uint32_t stackUnsignedValue_148;
  uint32_t stackUnsignedValue_144;
  float *stackFloatPointer_140;
  uint32_t stackUnsignedValue_13c;
  uint32_t stackUnsignedValue_138;
  float *stackFloatPointer_134;
  uint32_t stackUnsignedValue_130;
  uint32_t stackUnsignedValue_12c;
  float *stackFloatPointer_128;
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
  uint8_t *stackUnsignedPointer_c0;
  uint8_t stackArray_40 [64];

  stackUnsignedPointer_c0 = stackArray_40;
  stackUnsignedValue_c4 = 3;
  stackFloatPointer_c8 = globalData_005ca114;
  stackUnsignedValue_cc = 0x4a4345;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x30))();
  stackUnsignedValue_cc = 0;
  stackUnsignedValue_d0 = 0x2f;
  *(uint32_t *)(globalData_00bcade8 + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcad7c + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcadac + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcadc4 + 4) = 0xffffffff;
  stackFloatPointer_d4 = globalData_005ca114;
  stackUnsignedValue_d8 = 0x4a43bc;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedValue_d8 = 0;
  stackUnsignedValue_dc = 0x1c;
  stackFloatPointer_e0 = globalData_005ca114;
  stackUnsignedValue_e4 = 0x4a43cb;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedValue_e4 = 0;
  stackUnsignedValue_e8 = 0x1d;
  stackFloatPointer_ec = globalData_005ca114;
  stackUnsignedValue_f0 = 0x4a43da;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedValue_f0 = 1;
  stackUnsignedValue_f4 = 0x16;
  stackFloatPointer_f8 = globalData_005ca114;
  stackUnsignedValue_fc = 0x4a43e9;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedValue_fc = 0;
  stackUnsignedValue_100 = 0x89;
  stackFloatPointer_104 = globalData_005ca114;
  stackUnsignedValue_108 = 0x4a43fb;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedValue_108 = 1;
  stackUnsignedValue_10c = 0x1a;
  stackFloatPointer_110 = globalData_005ca114;
  stackUnsignedValue_114 = 0x4a440a;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedValue_114 = 0;
  stackUnsignedValue_118 = 0xf;
  stackFloatPointer_11c = globalData_005ca114;
  stackUnsignedValue_120 = 0x4a4419;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedValue_120 = 4;
  stackUnsignedValue_124 = 0x17;
  stackFloatPointer_128 = globalData_005ca114;
  stackUnsignedValue_12c = 0x4a4428;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedValue_12c = 0;
  stackUnsignedValue_130 = 7;
  stackFloatPointer_134 = globalData_005ca114;
  stackUnsignedValue_138 = 0x4a4437;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedValue_138 = 0;
  stackUnsignedValue_13c = 0xe;
  stackFloatPointer_140 = globalData_005ca114;
  stackUnsignedValue_144 = 0x4a4446;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedValue_144 = 3;
  stackUnsignedValue_148 = 4;
  stackUnsignedValue_14c = 0;
  stackFloatPointer_150 = globalData_005ca114;
  stackUnsignedValue_154 = 0x4a445a;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackUnsignedValue_154 = 2;
  stackUnsignedValue_158 = 5;
  stackUnsignedValue_15c = 0;
  stackFloatPointer_160 = globalData_005ca114;
  stackUnsignedValue_164 = 0x4a446e;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackUnsignedValue_164 = 0;
  stackUnsignedValue_168 = 6;
  stackUnsignedValue_16c = 0;
  stackFloatPointer_170 = globalData_005ca114;
  stackUnsignedValue_174 = 0x4a4482;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackUnsignedValue_174 = 3;
  stackUnsignedValue_178 = 1;
  stackUnsignedValue_17c = 0;
  stackFloatPointer_180 = globalData_005ca114;
  stackUnsignedValue_184 = 0x4a4496;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackUnsignedValue_184 = 2;
  stackUnsignedValue_188 = 2;
  stackUnsignedValue_18c = 0;
  stackFloatPointer_190 = globalData_005ca114;
  afStack_198[1] = 6.820459e-39;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  afStack_198[1] = 0.0;
  afStack_198[0] = 4.2039e-45;
  stackUnsignedValue_19c = 0;
  stackFloatPointer_1a0 = globalData_005ca114;
  afStack_1a8[1] = 6.820487e-39;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  afStack_1a8[1] = 1.4013e-45;
  afStack_1a8[0] = 1.4013e-45;
  stackUnsignedValue_1ac = 1;
  stackFloatPointer_1b0 = globalData_005ca114;
  afStack_1b8[1] = 6.820515e-39;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  afStack_1b8[1] = 0.0;
  afStack_1b8[0] = 0.0;
  stackFloatPointer_1bc = globalData_005ca114;
  stackUnsignedValue_1c0 = 0x4a44e4;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x8c))();
  stackUnsignedValue_1c0 = 1;
  stackFloatValue_1c4 = 3.78351e-44;
  stackFloatPointer_1c8 = globalData_005ca114;
  stackUnsignedValue_1cc = 0x4a44f3;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedValue_1cc = 5;
  stackUnsignedValue_1d0 = 0x13;
  stackFloatPointer_1d4 = globalData_005ca114;
  stackUnsignedValue_1dc = ((uint64_t)(((uint64_t)(0x4a4502) << 32) | ((uint64_t)((float)stackUnsignedValue_1dc) & 0xFFFFFFFFULL)));
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedValue_1dc = 0x600000014;
  stackFloatPointer_1e0 = globalData_005ca114;
  stackUnsignedValue_1e4 = 0x4a4511;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedValue_1e4 = 0;
  stackUnsignedPointer_1e8 = &stackUnsignedValue_1d0;
  if (globalData_00bcad04 < globalData_00bcad08 + 200) {
    stackUnsignedValue_1f0 = ((uint64_t)(((uint64_t)(0x2020) << 32) | ((uint64_t)(globalData_00bcad00) & 0xFFFFFFFFULL)));
    stackFloatPointer_1f4 = (float *)0x4a4578;
    integerValue5 = (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0xc))();
    globalData_00bcad08 = 200;
    integerValue8 = 0;
  }
  else {
    stackUnsignedValue_1f0 = ((uint64_t)(((uint64_t)(0x1020) << 32) | ((uint64_t)(globalData_00bcad00) & 0xFFFFFFFFULL)));
    stackFloatPointer_1f4 = (float *)0x4a453d;
    integerValue5 = (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0xc))();
    stackFloatPointer_1e0 = stackFloatPointer_1e0 + globalData_00bcad08 * 7;
    integerValue8 = globalData_00bcad08;
    globalData_00bcad08 = globalData_00bcad08 + 200;
  }
  if ((integerValue5 == 0) && (stackFloatPointer_1e0 != (float *)0x0)) {
    unsignedPointer7 = (uint32_t *)0x0;
    stackFloatPointer_1d4 = (float *)globalData_00bcabbc;
    if (globalData_00bcabbc + 4.0 <= _globalData_00bcabc4 + globalData_00bcabbc) {
      do {
        if ((int32_t)unsignedPointer7 < 0xc4) {
          floatValue1 = (float)(int32_t)(int64_t)ROUND((float)stackFloatPointer_1d4);
          *stackFloatPointer_1e0 = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8);
          stackFloatPointer_1e0[1] = floatValue1;
          stackFloatPointer_1e0[2] = (float)stackFloatPointer_1c8;
          stackFloatPointer_1e0[3] = stackFloatValue_1c4;
          igi_subpiece32((const void *)&(stackUnsignedValue_1dc), 0) = (float)(int64_t)ROUND(*(float *)(parameter1 + 0x20) * 255.0);
          unsignedValue6 = (uint32_t)(float)stackUnsignedValue_1dc | 0x4c00;
          igi_subpiece32((const void *)&(stackUnsignedValue_1dc), 0) = (float)(int64_t)ROUND(*(float *)(parameter1 + 0x24) * 255.0);
          unsignedValue6 = unsignedValue6 << 8 | (uint32_t)(float)stackUnsignedValue_1dc;
          igi_subpiece32((const void *)&(stackUnsignedValue_1dc), 0) = (float)(int64_t)ROUND(*(float *)(parameter1 + 0x28) * 255.0);
          stackFloatPointer_1e0[4] = (float)(unsignedValue6 << 8 | (uint32_t)(float)stackUnsignedValue_1dc);
          stackFloatPointer_1e0[7] = (float)(int32_t)(int64_t)ROUND(_globalData_00bcabc0 + globalData_00bcabb8);
          stackFloatPointer_1e0[8] = floatValue1;
          stackFloatPointer_1e0[9] = (float)stackFloatPointer_1c8;
          stackFloatPointer_1e0[10] = stackFloatValue_1c4;
          igi_subpiece32((const void *)&(stackUnsignedValue_1dc), 0) = (float)(int64_t)ROUND(*(float *)(parameter1 + 0x20) * 255.0);
          unsignedValue6 = (uint32_t)(float)stackUnsignedValue_1dc | 0x4c00;
          igi_subpiece32((const void *)&(stackUnsignedValue_1dc), 0) = (float)(int64_t)ROUND(*(float *)(parameter1 + 0x24) * 255.0);
          unsignedValue6 = unsignedValue6 << 8 | (uint32_t)(float)stackUnsignedValue_1dc;
          igi_subpiece32((const void *)&(stackUnsignedValue_1dc), 0) = (float)(int64_t)ROUND(*(float *)(parameter1 + 0x28) * 255.0);
          stackFloatPointer_1e0[0xb] = (float)(unsignedValue6 << 8 | (uint32_t)(float)stackUnsignedValue_1dc);
          stackFloatPointer_1e0[0xe] = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8);
          stackFloatPointer_1e0[0xf] = floatValue1 + 1.0;
          stackFloatPointer_1e0[0x10] = (float)stackFloatPointer_1c8;
          stackFloatPointer_1e0[0x11] = stackFloatValue_1c4;
          igi_subpiece32((const void *)&(stackUnsignedValue_1dc), 0) = (float)(int64_t)ROUND(*(float *)(parameter1 + 0x20) * 255.0);
          unsignedValue6 = (uint32_t)(float)stackUnsignedValue_1dc | 0x4c00;
          igi_subpiece32((const void *)&(stackUnsignedValue_1dc), 0) = (float)(int64_t)ROUND(*(float *)(parameter1 + 0x24) * 255.0);
          unsignedValue6 = unsignedValue6 << 8 | (uint32_t)(float)stackUnsignedValue_1dc;
          igi_subpiece32((const void *)&(stackUnsignedValue_1dc), 0) = (float)(int64_t)ROUND(*(float *)(parameter1 + 0x28) * 255.0);
          stackFloatPointer_1e0[0x12] = (float)(unsignedValue6 << 8 | (uint32_t)(float)stackUnsignedValue_1dc);
          stackFloatPointer_1e0[0x15] = (float)(int32_t)(int64_t)ROUND(_globalData_00bcabc0 + globalData_00bcabb8);
          stackFloatPointer_1e0[0x16] = floatValue1 + 1.0;
          stackFloatPointer_1e0[0x17] = (float)stackFloatPointer_1c8;
          stackFloatPointer_1e0[0x18] = stackFloatValue_1c4;
          igi_subpiece32((const void *)&(stackUnsignedValue_1dc), 0) = (float)(int64_t)ROUND(*(float *)(parameter1 + 0x20) * 255.0);
          unsignedValue6 = (uint32_t)(float)stackUnsignedValue_1dc | 0x4c00;
          igi_subpiece32((const void *)&(stackUnsignedValue_1dc), 0) = (float)(int64_t)ROUND(*(float *)(parameter1 + 0x24) * 255.0);
          unsignedValue6 = unsignedValue6 << 8 | (uint32_t)(float)stackUnsignedValue_1dc;
          stackUnsignedValue_1dc = (int64_t)ROUND(*(float *)(parameter1 + 0x28) * 255.0);
          unsignedPointer7 = unsignedPointer7 + 1;
          stackFloatPointer_1e0[0x19] = (float)(unsignedValue6 << 8 | (uint32_t)(float)stackUnsignedValue_1dc);
          stackFloatPointer_1e0 = stackFloatPointer_1e0 + 0x1c;
        }
        else {
          stackFloatPointer_1f4 = globalData_00bcad00;
          stackUnsignedValue_1f8 = 0x4a4831;
          (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0x10))();
          stackUnsignedValue_1f8 = 0;
          stackUnsignedPointer_1fc = unsignedPointer7;
          (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x7c))(globalData_005ca114,2,globalData_00bcad00,integerValue8);
          if (globalData_00bcad04 < globalData_00bcad08 + 200) {
            integerValue5 = (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0xc))(globalData_00bcad00,0x2020,&stackUnsignedPointer_1fc,0);
            globalData_00bcad08 = 200;
            integerValue8 = 0;
          }
          else {
            integerValue5 = (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0xc))(globalData_00bcad00,0x1020);
            stackFloatPointer_1e0 = stackFloatPointer_1e0 + globalData_00bcad08 * 7;
            integerValue8 = globalData_00bcad08;
            globalData_00bcad08 = globalData_00bcad08 + 200;
          }
          if (integerValue5 != 0) {
            return;
          }
          if (stackFloatPointer_1e0 == (float *)0x0) {
            return;
          }
          stackFloatPointer_1d4 = (float *)((float)stackFloatPointer_1d4 - 4.0);
          unsignedPointer7 = (uint32_t *)0x0;
        }
        stackFloatPointer_1d4 = (float *)((float)stackFloatPointer_1d4 + 4.0);
      } while ((float)stackFloatPointer_1d4 + 4.0 <= _globalData_00bcabc4 + globalData_00bcabbc);
    }
    stackFloatPointer_1f4 = globalData_00bcad00;
    stackUnsignedValue_1f8 = 0x4a4918;
    (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0x10))();
    if (0 < (int32_t)unsignedPointer7) {
      stackUnsignedValue_1f8 = 0;
      stackUnsignedPointer_1fc = unsignedPointer7;
      (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x7c))(globalData_005ca114,2,globalData_00bcad00,integerValue8);
    }
    stackUnsignedValue_1f8 = 0;
    stackUnsignedPointer_1fc = &stackUnsignedValue_1e4;
    if (globalData_00bcad04 < globalData_00bcad08 + 200) {
      integerValue5 = (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0xc))(globalData_00bcad00,0x2020);
      globalData_00bcad08 = 200;
      integerValue8 = 0;
      longValue4 = stackUnsignedValue_1dc;
    }
    else {
      integerValue5 = (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0xc))(globalData_00bcad00,0x1020);
      stackFloatPointer_1f4 = stackFloatPointer_1f4 + globalData_00bcad08 * 7;
      integerValue8 = globalData_00bcad08;
      globalData_00bcad08 = globalData_00bcad08 + 200;
      longValue4 = stackUnsignedValue_1dc;
    }
    if ((integerValue5 == 0) && (stackFloatPointer_1f4 != (float *)0x0)) {
      afStack_1b8[0] = 0.1;
      afStack_1b8[1] = 0.9;
      stackFloatPointer_1b0 = (float *)0x3dcccccd;
      stackUnsignedValue_1ac = 0x3f666666;
      stackFloatPointer_1c8 = (float *)0x3e4ccccd;
      stackFloatValue_1c4 = 0.2;
      stackUnsignedValue_1c0 = 0x3f4ccccd;
      stackFloatPointer_1bc = (float *)0x3f4ccccd;
      afStack_1a8[0] = 1.0;
      afStack_1a8[1] = -1.0;
      stackFloatPointer_1a0 = (float *)0x3f800000;
      stackUnsignedValue_19c = 0xbf800000;
      afStack_198[0] = 1.0;
      afStack_198[1] = 1.0;
      stackFloatPointer_190 = (float *)0xbf800000;
      stackUnsignedValue_18c = 0xbf800000;
      integerValue5 = 0;
      do {
        floatValue1 = *(float *)((int32_t)afStack_1a8 + integerValue5);
        floatValue2 = *(float *)((int32_t)afStack_198 + integerValue5);
        stackUnsignedPointer_1e8 = (uint32_t *)0x0;
        do {
          *stackFloatPointer_1f4 = (float)(int32_t)(int64_t)
                                     ROUND(_globalData_00bcabc0 * *(float *)((int32_t)afStack_1b8 + integerValue5) +
                                           globalData_00bcabb8);
          floatValue3 = (float)(int32_t)stackUnsignedPointer_1e8 * *(float *)((int32_t)afStack_198 + integerValue5);
          stackFloatPointer_1f4[1] =
               (float)(int32_t)(int64_t)
                           ROUND(_globalData_00bcabc4 * *(float *)((int32_t)afStack_1b8 + integerValue5 + -0x10) +
                                 globalData_00bcabbc) + floatValue3;
          igi_subpiece32((const void *)&(stackUnsignedValue_1dc), 0) = (float)longValue4;
          stackFloatPointer_1f4[2] = (float)stackUnsignedValue_1dc;
          igi_subpiece32((const void *)&(stackUnsignedValue_1dc), 4) = (float)((uint64_t)longValue4 >> 0x20);
          stackFloatPointer_1f4[3] = igi_subpiece32((const void *)&(stackUnsignedValue_1dc), 4);
          stackFloatPointer_1f4[4] = -NAN;
          stackFloatPointer_1f4[7] =
               (float)(int32_t)(int64_t)
                           ROUND(_globalData_00bcabc0 * *(float *)((int32_t)afStack_1b8 + integerValue5) + globalData_00bcabb8
                                ) + floatValue1 * 50.0;
          stackFloatPointer_1f4[8] =
               (float)(int32_t)(int64_t)
                           ROUND(_globalData_00bcabc4 * *(float *)((int32_t)afStack_1b8 + integerValue5 + -0x10) +
                                 globalData_00bcabbc) + floatValue3;
          stackFloatPointer_1f4[9] = (float)stackUnsignedValue_1dc;
          stackFloatPointer_1f4[10] = igi_subpiece32((const void *)&(stackUnsignedValue_1dc), 4);
          floatValue3 = (float)(int32_t)stackUnsignedPointer_1e8 * *(float *)((int32_t)afStack_1a8 + integerValue5);
          stackFloatPointer_1f4[0xb] = -NAN;
          stackFloatPointer_1f4[0xe] =
               (float)(int32_t)(int64_t)
                           ROUND(_globalData_00bcabc0 * *(float *)((int32_t)afStack_1b8 + integerValue5) + globalData_00bcabb8
                                ) + floatValue3;
          stackFloatPointer_1f4[0xf] =
               (float)(int32_t)(int64_t)
                           ROUND(_globalData_00bcabc4 * *(float *)((int32_t)afStack_1b8 + integerValue5 + -0x10) +
                                 globalData_00bcabbc);
          stackFloatPointer_1f4[0x10] = (float)stackUnsignedValue_1dc;
          stackFloatPointer_1f4[0x11] = igi_subpiece32((const void *)&(stackUnsignedValue_1dc), 4);
          stackFloatPointer_1f4[0x12] = -NAN;
          stackFloatPointer_1f4[0x15] =
               (float)(int32_t)(int64_t)
                           ROUND(_globalData_00bcabc0 * *(float *)((int32_t)afStack_1b8 + integerValue5) + globalData_00bcabb8
                                ) + floatValue3;
          stackUnsignedValue_1f0 = (int64_t)
                       ROUND(_globalData_00bcabc4 * *(float *)((int32_t)afStack_1b8 + integerValue5 + -0x10) +
                             globalData_00bcabbc);
          stackFloatPointer_1f4[0x16] = (float)(int32_t)stackUnsignedValue_1f0 + floatValue2 * 50.0;
          stackFloatPointer_1f4[0x17] = (float)stackUnsignedValue_1dc;
          stackFloatPointer_1f4[0x18] = igi_subpiece32((const void *)&(stackUnsignedValue_1dc), 4);
          stackFloatPointer_1f4[0x19] = -NAN;
          stackFloatPointer_1f4 = stackFloatPointer_1f4 + 0x1c;
          stackUnsignedPointer_1e8 = (uint32_t *)((int32_t)stackUnsignedPointer_1e8 + 1);
        } while ((int32_t)stackUnsignedPointer_1e8 < 2);
        integerValue5 = integerValue5 + 4;
      } while (integerValue5 < 0x10);
      stackUnsignedValue_1dc = longValue4;
      (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0x10))(globalData_00bcad00);
      (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x7c))(globalData_005ca114,2,globalData_00bcad00,integerValue8,0x20,0);
    }
  }
  return;
}
