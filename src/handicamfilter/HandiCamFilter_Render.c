/*
 * Project I.G.I. (2000) - decompiled function 004A4300
 *
 * Name      : HandiCamFilter_Render
 * Module    : handicamfilter
 * Signature : uint32_t HandiCamFilter_Render(int32_t arg1)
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

uint32_t HandiCamFilter_Render(int32_t arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  int64_t lVal4;
  int32_t iVal5;
  uint32_t uVal6;
  uint32_t * uPtr7;
  int32_t iVal8;
  uint32_t * stackUPtr_1fc;
  uint32_t stackU_1f8;
  float * stackFPtr_1f4;
  uint64_t stackU_1f0;
  uint32_t * stackUPtr_1e8;
  uint32_t stackU_1e4;
  float * stackFPtr_1e0;
  uint64_t stackU_1dc;
  float * stackFPtr_1d4;
  uint32_t stackU_1d0;
  uint32_t stackU_1cc;
  float * stackFPtr_1c8;
  float stackF_1c4;
  uint32_t stackU_1c0;
  float * stackFPtr_1bc;
  float afStack_1b8 [2];
  float * stackFPtr_1b0;
  uint32_t stackU_1ac;
  float afStack_1a8 [2];
  float * stackFPtr_1a0;
  uint32_t stackU_19c;
  float afStack_198 [2];
  float * stackFPtr_190;
  uint32_t stackU_18c;
  uint32_t stackU_188;
  uint32_t stackU_184;
  float * stackFPtr_180;
  uint32_t stackU_17c;
  uint32_t stackU_178;
  uint32_t stackU_174;
  float * stackFPtr_170;
  uint32_t stackU_16c;
  uint32_t stackU_168;
  uint32_t stackU_164;
  float * stackFPtr_160;
  uint32_t stackU_15c;
  uint32_t stackU_158;
  uint32_t stackU_154;
  float * stackFPtr_150;
  uint32_t stackU_14c;
  uint32_t stackU_148;
  uint32_t stackU_144;
  float * stackFPtr_140;
  uint32_t stackU_13c;
  uint32_t stackU_138;
  float * stackFPtr_134;
  uint32_t stackU_130;
  uint32_t stackU_12c;
  float * stackFPtr_128;
  uint32_t stackU_124;
  uint32_t stackU_120;
  float * stackFPtr_11c;
  uint32_t stackU_118;
  uint32_t stackU_114;
  float * stackFPtr_110;
  uint32_t stackU_10c;
  uint32_t stackU_108;
  float * stackFPtr_104;
  uint32_t stackU_100;
  uint32_t stackU_fc;
  float * stackFPtr_f8;
  uint32_t stackU_f4;
  uint32_t stackU_f0;
  float * stackFPtr_ec;
  uint32_t stackU_e8;
  uint32_t stackU_e4;
  float * stackFPtr_e0;
  uint32_t stackU_dc;
  uint32_t stackU_d8;
  float * stackFPtr_d4;
  uint32_t stackU_d0;
  uint32_t stackU_cc;
  float * stackFPtr_c8;
  uint32_t stackU_c4;
  uint8_t * stackUPtr_c0;
  uint8_t stackArr_40 [64];

  stackUPtr_c0 = stackArr_40;
  stackU_c4 = 3;
  stackFPtr_c8 = globalData_005ca114;
  stackU_cc = 0x4a4345;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x30))();
  stackU_cc = 0;
  stackU_d0 = 0x2f;
  *(uint32_t *)(globalData_00bcade8 + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcad7c + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcadac + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcadc4 + 4) = 0xffffffff;
  stackFPtr_d4 = globalData_005ca114;
  stackU_d8 = 0x4a43bc;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackU_d8 = 0;
  stackU_dc = 0x1c;
  stackFPtr_e0 = globalData_005ca114;
  stackU_e4 = 0x4a43cb;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackU_e4 = 0;
  stackU_e8 = 0x1d;
  stackFPtr_ec = globalData_005ca114;
  stackU_f0 = 0x4a43da;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackU_f0 = 1;
  stackU_f4 = 0x16;
  stackFPtr_f8 = globalData_005ca114;
  stackU_fc = 0x4a43e9;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackU_fc = 0;
  stackU_100 = 0x89;
  stackFPtr_104 = globalData_005ca114;
  stackU_108 = 0x4a43fb;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackU_108 = 1;
  stackU_10c = 0x1a;
  stackFPtr_110 = globalData_005ca114;
  stackU_114 = 0x4a440a;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackU_114 = 0;
  stackU_118 = 0xf;
  stackFPtr_11c = globalData_005ca114;
  stackU_120 = 0x4a4419;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackU_120 = 4;
  stackU_124 = 0x17;
  stackFPtr_128 = globalData_005ca114;
  stackU_12c = 0x4a4428;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackU_12c = 0;
  stackU_130 = 7;
  stackFPtr_134 = globalData_005ca114;
  stackU_138 = 0x4a4437;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackU_138 = 0;
  stackU_13c = 0xe;
  stackFPtr_140 = globalData_005ca114;
  stackU_144 = 0x4a4446;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackU_144 = 3;
  stackU_148 = 4;
  stackU_14c = 0;
  stackFPtr_150 = globalData_005ca114;
  stackU_154 = 0x4a445a;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackU_154 = 2;
  stackU_158 = 5;
  stackU_15c = 0;
  stackFPtr_160 = globalData_005ca114;
  stackU_164 = 0x4a446e;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackU_164 = 0;
  stackU_168 = 6;
  stackU_16c = 0;
  stackFPtr_170 = globalData_005ca114;
  stackU_174 = 0x4a4482;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackU_174 = 3;
  stackU_178 = 1;
  stackU_17c = 0;
  stackFPtr_180 = globalData_005ca114;
  stackU_184 = 0x4a4496;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackU_184 = 2;
  stackU_188 = 2;
  stackU_18c = 0;
  stackFPtr_190 = globalData_005ca114;
  afStack_198[1] = 6.820459e-39;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  afStack_198[1] = 0.0;
  afStack_198[0] = 4.2039e-45;
  stackU_19c = 0;
  stackFPtr_1a0 = globalData_005ca114;
  afStack_1a8[1] = 6.820487e-39;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  afStack_1a8[1] = 1.4013e-45;
  afStack_1a8[0] = 1.4013e-45;
  stackU_1ac = 1;
  stackFPtr_1b0 = globalData_005ca114;
  afStack_1b8[1] = 6.820515e-39;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  afStack_1b8[1] = 0.0;
  afStack_1b8[0] = 0.0;
  stackFPtr_1bc = globalData_005ca114;
  stackU_1c0 = 0x4a44e4;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x8c))();
  stackU_1c0 = 1;
  stackF_1c4 = 3.78351e-44;
  stackFPtr_1c8 = globalData_005ca114;
  stackU_1cc = 0x4a44f3;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackU_1cc = 5;
  stackU_1d0 = 0x13;
  stackFPtr_1d4 = globalData_005ca114;
  stackU_1dc = ((uint64_t)(((uint64_t)(0x4a4502) << 32) | ((uint64_t)((float)stackU_1dc) & 0xFFFFFFFFULL)));
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackU_1dc = 0x600000014;
  stackFPtr_1e0 = globalData_005ca114;
  stackU_1e4 = 0x4a4511;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackU_1e4 = 0;
  stackUPtr_1e8 = &stackU_1d0;
  if (globalData_00bcad04 < globalData_00bcad08 + 200) {
    stackU_1f0 = ((uint64_t)(((uint64_t)(0x2020) << 32) | ((uint64_t)(globalData_00bcad00) & 0xFFFFFFFFULL)));
    stackFPtr_1f4 = (float *)0x4a4578;
    iVal5 = (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0xc))();
    globalData_00bcad08 = 200;
    iVal8 = 0;
  }
  else {
    stackU_1f0 = ((uint64_t)(((uint64_t)(0x1020) << 32) | ((uint64_t)(globalData_00bcad00) & 0xFFFFFFFFULL)));
    stackFPtr_1f4 = (float *)0x4a453d;
    iVal5 = (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0xc))();
    stackFPtr_1e0 = stackFPtr_1e0 + globalData_00bcad08 * 7;
    iVal8 = globalData_00bcad08;
    globalData_00bcad08 = globalData_00bcad08 + 200;
  }
  if ((iVal5 == 0) && (stackFPtr_1e0 != (float *)0x0)) {
    uPtr7 = (uint32_t *)0x0;
    stackFPtr_1d4 = (float *)globalData_00bcabbc;
    if (globalData_00bcabbc + 4.0 <= _globalData_00bcabc4 + globalData_00bcabbc) {
      do {
        if ((int32_t)uPtr7 < 0xc4) {
          fVal1 = (float)(int32_t)(int64_t)ROUND(igi_pointer_float(stackFPtr_1d4));
          *stackFPtr_1e0 = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8);
          stackFPtr_1e0[1] = fVal1;
          stackFPtr_1e0[2] = igi_pointer_float(stackFPtr_1c8);
          stackFPtr_1e0[3] = stackF_1c4;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_1dc))){(const void *)&(stackU_1dc)}), 0, (float)(int64_t)ROUND(*(float *)(arg1 + 0x20) * 255.0));
          uVal6 = (uint32_t)(float)stackU_1dc | 0x4c00;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_1dc))){(const void *)&(stackU_1dc)}), 0, (float)(int64_t)ROUND(*(float *)(arg1 + 0x24) * 255.0));
          uVal6 = uVal6 << 8 | (uint32_t)(float)stackU_1dc;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_1dc))){(const void *)&(stackU_1dc)}), 0, (float)(int64_t)ROUND(*(float *)(arg1 + 0x28) * 255.0));
          stackFPtr_1e0[4] = (float)(uVal6 << 8 | (uint32_t)(float)stackU_1dc);
          stackFPtr_1e0[7] = (float)(int32_t)(int64_t)ROUND(_globalData_00bcabc0 + globalData_00bcabb8);
          stackFPtr_1e0[8] = fVal1;
          stackFPtr_1e0[9] = igi_pointer_float(stackFPtr_1c8);
          stackFPtr_1e0[10] = stackF_1c4;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_1dc))){(const void *)&(stackU_1dc)}), 0, (float)(int64_t)ROUND(*(float *)(arg1 + 0x20) * 255.0));
          uVal6 = (uint32_t)(float)stackU_1dc | 0x4c00;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_1dc))){(const void *)&(stackU_1dc)}), 0, (float)(int64_t)ROUND(*(float *)(arg1 + 0x24) * 255.0));
          uVal6 = uVal6 << 8 | (uint32_t)(float)stackU_1dc;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_1dc))){(const void *)&(stackU_1dc)}), 0, (float)(int64_t)ROUND(*(float *)(arg1 + 0x28) * 255.0));
          stackFPtr_1e0[0xb] = (float)(uVal6 << 8 | (uint32_t)(float)stackU_1dc);
          stackFPtr_1e0[0xe] = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8);
          stackFPtr_1e0[0xf] = fVal1 + 1.0;
          stackFPtr_1e0[0x10] = igi_pointer_float(stackFPtr_1c8);
          stackFPtr_1e0[0x11] = stackF_1c4;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_1dc))){(const void *)&(stackU_1dc)}), 0, (float)(int64_t)ROUND(*(float *)(arg1 + 0x20) * 255.0));
          uVal6 = (uint32_t)(float)stackU_1dc | 0x4c00;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_1dc))){(const void *)&(stackU_1dc)}), 0, (float)(int64_t)ROUND(*(float *)(arg1 + 0x24) * 255.0));
          uVal6 = uVal6 << 8 | (uint32_t)(float)stackU_1dc;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_1dc))){(const void *)&(stackU_1dc)}), 0, (float)(int64_t)ROUND(*(float *)(arg1 + 0x28) * 255.0));
          stackFPtr_1e0[0x12] = (float)(uVal6 << 8 | (uint32_t)(float)stackU_1dc);
          stackFPtr_1e0[0x15] = (float)(int32_t)(int64_t)ROUND(_globalData_00bcabc0 + globalData_00bcabb8);
          stackFPtr_1e0[0x16] = fVal1 + 1.0;
          stackFPtr_1e0[0x17] = igi_pointer_float(stackFPtr_1c8);
          stackFPtr_1e0[0x18] = stackF_1c4;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_1dc))){(const void *)&(stackU_1dc)}), 0, (float)(int64_t)ROUND(*(float *)(arg1 + 0x20) * 255.0));
          uVal6 = (uint32_t)(float)stackU_1dc | 0x4c00;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_1dc))){(const void *)&(stackU_1dc)}), 0, (float)(int64_t)ROUND(*(float *)(arg1 + 0x24) * 255.0));
          uVal6 = uVal6 << 8 | (uint32_t)(float)stackU_1dc;
          stackU_1dc = (int64_t)ROUND(*(float *)(arg1 + 0x28) * 255.0);
          uPtr7 = uPtr7 + 1;
          stackFPtr_1e0[0x19] = (float)(uVal6 << 8 | (uint32_t)(float)stackU_1dc);
          stackFPtr_1e0 = stackFPtr_1e0 + 0x1c;
        }
        else {
          stackFPtr_1f4 = globalData_00bcad00;
          stackU_1f8 = 0x4a4831;
          (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0x10))();
          stackU_1f8 = 0;
          stackUPtr_1fc = uPtr7;
          (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x7c))(globalData_005ca114,2,globalData_00bcad00,iVal8);
          if (globalData_00bcad04 < globalData_00bcad08 + 200) {
            iVal5 = (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0xc))(globalData_00bcad00,0x2020,&stackUPtr_1fc,0);
            globalData_00bcad08 = 200;
            iVal8 = 0;
          }
          else {
            iVal5 = (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0xc))(globalData_00bcad00,0x1020);
            stackFPtr_1e0 = stackFPtr_1e0 + globalData_00bcad08 * 7;
            iVal8 = globalData_00bcad08;
            globalData_00bcad08 = globalData_00bcad08 + 200;
          }
          if (iVal5 != 0) {
            return;
          }
          if (stackFPtr_1e0 == (float *)0x0) {
            return;
          }
          stackFPtr_1d4 = (float *)(uintptr_t)(int64_t)((igi_pointer_float(stackFPtr_1d4) - 4.0));
          uPtr7 = (uint32_t *)0x0;
        }
        stackFPtr_1d4 = (float *)(uintptr_t)(int64_t)((igi_pointer_float(stackFPtr_1d4) + 4.0));
      } while (igi_pointer_float(stackFPtr_1d4) + 4.0 <= _globalData_00bcabc4 + globalData_00bcabbc);
    }
    stackFPtr_1f4 = globalData_00bcad00;
    stackU_1f8 = 0x4a4918;
    (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0x10))();
    if (0 < (int32_t)uPtr7) {
      stackU_1f8 = 0;
      stackUPtr_1fc = uPtr7;
      (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x7c))(globalData_005ca114,2,globalData_00bcad00,iVal8);
    }
    stackU_1f8 = 0;
    stackUPtr_1fc = &stackU_1e4;
    if (globalData_00bcad04 < globalData_00bcad08 + 200) {
      iVal5 = (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0xc))(globalData_00bcad00,0x2020);
      globalData_00bcad08 = 200;
      iVal8 = 0;
      lVal4 = stackU_1dc;
    }
    else {
      iVal5 = (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0xc))(globalData_00bcad00,0x1020);
      stackFPtr_1f4 = stackFPtr_1f4 + globalData_00bcad08 * 7;
      iVal8 = globalData_00bcad08;
      globalData_00bcad08 = globalData_00bcad08 + 200;
      lVal4 = stackU_1dc;
    }
    if ((iVal5 == 0) && (stackFPtr_1f4 != (float *)0x0)) {
      afStack_1b8[0] = 0.1;
      afStack_1b8[1] = 0.9;
      stackFPtr_1b0 = (float *)0x3dcccccd;
      stackU_1ac = 0x3f666666;
      stackFPtr_1c8 = (float *)(uintptr_t)(int64_t)(0x3e4ccccd);
      stackF_1c4 = 0.2;
      stackU_1c0 = 0x3f4ccccd;
      stackFPtr_1bc = (float *)0x3f4ccccd;
      afStack_1a8[0] = 1.0;
      afStack_1a8[1] = -1.0;
      stackFPtr_1a0 = (float *)0x3f800000;
      stackU_19c = 0xbf800000;
      afStack_198[0] = 1.0;
      afStack_198[1] = 1.0;
      stackFPtr_190 = (float *)0xbf800000;
      stackU_18c = 0xbf800000;
      iVal5 = 0;
      do {
        fVal1 = *(float *)(uintptr_t)(int64_t)(((int32_t)afStack_1a8 + iVal5));
        fVal2 = *(float *)(uintptr_t)(int64_t)(((int32_t)afStack_198 + iVal5));
        stackUPtr_1e8 = (uint32_t *)0x0;
        do {
          *stackFPtr_1f4 = (float)(int32_t)(int64_t)
                                     ROUND(_globalData_00bcabc0 * *(float *)(uintptr_t)(int64_t)(((int32_t)afStack_1b8 + iVal5)) +
                                           globalData_00bcabb8);
          fVal3 = (float)(int32_t)stackUPtr_1e8 * *(float *)(uintptr_t)(int64_t)(((int32_t)afStack_198 + iVal5));
          stackFPtr_1f4[1] =
               (float)(int32_t)(int64_t)
                           ROUND(_globalData_00bcabc4 * *(float *)(uintptr_t)(int64_t)(((int32_t)afStack_1b8 + iVal5 + -0x10)) +
                                 globalData_00bcabbc) + fVal3;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_1dc))){(const void *)&(stackU_1dc)}), 0, (float)lVal4);
          stackFPtr_1f4[2] = (float)stackU_1dc;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_1dc))){(const void *)&(stackU_1dc)}), 4, (float)((uint64_t)lVal4 >> 0x20));
          stackFPtr_1f4[3] = igi_subpiece32((const void *)&(stackU_1dc), 4);
          stackFPtr_1f4[4] = -NAN;
          stackFPtr_1f4[7] =
               (float)(int32_t)(int64_t)
                           ROUND(_globalData_00bcabc0 * *(float *)(uintptr_t)(int64_t)(((int32_t)afStack_1b8 + iVal5)) + globalData_00bcabb8
                                ) + fVal1 * 50.0;
          stackFPtr_1f4[8] =
               (float)(int32_t)(int64_t)
                           ROUND(_globalData_00bcabc4 * *(float *)(uintptr_t)(int64_t)(((int32_t)afStack_1b8 + iVal5 + -0x10)) +
                                 globalData_00bcabbc) + fVal3;
          stackFPtr_1f4[9] = (float)stackU_1dc;
          stackFPtr_1f4[10] = igi_subpiece32((const void *)&(stackU_1dc), 4);
          fVal3 = (float)(int32_t)stackUPtr_1e8 * *(float *)(uintptr_t)(int64_t)(((int32_t)afStack_1a8 + iVal5));
          stackFPtr_1f4[0xb] = -NAN;
          stackFPtr_1f4[0xe] =
               (float)(int32_t)(int64_t)
                           ROUND(_globalData_00bcabc0 * *(float *)(uintptr_t)(int64_t)(((int32_t)afStack_1b8 + iVal5)) + globalData_00bcabb8
                                ) + fVal3;
          stackFPtr_1f4[0xf] =
               (float)(int32_t)(int64_t)
                           ROUND(_globalData_00bcabc4 * *(float *)(uintptr_t)(int64_t)(((int32_t)afStack_1b8 + iVal5 + -0x10)) +
                                 globalData_00bcabbc);
          stackFPtr_1f4[0x10] = (float)stackU_1dc;
          stackFPtr_1f4[0x11] = igi_subpiece32((const void *)&(stackU_1dc), 4);
          stackFPtr_1f4[0x12] = -NAN;
          stackFPtr_1f4[0x15] =
               (float)(int32_t)(int64_t)
                           ROUND(_globalData_00bcabc0 * *(float *)(uintptr_t)(int64_t)(((int32_t)afStack_1b8 + iVal5)) + globalData_00bcabb8
                                ) + fVal3;
          stackU_1f0 = (int64_t)
                       ROUND(_globalData_00bcabc4 * *(float *)(uintptr_t)(int64_t)(((int32_t)afStack_1b8 + iVal5 + -0x10)) +
                             globalData_00bcabbc);
          stackFPtr_1f4[0x16] = (float)(int32_t)stackU_1f0 + fVal2 * 50.0;
          stackFPtr_1f4[0x17] = (float)stackU_1dc;
          stackFPtr_1f4[0x18] = igi_subpiece32((const void *)&(stackU_1dc), 4);
          stackFPtr_1f4[0x19] = -NAN;
          stackFPtr_1f4 = stackFPtr_1f4 + 0x1c;
          stackUPtr_1e8 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)stackUPtr_1e8 + 1));
        } while ((int32_t)stackUPtr_1e8 < 2);
        iVal5 = iVal5 + 4;
      } while (iVal5 < 0x10);
      stackU_1dc = lVal4;
      (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0x10))(globalData_00bcad00);
      (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x7c))(globalData_005ca114,2,globalData_00bcad00,iVal8,0x20,0);
    }
  }
  return;
}
