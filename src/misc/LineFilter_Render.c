/*
 * Project I.G.I. (2000) - decompiled function 004A2CD0
 *
 * Name      : LineFilter_Render
 * Module    : misc
 * Signature : uint32_t LineFilter_Render(int32_t arg1)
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

uint32_t LineFilter_Render(int32_t arg1)
{
  uint32_t unique0x0000a400;
  float fVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t uVal5;
  int32_t iVal6;
  float fVal7;
  float * fPtr8;
  uint8_t * uPtr9;
  long double fVal10;
  uint8_t * stackUPtr_1ec;
  float * stackFPtr_1e8;
  float * stackFPtr_1e4;
  float * stackFPtr_1e0;
  int32_t stackI_1dc;
  float * stackFPtr_1d8;
  uint32_t stackU_1d4;
  float * stackFPtr_1d0;
  float * stackFPtr_1cc;
  int32_t stackI_1c8;
  uint64_t * stackUPtr_1c4;
  float stackF_1c0;
  float * stackFPtr_1bc;
  uint8_t stackArr_1b8 [8];
  float * stackFPtr_1b0;
  uint64_t stackU_1ac;
  float * stackFPtr_1a4;
  float stackF_1a0;
  float stackF_19c;
  float * stackFPtr_198;
  uint32_t stackU_194;
  uint32_t stackU_190;
  float * stackFPtr_18c;
  float stackF_188;
  float stackF_184;
  uint32_t stackU_180;
  float * stackFPtr_17c;
  uint32_t stackU_178;
  uint32_t stackU_174;
  uint32_t stackU_170;
  float * stackFPtr_16c;
  uint32_t stackU_168;
  uint32_t stackU_164;
  uint32_t stackU_160;
  float * stackFPtr_15c;
  uint32_t stackU_158;
  uint32_t stackU_154;
  uint32_t stackU_150;
  float * stackFPtr_14c;
  uint32_t stackU_148;
  uint32_t stackU_144;
  uint32_t stackU_140;
  float * stackFPtr_13c;
  uint32_t stackU_138;
  uint32_t stackU_134;
  uint32_t stackU_130;
  float * stackFPtr_12c;
  uint32_t stackU_128;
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
  uint32_t stackU_c0;
  float * stackFPtr_bc;
  uint32_t stackU_b8;
  uint32_t stackU_b4;
  float * stackFPtr_b0;
  uint32_t stackU_ac;
  uint32_t stackU_a8;
  float * stackFPtr_a4;
  uint32_t stackU_a0;
  uint8_t * stackUPtr_9c;
  uint8_t stackArr_40 [64];

  stackUPtr_9c = stackArr_40;
  stackU_a0 = 3;
  stackFPtr_a4 = globalData_005ca114;
  stackU_a8 = 0x4a2d15;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x30))();
  stackU_a8 = 0;
  stackU_ac = 0x2f;
  *(uint32_t *)(globalData_00bcade8 + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcad7c + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcadac + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcadc4 + 4) = 0xffffffff;
  stackFPtr_b0 = globalData_005ca114;
  stackU_b4 = 0x4a2d8e;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackU_b4 = 0;
  stackU_b8 = 0x1c;
  stackFPtr_bc = globalData_005ca114;
  stackU_c0 = 0x4a2d9d;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackU_c0 = 0;
  stackU_c4 = 0x1d;
  stackFPtr_c8 = globalData_005ca114;
  stackU_cc = 0x4a2dac;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackU_cc = 1;
  stackU_d0 = 0x16;
  stackFPtr_d4 = globalData_005ca114;
  stackU_d8 = 0x4a2dbb;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackU_d8 = 0;
  stackU_dc = 0x89;
  stackFPtr_e0 = globalData_005ca114;
  stackU_e4 = 0x4a2dcd;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackU_e4 = 1;
  stackU_e8 = 0x1a;
  stackFPtr_ec = globalData_005ca114;
  stackU_f0 = 0x4a2ddc;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackU_f0 = 0;
  stackU_f4 = 0xf;
  stackFPtr_f8 = globalData_005ca114;
  stackU_fc = 0x4a2deb;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackU_fc = 4;
  stackU_100 = 0x17;
  stackFPtr_104 = globalData_005ca114;
  stackU_108 = 0x4a2dfa;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackU_108 = 1;
  stackU_10c = 7;
  stackFPtr_110 = globalData_005ca114;
  stackU_114 = 0x4a2e09;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackU_114 = 0;
  stackU_118 = 0xe;
  stackFPtr_11c = globalData_005ca114;
  stackU_120 = 0x4a2e18;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackU_120 = 3;
  stackU_124 = 4;
  stackU_128 = 0;
  stackFPtr_12c = globalData_005ca114;
  stackU_130 = 0x4a2e2c;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackU_130 = 2;
  stackU_134 = 5;
  stackU_138 = 0;
  stackFPtr_13c = globalData_005ca114;
  stackU_140 = 0x4a2e40;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackU_140 = 0;
  stackU_144 = 6;
  stackU_148 = 0;
  stackFPtr_14c = globalData_005ca114;
  stackU_150 = 0x4a2e54;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackU_150 = 3;
  stackU_154 = 1;
  stackU_158 = 0;
  stackFPtr_15c = globalData_005ca114;
  stackU_160 = 0x4a2e68;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackU_160 = 2;
  stackU_164 = 2;
  stackU_168 = 0;
  stackFPtr_16c = globalData_005ca114;
  stackU_170 = 0x4a2e7c;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackU_170 = 0;
  stackU_174 = 3;
  stackU_178 = 0;
  stackFPtr_17c = globalData_005ca114;
  stackU_180 = 0x4a2e90;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackU_180 = 1;
  stackF_184 = 1.4013e-45;
  stackF_188 = 1.4013e-45;
  stackFPtr_18c = globalData_005ca114;
  stackU_190 = 0x4a2ea4;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackU_190 = 0;
  stackU_194 = 0;
  stackFPtr_198 = globalData_005ca114;
  stackF_19c = 6.812583e-39;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x8c))();
  stackF_19c = 1.4013e-45;
  stackF_1a0 = 3.78351e-44;
  stackFPtr_1a4 = globalData_005ca114;
  stackU_1ac = ((uint64_t)(((uint64_t)(0x4a2ec5) << 32) | ((uint64_t)((uint32_t)stackU_1ac) & 0xFFFFFFFFULL)));
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackU_1ac = 0x500000013;
  stackFPtr_1b0 = globalData_005ca114;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackArr_1b8))){(const void *)&(stackArr_1b8)}), 4, 0x4a2ed4);
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackArr_1b8))){(const void *)&(stackArr_1b8)}), 4, 6);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackArr_1b8))){(const void *)&(stackArr_1b8)}), 0, 0x14);
  stackFPtr_1bc = globalData_005ca114;
  stackF_1c0 = 6.812647e-39;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackFPtr_18c = *(float **)(arg1 + 0x30);
  stackUPtr_1c4 = &stackU_1ac;
  stackF_1c0 = 0.0;
  if (globalData_00bcad04 < globalData_00bcad08 + 200) {
    stackI_1c8 = 0x2020;
    stackFPtr_1cc = globalData_00bcad00;
    stackFPtr_1d0 = (float *)0x4a2f51;
    iVal2 = (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0xc))();
    globalData_00bcad08 = 200;
    iVal6 = 0;
  }
  else {
    stackI_1c8 = 0x1020;
    stackFPtr_1cc = globalData_00bcad00;
    stackFPtr_1d0 = (float *)0x4a2f15;
    iVal2 = (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0xc))();
    stackFPtr_1bc = stackFPtr_1bc + globalData_00bcad08 * 7;
    iVal6 = globalData_00bcad08;
    globalData_00bcad08 = globalData_00bcad08 + 200;
  }
  if ((iVal2 == 0) && (stackFPtr_1bc != (float *)0x0)) {
    fPtr8 = (float *)0x0;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackArr_1b8))){(const void *)&(stackArr_1b8)}), 0, globalData_00bcabbc);
    if (globalData_00bcabbc + 4.0 <= _globalData_00bcabc4 + globalData_00bcabbc) {
      do {
        if ((int32_t)fPtr8 < 200) {
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackArr_1b8))){(const void *)&(stackArr_1b8)}), 4, igi_subpiece64((const void *)&((__typeof__((int64_t)ROUND((float)igi_subpiece32((const void *)&(stackArr_1b8), 0)))){(int64_t)ROUND((float)igi_subpiece32((const void *)&(stackArr_1b8), 0))}), 0));
          fVal1 = (float)(int32_t)igi_subpiece32((const void *)&(stackArr_1b8), 4);
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackArr_1b8))){(const void *)&(stackArr_1b8)}), 4, igi_subpiece64((const void *)&((__typeof__((int64_t)ROUND(globalData_00bcabb8))){(int64_t)ROUND(globalData_00bcabb8)}), 0));
          *stackFPtr_1bc = (float)(int32_t)igi_subpiece32((const void *)&(stackArr_1b8), 4);
          stackFPtr_1bc[1] = fVal1;
          stackFPtr_1bc[2] = stackF_188;
          stackFPtr_1bc[3] = stackF_184;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackArr_1b8))){(const void *)&(stackArr_1b8)}), 4, igi_subpiece64((const void *)&((__typeof__((int64_t)ROUND(*(float *)(arg1 + 0x20) * 255.0))){(int64_t)ROUND(*(float *)(arg1 + 0x20) * 255.0)}), 0));
          uVal5 = igi_subpiece32((const void *)&(stackArr_1b8), 4) | 0x4c00;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackArr_1b8))){(const void *)&(stackArr_1b8)}), 4, igi_subpiece64((const void *)&((__typeof__((int64_t)ROUND(*(float *)(arg1 + 0x24) * 255.0))){(int64_t)ROUND(*(float *)(arg1 + 0x24) * 255.0)}), 0));
          uVal5 = uVal5 << 8 | igi_subpiece32((const void *)&(stackArr_1b8), 4);
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackArr_1b8))){(const void *)&(stackArr_1b8)}), 4, igi_subpiece64((const void *)&((__typeof__((int64_t)ROUND(*(float *)(arg1 + 0x28) * 255.0))){(int64_t)ROUND(*(float *)(arg1 + 0x28) * 255.0)}), 0));
          stackFPtr_1bc[4] = (float)(uVal5 << 8 | igi_subpiece32((const void *)&(stackArr_1b8), 4));
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackArr_1b8))){(const void *)&(stackArr_1b8)}), 4, igi_subpiece64((const void *)&((__typeof__((int64_t)ROUND(_globalData_00bcabc0 + globalData_00bcabb8))){(int64_t)ROUND(_globalData_00bcabc0 + globalData_00bcabb8)}), 0));
          stackU_1ac = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackArr_1b8), 4)) << 32) | ((uint64_t)((uint32_t)stackU_1ac) & 0xFFFFFFFFULL)));
          stackFPtr_1bc[7] = (float)(int32_t)igi_subpiece32((const void *)&(stackArr_1b8), 4);
          stackFPtr_1bc[8] = fVal1;
          stackFPtr_1bc[9] = stackF_188;
          stackFPtr_1bc[10] = stackF_184;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackArr_1b8))){(const void *)&(stackArr_1b8)}), 4, igi_subpiece64((const void *)&((__typeof__((int64_t)ROUND(*(float *)(arg1 + 0x20) * 255.0))){(int64_t)ROUND(*(float *)(arg1 + 0x20) * 255.0)}), 0));
          uVal5 = igi_subpiece32((const void *)&(stackArr_1b8), 4) | 0x4c00;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackArr_1b8))){(const void *)&(stackArr_1b8)}), 4, igi_subpiece64((const void *)&((__typeof__((int64_t)ROUND(*(float *)(arg1 + 0x24) * 255.0))){(int64_t)ROUND(*(float *)(arg1 + 0x24) * 255.0)}), 0));
          uVal5 = uVal5 << 8 | igi_subpiece32((const void *)&(stackArr_1b8), 4);
          unique0x0000a400 = (int64_t)ROUND(*(float *)(arg1 + 0x28) * 255.0);
          fPtr8 = (float *)(uintptr_t)(int64_t)(((int32_t)fPtr8 + 2));
          stackFPtr_1bc[0xb] = (float)(uVal5 << 8 | igi_subpiece32((const void *)&(stackArr_1b8), 4));
          stackFPtr_1bc = stackFPtr_1bc + 0xe;
        }
        else {
          stackFPtr_1d0 = globalData_00bcad00;
          stackU_1d4 = 0x4a30ed;
          (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0x10))();
          stackU_1d4 = 0;
          stackFPtr_1e0 = globalData_00bcad00;
          stackFPtr_1e4 = (float *)0x2;
          stackFPtr_1e8 = globalData_005ca114;
          stackUPtr_1ec = (uint8_t *)0x4a3105;
          stackI_1dc = iVal6;
          stackFPtr_1d8 = fPtr8;
          (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x7c))();
          stackUPtr_1ec = (uint8_t *)0x0;
          if (globalData_00bcad04 < globalData_00bcad08 + 200) {
            iVal2 = (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0xc))(globalData_00bcad00,0x2020,&stackFPtr_1d8);
            globalData_00bcad08 = 200;
            iVal6 = 0;
          }
          else {
            iVal2 = (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0xc))(globalData_00bcad00,0x1020);
            stackFPtr_1bc = stackFPtr_1bc + globalData_00bcad08 * 7;
            iVal6 = globalData_00bcad08;
            globalData_00bcad08 = globalData_00bcad08 + 200;
          }
          if (iVal2 != 0) {
            return;
          }
          if (stackFPtr_1bc == (float *)0x0) {
            return;
          }
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackArr_1b8))){(const void *)&(stackArr_1b8)}), 0, (float)igi_subpiece32((const void *)&(stackArr_1b8), 0) - 4.0);
          fPtr8 = (float *)0x0;
        }
        igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackArr_1b8))){(const void *)&(stackArr_1b8)}), 0, (float)igi_subpiece32((const void *)&(stackArr_1b8), 0) + 4.0);
      } while ((float)igi_subpiece32((const void *)&(stackArr_1b8), 0) + 4.0 <= _globalData_00bcabc4 + globalData_00bcabbc);
    }
    stackFPtr_1d0 = globalData_00bcad00;
    stackU_1d4 = 0x4a31cc;
    (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0x10))();
    if (0 < (int32_t)fPtr8) {
      stackU_1d4 = 0;
      stackFPtr_1e0 = globalData_00bcad00;
      stackFPtr_1e4 = (float *)0x2;
      stackFPtr_1e8 = globalData_005ca114;
      stackUPtr_1ec = (uint8_t *)(uintptr_t)(int64_t)(0x4a31e8);
      stackI_1dc = iVal6;
      stackFPtr_1d8 = fPtr8;
      (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x7c))();
    }
    if (0.0 < stackF_1a0) {
      fVal1 = stackF_1a0 * 10.0;
      stackFPtr_1b0 = (float *)0x3f800000;
      if (fVal1 < 1.0) {
        stackFPtr_1b0 = (float *)(uintptr_t)(int64_t)((1.0 / fVal1));
        fVal1 = 1.0;
      }
      stackU_1d4 = 0;
      igi_assign_bytes((void *)stackArr_1b8, sizeof stackArr_1b8, &(__typeof__((int64_t)ROUND(fVal1))){ (int64_t)ROUND(fVal1) }, sizeof((int64_t)ROUND(fVal1)));
      iVal6 = igi_subpiece32((const void *)&(stackArr_1b8), 0);
      stackFPtr_1d8 = &stackF_1c0;
      if (globalData_00bcad04 < globalData_00bcad08 + 200) {
        stackI_1dc = 0x2020;
        stackFPtr_1e0 = globalData_00bcad00;
        stackFPtr_1e4 = (float *)0x4a329f;
        iVal3 = (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0xc))();
        globalData_00bcad08 = 200;
        iVal2 = 0;
      }
      else {
        stackI_1dc = 0x1020;
        stackFPtr_1e0 = globalData_00bcad00;
        stackFPtr_1e4 = (float *)0x4a3268;
        iVal3 = (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0xc))();
        stackFPtr_1d0 = stackFPtr_1d0 + globalData_00bcad08 * 7;
        iVal2 = globalData_00bcad08;
        globalData_00bcad08 = globalData_00bcad08 + 200;
      }
      if ((iVal3 == 0) && (stackFPtr_1d0 != (float *)0x0)) {
        uPtr9 = (uint8_t *)0x0;
        igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackArr_1b8))){(const void *)&(stackArr_1b8)}), 4, stackF_1c0 + globalData_00bcabbc);
        stackFPtr_1cc = (float *)globalData_00bcabbc;
        if ((float)igi_subpiece32((const void *)&(stackArr_1b8), 4) <= _globalData_00bcabc4 + globalData_00bcabbc) {
          do {
            iVal3 = 0;
            if (0 < iVal6) {
              do {
                if ((int32_t)uPtr9 < 200) {
                  stackFPtr_1bc = (float *)(uintptr_t)(int64_t)((int64_t)ROUND(igi_pointer_float(stackFPtr_1cc)));
                  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackArr_1b8))){(const void *)&(stackArr_1b8)}), 0, igi_subpiece64((const void *)&((__typeof__((uint64_t)(int64_t)ROUND(igi_pointer_float(stackFPtr_1cc)) >> 0x20)){(uint64_t)(int64_t)ROUND(igi_pointer_float(stackFPtr_1cc)) >> 0x20}), 0));
                  stackFPtr_1e4 = (float *)&globalData_00935bf0;
                  stackFPtr_1bc = (float *)(uintptr_t)(int64_t)((float)(int32_t)stackFPtr_1bc);
                  stackFPtr_1e8 = (float *)0x4a3325;
                  fVal10 = (long double)Random_Float();
                  stackFPtr_1e8 = (float *)&globalData_00935bf0;
                  *stackFPtr_1d0 = (float)(fVal10 * (long double)_globalData_00bcabc0 + (long double)globalData_00bcabb8);
                  stackFPtr_1d0[1] = igi_pointer_float(stackFPtr_1bc);
                  stackFPtr_1d0[2] = stackF_19c;
                  stackFPtr_1d0[3] = igi_pointer_float(stackFPtr_198);
                  stackUPtr_1ec = (uint8_t *)0x4a3362;
                  fVal10 = (long double)Random_Float();
                  stackUPtr_1ec = &globalData_00935bf0;
                  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_1ac))){(const void *)&(stackU_1ac)}), 0, (uint32_t)(int64_t)ROUND(fVal10 * (long double)255.0));
                  uVal5 = (uint32_t)stackU_1ac;
                  stackU_1ac = (int64_t)ROUND(igi_pointer_float(stackFPtr_1b0) * 255.0);
                  fVal7 = (float)((((uint32_t)stackU_1ac << 8 | uVal5) << 8 | uVal5) << 8 | uVal5);
                  stackFPtr_1d0[4] = fVal7;
                  stackFPtr_1d0 = stackFPtr_1d0 + 7;
                  fVal10 = (long double)Random_Float();
                  *stackFPtr_1d0 = (float)(fVal10 * (long double)50.0 + (long double)stackFPtr_1d0[-7]);
                  fVal1 = _globalData_00bcabc0 + globalData_00bcabb8;
                  if (*stackFPtr_1d0 < fVal1) {
                    fVal1 = *stackFPtr_1d0;
                  }
                  *stackFPtr_1d0 = fVal1;
                  stackFPtr_1d0[1] = igi_pointer_float(stackFPtr_1bc);
                  stackFPtr_1d0[2] = stackF_19c;
                  stackFPtr_1d0[3] = igi_pointer_float(stackFPtr_198);
                  stackFPtr_1d0[4] = fVal7;
                  stackFPtr_1d0 = stackFPtr_1d0 + 7;
                  uPtr9 = uPtr9 + 2;
                  iVal6 = stackI_1c8;
                }
                else {
                  stackFPtr_1e4 = globalData_00bcad00;
                  stackFPtr_1e8 = (float *)0x4a3427;
                  (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0x10))();
                  stackFPtr_1e8 = (float *)0x0;
                  stackUPtr_1ec = uPtr9;
                  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x7c))(globalData_005ca114,2,globalData_00bcad00,iVal2);
                  if (globalData_00bcad04 < globalData_00bcad08 + 200) {
                    iVal4 = (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0xc))
                                      (globalData_00bcad00,0x2020,&stackUPtr_1ec,0);
                    globalData_00bcad08 = 200;
                    iVal2 = 0;
                  }
                  else {
                    iVal4 = (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0xc))(globalData_00bcad00,0x1020);
                    stackFPtr_1d0 = stackFPtr_1d0 + globalData_00bcad08 * 7;
                    iVal2 = globalData_00bcad08;
                    globalData_00bcad08 = globalData_00bcad08 + 200;
                  }
                  if (iVal4 != 0) {
                    return;
                  }
                  if (stackFPtr_1d0 == (float *)0x0) {
                    return;
                  }
                  uPtr9 = (uint8_t *)0x0;
                }
                iVal3 = iVal3 + 1;
              } while (iVal3 < iVal6);
            }
            stackFPtr_1cc = (float *)igi_subpiece32((const void *)&(stackArr_1b8), 4);
            igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackArr_1b8))){(const void *)&(stackArr_1b8)}), 4, stackF_1c0 + (float)igi_subpiece32((const void *)&(stackArr_1b8), 4));
          } while ((float)igi_subpiece32((const void *)&(stackArr_1b8), 4) <= _globalData_00bcabc4 + globalData_00bcabbc);
        }
        stackFPtr_1e4 = globalData_00bcad00;
        stackFPtr_1e8 = (float *)0x4a3502;
        (**(CodePointer **)((int32_t)*globalData_00bcad00 + 0x10))();
        if (0 < (int32_t)uPtr9) {
          stackFPtr_1e8 = (float *)0x0;
          stackUPtr_1ec = uPtr9;
          (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x7c))(globalData_005ca114,2,globalData_00bcad00,iVal2);
        }
      }
    }
  }
  return;
}
