/*
 * Project I.G.I. (2000) - decompiled function 004A4300
 *
 * Name      : HandiCamFilter_Render
 * Module    : handicamfilter
 * Signature : void HandiCamFilter_Render(HandiCamFilter * handiCamFilter)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "handicamfilter.h"

void HandiCamFilter_Render(HandiCamFilter * handiCamFilter)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(handiCamFilter));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  int64_t longValue4;
  int32_t intValue5;
  uint32_t uintValue6;
  uint32_t * uintPtr7;
  int32_t intValue8;
  uint32_t * stackUintPtr_1fc;
  uint32_t stackUint_1f8;
  float * stackFloatPtr_1f4;
  uint64_t stackUint_1f0;
  uint32_t * stackUintPtr_1e8;
  uint32_t stackUint_1e4;
  float * stackFloatPtr_1e0;
  uint64_t stackUint_1dc;
  float * stackFloatPtr_1d4;
  uint32_t stackUint_1d0;
  uint32_t stackUint_1cc;
  float * stackFloatPtr_1c8;
  float stackFloat_1c4;
  uint32_t stackUint_1c0;
  float * stackFloatPtr_1bc;
  float afStack_1b8 [2];
  float * stackFloatPtr_1b0;
  uint32_t stackUint_1ac;
  float afStack_1a8 [2];
  float * stackFloatPtr_1a0;
  uint32_t stackUint_19c;
  float afStack_198 [2];
  float * stackFloatPtr_190;
  uint32_t stackUint_18c;
  uint32_t stackUint_188;
  uint32_t stackUint_184;
  float * stackFloatPtr_180;
  uint32_t stackUint_17c;
  uint32_t stackUint_178;
  uint32_t stackUint_174;
  float * stackFloatPtr_170;
  uint32_t stackUint_16c;
  uint32_t stackUint_168;
  uint32_t stackUint_164;
  float * stackFloatPtr_160;
  uint32_t stackUint_15c;
  uint32_t stackUint_158;
  uint32_t stackUint_154;
  float * stackFloatPtr_150;
  uint32_t stackUint_14c;
  uint32_t stackUint_148;
  uint32_t stackUint_144;
  float * stackFloatPtr_140;
  uint32_t stackUint_13c;
  uint32_t stackUint_138;
  float * stackFloatPtr_134;
  uint32_t stackUint_130;
  uint32_t stackUint_12c;
  float * stackFloatPtr_128;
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
  uint8_t * stackUintPtr_c0;
  uint8_t stackBytes_40 [64];

  stackUintPtr_c0 = stackBytes_40;
  stackUint_c4 = 3;
  stackFloatPtr_c8 = globalData_005ca114;
  stackUint_cc = 0x4a4345;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x30))();
  stackUint_cc = 0;
  stackUint_d0 = 0x2f;
  *(uint32_t *)(globalData_00bcade8 + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcad7c + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcadac + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcadc4 + 4) = 0xffffffff;
  stackFloatPtr_d4 = globalData_005ca114;
  stackUint_d8 = 0x4a43bc;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_d8 = 0;
  stackUint_dc = 0x1c;
  stackFloatPtr_e0 = globalData_005ca114;
  stackUint_e4 = 0x4a43cb;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_e4 = 0;
  stackUint_e8 = 0x1d;
  stackFloatPtr_ec = globalData_005ca114;
  stackUint_f0 = 0x4a43da;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_f0 = 1;
  stackUint_f4 = 0x16;
  stackFloatPtr_f8 = globalData_005ca114;
  stackUint_fc = 0x4a43e9;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_fc = 0;
  stackUint_100 = 0x89;
  stackFloatPtr_104 = globalData_005ca114;
  stackUint_108 = 0x4a43fb;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_108 = 1;
  stackUint_10c = 0x1a;
  stackFloatPtr_110 = globalData_005ca114;
  stackUint_114 = 0x4a440a;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_114 = 0;
  stackUint_118 = 0xf;
  stackFloatPtr_11c = globalData_005ca114;
  stackUint_120 = 0x4a4419;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_120 = 4;
  stackUint_124 = 0x17;
  stackFloatPtr_128 = globalData_005ca114;
  stackUint_12c = 0x4a4428;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_12c = 0;
  stackUint_130 = 7;
  stackFloatPtr_134 = globalData_005ca114;
  stackUint_138 = 0x4a4437;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_138 = 0;
  stackUint_13c = 0xe;
  stackFloatPtr_140 = globalData_005ca114;
  stackUint_144 = 0x4a4446;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_144 = 3;
  stackUint_148 = 4;
  stackUint_14c = 0;
  stackFloatPtr_150 = globalData_005ca114;
  stackUint_154 = 0x4a445a;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
  stackUint_154 = 2;
  stackUint_158 = 5;
  stackUint_15c = 0;
  stackFloatPtr_160 = globalData_005ca114;
  stackUint_164 = 0x4a446e;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
  stackUint_164 = 0;
  stackUint_168 = 6;
  stackUint_16c = 0;
  stackFloatPtr_170 = globalData_005ca114;
  stackUint_174 = 0x4a4482;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
  stackUint_174 = 3;
  stackUint_178 = 1;
  stackUint_17c = 0;
  stackFloatPtr_180 = globalData_005ca114;
  stackUint_184 = 0x4a4496;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
  stackUint_184 = 2;
  stackUint_188 = 2;
  stackUint_18c = 0;
  stackFloatPtr_190 = globalData_005ca114;
  afStack_198[1] = 6.820459e-39;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
  afStack_198[1] = 0.0;
  afStack_198[0] = 4.2039e-45;
  stackUint_19c = 0;
  stackFloatPtr_1a0 = globalData_005ca114;
  afStack_1a8[1] = 6.820487e-39;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
  afStack_1a8[1] = 1.4013e-45;
  afStack_1a8[0] = 1.4013e-45;
  stackUint_1ac = 1;
  stackFloatPtr_1b0 = globalData_005ca114;
  afStack_1b8[1] = 6.820515e-39;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
  afStack_1b8[1] = 0.0;
  afStack_1b8[0] = 0.0;
  stackFloatPtr_1bc = globalData_005ca114;
  stackUint_1c0 = 0x4a44e4;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x8c))();
  stackUint_1c0 = 1;
  stackFloat_1c4 = 3.78351e-44;
  stackFloatPtr_1c8 = globalData_005ca114;
  stackUint_1cc = 0x4a44f3;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_1cc = 5;
  stackUint_1d0 = 0x13;
  stackFloatPtr_1d4 = globalData_005ca114;
  stackUint_1dc = ((uint64_t)(((uint64_t)(0x4a4502) << 32) | ((uint64_t)((float)stackUint_1dc) & 0xFFFFFFFFULL)));
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_1dc = 0x600000014;
  stackFloatPtr_1e0 = globalData_005ca114;
  stackUint_1e4 = 0x4a4511;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_1e4 = 0;
  stackUintPtr_1e8 = &stackUint_1d0;
  if (globalData_00bcad04 < globalData_00bcad08 + 200) {
    stackUint_1f0 = ((uint64_t)(((uint64_t)(0x2020) << 32) | ((uint64_t)(globalData_00bcad00) & 0xFFFFFFFFULL)));
    stackFloatPtr_1f4 = (float *)0x4a4578;
    intValue5 = (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0xc))();
    globalData_00bcad08 = 200;
    intValue8 = 0;
  }
  else {
    stackUint_1f0 = ((uint64_t)(((uint64_t)(0x1020) << 32) | ((uint64_t)(globalData_00bcad00) & 0xFFFFFFFFULL)));
    stackFloatPtr_1f4 = (float *)0x4a453d;
    intValue5 = (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0xc))();
    stackFloatPtr_1e0 = stackFloatPtr_1e0 + globalData_00bcad08 * 7;
    intValue8 = globalData_00bcad08;
    globalData_00bcad08 = globalData_00bcad08 + 200;
  }
  if ((intValue5 == 0) && (stackFloatPtr_1e0 != (float *)0x0)) {
    uintPtr7 = (uint32_t *)0x0;
    stackFloatPtr_1d4 = (float *)globalData_00bcabbc;
    if (globalData_00bcabbc + 4.0 <= _globalData_00bcabc4 + globalData_00bcabbc) {
      do {
        if ((int32_t)uintPtr7 < 0xc4) {
          floatValue1 = (float)(int32_t)(int64_t)ROUND(igi_pointer_float(stackFloatPtr_1d4));
          *stackFloatPtr_1e0 = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8);
          stackFloatPtr_1e0[1] = floatValue1;
          stackFloatPtr_1e0[2] = igi_pointer_float(stackFloatPtr_1c8);
          stackFloatPtr_1e0[3] = stackFloat_1c4;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_1dc))){(const void *)&(stackUint_1dc)}), 0, (float)(int64_t)ROUND(*(float *)(task + 0x20) * 255.0));
          uintValue6 = (uint32_t)(float)stackUint_1dc | 0x4c00;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_1dc))){(const void *)&(stackUint_1dc)}), 0, (float)(int64_t)ROUND(*(float *)(task + 0x24) * 255.0));
          uintValue6 = uintValue6 << 8 | (uint32_t)(float)stackUint_1dc;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_1dc))){(const void *)&(stackUint_1dc)}), 0, (float)(int64_t)ROUND(*(float *)(task + 0x28) * 255.0));
          stackFloatPtr_1e0[4] = (float)(uintValue6 << 8 | (uint32_t)(float)stackUint_1dc);
          stackFloatPtr_1e0[7] = (float)(int32_t)(int64_t)ROUND(_globalData_00bcabc0 + globalData_00bcabb8);
          stackFloatPtr_1e0[8] = floatValue1;
          stackFloatPtr_1e0[9] = igi_pointer_float(stackFloatPtr_1c8);
          stackFloatPtr_1e0[10] = stackFloat_1c4;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_1dc))){(const void *)&(stackUint_1dc)}), 0, (float)(int64_t)ROUND(*(float *)(task + 0x20) * 255.0));
          uintValue6 = (uint32_t)(float)stackUint_1dc | 0x4c00;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_1dc))){(const void *)&(stackUint_1dc)}), 0, (float)(int64_t)ROUND(*(float *)(task + 0x24) * 255.0));
          uintValue6 = uintValue6 << 8 | (uint32_t)(float)stackUint_1dc;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_1dc))){(const void *)&(stackUint_1dc)}), 0, (float)(int64_t)ROUND(*(float *)(task + 0x28) * 255.0));
          stackFloatPtr_1e0[0xb] = (float)(uintValue6 << 8 | (uint32_t)(float)stackUint_1dc);
          stackFloatPtr_1e0[0xe] = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8);
          stackFloatPtr_1e0[0xf] = floatValue1 + 1.0;
          stackFloatPtr_1e0[0x10] = igi_pointer_float(stackFloatPtr_1c8);
          stackFloatPtr_1e0[0x11] = stackFloat_1c4;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_1dc))){(const void *)&(stackUint_1dc)}), 0, (float)(int64_t)ROUND(*(float *)(task + 0x20) * 255.0));
          uintValue6 = (uint32_t)(float)stackUint_1dc | 0x4c00;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_1dc))){(const void *)&(stackUint_1dc)}), 0, (float)(int64_t)ROUND(*(float *)(task + 0x24) * 255.0));
          uintValue6 = uintValue6 << 8 | (uint32_t)(float)stackUint_1dc;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_1dc))){(const void *)&(stackUint_1dc)}), 0, (float)(int64_t)ROUND(*(float *)(task + 0x28) * 255.0));
          stackFloatPtr_1e0[0x12] = (float)(uintValue6 << 8 | (uint32_t)(float)stackUint_1dc);
          stackFloatPtr_1e0[0x15] = (float)(int32_t)(int64_t)ROUND(_globalData_00bcabc0 + globalData_00bcabb8);
          stackFloatPtr_1e0[0x16] = floatValue1 + 1.0;
          stackFloatPtr_1e0[0x17] = igi_pointer_float(stackFloatPtr_1c8);
          stackFloatPtr_1e0[0x18] = stackFloat_1c4;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_1dc))){(const void *)&(stackUint_1dc)}), 0, (float)(int64_t)ROUND(*(float *)(task + 0x20) * 255.0));
          uintValue6 = (uint32_t)(float)stackUint_1dc | 0x4c00;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_1dc))){(const void *)&(stackUint_1dc)}), 0, (float)(int64_t)ROUND(*(float *)(task + 0x24) * 255.0));
          uintValue6 = uintValue6 << 8 | (uint32_t)(float)stackUint_1dc;
          stackUint_1dc = (int64_t)ROUND(*(float *)(task + 0x28) * 255.0);
          uintPtr7 = uintPtr7 + 1;
          stackFloatPtr_1e0[0x19] = (float)(uintValue6 << 8 | (uint32_t)(float)stackUint_1dc);
          stackFloatPtr_1e0 = stackFloatPtr_1e0 + 0x1c;
        }
        else {
          stackFloatPtr_1f4 = globalData_00bcad00;
          stackUint_1f8 = 0x4a4831;
          (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0x10))();
          stackUint_1f8 = 0;
          stackUintPtr_1fc = uintPtr7;
          (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x7c))(globalData_005ca114,2,globalData_00bcad00,intValue8);
          if (globalData_00bcad04 < globalData_00bcad08 + 200) {
            intValue5 = (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0xc))(globalData_00bcad00,0x2020,&stackUintPtr_1fc,0);
            globalData_00bcad08 = 200;
            intValue8 = 0;
          }
          else {
            intValue5 = (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0xc))(globalData_00bcad00,0x1020);
            stackFloatPtr_1e0 = stackFloatPtr_1e0 + globalData_00bcad08 * 7;
            intValue8 = globalData_00bcad08;
            globalData_00bcad08 = globalData_00bcad08 + 200;
          }
          if (intValue5 != 0) {
            return;
          }
          if (stackFloatPtr_1e0 == (float *)0x0) {
            return;
          }
          stackFloatPtr_1d4 = (float *)(uintptr_t)(int64_t)((igi_pointer_float(stackFloatPtr_1d4) - 4.0));
          uintPtr7 = (uint32_t *)0x0;
        }
        stackFloatPtr_1d4 = (float *)(uintptr_t)(int64_t)((igi_pointer_float(stackFloatPtr_1d4) + 4.0));
      } while (igi_pointer_float(stackFloatPtr_1d4) + 4.0 <= _globalData_00bcabc4 + globalData_00bcabbc);
    }
    stackFloatPtr_1f4 = globalData_00bcad00;
    stackUint_1f8 = 0x4a4918;
    (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0x10))();
    if (0 < (int32_t)uintPtr7) {
      stackUint_1f8 = 0;
      stackUintPtr_1fc = uintPtr7;
      (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x7c))(globalData_005ca114,2,globalData_00bcad00,intValue8);
    }
    stackUint_1f8 = 0;
    stackUintPtr_1fc = &stackUint_1e4;
    if (globalData_00bcad04 < globalData_00bcad08 + 200) {
      intValue5 = (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0xc))(globalData_00bcad00,0x2020);
      globalData_00bcad08 = 200;
      intValue8 = 0;
      longValue4 = stackUint_1dc;
    }
    else {
      intValue5 = (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0xc))(globalData_00bcad00,0x1020);
      stackFloatPtr_1f4 = stackFloatPtr_1f4 + globalData_00bcad08 * 7;
      intValue8 = globalData_00bcad08;
      globalData_00bcad08 = globalData_00bcad08 + 200;
      longValue4 = stackUint_1dc;
    }
    if ((intValue5 == 0) && (stackFloatPtr_1f4 != (float *)0x0)) {
      afStack_1b8[0] = 0.1;
      afStack_1b8[1] = 0.9;
      stackFloatPtr_1b0 = (float *)0x3dcccccd;
      stackUint_1ac = 0x3f666666;
      stackFloatPtr_1c8 = (float *)(uintptr_t)(int64_t)(0x3e4ccccd);
      stackFloat_1c4 = 0.2;
      stackUint_1c0 = 0x3f4ccccd;
      stackFloatPtr_1bc = (float *)0x3f4ccccd;
      afStack_1a8[0] = 1.0;
      afStack_1a8[1] = -1.0;
      stackFloatPtr_1a0 = (float *)0x3f800000;
      stackUint_19c = 0xbf800000;
      afStack_198[0] = 1.0;
      afStack_198[1] = 1.0;
      stackFloatPtr_190 = (float *)0xbf800000;
      stackUint_18c = 0xbf800000;
      intValue5 = 0;
      do {
        floatValue1 = *(float *)(uintptr_t)(int64_t)(((int32_t)afStack_1a8 + intValue5));
        floatValue2 = *(float *)(uintptr_t)(int64_t)(((int32_t)afStack_198 + intValue5));
        stackUintPtr_1e8 = (uint32_t *)0x0;
        do {
          *stackFloatPtr_1f4 = (float)(int32_t)(int64_t)
                                     ROUND(_globalData_00bcabc0 * *(float *)(uintptr_t)(int64_t)(((int32_t)afStack_1b8 + intValue5)) +
                                           globalData_00bcabb8);
          floatValue3 = (float)(int32_t)stackUintPtr_1e8 * *(float *)(uintptr_t)(int64_t)(((int32_t)afStack_198 + intValue5));
          stackFloatPtr_1f4[1] =
               (float)(int32_t)(int64_t)
                           ROUND(_globalData_00bcabc4 * *(float *)(uintptr_t)(int64_t)(((int32_t)afStack_1b8 + intValue5 + -0x10)) +
                                 globalData_00bcabbc) + floatValue3;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_1dc))){(const void *)&(stackUint_1dc)}), 0, (float)longValue4);
          stackFloatPtr_1f4[2] = (float)stackUint_1dc;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_1dc))){(const void *)&(stackUint_1dc)}), 4, (float)((uint64_t)longValue4 >> 0x20));
          stackFloatPtr_1f4[3] = igi_subpiece32((const void *)&(stackUint_1dc), 4);
          stackFloatPtr_1f4[4] = -NAN;
          stackFloatPtr_1f4[7] =
               (float)(int32_t)(int64_t)
                           ROUND(_globalData_00bcabc0 * *(float *)(uintptr_t)(int64_t)(((int32_t)afStack_1b8 + intValue5)) + globalData_00bcabb8
                                ) + floatValue1 * 50.0;
          stackFloatPtr_1f4[8] =
               (float)(int32_t)(int64_t)
                           ROUND(_globalData_00bcabc4 * *(float *)(uintptr_t)(int64_t)(((int32_t)afStack_1b8 + intValue5 + -0x10)) +
                                 globalData_00bcabbc) + floatValue3;
          stackFloatPtr_1f4[9] = (float)stackUint_1dc;
          stackFloatPtr_1f4[10] = igi_subpiece32((const void *)&(stackUint_1dc), 4);
          floatValue3 = (float)(int32_t)stackUintPtr_1e8 * *(float *)(uintptr_t)(int64_t)(((int32_t)afStack_1a8 + intValue5));
          stackFloatPtr_1f4[0xb] = -NAN;
          stackFloatPtr_1f4[0xe] =
               (float)(int32_t)(int64_t)
                           ROUND(_globalData_00bcabc0 * *(float *)(uintptr_t)(int64_t)(((int32_t)afStack_1b8 + intValue5)) + globalData_00bcabb8
                                ) + floatValue3;
          stackFloatPtr_1f4[0xf] =
               (float)(int32_t)(int64_t)
                           ROUND(_globalData_00bcabc4 * *(float *)(uintptr_t)(int64_t)(((int32_t)afStack_1b8 + intValue5 + -0x10)) +
                                 globalData_00bcabbc);
          stackFloatPtr_1f4[0x10] = (float)stackUint_1dc;
          stackFloatPtr_1f4[0x11] = igi_subpiece32((const void *)&(stackUint_1dc), 4);
          stackFloatPtr_1f4[0x12] = -NAN;
          stackFloatPtr_1f4[0x15] =
               (float)(int32_t)(int64_t)
                           ROUND(_globalData_00bcabc0 * *(float *)(uintptr_t)(int64_t)(((int32_t)afStack_1b8 + intValue5)) + globalData_00bcabb8
                                ) + floatValue3;
          stackUint_1f0 = (int64_t)
                       ROUND(_globalData_00bcabc4 * *(float *)(uintptr_t)(int64_t)(((int32_t)afStack_1b8 + intValue5 + -0x10)) +
                             globalData_00bcabbc);
          stackFloatPtr_1f4[0x16] = (float)(int32_t)stackUint_1f0 + floatValue2 * 50.0;
          stackFloatPtr_1f4[0x17] = (float)stackUint_1dc;
          stackFloatPtr_1f4[0x18] = igi_subpiece32((const void *)&(stackUint_1dc), 4);
          stackFloatPtr_1f4[0x19] = -NAN;
          stackFloatPtr_1f4 = stackFloatPtr_1f4 + 0x1c;
          stackUintPtr_1e8 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)stackUintPtr_1e8 + 1));
        } while ((int32_t)stackUintPtr_1e8 < 2);
        intValue5 = intValue5 + 4;
      } while (intValue5 < 0x10);
      stackUint_1dc = longValue4;
      (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0x10))(globalData_00bcad00);
      (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x7c))(globalData_005ca114,2,globalData_00bcad00,intValue8,0x20,0);
    }
  }
  return;

}
