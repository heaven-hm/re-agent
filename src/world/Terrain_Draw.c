/*
 * Project I.G.I. (2000) - decompiled function 00512C30
 *
 * Name      : Terrain_Draw
 * Module    : world
 * Signature : uint32_t Terrain_Draw(uint32_t arg1, double arg2)
 * Evidence  : CFG gate FAIL, structural score 0.667, confidence 4/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Terrain_Draw(uint32_t arg1, double arg2)
{
  uint32_t _iStack00000070;
  uint32_t _bStack000001c0;
  uint32_t _stackU_174;
  uint32_t register0x00000010;
  float * fPtr1;
  float fVal2;
  uint8_t bVal3;
  char cVal4;
  float fVal5;
  float fVal6;
  int32_t iVal7;
  uint32_t uVal8;
  float * fPtr9;
  int32_t iVal10;
  uint8_t bVal11;
  int32_t * ptrVal12;
  uint32_t uVal13;
  uint8_t bVal14;
  uint32_t unaffEBX;
  uint8_t * bPtr15;
  float ** fPtrPtr16;
  uint32_t unaffEBP;
  uint32_t * uPtr17;
  uint32_t unaffESI;
  uint32_t * uPtr18;
  float * fPtr19;
  float * fPtr20;
  uint32_t * uPtr21;
  int32_t iVal22;
  uint32_t unaffEDI;
  uint64_t * uPtr23;
  uint32_t uVal24;
  float * fPtr25;
  float * fPtr26;
  uint8_t * bPtr27;
  int32_t iVal28;
  long double fVal29;
  long double fVal30;
  uint64_t uStack00000048;
  double inStack00000050;
  double inStack00000058;
  uint8_t bStack00000060;
  int32_t iStack00000070;
  float fStack000000a0;
  uint32_t inStack000000ac;
  uint32_t inStack000000b0;
  uint32_t inStack000000b8;
  uint32_t inStack000000bc;
  uint32_t uStack000000e0;
  uint8_t bStack00000100;
  uint32_t uStack00000120;
  uint32_t uStack00000160;
  float fStack00000198;
  uint32_t uStack000001a0;
  uint32_t inStack000001ac;
  uint8_t bStack000001c0;
  uint32_t inStack000001d4;
  uint32_t uStack000001e0;
  uint8_t stackArr_7ffffffe [2];
  float afStack_7ffffffc [536870758];
  uint32_t stackArr_264 [16];
  uint32_t stackArr_224 [16];
  uint32_t stackArr_1e4 [4];
  uint32_t stackU_1d4;
  float * stackFPtr_1d0;
  uint32_t stackU_1cc;
  int32_t * piStack_1c8;
  uint32_t stackU_1c4;
  float * stackFPtr_1c0;
  int32_t stackI_1bc;
  int32_t stackI_1b8;
  uint32_t stackU_1b4;
  float * stackFPtr_1b0;
  uint32_t stackU_1ac;
  float stackF_1a8;
  float ** ppfStack_1a4;
  int32_t * piStack_1a0;
  uint32_t stackU_19c;
  uint32_t * stackUPtr_198;
  uint32_t stackU_194;
  float * stackFPtr_190;
  uint32_t stackU_18c;
  uint8_t * stackBPtr_188;
  float * apfStack_184 [4];
  uint32_t stackU_174;
  uint8_t stackB_171;
  float * stackFPtr_170;
  float * stackFPtr_16c;
  int32_t aiStack_168 [2];
  float * stackFPtr_160;
  float * stackFPtr_15c;
  float * stackFPtr_158;
  uint64_t stackU_154;
  uint32_t stackU_14c;
  uint32_t stackU_148;
  float * stackFPtr_144;
  float * stackFPtr_140;
  float stackF_13c;
  float * stackFPtr_138;
  float stackF_134;
  float * stackFPtr_130;
  float stackF_12c;
  float stackF_128;
  float stackF_124;
  float * stackFPtr_120;
  uint32_t stackU_11c;
  float * stackFPtr_118;
  float * stackFPtr_114;
  float * stackFPtr_110;
  uint32_t * stackUPtr_10c;
  float stackF_108;
  float stackF_104;
  float * stackFPtr_100;
  float stackF_fc;
  float stackF_f8;
  float stackF_f4;
  float * stackFPtr_f0;
  float stackF_ec;
  float stackF_e8;
  float * stackFPtr_e4;
  float stackF_e0;
  float stackF_dc;
  float * stackFPtr_d8;
  float stackF_d4;
  uint32_t stackU_d0;
  float * stackFPtr_cc;
  float stackF_c8;
  float stackF_c4;
  float * stackFPtr_c0;
  float stackF_bc;
  float stackF_b8;
  float * stackFPtr_b4;
  float stackF_b0;
  float stackF_ac;
  float * stackFPtr_a8;
  float stackF_a4;
  uint32_t stackU_a0;
  float * stackFPtr_9c;
  uint32_t stackU_98;
  float stackF_94;
  float * stackFPtr_90;
  float stackF_8c;
  float stackF_88;
  float * stackFPtr_84;
  uint32_t stackU_80;
  uint32_t stackU_7c;
  float * stackFPtr_78;
  float stackF_74;
  uint32_t stackU_70;
  float * stackFPtr_6c;
  uint32_t stackU_68;
  uint32_t stackU_64;
  float * stackFPtr_60;
  uint32_t stackU_5c;
  uint32_t stackU_58;
  float * stackFPtr_54;
  uint32_t stackU_50;
  uint32_t stackU_4c;
  float * stackFPtr_48;
  uint32_t stackU_44;
  uint32_t stackU_40;
  float * stackFPtr_3c;
  float * stackFPtr_38;
  uint32_t * stackUPtr_34;
  float * stackFPtr_30;
  float ** ppfStack_2c;
  float * stackFPtr_28;
  float * stackFPtr_24;
  uint32_t * stackUPtr_20;
  float * stackFPtr_1c;
  int32_t * piStack_18;
  float * stackFPtr_14;

  Unresolved_004A54A0();
  inStack000000ac = globalData_00bcabd0;
  inStack000000b0 = globalData_00bcabd4;
  inStack000000bc = globalData_00bcabdc;
  inStack000000b8 = globalData_00bcabd8;
  fVal2 = 1.0 / (1.0 - globalData_00bcada0 / globalData_00bcadc8);
  _globalData_00a7f894 = -((globalData_00bcad8c - globalData_00bcadb4) * _globalData_00bcad70 * globalData_00bcada0 * fVal2);
  _globalData_00a7e074 = (globalData_00bcad8c - globalData_00bcadb4) * fVal2 + globalData_00bcadb4;
  *(uint32_t *)(globalData_00bcade8 + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcad7c + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcadac + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcadc4 + 4) = 0xffffffff;
  _globalData_00a7f860 = 0;
  _globalData_00a7f864 = 0;
  stackFPtr_14 = (float *)0x512cf6;
  iVal7 = Display_GetMode();
  _globalData_00a7f868 = *(uint32_t *)(iVal7 + 4);
  stackFPtr_14 = (float *)0x512d03;
  iVal7 = Display_GetMode();
  _globalData_00a7f86c = *(uint32_t *)(iVal7 + 8);
  iStack00000070 = (int32_t)(int64_t)ROUND(_globalData_00a7da30 * -255.0);
  _globalData_00a7f870 = globalData_00bcadb4;
  iVal7 = iStack00000070 * 0x100;
  _globalData_00a7f874 = globalData_00bcad8c;
  iStack00000070 = (int32_t)(int64_t)ROUND(_globalData_00a7da34 * -255.0);
  iVal7 = iVal7 + iStack00000070;
  stackFPtr_14 = &fStack00000198;
  _iStack00000070 = (int64_t)ROUND(_globalData_00a7da38 * 255.0);
  globalData_00a7e068 = iStack00000070 + iVal7 * -0x100;
  uPtr21 = &fStack00000198;
  for (iVal7 = 0x10; iVal7 != 0; iVal7 = iVal7 + -1) {
    *uPtr21 = 0;
    uPtr21 = uPtr21 + 1;
  }
  fStack00000198 = 1.0;
  inStack000001ac = 0x3f800000;
  _bStack000001c0 = 0x3f800000;
  inStack000001d4 = 0x3f800000;
  piStack_18 = (int32_t *)0x1;
  stackFPtr_1c = globalData_005ca114;
  stackUPtr_20 = (uint32_t *)0x512dd0;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x2c))();
  stackUPtr_20 = (uint32_t *)&globalData_00a7f860;
  stackFPtr_24 = globalData_005ca114;
  stackFPtr_28 = (float *)0x512de0;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x34))();
  stackFPtr_28 = (float *)0x1;
  ppfStack_2c = (float **)0x88;
  stackFPtr_30 = globalData_005ca114;
  stackUPtr_34 = (uint32_t *)0x512df2;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUPtr_34 = globalData_00a7da18;
  stackFPtr_38 = (float *)0x26;
  stackFPtr_3c = globalData_005ca114;
  stackU_40 = 0x512e06;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackU_40 = 0;
  stackU_44 = 0x23;
  stackFPtr_48 = globalData_005ca114;
  stackU_4c = 0x512e14;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackU_4c = 3;
  stackU_50 = 0x8c;
  stackFPtr_54 = globalData_005ca114;
  stackU_58 = 0x512e26;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackU_58 = 1;
  stackU_5c = 0x30;
  stackFPtr_60 = globalData_005ca114;
  stackU_64 = 0x512e35;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackU_40 = 0x46ea6000;
  stackU_64 = 0x461c4000;
  stackU_68 = 0x24;
  stackFPtr_6c = globalData_005ca114;
  stackU_70 = 0x512e57;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackU_70 = stackU_4c;
  stackF_74 = 5.1848e-44;
  stackFPtr_78 = globalData_005ca114;
  stackU_7c = 0x512e69;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackU_7c = 0;
  stackU_80 = 0x2f;
  stackFPtr_84 = globalData_005ca114;
  stackF_88 = 7.455344e-39;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackF_88 = 0.0;
  stackF_8c = 3.78351e-44;
  stackFPtr_90 = globalData_005ca114;
  stackF_94 = 7.455363e-39;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackF_94 = 1.4013e-45;
  stackU_98 = 0x16;
  stackFPtr_9c = globalData_005ca114;
  stackU_a0 = 0x512e94;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackU_a0 = 0;
  stackF_a4 = 1.91978e-43;
  stackFPtr_a8 = globalData_005ca114;
  stackF_ac = 7.455408e-39;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackF_ac = 1.4013e-45;
  stackF_b0 = 1.97583e-43;
  stackFPtr_b4 = globalData_005ca114;
  stackF_b8 = 7.455433e-39;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackF_b8 = 1.4013e-45;
  stackF_bc = 3.64338e-44;
  stackFPtr_c0 = globalData_005ca114;
  stackF_c4 = 7.455454e-39;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackF_c4 = 0.0;
  stackF_c8 = 2.10195e-44;
  stackFPtr_cc = globalData_005ca114;
  stackU_d0 = 0x512ed4;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackU_d0 = globalData_00bcad78;
  stackF_d4 = 9.80909e-45;
  stackFPtr_d8 = globalData_005ca114;
  stackF_dc = 7.455502e-39;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackF_dc = 1.4013e-45;
  stackF_e0 = 1.96182e-44;
  stackFPtr_e4 = globalData_005ca114;
  stackF_e8 = 7.455523e-39;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackF_e8 = 0.0;
  stackF_ec = 4.06377e-44;
  stackFPtr_f0 = globalData_005ca114;
  stackF_f4 = 7.455543e-39;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackF_f4 = 2.8026e-45;
  stackF_f8 = 2.38221e-44;
  stackF_fc = 0.0;
  stackFPtr_100 = globalData_005ca114;
  stackF_104 = 7.455569e-39;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackF_104 = 2.8026e-45;
  stackF_108 = 2.24208e-44;
  stackUPtr_10c = (uint32_t *)0x0;
  stackFPtr_110 = globalData_005ca114;
  stackFPtr_114 = (float *)0x512f2b;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackFPtr_114 = (float *)0x3;
  stackFPtr_118 = (float *)0xc;
  stackU_11c = 0;
  stackFPtr_120 = globalData_005ca114;
  stackF_124 = 7.455622e-39;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackF_124 = 2.8026e-45;
  stackF_128 = 2.52234e-44;
  stackF_12c = 0.0;
  stackFPtr_130 = globalData_005ca114;
  stackF_134 = 7.455649e-39;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackF_134 = 0.0;
  stackFPtr_138 = (float *)0xb;
  stackF_13c = 0.0;
  stackFPtr_140 = globalData_005ca114;
  stackFPtr_144 = (float *)0x512f63;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackFPtr_144 = (float *)0x1;
  stackU_148 = 4;
  stackU_14c = 0;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_154))){(const void *)&(stackU_154)}), 0, (uint8_t *)0x512f76);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_154))){(const void *)&(stackU_154)}), 4, globalData_005ca114);
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackU_154 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackU_154), 4)) << 32) | ((uint64_t)(4) & 0xFFFFFFFFULL)));
  stackFPtr_158 = (float *)0x1;
  stackFPtr_15c = (float *)0x0;
  stackFPtr_160 = globalData_005ca114;
  aiStack_168[1] = 0x512f89;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  aiStack_168[1] = 2;
  aiStack_168[0] = 2;
  stackFPtr_16c = (float *)0x0;
  stackFPtr_170 = globalData_005ca114;
  _stackU_174 = 0x512f9c;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackU_174 = 0;
  stackB_171 = 0;
  apfStack_184[3] = (float *)0x3;
  apfStack_184[2] = (float *)0x0;
  apfStack_184[1] = globalData_005ca114;
  apfStack_184[0] = (float *)0x512fae;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  apfStack_184[0] = (float *)0x1;
  stackBPtr_188 = (uint8_t *)0x1;
  stackU_18c = 1;
  stackFPtr_190 = globalData_005ca114;
  stackU_194 = 0x512fc2;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackU_194 = 0;
  globalData_00a7e078 = (float *)0x0;
  stackUPtr_198 = &globalData_00a7f89c;
  stackU_19c = 0x2020;
  piStack_1a0 = globalData_00a7f890;
  ppfStack_1a4 = (float **)0x512fde;
  iVal7 = (**(CodePointer **)(*globalData_00a7f890 + 0xc))();
  if (iVal7 == 0) {
    globalData_00c28fbc = globalData_00c28fbc + globalData_00b16c9c;
    stackFPtr_84 = (float *)(uintptr_t)(int64_t)((float)_globalData_00c31088);
    uPtr21 = &globalData_00bcab08;
    uPtr18 = (uint32_t *)((int32_t)register0x00000010 + -0x10);
    for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
      *uPtr18 = *uPtr21;
      uPtr21 = uPtr21 + 1;
      uPtr18 = uPtr18 + 1;
    }
    _globalData_00c28fb8 = 0;
    stackUPtr_10c = &globalData_00b12c60;
    fPtr9 = (float *)&globalData_00bcaae0;
    fPtr19 = &stackF_c4;
    for (iVal7 = 10; iVal7 != 0; iVal7 = iVal7 + -1) {
      *fPtr19 = *fPtr9;
      fPtr9 = fPtr9 + 1;
      fPtr19 = fPtr19 + 1;
    }
    stackFPtr_90 = (float *)globalData_00b16c9c;
    stackFPtr_78 = (float *)globalData_00c28fc0;
    stackFPtr_140 = (float *)0x0;
    if (0 < globalData_00b16c9c) {
      stackF_94 = (float)(double)((uint64_t)(((uint64_t)(unaffESI) << 32) | ((uint64_t)(unaffEDI) & 0xFFFFFFFFULL)));
      stackF_8c = (float)(double)((uint64_t)(((uint64_t)(unaffEBX) << 32) | ((uint64_t)(unaffEBP) & 0xFFFFFFFFULL)));
      stackF_74 = (float)(double)((uint64_t)(((uint64_t)(arg1) << 32) | ((uint64_t)(0x461c4000) & 0xFFFFFFFFULL)));
label_0051308b:
      uPtr21 = (uint32_t *)*stackUPtr_10c;
      uPtr18 = uPtr21;
      uPtr23 = &uStack00000048;
      for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
        *(uint32_t *)uPtr23 = *uPtr18;
        uPtr18 = uPtr18 + 1;
        uPtr23 = (uint64_t *)((int32_t)uPtr23 + 4);
      }
      stackF_12c = -stackF_94;
      stackF_128 = -stackF_8c;
      stackF_124 = -stackF_74;
      if (uPtr21 != (uint32_t *)0x0) {
        stackFPtr_190 = &arg2;
        stackBPtr_188 = &bStack00000060;
        uVal13 = uPtr21[6];
        aiStack_168[1] = uVal13 & 0xffff;
        stackFPtr_130 = (float *)((int32_t)uVal13 >> 0x10);
        fPtr9 = (float *)(uPtr21 + 8);
        apfStack_184[1] = (float *)(0x40000000 >> ((uint8_t)uPtr21[7] & 0x1f));
        stackFPtr_158 = (float *)(uintptr_t)(int64_t)((0.375 / (float)(1 << (0x19 - (uint8_t)uPtr21[7] & 0x1f))));
        if ((double)(int32_t)apfStack_184[1] * 1.7300000190734863 +
            (double)stackF_ac * (uStack00000048 - (double)((uint64_t)(((uint64_t)(unaffESI) << 32) | ((uint64_t)(unaffEDI) & 0xFFFFFFFFULL)))) +
            (double)igi_pointer_float(stackFPtr_a8) * (inStack00000050 - (double)((uint64_t)(((uint64_t)(unaffEBX) << 32) | ((uint64_t)(unaffEBP) & 0xFFFFFFFFULL))))
            + (double)stackF_a4 * (inStack00000058 - (double)((uint64_t)(((uint64_t)(arg1) << 32) | ((uint64_t)(0x461c4000) & 0xFFFFFFFFULL)))) <
            (double)globalData_00bcadcc) {
          stackU_148 = 0;
          stackU_18c = 0;
          apfStack_184[3] = (float *)0x0;
          apfStack_184[2] = (float *)((int32_t)register0x00000010 + 0x260);
          iVal7 = -((int32_t)register0x00000010 + 0x360);
          ptrVal12 = (int32_t *)((int32_t)register0x00000010 + 0xb68);
          fPtr19 = fPtr9;
          fPtr25 = (float *)((int32_t)register0x00000010 + 0x360);
          while( true ) {
            fPtr20 = (float *)(uintptr_t)(int64_t)((*fPtr19 + stackF_12c));
            stackF_c8 = fPtr19[2];
            stackFPtr_cc = (float *)(uintptr_t)(int64_t)(fPtr19[1]);
            stackF_88 = fPtr19[3];
            fPtr19 = fPtr19 + 4;
            fPtr26 = fPtr20;
            if (igi_pointer_float(fPtr20) < 0.0) {
              fPtr26 = (float *)(uintptr_t)(int64_t)(-igi_pointer_float(fPtr20));
            }
            apfStack_184[1] = (float *)(uintptr_t)(int64_t)((igi_pointer_float(stackFPtr_cc) + stackF_128));
            apfStack_184[0] = apfStack_184[1];
            if (igi_pointer_float(apfStack_184[1]) < 0.0) {
              apfStack_184[0] = (float *)(uintptr_t)(int64_t)(-igi_pointer_float(apfStack_184[1]));
            }
            if (igi_pointer_float(fPtr26) < igi_pointer_float(apfStack_184[0])) {
              fPtr26 = apfStack_184[0];
            }
            apfStack_184[0] = (float *)(uintptr_t)(int64_t)((stackF_c8 + stackF_124));
            if (igi_pointer_float(apfStack_184[0]) < 0.0) {
              apfStack_184[0] = (float *)(uintptr_t)(int64_t)(-igi_pointer_float(apfStack_184[0]));
            }
            if (igi_pointer_float(fPtr26) < igi_pointer_float(apfStack_184[0])) {
              fPtr26 = apfStack_184[0];
            }
            fVal2 = (igi_pointer_float(fPtr26) * igi_pointer_float(stackFPtr_158) - igi_pointer_float(stackFPtr_84)) * igi_pointer_float(stackFPtr_78);
            if (0.0 <= fVal2) {
              if (1.0 < fVal2) {
                fVal2 = 1.0;
              }
            }
            else {
              fVal2 = 0.0;
            }
            *apfStack_184[2] = fVal2;
            if (0.01 < fVal2) {
              stackU_148 = stackU_148 | 2;
            }
            if (fVal2 < 0.99) {
              stackU_148 = stackU_148 | 1;
            }
            fVal2 = 1.0 - fVal2;
            stackF_c8 = fVal2 * stackF_88 + stackF_c8;
            igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_154))){(const void *)&(stackU_154)}), 0, (uint8_t *)(uintptr_t)(int64_t)((int64_t)ROUND(fVal2 * 255.0)));
            uVal24 = (uint32_t)(uint8_t *)stackU_154 |
                     ((int32_t)(uint8_t *)stackU_154 << 8 | (uint32_t)(uint8_t *)stackU_154) << 8;
            stackU_154 = (int64_t)ROUND(fVal2 * 255.0 * fVal2);
            fVal2 = stackF_c8 + stackF_124;
            uVal8 = (uint32_t)(uint8_t *)stackU_154 |
                    ((int32_t)(uint8_t *)stackU_154 << 8 | (uint32_t)(uint8_t *)stackU_154) << 8;
            stackF_108 = igi_pointer_float(fPtr20) * stackF_c4 +
                         igi_pointer_float(apfStack_184[1]) * igi_pointer_float(stackFPtr_c0) + fVal2 * stackF_bc;
            stackF_104 = igi_pointer_float(fPtr20) * stackF_b8 +
                         igi_pointer_float(apfStack_184[1]) * igi_pointer_float(stackFPtr_b4) + fVal2 * stackF_b0;
            stackFPtr_100 = (float *)(uintptr_t)(int64_t)((igi_pointer_float(fPtr20) * stackF_ac +
                                   igi_pointer_float(apfStack_184[1]) * igi_pointer_float(stackFPtr_a8) + fVal2 * stackF_a4));
            if (igi_pointer_float(stackFPtr_100) < globalData_00bcadc0) {
              apfStack_184[3] = (float *)0x1;
              *fPtr25 = stackF_108;
              fPtr25[1] = stackF_104;
              fPtr25[2] = igi_pointer_float(stackFPtr_100);
              *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fPtr25 + (int32_t)register0x00000010 + iVal7 + 0x36c)) = 0;
              *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fPtr25 + (int32_t)register0x00000010 + iVal7 + 0x374)) = 0xff000000;
              *stackBPtr_188 = 0x10;
            }
            else {
              fVal2 = 1.0 / igi_pointer_float(stackFPtr_100);
              fVal5 = fVal2 * stackF_108 * _globalData_00c311a4 + _globalData_00c311b0;
              apfStack_184[1] = (float *)(uintptr_t)(int64_t)((fVal2 * stackF_104 * _globalData_00c311a0 + _globalData_00c311b4));
              *fPtr25 = fVal5;
              fPtr25[1] = igi_pointer_float(apfStack_184[1]);
              *(float *)(uintptr_t)(int64_t)(((int32_t)fPtr25 + (int32_t)register0x00000010 + iVal7 + 0x36c)) =
                   fVal2 * _globalData_00bcad70;
              *(float *)(uintptr_t)(int64_t)(((int32_t)fPtr25 + (int32_t)register0x00000010 + iVal7 + 0x368)) =
                   fVal2 * _globalData_00a7f894 + _globalData_00a7e074;
              fVal30 = (long double)1.4426950408889634 *
                       (long double)igi_pointer_float(stackFPtr_100) * (long double)globalData_00bcabec *
                       (long double)(float)globalData_00a7da18;
              fVal29 = ROUND(fVal30);
              fVal30 = (long double)f2xm1(fVal30 - fVal29);
              fVal29 = (long double)fscale((long double)1 + fVal30,fVal29);
              fVal29 = (long double)1.0 / fVal29;
              if (fVal29 < (long double)0.0) {
                fVal29 = (long double)0.0;
              }
              stackU_154 = (int64_t)ROUND(fVal29 * (long double)255.0);
              *(int32_t *)(uintptr_t)(int64_t)(((int32_t)fPtr25 + (int32_t)register0x00000010 + iVal7 + 0x374)) =
                   (int32_t)(uint8_t *)stackU_154 << 0x18;
              stackFPtr_16c = (float *)(uintptr_t)(int64_t)((uint32_t)(fVal5 < igi_pointer_float(stackFPtr_e4)));
              apfStack_184[0] = (float *)(uintptr_t)(int64_t)((uint32_t)(igi_pointer_float(apfStack_184[1]) < stackF_e0));
              *stackBPtr_188 = (((stackF_d4 < igi_pointer_float(apfStack_184[1])) << 1 | igi_pointer_float(stackFPtr_d8) < fVal5
                              ) << 1 | igi_pointer_float(apfStack_184[1]) < stackF_e0) << 1 |
                             fVal5 < igi_pointer_float(stackFPtr_e4);
            }
            ptrVal12[4] = uVal24;
            ptrVal12[5] = 0xffffff - uVal24;
            ptrVal12[-1] = 0;
            fPtr20 = fPtr25 + 8;
            *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fPtr25 + (int32_t)register0x00000010 + iVal7 + 0xb60)) = 0;
            apfStack_184[2] = apfStack_184[2] + 1;
            *ptrVal12 = uVal24 - uVal8;
            ptrVal12[1] = ((0xffffff - uVal24) - uVal24) + uVal8;
            ptrVal12[2] = uVal8;
            ptrVal12[3] = uVal24 - uVal8;
            bPtr15 = stackBPtr_188 + 1;
            stackU_18c = stackU_18c + 1;
            *(uint8_t *)stackFPtr_190 = 1;
            stackFPtr_190 = (float *)(uintptr_t)(int64_t)(((int32_t)stackFPtr_190 + 1));
            stackBPtr_188 = bPtr15;
            if ((int32_t)stackFPtr_130 <= (int32_t)stackU_18c) break;
            ptrVal12 = ptrVal12 + 8;
            fPtr25 = fPtr20;
          }
          fPtr25 = stackFPtr_190;
          if (stackU_18c != aiStack_168[1]) {
            do {
              fPtr26 = fPtr19 + 2;
              fPtr1 = fPtr19 + 1;
              fVal2 = *fPtr19;
              fVal5 = fPtr19[3];
              apfStack_184[2] = *(float **)(uintptr_t)(int64_t)(((int32_t)register0x00000010 + (int32_t)fVal5 * 4 + 0x260));
              fPtr19 = fPtr19 + 4;
              stackF_ec = (fPtr9[(int32_t)fVal5 * 4 + 1] - *fPtr1) * igi_pointer_float(apfStack_184[2]) + *fPtr1;
              stackF_e8 = (fPtr9[(int32_t)fVal5 * 4 + 2] - *fPtr26) * igi_pointer_float(apfStack_184[2]) +
                          *fPtr26;
              fVal2 = (fPtr9[(int32_t)fVal5 * 4] - fVal2) * igi_pointer_float(apfStack_184[2]) + fVal2 + stackF_12c
              ;
              fVal6 = stackF_ec + stackF_128;
              fVal5 = stackF_e8 + stackF_124;
              stackF_fc = fVal2 * stackF_c4 + fVal6 * igi_pointer_float(stackFPtr_c0) + fVal5 * stackF_bc;
              stackF_f8 = fVal2 * stackF_b8 + fVal6 * igi_pointer_float(stackFPtr_b4) + fVal5 * stackF_b0;
              stackF_f4 = fVal2 * stackF_ac + fVal6 * igi_pointer_float(stackFPtr_a8) + fVal5 * stackF_a4;
              if (stackF_f4 < globalData_00bcadc0) {
                fPtr20[3] = 0.0;
                fPtr20[5] = -1.7014118e+38;
                *fPtr20 = stackF_fc;
                *bPtr15 = 0x10;
                apfStack_184[3] = (float *)0x1;
                fPtr20[1] = stackF_f8;
                fPtr20[2] = stackF_f4;
              }
              else {
                stackBPtr_188 = (uint8_t *)(uintptr_t)(int64_t)((1.0 / stackF_f4));
                fVal2 = igi_pointer_float(stackBPtr_188) * stackF_fc * _globalData_00c311a4 + _globalData_00c311b0;
                apfStack_184[1] =
                     (float *)(uintptr_t)(int64_t)((igi_pointer_float(stackBPtr_188) * stackF_f8 * _globalData_00c311a0 + _globalData_00c311b4));
                *fPtr20 = fVal2;
                fPtr20[1] = igi_pointer_float(apfStack_184[1]);
                fPtr20[3] = igi_pointer_float(stackBPtr_188) * _globalData_00bcad70;
                fPtr20[2] = igi_pointer_float(stackBPtr_188) * _globalData_00a7f894 + _globalData_00a7e074;
                fVal30 = (long double)1.4426950408889634 *
                         (long double)stackF_f4 * (long double)globalData_00bcabec * (long double)(float)globalData_00a7da18;
                fVal29 = ROUND(fVal30);
                fVal30 = (long double)f2xm1(fVal30 - fVal29);
                fVal29 = (long double)fscale((long double)1 + fVal30,fVal29);
                fVal29 = (long double)1.0 / fVal29;
                if (fVal29 < (long double)0.0) {
                  fVal29 = (long double)0.0;
                }
                stackU_154 = (int64_t)ROUND(fVal29 * (long double)255.0);
                fPtr20[5] = (float)((int32_t)(uint8_t *)stackU_154 << 0x18);
                apfStack_184[2] = (float *)(uintptr_t)(int64_t)((uint32_t)(fVal2 < igi_pointer_float(stackFPtr_e4)));
                stackFPtr_16c = (float *)(uintptr_t)(int64_t)((uint32_t)(igi_pointer_float(apfStack_184[1]) < stackF_e0));
                *bPtr15 = (((stackF_d4 < igi_pointer_float(apfStack_184[1])) << 1 | igi_pointer_float(stackFPtr_d8) < fVal2)
                            << 1 | igi_pointer_float(apfStack_184[1]) < stackF_e0) << 1 |
                           fVal2 < igi_pointer_float(stackFPtr_e4);
              }
              fPtr20 = fPtr20 + 8;
              bPtr15 = bPtr15 + 1;
              stackU_18c = stackU_18c + 1;
              *(uint8_t *)fPtr25 = 1;
              fPtr25 = (float *)(uintptr_t)(int64_t)(((int32_t)fPtr25 + 1));
            } while ((int32_t)stackU_18c < aiStack_168[1]);
          }
          fPtr9 = fPtr19 + 4;
          _globalData_00a7e06c = (uint32_t)*fPtr19 >> 2 & 1;
          stackFPtr_15c = (float *)(uintptr_t)(int64_t)(fPtr19[1]);
          stackU_154 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackU_154), 4)) << 32) | ((uint64_t)(fPtr19[2]) & 0xFFFFFFFFULL)));
          stackFPtr_160 = (float *)(uintptr_t)(int64_t)(fPtr19[3]);
          if (apfStack_184[3] == (float *)0x0) {
            stackFPtr_190 = &fStack000000a0;
            fPtr25 = (float *)0x0;
            fPtr19 = (float *)0x0;
            stackB_171 = 0;
            aiStack_168[0] = 0;
            stackBPtr_188 = (uint8_t *)0x0;
            apfStack_184[3] = (float *)0xffffffff;
            stackF_13c = 0.0;
            stackFPtr_138 = (float *)0x0;
            stackF_134 = 0.0;
            stackFPtr_110 = (float *)0x3f800000;
            if (_globalData_00a7e06c != 0) {
              stackFPtr_110 = (float *)0xbf800000;
            }
            stackFPtr_144 = stackFPtr_110;
            apfStack_184[0] = (float *)0x0;
            stackFPtr_16c = stackFPtr_15c;
            bVal14 = 0;
            while( true ) {
              stackFPtr_170 = (float *)(uintptr_t)(int64_t)(*stackFPtr_16c);
              stackFPtr_16c = stackFPtr_16c + 1;
              stackF_dc = stackF_13c;
              stackF_13c = stackF_134;
              fPtr20 = fPtr19;
              bVal3 = stackB_171;
              apfStack_184[2] = fPtr25;
              if (stackBPtr_188 == (uint8_t *)0x0) {
                uVal13 = (uint32_t)stackFPtr_170 >> 0x10 & 0xff;
                apfStack_184[0] = (float *)(uintptr_t)(int64_t)(((int32_t)&arg2 + uVal13));
                bVal14 = (&bStack00000060)[uVal13];
                apfStack_184[2] = *(float **)((int32_t)register0x00000010 + uVal13 * 0x20 + 0x360);
                stackF_dc = *(float *)((int32_t)register0x00000010 + uVal13 * 0x20 + 0x364);
                uVal13 = (uint32_t)stackFPtr_170 >> 8 & 0xff;
                bVal3 = (&bStack00000060)[uVal13];
                fPtr20 = (float *)(uintptr_t)(int64_t)(((int32_t)&arg2 + uVal13));
                stackF_13c = *(float *)((int32_t)register0x00000010 + uVal13 * 0x20 + 0x364);
                stackFPtr_138 = *(float **)((int32_t)register0x00000010 + uVal13 * 0x20 + 0x360);
              }
              fPtr25 = stackFPtr_138;
              stackU_18c = (uint32_t)stackFPtr_170 & 0xff;
              stackU_14c = 1;
              fPtr19 = (float *)(uintptr_t)(int64_t)(((int32_t)&arg2 + stackU_18c));
              stackB_171 = (&bStack00000060)[stackU_18c];
              stackFPtr_138 = *(float **)((int32_t)register0x00000010 + stackU_18c * 0x20 + 0x360);
              stackF_134 = *(float *)((int32_t)register0x00000010 + stackU_18c * 0x20 + 0x364);
              bVal11 = bVal14 | bVal3 | stackB_171 | 0x20;
              if (((stackB_171 & bVal14 & bVal3) == 0) &&
                 (((stackF_dc - stackF_134) * (igi_pointer_float(fPtr25) - igi_pointer_float(stackFPtr_138)) -
                  (stackF_13c - stackF_134) * (igi_pointer_float(apfStack_184[2]) - igi_pointer_float(stackFPtr_138))) *
                  igi_pointer_float(stackFPtr_144) < -0.001)) {
                *(uint8_t *)fPtr19 = 0;
                *(uint8_t *)fPtr20 = 0;
                bVal11 = bVal11 ^ 0x20;
                *(uint8_t *)apfStack_184[0] = 0;
                stackU_14c = 0;
              }
              stackFPtr_144 = (float *)(uintptr_t)(int64_t)((igi_pointer_float(stackFPtr_144) * -1.0));
              *(uint8_t *)stackFPtr_190 = bVal11;
              stackFPtr_190 = (float *)(uintptr_t)(int64_t)(((int32_t)stackFPtr_190 + 1));
              apfStack_184[3] = (float *)(uintptr_t)(int64_t)(((uint32_t)apfStack_184[3] & stackU_14c));
              stackBPtr_188 = stackBPtr_188 + 1;
              if (((uint32_t)stackFPtr_170 & 0x10000000) != 0) {
                stackBPtr_188 = (uint8_t *)0x0;
                stackFPtr_144 = stackFPtr_110;
              }
              aiStack_168[0] = aiStack_168[0] + 1;
              if ((int32_t)stackFPtr_160 <= aiStack_168[0]) break;
              apfStack_184[0] = fPtr20;
              bVal14 = bVal3;
            }
            if (apfStack_184[3] != (float *)0x0) goto label_0051438a;
          }
          else {
            if (0 < (int32_t)stackFPtr_160) {
              uPtr21 = &fStack000000a0;
              for (uVal8 = (uint32_t)stackFPtr_160 >> 2; uVal8 != 0; uVal8 = uVal8 - 1) {
                *uPtr21 = 0x10101010;
                uPtr21 = uPtr21 + 1;
              }
              for (uVal8 = (uint32_t)stackFPtr_160 & 3; uVal8 != 0; uVal8 = uVal8 - 1) {
                *(uint8_t *)uPtr21 = 0x10;
                uPtr21 = (uint32_t *)((int32_t)uPtr21 + 1);
              }
            }
            stackU_18c = 0;
            if (aiStack_168[1] != 0) {
              uPtr21 = &arg2;
              for (uVal8 = (uint32_t)aiStack_168[1] >> 2; uVal8 != 0; uVal8 = uVal8 - 1) {
                *uPtr21 = 0;
                uPtr21 = uPtr21 + 1;
              }
              for (uVal13 = uVal13 & 3; stackU_18c = aiStack_168[1], uVal13 != 0;
                  uVal13 = uVal13 - 1) {
                *(uint8_t *)uPtr21 = 0;
                uPtr21 = (uint32_t *)((int32_t)uPtr21 + 1);
              }
            }
          }
          aiStack_168[0] = 0;
          apfStack_184[1] = (float *)0x0;
          do {
            stackFPtr_158 = (float *)0x1;
            do {
              if ((stackU_148 & (uint32_t)stackFPtr_158) == 0) {
                fPtr9 = fPtr9 + (int32_t)stackFPtr_130 * -2 + aiStack_168[1] * 5 + 1;
              }
              else {
                stackF_1a8 = *fPtr9;
                stackFPtr_16c = globalData_00a7e078;
                stackFPtr_190 = &arg2;
                fPtr9 = fPtr9 + 1;
                fPtr19 = (float *)((int32_t)register0x00000010 + 0x360);
                stackU_18c = 0;
                fPtr25 = globalData_00a7f89c;
                do {
                  cVal4 = *(char *)stackFPtr_190;
                  stackFPtr_190 = (float *)(uintptr_t)(int64_t)(((int32_t)stackFPtr_190 + 1));
                  if (cVal4 == '\0') {
                    fPtr19[4] = *(float *)(uintptr_t)(int64_t)(((int32_t)register0x00000010 +
                                           ((uint32_t)*fPtr9 & 0xffff) + 0xb60));
                    fPtr19[6] = fPtr9[1];
                    fPtr19[7] = fPtr9[2];
                    fPtr20 = fPtr19;
                    fPtr26 = fPtr25;
                    for (iVal7 = 8; iVal7 != 0; iVal7 = iVal7 + -1) {
                      *fPtr26 = *fPtr20;
                      fPtr20 = fPtr20 + 1;
                      fPtr26 = fPtr26 + 1;
                    }
                  }
                  fPtr9 = fPtr9 + 3;
                  fPtr25 = fPtr25 + 8;
                  fPtr19 = fPtr19 + 8;
                  stackU_18c = stackU_18c + 1;
                } while ((int32_t)stackU_18c < (int32_t)stackFPtr_130);
                if (stackU_18c != aiStack_168[1]) {
                  do {
                    cVal4 = *(char *)stackFPtr_190;
                    stackFPtr_190 = (float *)(uintptr_t)(int64_t)(((int32_t)stackFPtr_190 + 1));
                    if (cVal4 == '\0') {
                      fVal2 = *(float *)(uintptr_t)(int64_t)(((int32_t)register0x00000010 +
                                        ((int32_t)*fPtr9 >> 0x10) * 4 + 0x260));
                      fVal5 = fPtr9[3];
                      fPtr19[4] = *(float *)(uintptr_t)(int64_t)(((int32_t)register0x00000010 +
                                             ((uint32_t)*fPtr9 & 0xffff) + 0xb60));
                      fPtr19[6] = fVal5 * fVal2 + fPtr9[1];
                      fPtr19[7] = fPtr9[4] * fVal2 + fPtr9[2];
                      fPtr20 = fPtr19;
                      fPtr26 = fPtr25;
                      for (iVal7 = 8; iVal7 != 0; iVal7 = iVal7 + -1) {
                        *fPtr26 = *fPtr20;
                        fPtr20 = fPtr20 + 1;
                        fPtr26 = fPtr26 + 1;
                      }
                    }
                    fPtr9 = fPtr9 + 5;
                    fPtr25 = fPtr25 + 8;
                    fPtr19 = fPtr19 + 8;
                    stackU_18c = stackU_18c + 1;
                  } while ((int32_t)stackU_18c < aiStack_168[1]);
                }
                stackFPtr_170 = (float *)(uintptr_t)(int64_t)(stackF_1a8);
                if (aiStack_168[0] == 0) {
                  ppfStack_1a4 = (float **)0x0;
                  stackU_1ac = 0x513c84;
                  stackBPtr_188 = (uint8_t *)TerrChunk_Get();
                  aiStack_168[0] = 1;
                }
                else {
                  ppfStack_1a4 = (float **)0x1;
                  stackU_1ac = 0x513ca3;
                  stackBPtr_188 = (uint8_t *)TerrChunk_Get();
                }
                stackFPtr_170 = &fStack000000a0;
                fPtr25 = (float *)(uintptr_t)(int64_t)(((int32_t)stackFPtr_16c * 0x10001));
                stackFPtr_190 = globalData_00a7f89c;
                stackFPtr_114 = stackFPtr_15c + (int32_t)stackFPtr_160;
                fPtr19 = (float *)(stackBPtr_188 + *(int32_t *)(stackBPtr_188 + 0x2ee8) * 6 + 8);
                apfStack_184[3] = stackFPtr_15c;
                bPtr15 = stackBPtr_188;
                apfStack_184[2] = fPtr19;
                stackFPtr_118 = fPtr25;
                do {
                  fPtr26 = apfStack_184[2];
                  fPtr20 = stackFPtr_190;
                  bVal14 = *(uint8_t *)stackFPtr_170;
                  stackFPtr_170 = (float *)(uintptr_t)(int64_t)(((int32_t)stackFPtr_170 + 1));
                  if (bVal14 == 0) {
                    fVal2 = *apfStack_184[3];
                    *fPtr19 = (float)(((uint32_t)fVal2 & 0xff00ff) + (int32_t)fPtr25);
                    *(uint16_t *)(fPtr19 + 1) = (uint16_t)(uint8_t)((uint32_t)fVal2 >> 8) + (int16_t)fPtr25;
                    fPtr19 = (float *)(uintptr_t)(int64_t)(((int32_t)fPtr19 + 6));
                  }
                  else if ((bVal14 & 0x20) == 0) {
                    fPtrPtr16 = &stackFPtr_9c;
                    stackU_14c = 3;
                    apfStack_184[0] = (float *)(uintptr_t)(int64_t)((((int32_t)fPtr19 - (int32_t)apfStack_184[2]) / 6));
                    stackFPtr_9c = (float *)(uintptr_t)(int64_t)(((uint32_t)*apfStack_184[3] & 0xff00ff));
                    stackU_98 = ((uint32_t)(((uint64_t)(igi_subpiece16((const void *)&(stackU_98), 2)) << 16) | ((uint64_t)((uint16_t)(uint8_t)((uint32_t)*apfStack_184[3] >> 8)) & 0xFFFFULL)));
                    bPtr15 = &bStack000001c0;
                    do {
                      bVal14 = (&bStack00000060)[*(uint16_t *)fPtrPtr16];
                      uPtr21 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)register0x00000010 + (uint32_t)*(uint16_t *)fPtrPtr16 * 0x20 + 0x360))
                      ;
                      bPtr27 = bPtr15 + -0x20;
                      for (iVal7 = 8; iVal7 != 0; iVal7 = iVal7 + -1) {
                        *(uint32_t *)bPtr27 = *uPtr21;
                        uPtr21 = uPtr21 + 1;
                        bPtr27 = bPtr27 + 4;
                      }
                      *bPtr15 = bVal14;
                      if ((bVal14 & 0x10) == 0) {
                        stackU_64 = 0;
                        stackFPtr_54 = (float *)0x0;
                        stackFPtr_3c = (float *)0x0;
                        stackU_4c = 0;
                        *(float *)(bPtr15 + -0x18) = globalData_00bcabec * *(float *)(bPtr15 + -0x14);
                        stackU_68 = *(uint32_t *)(bPtr15 + -0x10) >> 0x10 & 0xff;
                        *(float *)(bPtr15 + 8) =
                             (float)(*(uint32_t *)(bPtr15 + -0x10) >> 0x10 & 0xff) *
                             globalData_00bcabec * *(float *)(bPtr15 + -0x14);
                        stackU_58 = *(uint32_t *)(bPtr15 + -0x10) >> 8 & 0xff;
                        *(float *)(bPtr15 + 0xc) =
                             (float)(*(uint32_t *)(bPtr15 + -0x10) >> 8 & 0xff) *
                             *(float *)(bPtr15 + -0x18);
                        stackU_40 = *(uint32_t *)(bPtr15 + -0x10) & 0xff;
                        *(float *)(bPtr15 + 0x10) =
                             (float)(*(uint32_t *)(bPtr15 + -0x10) & 0xff) *
                             *(float *)(bPtr15 + -0x18);
                        *(float *)(bPtr15 + 0x14) =
                             *(float *)(bPtr15 + -8) * *(float *)(bPtr15 + -0x18);
                        *(float *)(bPtr15 + 0x18) =
                             *(float *)(bPtr15 + -4) * *(float *)(bPtr15 + -0x18);
                        stackU_50 = *(uint32_t *)(bPtr15 + -0xc) >> 0x18;
                        *(float *)(bPtr15 + 0x1c) =
                             (float)(*(uint32_t *)(bPtr15 + -0xc) >> 0x18) *
                             *(float *)(bPtr15 + -0x18);
                      }
                      fPtrPtr16 = (float **)(uintptr_t)(int64_t)(((int32_t)fPtrPtr16 + 2));
                      bPtr15 = bPtr15 + 0x40;
                      stackU_14c = stackU_14c + -1;
                    } while (stackU_14c != 0);
                    stackUPtr_34 = &stackU_18c;
                    ppfStack_1a4 = &stackFPtr_38;
                    stackU_14c = 0;
                    uPtr21 = (uint32_t *)((int32_t)register0x00000010 + 0x220);
                    uPtr18 = stackArr_1e4;
                    for (iVal7 = 0x10; iVal7 != 0; iVal7 = iVal7 + -1) {
                      *uPtr18 = *uPtr21;
                      uPtr21 = uPtr21 + 1;
                      uPtr18 = uPtr18 + 1;
                    }
                    uPtr21 = &uStack000001e0;
                    uPtr18 = stackArr_224;
                    for (iVal7 = 0x10; fPtr19 = stackFPtr_16c, iVal7 != 0; iVal7 = iVal7 + -1) {
                      *uPtr18 = *uPtr21;
                      uPtr21 = uPtr21 + 1;
                      uPtr18 = uPtr18 + 1;
                    }
                    stackFPtr_38 = fPtr20;
                    stackFPtr_30 = fPtr26;
                    uPtr21 = &uStack000001a0;
                    uPtr18 = stackArr_264;
                    for (iVal7 = 0x10; iVal7 != 0; iVal7 = iVal7 + -1) {
                      *uPtr18 = *uPtr21;
                      uPtr21 = uPtr21 + 1;
                      uPtr18 = uPtr18 + 1;
                    }
                    stackFPtr_28 = fPtr19;
                    ppfStack_2c = apfStack_184;
                    TerrDraw_ClipTriangle();
                    fPtr19 = (float *)(uintptr_t)(int64_t)(((int32_t)fPtr26 + (int32_t)apfStack_184[0] * 6));
                    fPtr25 = stackFPtr_118;
                    bPtr15 = stackBPtr_188;
                  }
                  apfStack_184[3] = apfStack_184[3] + 1;
                } while (apfStack_184[3] < stackFPtr_114);
                *(int32_t *)(bPtr15 + 0x2ee8) =
                     *(int32_t *)(bPtr15 + 0x2ee8) + ((int32_t)fPtr19 - (int32_t)apfStack_184[2]) / 6;
                globalData_00a7f89c = globalData_00a7f89c + stackU_18c * 8;
                globalData_00a7e078 = (float *)(uintptr_t)(int64_t)(((int32_t)globalData_00a7e078 + stackU_18c));
              }
              stackFPtr_158 = (float *)(uintptr_t)(int64_t)(((int32_t)stackFPtr_158 + 1));
            } while ((int32_t)stackFPtr_158 < 3);
            apfStack_184[1] = (float *)(uintptr_t)(int64_t)(((int32_t)apfStack_184[1] + 1));
          } while ((int32_t)apfStack_184[1] < (int32_t)(uint8_t *)stackU_154);
          stackF_1a8 = *fPtr9;
          fPtr9 = fPtr9 + 1;
          stackU_154 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackU_154), 4)) << 32) | ((uint64_t)(stackF_1a8) & 0xFFFFFFFFULL)));
          if (stackF_1a8 != 0.0) {
            stackFPtr_158 = globalData_00a7e078;
            stackFPtr_190 = &arg2;
            fPtr19 = (float *)((int32_t)register0x00000010 + 0x360);
            stackU_18c = 0;
            fPtr25 = globalData_00a7f89c;
            do {
              bVal14 = *(uint8_t *)stackFPtr_190;
              stackFPtr_190 = (float *)(uintptr_t)(int64_t)(((int32_t)stackFPtr_190 + 1));
              if (bVal14 == 0) {
                fPtr19[6] = fPtr9[1];
                fPtr19[7] = fPtr9[2];
                fPtr19[4] = 2.3509886e-38;
                fPtr20 = fPtr19;
                fPtr26 = fPtr25;
                for (iVal7 = 8; iVal7 != 0; iVal7 = iVal7 + -1) {
                  *fPtr26 = *fPtr20;
                  fPtr20 = fPtr20 + 1;
                  fPtr26 = fPtr26 + 1;
                }
              }
              fPtr9 = fPtr9 + 3;
              fPtr25 = fPtr25 + 8;
              fPtr19 = fPtr19 + 8;
              stackU_18c = stackU_18c + 1;
            } while ((int32_t)stackU_18c < (int32_t)stackFPtr_130);
            if (stackU_18c != aiStack_168[1]) {
              do {
                bVal14 = *(uint8_t *)stackFPtr_190;
                stackFPtr_190 = (float *)(uintptr_t)(int64_t)(((int32_t)stackFPtr_190 + 1));
                if (bVal14 == 0) {
                  fVal2 = *fPtr9;
                  fPtr19[4] = 2.3509886e-38;
                  fVal2 = *(float *)(uintptr_t)(int64_t)(((int32_t)register0x00000010 + ((int32_t)fVal2 >> 0x10) * 4 + 0x260));
                  fPtr19[6] = fPtr9[3] * fVal2 + fPtr9[1];
                  fPtr19[7] = fPtr9[4] * fVal2 + fPtr9[2];
                  fPtr20 = fPtr19;
                  fPtr26 = fPtr25;
                  for (iVal7 = 8; iVal7 != 0; iVal7 = iVal7 + -1) {
                    *fPtr26 = *fPtr20;
                    fPtr20 = fPtr20 + 1;
                    fPtr26 = fPtr26 + 1;
                  }
                }
                fPtr9 = fPtr9 + 5;
                fPtr25 = fPtr25 + 8;
                fPtr19 = fPtr19 + 8;
                stackU_18c = stackU_18c + 1;
              } while ((int32_t)stackU_18c < aiStack_168[1]);
            }
            ppfStack_1a4 = (float **)0x2;
            stackU_1ac = 0x5140bd;
            stackBPtr_188 = (uint8_t *)TerrChunk_Get();
            stackFPtr_114 = globalData_00a7f89c;
            fPtr25 = (float *)(uintptr_t)(int64_t)(((int32_t)stackFPtr_158 * 0x10001));
            fPtr19 = (float *)(stackBPtr_188 + *(int32_t *)(stackBPtr_188 + 0x2ee8) * 6 + 8);
            stackFPtr_118 = stackFPtr_15c + (int32_t)stackFPtr_160;
            fPtr9 = fPtr19;
            bPtr15 = (uint8_t *)&fStack000000a0;
            apfStack_184[3] = stackFPtr_15c;
            stackFPtr_170 = fPtr25;
            do {
              fPtr20 = stackFPtr_114;
              stackU_154 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackU_154), 4)) << 32) | ((uint64_t)(bPtr15 + 1) & 0xFFFFFFFFULL)));
              if (*bPtr15 == 0) {
                fVal2 = *apfStack_184[3];
                *fPtr9 = (float)(((uint32_t)fVal2 & 0xff00ff) + (int32_t)fPtr25);
                *(uint16_t *)(fPtr9 + 1) = (uint16_t)(uint8_t)((uint32_t)fVal2 >> 8) + (int16_t)stackFPtr_170;
                fPtr9 = (float *)(uintptr_t)(int64_t)(((int32_t)fPtr9 + 6));
label_00514327:
                fPtr25 = stackFPtr_170;
              }
              else if ((*bPtr15 & 0x20) == 0) {
                aiStack_168[0] = ((int32_t)fPtr9 - (int32_t)fPtr19) / 6;
                uPtr17 = &stackU_80;
                apfStack_184[1] = (float *)0x3;
                stackU_80 = (uint32_t)*apfStack_184[3] & 0xff00ff;
                stackU_7c = ((uint32_t)(((uint64_t)(igi_subpiece16((const void *)&(stackU_7c), 2)) << 16) | ((uint64_t)((uint16_t)(uint8_t)((uint32_t)*apfStack_184[3] >> 8)) & 0xFFFFULL)));
                bPtr15 = &bStack00000100;
                do {
                  bVal14 = (&bStack00000060)[(uint16_t)*uPtr17];
                  uPtr21 = (uint32_t *)
                            ((int32_t)register0x00000010 + (uint32_t)(uint16_t)*uPtr17 * 0x20 + 0x360);
                  bPtr27 = bPtr15 + -0x20;
                  for (iVal7 = 8; iVal7 != 0; iVal7 = iVal7 + -1) {
                    *(uint32_t *)bPtr27 = *uPtr21;
                    uPtr21 = uPtr21 + 1;
                    bPtr27 = bPtr27 + 4;
                  }
                  *bPtr15 = bVal14;
                  if ((bVal14 & 0x10) == 0) {
                    stackU_44 = 0;
                    stackU_5c = 0;
                    stackFPtr_6c = (float *)0x0;
                    stackU_11c = 0;
                    *(float *)(bPtr15 + -0x18) = globalData_00bcabec * *(float *)(bPtr15 + -0x14);
                    stackFPtr_48 = (float *)(*(uint32_t *)(bPtr15 + -0x10) >> 0x10 & 0xff);
                    *(float *)(bPtr15 + 8) =
                         (float)(*(uint32_t *)(bPtr15 + -0x10) >> 0x10 & 0xff) *
                         globalData_00bcabec * *(float *)(bPtr15 + -0x14);
                    stackFPtr_60 = (float *)(*(uint32_t *)(bPtr15 + -0x10) >> 8 & 0xff);
                    *(float *)(bPtr15 + 0xc) =
                         (float)(*(uint32_t *)(bPtr15 + -0x10) >> 8 & 0xff) *
                         *(float *)(bPtr15 + -0x18);
                    stackU_70 = *(uint32_t *)(bPtr15 + -0x10) & 0xff;
                    *(float *)(bPtr15 + 0x10) =
                         (float)(*(uint32_t *)(bPtr15 + -0x10) & 0xff) * *(float *)(bPtr15 + -0x18);
                    *(float *)(bPtr15 + 0x14) =
                         *(float *)(bPtr15 + -8) * *(float *)(bPtr15 + -0x18);
                    *(float *)(bPtr15 + 0x18) =
                         *(float *)(bPtr15 + -4) * *(float *)(bPtr15 + -0x18);
                    stackFPtr_120 = (float *)(*(uint32_t *)(bPtr15 + -0xc) >> 0x18);
                    *(float *)(bPtr15 + 0x1c) = igi_pointer_float(stackFPtr_120) * *(float *)(bPtr15 + -0x18);
                  }
                  uPtr17 = (uint32_t *)((int32_t)uPtr17 + 2);
                  bPtr15 = bPtr15 + 0x40;
                  apfStack_184[1] = (float *)(uintptr_t)(int64_t)(((int32_t)apfStack_184[1] + -1));
                } while (apfStack_184[1] != (float *)0x0);
                stackUPtr_20 = &stackU_18c;
                ppfStack_1a4 = &stackFPtr_24;
                apfStack_184[1] = (float *)0x0;
                uPtr21 = &uStack00000160;
                uPtr18 = stackArr_1e4;
                for (iVal7 = 0x10; iVal7 != 0; iVal7 = iVal7 + -1) {
                  *uPtr18 = *uPtr21;
                  uPtr21 = uPtr21 + 1;
                  uPtr18 = uPtr18 + 1;
                }
                uPtr21 = &uStack00000120;
                uPtr18 = stackArr_224;
                for (iVal7 = 0x10; fPtr9 = stackFPtr_158, iVal7 != 0; iVal7 = iVal7 + -1) {
                  *uPtr18 = *uPtr21;
                  uPtr21 = uPtr21 + 1;
                  uPtr18 = uPtr18 + 1;
                }
                stackFPtr_24 = fPtr20;
                uPtr21 = &uStack000000e0;
                uPtr18 = stackArr_264;
                for (iVal7 = 0x10; iVal7 != 0; iVal7 = iVal7 + -1) {
                  *uPtr18 = *uPtr21;
                  uPtr21 = uPtr21 + 1;
                  uPtr18 = uPtr18 + 1;
                }
                stackFPtr_14 = fPtr9;
                stackFPtr_1c = fPtr19;
                piStack_18 = aiStack_168;
                TerrDraw_ClipTriangle();
                fPtr9 = (float *)(uintptr_t)(int64_t)(((int32_t)fPtr19 + aiStack_168[0] * 6));
                goto label_00514327;
              }
              apfStack_184[3] = apfStack_184[3] + 1;
              if (stackFPtr_118 <= apfStack_184[3]) goto code_r0x00514341;
              bPtr15 = (uint8_t *)stackU_154;
            } while( true );
          }
        }
      }
      goto label_0051438a;
    }
label_005143b5:
    ppfStack_1a4 = (float **)globalData_00a7f890;
    stackF_1a8 = 7.46298e-39;
    (**(CodePointer **)(*globalData_00a7f890 + 0x10))();
    iVal7 = 0;
    do {
      iVal28 = globalData_00a7f880;
      stackU_1ac = 0x5143ce;
      stackF_1a8 = (float)iVal7;
      Terrain_SetBlendMode();
      ptrVal12 = globalData_00a7f87c;
      while (iVal28 != 0) {
        iVal22 = iVal28 + -1;
        iVal28 = iVal28 + -1;
        iVal22 = ptrVal12[iVal22] * globalData_00a7f888 + globalData_00a7f878;
        if ((*(int32_t *)(iVal22 + 0x2ee8) != 0) && (*(int32_t *)(iVal22 + 0x2ef0) == iVal7)) {
          stackF_1a8 = *(float *)(*(int32_t *)(iVal22 + 0x2eec) + 0x20);
          stackU_1ac = 0;
          stackU_1b4 = 0x514416;
          stackFPtr_1b0 = globalData_005ca114;
          (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x8c))();
          stackU_1b4 = 0;
          stackI_1b8 = *(int32_t *)(iVal22 + 0x2ee8) * 3;
          stackI_1bc = iVal22 + 8;
          stackFPtr_1c0 = globalData_00a7e078;
          stackU_1c4 = 0;
          piStack_1c8 = globalData_00a7f890;
          stackU_1cc = 4;
          stackFPtr_1d0 = globalData_005ca114;
          stackU_1d4 = 0x514443;
          (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x80))();
          *(uint32_t *)(iVal22 + 0x2ee8) = 0;
          ptrVal12 = globalData_00a7f87c;
        }
      }
      iVal7 = iVal7 + 1;
    } while (iVal7 < 3);
    if (globalData_00a7f880 != 0) {
      while( true ) {
        stackF_1a8 = (float)(globalData_00a7f888 * *ptrVal12 + globalData_00a7f878);
        globalData_00a7f880 = globalData_00a7f880 + -1;
        iVal7 = *(int32_t *)(uintptr_t)(int64_t)((globalData_00a7f88c + (int32_t)stackF_1a8));
        if (iVal7 != globalData_00a7f880) {
          iVal28 = ptrVal12[iVal7];
          iVal10 = ptrVal12[globalData_00a7f880] * globalData_00a7f888 + globalData_00a7f878;
          iVal22 = *(int32_t *)(globalData_00a7f88c + iVal10);
          ptrVal12[iVal7] = ptrVal12[iVal22];
          globalData_00a7f87c[iVal22] = iVal28;
          *(int32_t *)(globalData_00a7f88c + iVal10) = iVal7;
        }
        stackU_1ac = 0x5144c6;
        List_Remove();
        if (globalData_00a7f880 == 0) break;
        ptrVal12 = globalData_00a7f87c;
      }
    }
  }
  return;
code_r0x00514341:
  *(int32_t *)(stackBPtr_188 + 0x2ee8) = *(int32_t *)(stackBPtr_188 + 0x2ee8) + ((int32_t)fPtr9 - (int32_t)fPtr19) / 6
  ;
  globalData_00a7f89c = globalData_00a7f89c + stackU_18c * 8;
  globalData_00a7e078 = (float *)(uintptr_t)(int64_t)(((int32_t)globalData_00a7e078 + stackU_18c));
label_0051438a:
  stackFPtr_140 = (float *)(uintptr_t)(int64_t)(((int32_t)stackFPtr_140 + 1));
  stackUPtr_10c = stackUPtr_10c + 1;
  if ((int32_t)stackFPtr_90 <= (int32_t)stackFPtr_140) goto label_005143b5;
  goto label_0051308b;
}
