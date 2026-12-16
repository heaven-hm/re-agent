/*
 * Project I.G.I. (2000) - decompiled function 00512C30
 *
 * Name      : TerrainMesh_DrawD3D
 * Module    : render
 * Signature : uint32_t TerrainMesh_DrawD3D(uint32_t param1, double param2)
 * Evidence  : CFG gate FAIL, structural score 0.667, confidence 4/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t TerrainMesh_DrawD3D(uint32_t param1, double param2)
{
  uint32_t stackInt_00000070;
  uint32_t _bStack000001c0;
  uint32_t _stackU_174;
  uint32_t register0x00000010;
  float * floatPtr1;
  float floatValue2;
  uint8_t byteValue3;
  char charValue4;
  float floatValue5;
  float floatValue6;
  int32_t mode;
  uint32_t uintValue8;
  float * floatPtr9;
  int32_t intValue10;
  uint8_t byteValue11;
  int32_t * ptrVal12;
  uint32_t uintValue13;
  uint8_t byteValue14;
  uint32_t unaffEBX;
  uint8_t * bytePtr15;
  float ** floatPtrPtr16;
  uint32_t unaffEBP;
  uint32_t * uintPtr17;
  uint32_t unaffESI;
  uint32_t * uintPtr18;
  float * floatPtr19;
  float * floatPtr20;
  uint32_t * uintPtr21;
  int32_t intValue22;
  uint32_t unaffEDI;
  uint64_t * uintPtr23;
  uint32_t uintValue24;
  float * floatPtr25;
  float * floatPtr26;
  uint8_t * bytePtr27;
  int32_t intValue28;
  long double floatValue29;
  long double floatValue30;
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
  uint8_t stackBytes_7ffffffe [2];
  float afStack_7ffffffc [536870758];
  uint32_t stackBytes_264 [16];
  uint32_t stackBytes_224 [16];
  uint32_t stackBytes_1e4 [4];
  uint32_t stackUint_1d4;
  float * stackFloatPtr_1d0;
  uint32_t stackUint_1cc;
  int32_t * piStack_1c8;
  uint32_t stackUint_1c4;
  float * stackFloatPtr_1c0;
  int32_t stackInt_1bc;
  int32_t stackInt_1b8;
  uint32_t stackUint_1b4;
  float * stackFloatPtr_1b0;
  uint32_t stackUint_1ac;
  float stackFloat_1a8;
  float ** ppfStack_1a4;
  int32_t * piStack_1a0;
  uint32_t stackUint_19c;
  uint32_t * stackUintPtr_198;
  uint32_t stackUint_194;
  float * stackFloatPtr_190;
  uint32_t stackUint_18c;
  uint8_t * get;
  float * apfStack_184 [4];
  uint32_t stackUint_174;
  uint8_t stackByte_171;
  float * stackFloatPtr_170;
  float * stackFloatPtr_16c;
  int32_t aiStack_168 [2];
  float * stackFloatPtr_160;
  float * stackFloatPtr_15c;
  float * stackFloatPtr_158;
  uint64_t stackUint_154;
  uint32_t stackUint_14c;
  uint32_t stackUint_148;
  float * stackFloatPtr_144;
  float * stackFloatPtr_140;
  float stackFloat_13c;
  float * stackFloatPtr_138;
  float stackFloat_134;
  float * stackFloatPtr_130;
  float stackFloat_12c;
  float stackFloat_128;
  float stackFloat_124;
  float * stackFloatPtr_120;
  uint32_t stackUint_11c;
  float * stackFloatPtr_118;
  float * stackFloatPtr_114;
  float * stackFloatPtr_110;
  uint32_t * stackUintPtr_10c;
  float stackFloat_108;
  float stackFloat_104;
  float * stackFloatPtr_100;
  float stackFloat_fc;
  float stackFloat_f8;
  float stackFloat_f4;
  float * stackFloatPtr_f0;
  float stackFloat_ec;
  float stackFloat_e8;
  float * stackFloatPtr_e4;
  float stackFloat_e0;
  float stackFloat_dc;
  float * stackFloatPtr_d8;
  float stackFloat_d4;
  uint32_t stackUint_d0;
  float * stackFloatPtr_cc;
  float stackFloat_c8;
  float stackFloat_c4;
  float * stackFloatPtr_c0;
  float stackFloat_bc;
  float stackFloat_b8;
  float * stackFloatPtr_b4;
  float stackFloat_b0;
  float stackFloat_ac;
  float * stackFloatPtr_a8;
  float stackFloat_a4;
  uint32_t stackUint_a0;
  float * stackFloatPtr_9c;
  uint32_t stackUint_98;
  float stackFloat_94;
  float * stackFloatPtr_90;
  float stackFloat_8c;
  float stackFloat_88;
  float * stackFloatPtr_84;
  uint32_t stackUint_80;
  uint32_t stackUint_7c;
  float * stackFloatPtr_78;
  float stackFloat_74;
  uint32_t stackUint_70;
  float * stackFloatPtr_6c;
  uint32_t stackUint_68;
  uint32_t stackUint_64;
  float * stackFloatPtr_60;
  uint32_t stackUint_5c;
  uint32_t stackUint_58;
  float * stackFloatPtr_54;
  uint32_t stackUint_50;
  uint32_t stackUint_4c;
  float * stackFloatPtr_48;
  uint32_t stackUint_44;
  uint32_t stackUint_40;
  float * stackFloatPtr_3c;
  float * stackFloatPtr_38;
  uint32_t * stackUintPtr_34;
  float * stackFloatPtr_30;
  float ** ppfStack_2c;
  float * stackFloatPtr_28;
  float * stackFloatPtr_24;
  uint32_t * stackUintPtr_20;
  float * stackFloatPtr_1c;
  int32_t * piStack_18;
  float * stackFloatPtr_14;

  Unresolved_004A54A0();
  inStack000000ac = globalData_00bcabd0;
  inStack000000b0 = globalData_00bcabd4;
  inStack000000bc = globalData_00bcabdc;
  inStack000000b8 = globalData_00bcabd8;
  floatValue2 = 1.0 / (1.0 - globalData_00bcada0 / globalData_00bcadc8);
  _globalData_00a7f894 = -((globalData_00bcad8c - globalData_00bcadb4) * _globalData_00bcad70 * globalData_00bcada0 * floatValue2);
  _globalData_00a7e074 = (globalData_00bcad8c - globalData_00bcadb4) * floatValue2 + globalData_00bcadb4;
  *(uint32_t *)(globalData_00bcade8 + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcad7c + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcadac + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcadc4 + 4) = 0xffffffff;
  _globalData_00a7f860 = 0;
  _globalData_00a7f864 = 0;
  stackFloatPtr_14 = (float *)0x512cf6;
  mode = Display_GetMode();
  _globalData_00a7f868 = *(uint32_t *)(mode + 4);
  stackFloatPtr_14 = (float *)0x512d03;
  mode = Display_GetMode();
  _globalData_00a7f86c = *(uint32_t *)(mode + 8);
  iStack00000070 = (int32_t)(int64_t)ROUND(_globalData_00a7da30 * -255.0);
  _globalData_00a7f870 = globalData_00bcadb4;
  mode = iStack00000070 * 0x100;
  _globalData_00a7f874 = globalData_00bcad8c;
  iStack00000070 = (int32_t)(int64_t)ROUND(_globalData_00a7da34 * -255.0);
  mode = mode + iStack00000070;
  stackFloatPtr_14 = &fStack00000198;
  stackInt_00000070 = (int64_t)ROUND(_globalData_00a7da38 * 255.0);
  globalData_00a7e068 = iStack00000070 + mode * -0x100;
  uintPtr21 = &fStack00000198;
  for (mode = 0x10; mode != 0; mode = mode + -1) {
    *uintPtr21 = 0;
    uintPtr21 = uintPtr21 + 1;
  }
  fStack00000198 = 1.0;
  inStack000001ac = 0x3f800000;
  _bStack000001c0 = 0x3f800000;
  inStack000001d4 = 0x3f800000;
  piStack_18 = (int32_t *)0x1;
  stackFloatPtr_1c = globalData_005ca114;
  stackUintPtr_20 = (uint32_t *)0x512dd0;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x2c))();
  stackUintPtr_20 = (uint32_t *)&globalData_00a7f860;
  stackFloatPtr_24 = globalData_005ca114;
  stackFloatPtr_28 = (float *)0x512de0;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x34))();
  stackFloatPtr_28 = (float *)0x1;
  ppfStack_2c = (float **)0x88;
  stackFloatPtr_30 = globalData_005ca114;
  stackUintPtr_34 = (uint32_t *)0x512df2;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUintPtr_34 = globalData_00a7da18;
  stackFloatPtr_38 = (float *)0x26;
  stackFloatPtr_3c = globalData_005ca114;
  stackUint_40 = 0x512e06;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_40 = 0;
  stackUint_44 = 0x23;
  stackFloatPtr_48 = globalData_005ca114;
  stackUint_4c = 0x512e14;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_4c = 3;
  stackUint_50 = 0x8c;
  stackFloatPtr_54 = globalData_005ca114;
  stackUint_58 = 0x512e26;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_58 = 1;
  stackUint_5c = 0x30;
  stackFloatPtr_60 = globalData_005ca114;
  stackUint_64 = 0x512e35;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_40 = 0x46ea6000;
  stackUint_64 = 0x461c4000;
  stackUint_68 = 0x24;
  stackFloatPtr_6c = globalData_005ca114;
  stackUint_70 = 0x512e57;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_70 = stackUint_4c;
  stackFloat_74 = 5.1848e-44;
  stackFloatPtr_78 = globalData_005ca114;
  stackUint_7c = 0x512e69;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_7c = 0;
  stackUint_80 = 0x2f;
  stackFloatPtr_84 = globalData_005ca114;
  stackFloat_88 = 7.455344e-39;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackFloat_88 = 0.0;
  stackFloat_8c = 3.78351e-44;
  stackFloatPtr_90 = globalData_005ca114;
  stackFloat_94 = 7.455363e-39;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackFloat_94 = 1.4013e-45;
  stackUint_98 = 0x16;
  stackFloatPtr_9c = globalData_005ca114;
  stackUint_a0 = 0x512e94;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_a0 = 0;
  stackFloat_a4 = 1.91978e-43;
  stackFloatPtr_a8 = globalData_005ca114;
  stackFloat_ac = 7.455408e-39;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackFloat_ac = 1.4013e-45;
  stackFloat_b0 = 1.97583e-43;
  stackFloatPtr_b4 = globalData_005ca114;
  stackFloat_b8 = 7.455433e-39;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackFloat_b8 = 1.4013e-45;
  stackFloat_bc = 3.64338e-44;
  stackFloatPtr_c0 = globalData_005ca114;
  stackFloat_c4 = 7.455454e-39;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackFloat_c4 = 0.0;
  stackFloat_c8 = 2.10195e-44;
  stackFloatPtr_cc = globalData_005ca114;
  stackUint_d0 = 0x512ed4;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_d0 = globalData_00bcad78;
  stackFloat_d4 = 9.80909e-45;
  stackFloatPtr_d8 = globalData_005ca114;
  stackFloat_dc = 7.455502e-39;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackFloat_dc = 1.4013e-45;
  stackFloat_e0 = 1.96182e-44;
  stackFloatPtr_e4 = globalData_005ca114;
  stackFloat_e8 = 7.455523e-39;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackFloat_e8 = 0.0;
  stackFloat_ec = 4.06377e-44;
  stackFloatPtr_f0 = globalData_005ca114;
  stackFloat_f4 = 7.455543e-39;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackFloat_f4 = 2.8026e-45;
  stackFloat_f8 = 2.38221e-44;
  stackFloat_fc = 0.0;
  stackFloatPtr_100 = globalData_005ca114;
  stackFloat_104 = 7.455569e-39;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
  stackFloat_104 = 2.8026e-45;
  stackFloat_108 = 2.24208e-44;
  stackUintPtr_10c = (uint32_t *)0x0;
  stackFloatPtr_110 = globalData_005ca114;
  stackFloatPtr_114 = (float *)0x512f2b;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
  stackFloatPtr_114 = (float *)0x3;
  stackFloatPtr_118 = (float *)0xc;
  stackUint_11c = 0;
  stackFloatPtr_120 = globalData_005ca114;
  stackFloat_124 = 7.455622e-39;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
  stackFloat_124 = 2.8026e-45;
  stackFloat_128 = 2.52234e-44;
  stackFloat_12c = 0.0;
  stackFloatPtr_130 = globalData_005ca114;
  stackFloat_134 = 7.455649e-39;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
  stackFloat_134 = 0.0;
  stackFloatPtr_138 = (float *)0xb;
  stackFloat_13c = 0.0;
  stackFloatPtr_140 = globalData_005ca114;
  stackFloatPtr_144 = (float *)0x512f63;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
  stackFloatPtr_144 = (float *)0x1;
  stackUint_148 = 4;
  stackUint_14c = 0;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_154))){(const void *)&(stackUint_154)}), 0, (uint8_t *)0x512f76);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_154))){(const void *)&(stackUint_154)}), 4, globalData_005ca114);
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
  stackUint_154 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUint_154), 4)) << 32) | ((uint64_t)(4) & 0xFFFFFFFFULL)));
  stackFloatPtr_158 = (float *)0x1;
  stackFloatPtr_15c = (float *)0x0;
  stackFloatPtr_160 = globalData_005ca114;
  aiStack_168[1] = 0x512f89;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
  aiStack_168[1] = 2;
  aiStack_168[0] = 2;
  stackFloatPtr_16c = (float *)0x0;
  stackFloatPtr_170 = globalData_005ca114;
  _stackU_174 = 0x512f9c;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
  stackUint_174 = 0;
  stackByte_171 = 0;
  apfStack_184[3] = (float *)0x3;
  apfStack_184[2] = (float *)0x0;
  apfStack_184[1] = globalData_005ca114;
  apfStack_184[0] = (float *)0x512fae;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
  apfStack_184[0] = (float *)0x1;
  get = (uint8_t *)0x1;
  stackUint_18c = 1;
  stackFloatPtr_190 = globalData_005ca114;
  stackUint_194 = 0x512fc2;
  (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
  stackUint_194 = 0;
  globalData_00a7e078 = (float *)0x0;
  stackUintPtr_198 = &globalData_00a7f89c;
  stackUint_19c = 0x2020;
  piStack_1a0 = globalData_00a7f890;
  ppfStack_1a4 = (float **)0x512fde;
  mode = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00a7f890)) + 0xc))();
  if (mode == 0) {
    globalData_00c28fbc = globalData_00c28fbc + globalData_00b16c9c;
    stackFloatPtr_84 = (float *)(uintptr_t)(int64_t)((float)_globalData_00c31088);
    uintPtr21 = &globalData_00bcab08;
    uintPtr18 = (uint32_t *)((int32_t)register0x00000010 + -0x10);
    for (mode = 6; mode != 0; mode = mode + -1) {
      *uintPtr18 = *uintPtr21;
      uintPtr21 = uintPtr21 + 1;
      uintPtr18 = uintPtr18 + 1;
    }
    _globalData_00c28fb8 = 0;
    stackUintPtr_10c = &globalData_00b12c60;
    floatPtr9 = (float *)&globalData_00bcaae0;
    floatPtr19 = &stackFloat_c4;
    for (mode = 10; mode != 0; mode = mode + -1) {
      *floatPtr19 = *floatPtr9;
      floatPtr9 = floatPtr9 + 1;
      floatPtr19 = floatPtr19 + 1;
    }
    stackFloatPtr_90 = (float *)globalData_00b16c9c;
    stackFloatPtr_78 = (float *)globalData_00c28fc0;
    stackFloatPtr_140 = (float *)0x0;
    if (0 < globalData_00b16c9c) {
      stackFloat_94 = (float)(double)((uint64_t)(((uint64_t)(unaffESI) << 32) | ((uint64_t)(unaffEDI) & 0xFFFFFFFFULL)));
      stackFloat_8c = (float)(double)((uint64_t)(((uint64_t)(unaffEBX) << 32) | ((uint64_t)(unaffEBP) & 0xFFFFFFFFULL)));
      stackFloat_74 = (float)(double)((uint64_t)(((uint64_t)(param1) << 32) | ((uint64_t)(0x461c4000) & 0xFFFFFFFFULL)));
label_0051308b:
      uintPtr21 = (uint32_t *)*stackUintPtr_10c;
      uintPtr18 = uintPtr21;
      uintPtr23 = &uStack00000048;
      for (mode = 6; mode != 0; mode = mode + -1) {
        *(uint32_t *)uintPtr23 = *uintPtr18;
        uintPtr18 = uintPtr18 + 1;
        uintPtr23 = (uint64_t *)((int32_t)uintPtr23 + 4);
      }
      stackFloat_12c = -stackFloat_94;
      stackFloat_128 = -stackFloat_8c;
      stackFloat_124 = -stackFloat_74;
      if (uintPtr21 != (uint32_t *)0x0) {
        stackFloatPtr_190 = &param2;
        get = &bStack00000060;
        uintValue13 = uintPtr21[6];
        aiStack_168[1] = uintValue13 & 0xffff;
        stackFloatPtr_130 = (float *)((int32_t)uintValue13 >> 0x10);
        floatPtr9 = (float *)(uintPtr21 + 8);
        apfStack_184[1] = (float *)(0x40000000 >> ((uint8_t)uintPtr21[7] & 0x1f));
        stackFloatPtr_158 = (float *)(uintptr_t)(int64_t)((0.375 / (float)(1 << (0x19 - (uint8_t)uintPtr21[7] & 0x1f))));
        if ((double)(int32_t)apfStack_184[1] * 1.7300000190734863 +
            (double)stackFloat_ac * (uStack00000048 - (double)((uint64_t)(((uint64_t)(unaffESI) << 32) | ((uint64_t)(unaffEDI) & 0xFFFFFFFFULL)))) +
            (double)igi_pointer_float(stackFloatPtr_a8) * (inStack00000050 - (double)((uint64_t)(((uint64_t)(unaffEBX) << 32) | ((uint64_t)(unaffEBP) & 0xFFFFFFFFULL))))
            + (double)stackFloat_a4 * (inStack00000058 - (double)((uint64_t)(((uint64_t)(param1) << 32) | ((uint64_t)(0x461c4000) & 0xFFFFFFFFULL)))) <
            (double)globalData_00bcadcc) {
          stackUint_148 = 0;
          stackUint_18c = 0;
          apfStack_184[3] = (float *)0x0;
          apfStack_184[2] = (float *)((int32_t)register0x00000010 + 0x260);
          mode = -((int32_t)register0x00000010 + 0x360);
          ptrVal12 = (int32_t *)((int32_t)register0x00000010 + 0xb68);
          floatPtr19 = floatPtr9;
          floatPtr25 = (float *)((int32_t)register0x00000010 + 0x360);
          while( true ) {
            floatPtr20 = (float *)(uintptr_t)(int64_t)((*floatPtr19 + stackFloat_12c));
            stackFloat_c8 = floatPtr19[2];
            stackFloatPtr_cc = (float *)(uintptr_t)(int64_t)(floatPtr19[1]);
            stackFloat_88 = floatPtr19[3];
            floatPtr19 = floatPtr19 + 4;
            floatPtr26 = floatPtr20;
            if (igi_pointer_float(floatPtr20) < 0.0) {
              floatPtr26 = (float *)(uintptr_t)(int64_t)(-igi_pointer_float(floatPtr20));
            }
            apfStack_184[1] = (float *)(uintptr_t)(int64_t)((igi_pointer_float(stackFloatPtr_cc) + stackFloat_128));
            apfStack_184[0] = apfStack_184[1];
            if (igi_pointer_float(apfStack_184[1]) < 0.0) {
              apfStack_184[0] = (float *)(uintptr_t)(int64_t)(-igi_pointer_float(apfStack_184[1]));
            }
            if (igi_pointer_float(floatPtr26) < igi_pointer_float(apfStack_184[0])) {
              floatPtr26 = apfStack_184[0];
            }
            apfStack_184[0] = (float *)(uintptr_t)(int64_t)((stackFloat_c8 + stackFloat_124));
            if (igi_pointer_float(apfStack_184[0]) < 0.0) {
              apfStack_184[0] = (float *)(uintptr_t)(int64_t)(-igi_pointer_float(apfStack_184[0]));
            }
            if (igi_pointer_float(floatPtr26) < igi_pointer_float(apfStack_184[0])) {
              floatPtr26 = apfStack_184[0];
            }
            floatValue2 = (igi_pointer_float(floatPtr26) * igi_pointer_float(stackFloatPtr_158) - igi_pointer_float(stackFloatPtr_84)) * igi_pointer_float(stackFloatPtr_78);
            if (0.0 <= floatValue2) {
              if (1.0 < floatValue2) {
                floatValue2 = 1.0;
              }
            }
            else {
              floatValue2 = 0.0;
            }
            *apfStack_184[2] = floatValue2;
            if (0.01 < floatValue2) {
              stackUint_148 = stackUint_148 | 2;
            }
            if (floatValue2 < 0.99) {
              stackUint_148 = stackUint_148 | 1;
            }
            floatValue2 = 1.0 - floatValue2;
            stackFloat_c8 = floatValue2 * stackFloat_88 + stackFloat_c8;
            igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_154))){(const void *)&(stackUint_154)}), 0, (uint8_t *)(uintptr_t)(int64_t)((int64_t)ROUND(floatValue2 * 255.0)));
            uintValue24 = (uint32_t)(uint8_t *)stackUint_154 |
                     ((int32_t)(uint8_t *)stackUint_154 << 8 | (uint32_t)(uint8_t *)stackUint_154) << 8;
            stackUint_154 = (int64_t)ROUND(floatValue2 * 255.0 * floatValue2);
            floatValue2 = stackFloat_c8 + stackFloat_124;
            uintValue8 = (uint32_t)(uint8_t *)stackUint_154 |
                    ((int32_t)(uint8_t *)stackUint_154 << 8 | (uint32_t)(uint8_t *)stackUint_154) << 8;
            stackFloat_108 = igi_pointer_float(floatPtr20) * stackFloat_c4 +
                         igi_pointer_float(apfStack_184[1]) * igi_pointer_float(stackFloatPtr_c0) + floatValue2 * stackFloat_bc;
            stackFloat_104 = igi_pointer_float(floatPtr20) * stackFloat_b8 +
                         igi_pointer_float(apfStack_184[1]) * igi_pointer_float(stackFloatPtr_b4) + floatValue2 * stackFloat_b0;
            stackFloatPtr_100 = (float *)(uintptr_t)(int64_t)((igi_pointer_float(floatPtr20) * stackFloat_ac +
                                   igi_pointer_float(apfStack_184[1]) * igi_pointer_float(stackFloatPtr_a8) + floatValue2 * stackFloat_a4));
            if (igi_pointer_float(stackFloatPtr_100) < globalData_00bcadc0) {
              apfStack_184[3] = (float *)0x1;
              *floatPtr25 = stackFloat_108;
              floatPtr25[1] = stackFloat_104;
              floatPtr25[2] = igi_pointer_float(stackFloatPtr_100);
              *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr25 + (int32_t)register0x00000010 + mode + 0x36c)) = 0;
              *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr25 + (int32_t)register0x00000010 + mode + 0x374)) = 0xff000000;
              *get = 0x10;
            }
            else {
              floatValue2 = 1.0 / igi_pointer_float(stackFloatPtr_100);
              floatValue5 = floatValue2 * stackFloat_108 * _globalData_00c311a4 + _globalData_00c311b0;
              apfStack_184[1] = (float *)(uintptr_t)(int64_t)((floatValue2 * stackFloat_104 * _globalData_00c311a0 + _globalData_00c311b4));
              *floatPtr25 = floatValue5;
              floatPtr25[1] = igi_pointer_float(apfStack_184[1]);
              *(float *)(uintptr_t)(int64_t)(((int32_t)floatPtr25 + (int32_t)register0x00000010 + mode + 0x36c)) =
                   floatValue2 * _globalData_00bcad70;
              *(float *)(uintptr_t)(int64_t)(((int32_t)floatPtr25 + (int32_t)register0x00000010 + mode + 0x368)) =
                   floatValue2 * _globalData_00a7f894 + _globalData_00a7e074;
              floatValue30 = (long double)1.4426950408889634 *
                       (long double)igi_pointer_float(stackFloatPtr_100) * (long double)globalData_00bcabec *
                       (long double)(float)globalData_00a7da18;
              floatValue29 = ROUND(floatValue30);
              floatValue30 = (long double)f2xm1(floatValue30 - floatValue29);
              floatValue29 = (long double)fscale((long double)1 + floatValue30,floatValue29);
              floatValue29 = (long double)1.0 / floatValue29;
              if (floatValue29 < (long double)0.0) {
                floatValue29 = (long double)0.0;
              }
              stackUint_154 = (int64_t)ROUND(floatValue29 * (long double)255.0);
              *(int32_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr25 + (int32_t)register0x00000010 + mode + 0x374)) =
                   (int32_t)(uint8_t *)stackUint_154 << 0x18;
              stackFloatPtr_16c = (float *)(uintptr_t)(int64_t)((uint32_t)(floatValue5 < igi_pointer_float(stackFloatPtr_e4)));
              apfStack_184[0] = (float *)(uintptr_t)(int64_t)((uint32_t)(igi_pointer_float(apfStack_184[1]) < stackFloat_e0));
              *get = (((stackFloat_d4 < igi_pointer_float(apfStack_184[1])) << 1 | igi_pointer_float(stackFloatPtr_d8) < floatValue5
                              ) << 1 | igi_pointer_float(apfStack_184[1]) < stackFloat_e0) << 1 |
                             floatValue5 < igi_pointer_float(stackFloatPtr_e4);
            }
            ptrVal12[4] = uintValue24;
            ptrVal12[5] = 0xffffff - uintValue24;
            ptrVal12[-1] = 0;
            floatPtr20 = floatPtr25 + 8;
            *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr25 + (int32_t)register0x00000010 + mode + 0xb60)) = 0;
            apfStack_184[2] = apfStack_184[2] + 1;
            *ptrVal12 = uintValue24 - uintValue8;
            ptrVal12[1] = ((0xffffff - uintValue24) - uintValue24) + uintValue8;
            ptrVal12[2] = uintValue8;
            ptrVal12[3] = uintValue24 - uintValue8;
            bytePtr15 = get + 1;
            stackUint_18c = stackUint_18c + 1;
            *(uint8_t *)stackFloatPtr_190 = 1;
            stackFloatPtr_190 = (float *)(uintptr_t)(int64_t)(((int32_t)stackFloatPtr_190 + 1));
            get = bytePtr15;
            if ((int32_t)stackFloatPtr_130 <= (int32_t)stackUint_18c) break;
            ptrVal12 = ptrVal12 + 8;
            floatPtr25 = floatPtr20;
          }
          floatPtr25 = stackFloatPtr_190;
          if (stackUint_18c != aiStack_168[1]) {
            do {
              floatPtr26 = floatPtr19 + 2;
              floatPtr1 = floatPtr19 + 1;
              floatValue2 = *floatPtr19;
              floatValue5 = floatPtr19[3];
              apfStack_184[2] = *(float **)(uintptr_t)(int64_t)(((int32_t)register0x00000010 + (int32_t)floatValue5 * 4 + 0x260));
              floatPtr19 = floatPtr19 + 4;
              stackFloat_ec = (floatPtr9[(int32_t)floatValue5 * 4 + 1] - *floatPtr1) * igi_pointer_float(apfStack_184[2]) + *floatPtr1;
              stackFloat_e8 = (floatPtr9[(int32_t)floatValue5 * 4 + 2] - *floatPtr26) * igi_pointer_float(apfStack_184[2]) +
                          *floatPtr26;
              floatValue2 = (floatPtr9[(int32_t)floatValue5 * 4] - floatValue2) * igi_pointer_float(apfStack_184[2]) + floatValue2 + stackFloat_12c
              ;
              floatValue6 = stackFloat_ec + stackFloat_128;
              floatValue5 = stackFloat_e8 + stackFloat_124;
              stackFloat_fc = floatValue2 * stackFloat_c4 + floatValue6 * igi_pointer_float(stackFloatPtr_c0) + floatValue5 * stackFloat_bc;
              stackFloat_f8 = floatValue2 * stackFloat_b8 + floatValue6 * igi_pointer_float(stackFloatPtr_b4) + floatValue5 * stackFloat_b0;
              stackFloat_f4 = floatValue2 * stackFloat_ac + floatValue6 * igi_pointer_float(stackFloatPtr_a8) + floatValue5 * stackFloat_a4;
              if (stackFloat_f4 < globalData_00bcadc0) {
                floatPtr20[3] = 0.0;
                floatPtr20[5] = -1.7014118e+38;
                *floatPtr20 = stackFloat_fc;
                *bytePtr15 = 0x10;
                apfStack_184[3] = (float *)0x1;
                floatPtr20[1] = stackFloat_f8;
                floatPtr20[2] = stackFloat_f4;
              }
              else {
                get = (uint8_t *)(uintptr_t)(int64_t)((1.0 / stackFloat_f4));
                floatValue2 = igi_pointer_float(get) * stackFloat_fc * _globalData_00c311a4 + _globalData_00c311b0;
                apfStack_184[1] =
                     (float *)(uintptr_t)(int64_t)((igi_pointer_float(get) * stackFloat_f8 * _globalData_00c311a0 + _globalData_00c311b4));
                *floatPtr20 = floatValue2;
                floatPtr20[1] = igi_pointer_float(apfStack_184[1]);
                floatPtr20[3] = igi_pointer_float(get) * _globalData_00bcad70;
                floatPtr20[2] = igi_pointer_float(get) * _globalData_00a7f894 + _globalData_00a7e074;
                floatValue30 = (long double)1.4426950408889634 *
                         (long double)stackFloat_f4 * (long double)globalData_00bcabec * (long double)(float)globalData_00a7da18;
                floatValue29 = ROUND(floatValue30);
                floatValue30 = (long double)f2xm1(floatValue30 - floatValue29);
                floatValue29 = (long double)fscale((long double)1 + floatValue30,floatValue29);
                floatValue29 = (long double)1.0 / floatValue29;
                if (floatValue29 < (long double)0.0) {
                  floatValue29 = (long double)0.0;
                }
                stackUint_154 = (int64_t)ROUND(floatValue29 * (long double)255.0);
                floatPtr20[5] = (float)((int32_t)(uint8_t *)stackUint_154 << 0x18);
                apfStack_184[2] = (float *)(uintptr_t)(int64_t)((uint32_t)(floatValue2 < igi_pointer_float(stackFloatPtr_e4)));
                stackFloatPtr_16c = (float *)(uintptr_t)(int64_t)((uint32_t)(igi_pointer_float(apfStack_184[1]) < stackFloat_e0));
                *bytePtr15 = (((stackFloat_d4 < igi_pointer_float(apfStack_184[1])) << 1 | igi_pointer_float(stackFloatPtr_d8) < floatValue2)
                            << 1 | igi_pointer_float(apfStack_184[1]) < stackFloat_e0) << 1 |
                           floatValue2 < igi_pointer_float(stackFloatPtr_e4);
              }
              floatPtr20 = floatPtr20 + 8;
              bytePtr15 = bytePtr15 + 1;
              stackUint_18c = stackUint_18c + 1;
              *(uint8_t *)floatPtr25 = 1;
              floatPtr25 = (float *)(uintptr_t)(int64_t)(((int32_t)floatPtr25 + 1));
            } while ((int32_t)stackUint_18c < aiStack_168[1]);
          }
          floatPtr9 = floatPtr19 + 4;
          _globalData_00a7e06c = (uint32_t)*floatPtr19 >> 2 & 1;
          stackFloatPtr_15c = (float *)(uintptr_t)(int64_t)(floatPtr19[1]);
          stackUint_154 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUint_154), 4)) << 32) | ((uint64_t)(floatPtr19[2]) & 0xFFFFFFFFULL)));
          stackFloatPtr_160 = (float *)(uintptr_t)(int64_t)(floatPtr19[3]);
          if (apfStack_184[3] == (float *)0x0) {
            stackFloatPtr_190 = &fStack000000a0;
            floatPtr25 = (float *)0x0;
            floatPtr19 = (float *)0x0;
            stackByte_171 = 0;
            aiStack_168[0] = 0;
            get = (uint8_t *)0x0;
            apfStack_184[3] = (float *)0xffffffff;
            stackFloat_13c = 0.0;
            stackFloatPtr_138 = (float *)0x0;
            stackFloat_134 = 0.0;
            stackFloatPtr_110 = (float *)0x3f800000;
            if (_globalData_00a7e06c != 0) {
              stackFloatPtr_110 = (float *)0xbf800000;
            }
            stackFloatPtr_144 = stackFloatPtr_110;
            apfStack_184[0] = (float *)0x0;
            stackFloatPtr_16c = stackFloatPtr_15c;
            byteValue14 = 0;
            while( true ) {
              stackFloatPtr_170 = (float *)(uintptr_t)(int64_t)(*stackFloatPtr_16c);
              stackFloatPtr_16c = stackFloatPtr_16c + 1;
              stackFloat_dc = stackFloat_13c;
              stackFloat_13c = stackFloat_134;
              floatPtr20 = floatPtr19;
              byteValue3 = stackByte_171;
              apfStack_184[2] = floatPtr25;
              if (get == (uint8_t *)0x0) {
                uintValue13 = (uint32_t)stackFloatPtr_170 >> 0x10 & 0xff;
                apfStack_184[0] = (float *)(uintptr_t)(int64_t)(((int32_t)&param2 + uintValue13));
                byteValue14 = (&bStack00000060)[uintValue13];
                apfStack_184[2] = *(float **)((int32_t)register0x00000010 + uintValue13 * 0x20 + 0x360);
                stackFloat_dc = *(float *)((int32_t)register0x00000010 + uintValue13 * 0x20 + 0x364);
                uintValue13 = (uint32_t)stackFloatPtr_170 >> 8 & 0xff;
                byteValue3 = (&bStack00000060)[uintValue13];
                floatPtr20 = (float *)(uintptr_t)(int64_t)(((int32_t)&param2 + uintValue13));
                stackFloat_13c = *(float *)((int32_t)register0x00000010 + uintValue13 * 0x20 + 0x364);
                stackFloatPtr_138 = *(float **)((int32_t)register0x00000010 + uintValue13 * 0x20 + 0x360);
              }
              floatPtr25 = stackFloatPtr_138;
              stackUint_18c = (uint32_t)stackFloatPtr_170 & 0xff;
              stackUint_14c = 1;
              floatPtr19 = (float *)(uintptr_t)(int64_t)(((int32_t)&param2 + stackUint_18c));
              stackByte_171 = (&bStack00000060)[stackUint_18c];
              stackFloatPtr_138 = *(float **)((int32_t)register0x00000010 + stackUint_18c * 0x20 + 0x360);
              stackFloat_134 = *(float *)((int32_t)register0x00000010 + stackUint_18c * 0x20 + 0x364);
              byteValue11 = byteValue14 | byteValue3 | stackByte_171 | 0x20;
              if (((stackByte_171 & byteValue14 & byteValue3) == 0) &&
                 (((stackFloat_dc - stackFloat_134) * (igi_pointer_float(floatPtr25) - igi_pointer_float(stackFloatPtr_138)) -
                  (stackFloat_13c - stackFloat_134) * (igi_pointer_float(apfStack_184[2]) - igi_pointer_float(stackFloatPtr_138))) *
                  igi_pointer_float(stackFloatPtr_144) < -0.001)) {
                *(uint8_t *)floatPtr19 = 0;
                *(uint8_t *)floatPtr20 = 0;
                byteValue11 = byteValue11 ^ 0x20;
                *(uint8_t *)apfStack_184[0] = 0;
                stackUint_14c = 0;
              }
              stackFloatPtr_144 = (float *)(uintptr_t)(int64_t)((igi_pointer_float(stackFloatPtr_144) * -1.0));
              *(uint8_t *)stackFloatPtr_190 = byteValue11;
              stackFloatPtr_190 = (float *)(uintptr_t)(int64_t)(((int32_t)stackFloatPtr_190 + 1));
              apfStack_184[3] = (float *)(uintptr_t)(int64_t)(((uint32_t)apfStack_184[3] & stackUint_14c));
              get = get + 1;
              if (((uint32_t)stackFloatPtr_170 & 0x10000000) != 0) {
                get = (uint8_t *)0x0;
                stackFloatPtr_144 = stackFloatPtr_110;
              }
              aiStack_168[0] = aiStack_168[0] + 1;
              if ((int32_t)stackFloatPtr_160 <= aiStack_168[0]) break;
              apfStack_184[0] = floatPtr20;
              byteValue14 = byteValue3;
            }
            if (apfStack_184[3] != (float *)0x0) goto label_0051438a;
          }
          else {
            if (0 < (int32_t)stackFloatPtr_160) {
              uintPtr21 = &fStack000000a0;
              for (uintValue8 = (uint32_t)stackFloatPtr_160 >> 2; uintValue8 != 0; uintValue8 = uintValue8 - 1) {
                *uintPtr21 = 0x10101010;
                uintPtr21 = uintPtr21 + 1;
              }
              for (uintValue8 = (uint32_t)stackFloatPtr_160 & 3; uintValue8 != 0; uintValue8 = uintValue8 - 1) {
                *(uint8_t *)uintPtr21 = 0x10;
                uintPtr21 = (uint32_t *)((int32_t)uintPtr21 + 1);
              }
            }
            stackUint_18c = 0;
            if (aiStack_168[1] != 0) {
              uintPtr21 = &param2;
              for (uintValue8 = (uint32_t)aiStack_168[1] >> 2; uintValue8 != 0; uintValue8 = uintValue8 - 1) {
                *uintPtr21 = 0;
                uintPtr21 = uintPtr21 + 1;
              }
              for (uintValue13 = uintValue13 & 3; stackUint_18c = aiStack_168[1], uintValue13 != 0;
                  uintValue13 = uintValue13 - 1) {
                *(uint8_t *)uintPtr21 = 0;
                uintPtr21 = (uint32_t *)((int32_t)uintPtr21 + 1);
              }
            }
          }
          aiStack_168[0] = 0;
          apfStack_184[1] = (float *)0x0;
          do {
            stackFloatPtr_158 = (float *)0x1;
            do {
              if ((stackUint_148 & (uint32_t)stackFloatPtr_158) == 0) {
                floatPtr9 = floatPtr9 + (int32_t)stackFloatPtr_130 * -2 + aiStack_168[1] * 5 + 1;
              }
              else {
                stackFloat_1a8 = *floatPtr9;
                stackFloatPtr_16c = globalData_00a7e078;
                stackFloatPtr_190 = &param2;
                floatPtr9 = floatPtr9 + 1;
                floatPtr19 = (float *)((int32_t)register0x00000010 + 0x360);
                stackUint_18c = 0;
                floatPtr25 = globalData_00a7f89c;
                do {
                  charValue4 = *(char *)stackFloatPtr_190;
                  stackFloatPtr_190 = (float *)(uintptr_t)(int64_t)(((int32_t)stackFloatPtr_190 + 1));
                  if (charValue4 == '\0') {
                    floatPtr19[4] = *(float *)(uintptr_t)(int64_t)(((int32_t)register0x00000010 +
                                           ((uint32_t)*floatPtr9 & 0xffff) + 0xb60));
                    floatPtr19[6] = floatPtr9[1];
                    floatPtr19[7] = floatPtr9[2];
                    floatPtr20 = floatPtr19;
                    floatPtr26 = floatPtr25;
                    for (mode = 8; mode != 0; mode = mode + -1) {
                      *floatPtr26 = *floatPtr20;
                      floatPtr20 = floatPtr20 + 1;
                      floatPtr26 = floatPtr26 + 1;
                    }
                  }
                  floatPtr9 = floatPtr9 + 3;
                  floatPtr25 = floatPtr25 + 8;
                  floatPtr19 = floatPtr19 + 8;
                  stackUint_18c = stackUint_18c + 1;
                } while ((int32_t)stackUint_18c < (int32_t)stackFloatPtr_130);
                if (stackUint_18c != aiStack_168[1]) {
                  do {
                    charValue4 = *(char *)stackFloatPtr_190;
                    stackFloatPtr_190 = (float *)(uintptr_t)(int64_t)(((int32_t)stackFloatPtr_190 + 1));
                    if (charValue4 == '\0') {
                      floatValue2 = *(float *)(uintptr_t)(int64_t)(((int32_t)register0x00000010 +
                                        ((int32_t)*floatPtr9 >> 0x10) * 4 + 0x260));
                      floatValue5 = floatPtr9[3];
                      floatPtr19[4] = *(float *)(uintptr_t)(int64_t)(((int32_t)register0x00000010 +
                                             ((uint32_t)*floatPtr9 & 0xffff) + 0xb60));
                      floatPtr19[6] = floatValue5 * floatValue2 + floatPtr9[1];
                      floatPtr19[7] = floatPtr9[4] * floatValue2 + floatPtr9[2];
                      floatPtr20 = floatPtr19;
                      floatPtr26 = floatPtr25;
                      for (mode = 8; mode != 0; mode = mode + -1) {
                        *floatPtr26 = *floatPtr20;
                        floatPtr20 = floatPtr20 + 1;
                        floatPtr26 = floatPtr26 + 1;
                      }
                    }
                    floatPtr9 = floatPtr9 + 5;
                    floatPtr25 = floatPtr25 + 8;
                    floatPtr19 = floatPtr19 + 8;
                    stackUint_18c = stackUint_18c + 1;
                  } while ((int32_t)stackUint_18c < aiStack_168[1]);
                }
                stackFloatPtr_170 = (float *)(uintptr_t)(int64_t)(stackFloat_1a8);
                if (aiStack_168[0] == 0) {
                  ppfStack_1a4 = (float **)0x0;
                  stackUint_1ac = 0x513c84;
                  get = (uint8_t *)TerrChunk_Get();
                  aiStack_168[0] = 1;
                }
                else {
                  ppfStack_1a4 = (float **)0x1;
                  stackUint_1ac = 0x513ca3;
                  get = (uint8_t *)TerrChunk_Get();
                }
                stackFloatPtr_170 = &fStack000000a0;
                floatPtr25 = (float *)(uintptr_t)(int64_t)(((int32_t)stackFloatPtr_16c * 0x10001));
                stackFloatPtr_190 = globalData_00a7f89c;
                stackFloatPtr_114 = stackFloatPtr_15c + (int32_t)stackFloatPtr_160;
                floatPtr19 = (float *)(get + *(int32_t *)(get + 0x2ee8) * 6 + 8);
                apfStack_184[3] = stackFloatPtr_15c;
                bytePtr15 = get;
                apfStack_184[2] = floatPtr19;
                stackFloatPtr_118 = floatPtr25;
                do {
                  floatPtr26 = apfStack_184[2];
                  floatPtr20 = stackFloatPtr_190;
                  byteValue14 = *(uint8_t *)stackFloatPtr_170;
                  stackFloatPtr_170 = (float *)(uintptr_t)(int64_t)(((int32_t)stackFloatPtr_170 + 1));
                  if (byteValue14 == 0) {
                    floatValue2 = *apfStack_184[3];
                    *floatPtr19 = (float)(((uint32_t)floatValue2 & 0xff00ff) + (int32_t)floatPtr25);
                    *(uint16_t *)(floatPtr19 + 1) = (uint16_t)(uint8_t)((uint32_t)floatValue2 >> 8) + (int16_t)floatPtr25;
                    floatPtr19 = (float *)(uintptr_t)(int64_t)(((int32_t)floatPtr19 + 6));
                  }
                  else if ((byteValue14 & 0x20) == 0) {
                    floatPtrPtr16 = &stackFloatPtr_9c;
                    stackUint_14c = 3;
                    apfStack_184[0] = (float *)(uintptr_t)(int64_t)((((int32_t)floatPtr19 - (int32_t)apfStack_184[2]) / 6));
                    stackFloatPtr_9c = (float *)(uintptr_t)(int64_t)(((uint32_t)*apfStack_184[3] & 0xff00ff));
                    stackUint_98 = ((uint32_t)(((uint64_t)(igi_subpiece16((const void *)&(stackUint_98), 2)) << 16) | ((uint64_t)((uint16_t)(uint8_t)((uint32_t)*apfStack_184[3] >> 8)) & 0xFFFFULL)));
                    bytePtr15 = &bStack000001c0;
                    do {
                      byteValue14 = (&bStack00000060)[*(uint16_t *)floatPtrPtr16];
                      uintPtr21 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)register0x00000010 + (uint32_t)*(uint16_t *)floatPtrPtr16 * 0x20 + 0x360))
                      ;
                      bytePtr27 = bytePtr15 + -0x20;
                      for (mode = 8; mode != 0; mode = mode + -1) {
                        *(uint32_t *)bytePtr27 = *uintPtr21;
                        uintPtr21 = uintPtr21 + 1;
                        bytePtr27 = bytePtr27 + 4;
                      }
                      *bytePtr15 = byteValue14;
                      if ((byteValue14 & 0x10) == 0) {
                        stackUint_64 = 0;
                        stackFloatPtr_54 = (float *)0x0;
                        stackFloatPtr_3c = (float *)0x0;
                        stackUint_4c = 0;
                        *(float *)(bytePtr15 + -0x18) = globalData_00bcabec * *(float *)(bytePtr15 + -0x14);
                        stackUint_68 = *(uint32_t *)(bytePtr15 + -0x10) >> 0x10 & 0xff;
                        *(float *)(bytePtr15 + 8) =
                             (float)(*(uint32_t *)(bytePtr15 + -0x10) >> 0x10 & 0xff) *
                             globalData_00bcabec * *(float *)(bytePtr15 + -0x14);
                        stackUint_58 = *(uint32_t *)(bytePtr15 + -0x10) >> 8 & 0xff;
                        *(float *)(bytePtr15 + 0xc) =
                             (float)(*(uint32_t *)(bytePtr15 + -0x10) >> 8 & 0xff) *
                             *(float *)(bytePtr15 + -0x18);
                        stackUint_40 = *(uint32_t *)(bytePtr15 + -0x10) & 0xff;
                        *(float *)(bytePtr15 + 0x10) =
                             (float)(*(uint32_t *)(bytePtr15 + -0x10) & 0xff) *
                             *(float *)(bytePtr15 + -0x18);
                        *(float *)(bytePtr15 + 0x14) =
                             *(float *)(bytePtr15 + -8) * *(float *)(bytePtr15 + -0x18);
                        *(float *)(bytePtr15 + 0x18) =
                             *(float *)(bytePtr15 + -4) * *(float *)(bytePtr15 + -0x18);
                        stackUint_50 = *(uint32_t *)(bytePtr15 + -0xc) >> 0x18;
                        *(float *)(bytePtr15 + 0x1c) =
                             (float)(*(uint32_t *)(bytePtr15 + -0xc) >> 0x18) *
                             *(float *)(bytePtr15 + -0x18);
                      }
                      floatPtrPtr16 = (float **)(uintptr_t)(int64_t)(((int32_t)floatPtrPtr16 + 2));
                      bytePtr15 = bytePtr15 + 0x40;
                      stackUint_14c = stackUint_14c + -1;
                    } while (stackUint_14c != 0);
                    stackUintPtr_34 = &stackUint_18c;
                    ppfStack_1a4 = &stackFloatPtr_38;
                    stackUint_14c = 0;
                    uintPtr21 = (uint32_t *)((int32_t)register0x00000010 + 0x220);
                    uintPtr18 = stackBytes_1e4;
                    for (mode = 0x10; mode != 0; mode = mode + -1) {
                      *uintPtr18 = *uintPtr21;
                      uintPtr21 = uintPtr21 + 1;
                      uintPtr18 = uintPtr18 + 1;
                    }
                    uintPtr21 = &uStack000001e0;
                    uintPtr18 = stackBytes_224;
                    for (mode = 0x10; floatPtr19 = stackFloatPtr_16c, mode != 0; mode = mode + -1) {
                      *uintPtr18 = *uintPtr21;
                      uintPtr21 = uintPtr21 + 1;
                      uintPtr18 = uintPtr18 + 1;
                    }
                    stackFloatPtr_38 = floatPtr20;
                    stackFloatPtr_30 = floatPtr26;
                    uintPtr21 = &uStack000001a0;
                    uintPtr18 = stackBytes_264;
                    for (mode = 0x10; mode != 0; mode = mode + -1) {
                      *uintPtr18 = *uintPtr21;
                      uintPtr21 = uintPtr21 + 1;
                      uintPtr18 = uintPtr18 + 1;
                    }
                    stackFloatPtr_28 = floatPtr19;
                    ppfStack_2c = apfStack_184;
                    TerrDraw_ClipTriangle();
                    floatPtr19 = (float *)(uintptr_t)(int64_t)(((int32_t)floatPtr26 + (int32_t)apfStack_184[0] * 6));
                    floatPtr25 = stackFloatPtr_118;
                    bytePtr15 = get;
                  }
                  apfStack_184[3] = apfStack_184[3] + 1;
                } while (apfStack_184[3] < stackFloatPtr_114);
                *(int32_t *)(bytePtr15 + 0x2ee8) =
                     *(int32_t *)(bytePtr15 + 0x2ee8) + ((int32_t)floatPtr19 - (int32_t)apfStack_184[2]) / 6;
                globalData_00a7f89c = globalData_00a7f89c + stackUint_18c * 8;
                globalData_00a7e078 = (float *)(uintptr_t)(int64_t)(((int32_t)globalData_00a7e078 + stackUint_18c));
              }
              stackFloatPtr_158 = (float *)(uintptr_t)(int64_t)(((int32_t)stackFloatPtr_158 + 1));
            } while ((int32_t)stackFloatPtr_158 < 3);
            apfStack_184[1] = (float *)(uintptr_t)(int64_t)(((int32_t)apfStack_184[1] + 1));
          } while ((int32_t)apfStack_184[1] < (int32_t)(uint8_t *)stackUint_154);
          stackFloat_1a8 = *floatPtr9;
          floatPtr9 = floatPtr9 + 1;
          stackUint_154 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUint_154), 4)) << 32) | ((uint64_t)(stackFloat_1a8) & 0xFFFFFFFFULL)));
          if (stackFloat_1a8 != 0.0) {
            stackFloatPtr_158 = globalData_00a7e078;
            stackFloatPtr_190 = &param2;
            floatPtr19 = (float *)((int32_t)register0x00000010 + 0x360);
            stackUint_18c = 0;
            floatPtr25 = globalData_00a7f89c;
            do {
              byteValue14 = *(uint8_t *)stackFloatPtr_190;
              stackFloatPtr_190 = (float *)(uintptr_t)(int64_t)(((int32_t)stackFloatPtr_190 + 1));
              if (byteValue14 == 0) {
                floatPtr19[6] = floatPtr9[1];
                floatPtr19[7] = floatPtr9[2];
                floatPtr19[4] = 2.3509886e-38;
                floatPtr20 = floatPtr19;
                floatPtr26 = floatPtr25;
                for (mode = 8; mode != 0; mode = mode + -1) {
                  *floatPtr26 = *floatPtr20;
                  floatPtr20 = floatPtr20 + 1;
                  floatPtr26 = floatPtr26 + 1;
                }
              }
              floatPtr9 = floatPtr9 + 3;
              floatPtr25 = floatPtr25 + 8;
              floatPtr19 = floatPtr19 + 8;
              stackUint_18c = stackUint_18c + 1;
            } while ((int32_t)stackUint_18c < (int32_t)stackFloatPtr_130);
            if (stackUint_18c != aiStack_168[1]) {
              do {
                byteValue14 = *(uint8_t *)stackFloatPtr_190;
                stackFloatPtr_190 = (float *)(uintptr_t)(int64_t)(((int32_t)stackFloatPtr_190 + 1));
                if (byteValue14 == 0) {
                  floatValue2 = *floatPtr9;
                  floatPtr19[4] = 2.3509886e-38;
                  floatValue2 = *(float *)(uintptr_t)(int64_t)(((int32_t)register0x00000010 + ((int32_t)floatValue2 >> 0x10) * 4 + 0x260));
                  floatPtr19[6] = floatPtr9[3] * floatValue2 + floatPtr9[1];
                  floatPtr19[7] = floatPtr9[4] * floatValue2 + floatPtr9[2];
                  floatPtr20 = floatPtr19;
                  floatPtr26 = floatPtr25;
                  for (mode = 8; mode != 0; mode = mode + -1) {
                    *floatPtr26 = *floatPtr20;
                    floatPtr20 = floatPtr20 + 1;
                    floatPtr26 = floatPtr26 + 1;
                  }
                }
                floatPtr9 = floatPtr9 + 5;
                floatPtr25 = floatPtr25 + 8;
                floatPtr19 = floatPtr19 + 8;
                stackUint_18c = stackUint_18c + 1;
              } while ((int32_t)stackUint_18c < aiStack_168[1]);
            }
            ppfStack_1a4 = (float **)0x2;
            stackUint_1ac = 0x5140bd;
            get = (uint8_t *)TerrChunk_Get();
            stackFloatPtr_114 = globalData_00a7f89c;
            floatPtr25 = (float *)(uintptr_t)(int64_t)(((int32_t)stackFloatPtr_158 * 0x10001));
            floatPtr19 = (float *)(get + *(int32_t *)(get + 0x2ee8) * 6 + 8);
            stackFloatPtr_118 = stackFloatPtr_15c + (int32_t)stackFloatPtr_160;
            floatPtr9 = floatPtr19;
            bytePtr15 = (uint8_t *)&fStack000000a0;
            apfStack_184[3] = stackFloatPtr_15c;
            stackFloatPtr_170 = floatPtr25;
            do {
              floatPtr20 = stackFloatPtr_114;
              stackUint_154 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUint_154), 4)) << 32) | ((uint64_t)(bytePtr15 + 1) & 0xFFFFFFFFULL)));
              if (*bytePtr15 == 0) {
                floatValue2 = *apfStack_184[3];
                *floatPtr9 = (float)(((uint32_t)floatValue2 & 0xff00ff) + (int32_t)floatPtr25);
                *(uint16_t *)(floatPtr9 + 1) = (uint16_t)(uint8_t)((uint32_t)floatValue2 >> 8) + (int16_t)stackFloatPtr_170;
                floatPtr9 = (float *)(uintptr_t)(int64_t)(((int32_t)floatPtr9 + 6));
label_00514327:
                floatPtr25 = stackFloatPtr_170;
              }
              else if ((*bytePtr15 & 0x20) == 0) {
                aiStack_168[0] = ((int32_t)floatPtr9 - (int32_t)floatPtr19) / 6;
                uintPtr17 = &stackUint_80;
                apfStack_184[1] = (float *)0x3;
                stackUint_80 = (uint32_t)*apfStack_184[3] & 0xff00ff;
                stackUint_7c = ((uint32_t)(((uint64_t)(igi_subpiece16((const void *)&(stackUint_7c), 2)) << 16) | ((uint64_t)((uint16_t)(uint8_t)((uint32_t)*apfStack_184[3] >> 8)) & 0xFFFFULL)));
                bytePtr15 = &bStack00000100;
                do {
                  byteValue14 = (&bStack00000060)[(uint16_t)*uintPtr17];
                  uintPtr21 = (uint32_t *)
                            ((int32_t)register0x00000010 + (uint32_t)(uint16_t)*uintPtr17 * 0x20 + 0x360);
                  bytePtr27 = bytePtr15 + -0x20;
                  for (mode = 8; mode != 0; mode = mode + -1) {
                    *(uint32_t *)bytePtr27 = *uintPtr21;
                    uintPtr21 = uintPtr21 + 1;
                    bytePtr27 = bytePtr27 + 4;
                  }
                  *bytePtr15 = byteValue14;
                  if ((byteValue14 & 0x10) == 0) {
                    stackUint_44 = 0;
                    stackUint_5c = 0;
                    stackFloatPtr_6c = (float *)0x0;
                    stackUint_11c = 0;
                    *(float *)(bytePtr15 + -0x18) = globalData_00bcabec * *(float *)(bytePtr15 + -0x14);
                    stackFloatPtr_48 = (float *)(*(uint32_t *)(bytePtr15 + -0x10) >> 0x10 & 0xff);
                    *(float *)(bytePtr15 + 8) =
                         (float)(*(uint32_t *)(bytePtr15 + -0x10) >> 0x10 & 0xff) *
                         globalData_00bcabec * *(float *)(bytePtr15 + -0x14);
                    stackFloatPtr_60 = (float *)(*(uint32_t *)(bytePtr15 + -0x10) >> 8 & 0xff);
                    *(float *)(bytePtr15 + 0xc) =
                         (float)(*(uint32_t *)(bytePtr15 + -0x10) >> 8 & 0xff) *
                         *(float *)(bytePtr15 + -0x18);
                    stackUint_70 = *(uint32_t *)(bytePtr15 + -0x10) & 0xff;
                    *(float *)(bytePtr15 + 0x10) =
                         (float)(*(uint32_t *)(bytePtr15 + -0x10) & 0xff) * *(float *)(bytePtr15 + -0x18);
                    *(float *)(bytePtr15 + 0x14) =
                         *(float *)(bytePtr15 + -8) * *(float *)(bytePtr15 + -0x18);
                    *(float *)(bytePtr15 + 0x18) =
                         *(float *)(bytePtr15 + -4) * *(float *)(bytePtr15 + -0x18);
                    stackFloatPtr_120 = (float *)(*(uint32_t *)(bytePtr15 + -0xc) >> 0x18);
                    *(float *)(bytePtr15 + 0x1c) = igi_pointer_float(stackFloatPtr_120) * *(float *)(bytePtr15 + -0x18);
                  }
                  uintPtr17 = (uint32_t *)((int32_t)uintPtr17 + 2);
                  bytePtr15 = bytePtr15 + 0x40;
                  apfStack_184[1] = (float *)(uintptr_t)(int64_t)(((int32_t)apfStack_184[1] + -1));
                } while (apfStack_184[1] != (float *)0x0);
                stackUintPtr_20 = &stackUint_18c;
                ppfStack_1a4 = &stackFloatPtr_24;
                apfStack_184[1] = (float *)0x0;
                uintPtr21 = &uStack00000160;
                uintPtr18 = stackBytes_1e4;
                for (mode = 0x10; mode != 0; mode = mode + -1) {
                  *uintPtr18 = *uintPtr21;
                  uintPtr21 = uintPtr21 + 1;
                  uintPtr18 = uintPtr18 + 1;
                }
                uintPtr21 = &uStack00000120;
                uintPtr18 = stackBytes_224;
                for (mode = 0x10; floatPtr9 = stackFloatPtr_158, mode != 0; mode = mode + -1) {
                  *uintPtr18 = *uintPtr21;
                  uintPtr21 = uintPtr21 + 1;
                  uintPtr18 = uintPtr18 + 1;
                }
                stackFloatPtr_24 = floatPtr20;
                uintPtr21 = &uStack000000e0;
                uintPtr18 = stackBytes_264;
                for (mode = 0x10; mode != 0; mode = mode + -1) {
                  *uintPtr18 = *uintPtr21;
                  uintPtr21 = uintPtr21 + 1;
                  uintPtr18 = uintPtr18 + 1;
                }
                stackFloatPtr_14 = floatPtr9;
                stackFloatPtr_1c = floatPtr19;
                piStack_18 = aiStack_168;
                TerrDraw_ClipTriangle();
                floatPtr9 = (float *)(uintptr_t)(int64_t)(((int32_t)floatPtr19 + aiStack_168[0] * 6));
                goto label_00514327;
              }
              apfStack_184[3] = apfStack_184[3] + 1;
              if (stackFloatPtr_118 <= apfStack_184[3]) goto code_r0x00514341;
              bytePtr15 = (uint8_t *)stackUint_154;
            } while( true );
          }
        }
      }
      goto label_0051438a;
    }
label_005143b5:
    ppfStack_1a4 = (float **)globalData_00a7f890;
    stackFloat_1a8 = 7.46298e-39;
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00a7f890)) + 0x10))();
    mode = 0;
    do {
      intValue28 = globalData_00a7f880;
      stackUint_1ac = 0x5143ce;
      stackFloat_1a8 = (float)mode;
      Terrain_SetBlendMode((int)((int)0));
      ptrVal12 = globalData_00a7f87c;
      while (intValue28 != 0) {
        intValue22 = intValue28 + -1;
        intValue28 = intValue28 + -1;
        intValue22 = ptrVal12[intValue22] * globalData_00a7f888 + globalData_00a7f878;
        if ((*(int32_t *)(intValue22 + 0x2ee8) != 0) && (*(int32_t *)(intValue22 + 0x2ef0) == mode)) {
          stackFloat_1a8 = *(float *)(*(int32_t *)(intValue22 + 0x2eec) + 0x20);
          stackUint_1ac = 0;
          stackUint_1b4 = 0x514416;
          stackFloatPtr_1b0 = globalData_005ca114;
          (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x8c))();
          stackUint_1b4 = 0;
          stackInt_1b8 = *(int32_t *)(intValue22 + 0x2ee8) * 3;
          stackInt_1bc = intValue22 + 8;
          stackFloatPtr_1c0 = globalData_00a7e078;
          stackUint_1c4 = 0;
          piStack_1c8 = globalData_00a7f890;
          stackUint_1cc = 4;
          stackFloatPtr_1d0 = globalData_005ca114;
          stackUint_1d4 = 0x514443;
          (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x80))();
          *(uint32_t *)(intValue22 + 0x2ee8) = 0;
          ptrVal12 = globalData_00a7f87c;
        }
      }
      mode = mode + 1;
    } while (mode < 3);
    if (globalData_00a7f880 != 0) {
      while( true ) {
        stackFloat_1a8 = (float)(globalData_00a7f888 * *ptrVal12 + globalData_00a7f878);
        globalData_00a7f880 = globalData_00a7f880 + -1;
        mode = *(int32_t *)(uintptr_t)(int64_t)((globalData_00a7f88c + (int32_t)stackFloat_1a8));
        if (mode != globalData_00a7f880) {
          intValue28 = ptrVal12[mode];
          intValue10 = ptrVal12[globalData_00a7f880] * globalData_00a7f888 + globalData_00a7f878;
          intValue22 = *(int32_t *)(globalData_00a7f88c + intValue10);
          ptrVal12[mode] = ptrVal12[intValue22];
          globalData_00a7f87c[intValue22] = intValue28;
          *(int32_t *)(globalData_00a7f88c + intValue10) = mode;
        }
        stackUint_1ac = 0x5144c6;
        List_Remove((Node *)(uintptr_t)((Node *)0));
        if (globalData_00a7f880 == 0) break;
        ptrVal12 = globalData_00a7f87c;
      }
    }
  }
  return 0;
code_r0x00514341:
  *(int32_t *)(get + 0x2ee8) = *(int32_t *)(get + 0x2ee8) + ((int32_t)floatPtr9 - (int32_t)floatPtr19) / 6
  ;
  globalData_00a7f89c = globalData_00a7f89c + stackUint_18c * 8;
  globalData_00a7e078 = (float *)(uintptr_t)(int64_t)(((int32_t)globalData_00a7e078 + stackUint_18c));
label_0051438a:
  stackFloatPtr_140 = (float *)(uintptr_t)(int64_t)(((int32_t)stackFloatPtr_140 + 1));
  stackUintPtr_10c = stackUintPtr_10c + 1;
  if ((int32_t)stackFloatPtr_90 <= (int32_t)stackFloatPtr_140) goto label_005143b5;
  goto label_0051308b;
}
