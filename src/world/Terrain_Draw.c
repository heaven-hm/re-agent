/*
 * Project I.G.I. (2000) - decompiled function 00512C30
 *
 * Name      : Terrain_Draw
 * Module    : world
 * Signature : void Terrain_Draw(uint32_t parameter1,float parameter2)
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

void Terrain_Draw(uint32_t parameter1,float parameter2)
{
  float *floatPointer1;
  float floatValue2;
  uint8_t byteValue3;
  char characterValue4;
  float floatValue5;
  float floatValue6;
  int32_t integerValue7;
  uint32_t unsignedValue8;
  float *floatPointer9;
  int32_t integerValue10;
  uint8_t byteValue11;
  int32_t *pointerValue12;
  uint32_t unsignedValue13;
  uint8_t byteValue14;
  uint32_t unaffectedRegister;
  uint8_t *bytePointer15;
  float **floatPointerPointer16;
  uint32_t unaffectedRegister;
  uint32_t *unsignedPointer17;
  uint32_t unaffectedRegister;
  uint32_t *unsignedPointer18;
  float *floatPointer19;
  float *floatPointer20;
  uint32_t *unsignedPointer21;
  int32_t integerValue22;
  uint32_t unaffectedRegister;
  uint64_t *unsignedPointer23;
  uint32_t unsignedValue24;
  float *floatPointer25;
  float *floatPointer26;
  uint8_t *bytePointer27;
  int32_t integerValue28;
  long double floatValue29;
  long double floatValue30;
  uint64_t uStack00000048;
  double inputRegister;
  double inputRegister;
  uint8_t bStack00000060;
  int32_t iStack00000070;
  float fStack000000a0;
  uint32_t inputRegister;
  uint32_t inputRegister;
  uint32_t inputRegister;
  uint32_t inputRegister;
  uint32_t uStack000000e0;
  uint8_t bStack00000100;
  uint32_t uStack00000120;
  uint32_t uStack00000160;
  float fStack00000198;
  uint32_t uStack000001a0;
  uint32_t inputRegister;
  uint8_t bStack000001c0;
  uint32_t inputRegister;
  uint32_t uStack000001e0;
  uint8_t stackArray_7ffffffe [2];
  float afStack_7ffffffc [536870758];
  uint32_t stackArray_264 [16];
  uint32_t stackArray_224 [16];
  uint32_t stackArray_1e4 [4];
  uint32_t stackUnsignedValue_1d4;
  float *stackFloatPointer_1d0;
  uint32_t stackUnsignedValue_1cc;
  int32_t *piStack_1c8;
  uint32_t stackUnsignedValue_1c4;
  float *stackFloatPointer_1c0;
  int32_t stackIntegerValue_1bc;
  int32_t stackIntegerValue_1b8;
  uint32_t stackUnsignedValue_1b4;
  float *stackFloatPointer_1b0;
  uint32_t stackUnsignedValue_1ac;
  float stackFloatValue_1a8;
  float **ppfStack_1a4;
  int32_t *piStack_1a0;
  uint32_t stackUnsignedValue_19c;
  uint32_t *stackUnsignedPointer_198;
  uint32_t stackUnsignedValue_194;
  float *stackFloatPointer_190;
  uint32_t stackUnsignedValue_18c;
  uint8_t *stackBytePointer_188;
  float *apfStack_184 [4];
  uint32_t stackUnsignedValue_174;
  uint8_t stackByteValue_171;
  float *stackFloatPointer_170;
  float *stackFloatPointer_16c;
  int32_t aiStack_168 [2];
  float *stackFloatPointer_160;
  float *stackFloatPointer_15c;
  float *stackFloatPointer_158;
  uint64_t stackUnsignedValue_154;
  uint32_t stackUnsignedValue_14c;
  uint32_t stackUnsignedValue_148;
  float *stackFloatPointer_144;
  float *stackFloatPointer_140;
  float stackFloatValue_13c;
  float *stackFloatPointer_138;
  float stackFloatValue_134;
  float *stackFloatPointer_130;
  float stackFloatValue_12c;
  float stackFloatValue_128;
  float stackFloatValue_124;
  float *stackFloatPointer_120;
  uint32_t stackUnsignedValue_11c;
  float *stackFloatPointer_118;
  float *stackFloatPointer_114;
  float *stackFloatPointer_110;
  uint32_t *stackUnsignedPointer_10c;
  float stackFloatValue_108;
  float stackFloatValue_104;
  float *stackFloatPointer_100;
  float stackFloatValue_fc;
  float stackFloatValue_f8;
  float stackFloatValue_f4;
  float *stackFloatPointer_f0;
  float stackFloatValue_ec;
  float stackFloatValue_e8;
  float *stackFloatPointer_e4;
  float stackFloatValue_e0;
  float stackFloatValue_dc;
  float *stackFloatPointer_d8;
  float stackFloatValue_d4;
  uint32_t stackUnsignedValue_d0;
  float *stackFloatPointer_cc;
  float stackFloatValue_c8;
  float stackFloatValue_c4;
  float *stackFloatPointer_c0;
  float stackFloatValue_bc;
  float stackFloatValue_b8;
  float *stackFloatPointer_b4;
  float stackFloatValue_b0;
  float stackFloatValue_ac;
  float *stackFloatPointer_a8;
  float stackFloatValue_a4;
  uint32_t stackUnsignedValue_a0;
  float *stackFloatPointer_9c;
  uint32_t stackUnsignedValue_98;
  float stackFloatValue_94;
  float *stackFloatPointer_90;
  float stackFloatValue_8c;
  float stackFloatValue_88;
  float *stackFloatPointer_84;
  uint32_t stackUnsignedValue_80;
  uint32_t stackUnsignedValue_7c;
  float *stackFloatPointer_78;
  float stackFloatValue_74;
  uint32_t stackUnsignedValue_70;
  float *stackFloatPointer_6c;
  uint32_t stackUnsignedValue_68;
  uint32_t stackUnsignedValue_64;
  float *stackFloatPointer_60;
  uint32_t stackUnsignedValue_5c;
  uint32_t stackUnsignedValue_58;
  float *stackFloatPointer_54;
  uint32_t stackUnsignedValue_50;
  uint32_t stackUnsignedValue_4c;
  float *stackFloatPointer_48;
  uint32_t stackUnsignedValue_44;
  uint32_t stackUnsignedValue_40;
  float *stackFloatPointer_3c;
  float *stackFloatPointer_38;
  uint32_t *stackUnsignedPointer_34;
  float *stackFloatPointer_30;
  float **ppfStack_2c;
  float *stackFloatPointer_28;
  float *stackFloatPointer_24;
  uint32_t *stackUnsignedPointer_20;
  float *stackFloatPointer_1c;
  int32_t *piStack_18;
  float *stackFloatPointer_14;

  Unresolved_004A54A0();
  inputRegister = globalData_00bcabd0;
  inputRegister = globalData_00bcabd4;
  inputRegister = globalData_00bcabdc;
  inputRegister = globalData_00bcabd8;
  floatValue2 = 1.0 / (1.0 - globalData_00bcada0 / globalData_00bcadc8);
  _globalData_00a7f894 = -((globalData_00bcad8c - globalData_00bcadb4) * _globalData_00bcad70 * globalData_00bcada0 * floatValue2);
  _globalData_00a7e074 = (globalData_00bcad8c - globalData_00bcadb4) * floatValue2 + globalData_00bcadb4;
  *(uint32_t *)(globalData_00bcade8 + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcad7c + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcadac + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcadc4 + 4) = 0xffffffff;
  _globalData_00a7f860 = 0;
  _globalData_00a7f864 = 0;
  stackFloatPointer_14 = (float *)0x512cf6;
  integerValue7 = Display_GetActiveMode();
  _globalData_00a7f868 = *(uint32_t *)(integerValue7 + 4);
  stackFloatPointer_14 = (float *)0x512d03;
  integerValue7 = Display_GetActiveMode();
  _globalData_00a7f86c = *(uint32_t *)(integerValue7 + 8);
  iStack00000070 = (int32_t)(int64_t)ROUND(_globalData_00a7da30 * -255.0);
  _globalData_00a7f870 = globalData_00bcadb4;
  integerValue7 = iStack00000070 * 0x100;
  _globalData_00a7f874 = globalData_00bcad8c;
  iStack00000070 = (int32_t)(int64_t)ROUND(_globalData_00a7da34 * -255.0);
  integerValue7 = integerValue7 + iStack00000070;
  stackFloatPointer_14 = &fStack00000198;
  _iStack00000070 = (int64_t)ROUND(_globalData_00a7da38 * 255.0);
  globalData_00a7e068 = iStack00000070 + integerValue7 * -0x100;
  unsignedPointer21 = &fStack00000198;
  for (integerValue7 = 0x10; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *unsignedPointer21 = 0;
    unsignedPointer21 = unsignedPointer21 + 1;
  }
  fStack00000198 = 1.0;
  inputRegister = 0x3f800000;
  _bStack000001c0 = 0x3f800000;
  inputRegister = 0x3f800000;
  piStack_18 = (int32_t *)0x1;
  stackFloatPointer_1c = globalData_005ca114;
  stackUnsignedPointer_20 = (uint32_t *)0x512dd0;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x2c))();
  stackUnsignedPointer_20 = (uint32_t *)&globalData_00a7f860;
  stackFloatPointer_24 = globalData_005ca114;
  stackFloatPointer_28 = (float *)0x512de0;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x34))();
  stackFloatPointer_28 = (float *)0x1;
  ppfStack_2c = (float **)0x88;
  stackFloatPointer_30 = globalData_005ca114;
  stackUnsignedPointer_34 = (uint32_t *)0x512df2;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedPointer_34 = globalData_00a7da18;
  stackFloatPointer_38 = (float *)0x26;
  stackFloatPointer_3c = globalData_005ca114;
  stackUnsignedValue_40 = 0x512e06;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedValue_40 = 0;
  stackUnsignedValue_44 = 0x23;
  stackFloatPointer_48 = globalData_005ca114;
  stackUnsignedValue_4c = 0x512e14;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedValue_4c = 3;
  stackUnsignedValue_50 = 0x8c;
  stackFloatPointer_54 = globalData_005ca114;
  stackUnsignedValue_58 = 0x512e26;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedValue_58 = 1;
  stackUnsignedValue_5c = 0x30;
  stackFloatPointer_60 = globalData_005ca114;
  stackUnsignedValue_64 = 0x512e35;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedValue_40 = 0x46ea6000;
  stackUnsignedValue_64 = 0x461c4000;
  stackUnsignedValue_68 = 0x24;
  stackFloatPointer_6c = globalData_005ca114;
  stackUnsignedValue_70 = 0x512e57;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedValue_70 = stackUnsignedValue_4c;
  stackFloatValue_74 = 5.1848e-44;
  stackFloatPointer_78 = globalData_005ca114;
  stackUnsignedValue_7c = 0x512e69;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedValue_7c = 0;
  stackUnsignedValue_80 = 0x2f;
  stackFloatPointer_84 = globalData_005ca114;
  stackFloatValue_88 = 7.455344e-39;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackFloatValue_88 = 0.0;
  stackFloatValue_8c = 3.78351e-44;
  stackFloatPointer_90 = globalData_005ca114;
  stackFloatValue_94 = 7.455363e-39;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackFloatValue_94 = 1.4013e-45;
  stackUnsignedValue_98 = 0x16;
  stackFloatPointer_9c = globalData_005ca114;
  stackUnsignedValue_a0 = 0x512e94;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedValue_a0 = 0;
  stackFloatValue_a4 = 1.91978e-43;
  stackFloatPointer_a8 = globalData_005ca114;
  stackFloatValue_ac = 7.455408e-39;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackFloatValue_ac = 1.4013e-45;
  stackFloatValue_b0 = 1.97583e-43;
  stackFloatPointer_b4 = globalData_005ca114;
  stackFloatValue_b8 = 7.455433e-39;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackFloatValue_b8 = 1.4013e-45;
  stackFloatValue_bc = 3.64338e-44;
  stackFloatPointer_c0 = globalData_005ca114;
  stackFloatValue_c4 = 7.455454e-39;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackFloatValue_c4 = 0.0;
  stackFloatValue_c8 = 2.10195e-44;
  stackFloatPointer_cc = globalData_005ca114;
  stackUnsignedValue_d0 = 0x512ed4;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackUnsignedValue_d0 = globalData_00bcad78;
  stackFloatValue_d4 = 9.80909e-45;
  stackFloatPointer_d8 = globalData_005ca114;
  stackFloatValue_dc = 7.455502e-39;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackFloatValue_dc = 1.4013e-45;
  stackFloatValue_e0 = 1.96182e-44;
  stackFloatPointer_e4 = globalData_005ca114;
  stackFloatValue_e8 = 7.455523e-39;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackFloatValue_e8 = 0.0;
  stackFloatValue_ec = 4.06377e-44;
  stackFloatPointer_f0 = globalData_005ca114;
  stackFloatValue_f4 = 7.455543e-39;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
  stackFloatValue_f4 = 2.8026e-45;
  stackFloatValue_f8 = 2.38221e-44;
  stackFloatValue_fc = 0.0;
  stackFloatPointer_100 = globalData_005ca114;
  stackFloatValue_104 = 7.455569e-39;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackFloatValue_104 = 2.8026e-45;
  stackFloatValue_108 = 2.24208e-44;
  stackUnsignedPointer_10c = (uint32_t *)0x0;
  stackFloatPointer_110 = globalData_005ca114;
  stackFloatPointer_114 = (float *)0x512f2b;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackFloatPointer_114 = (float *)0x3;
  stackFloatPointer_118 = (float *)0xc;
  stackUnsignedValue_11c = 0;
  stackFloatPointer_120 = globalData_005ca114;
  stackFloatValue_124 = 7.455622e-39;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackFloatValue_124 = 2.8026e-45;
  stackFloatValue_128 = 2.52234e-44;
  stackFloatValue_12c = 0.0;
  stackFloatPointer_130 = globalData_005ca114;
  stackFloatValue_134 = 7.455649e-39;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackFloatValue_134 = 0.0;
  stackFloatPointer_138 = (float *)0xb;
  stackFloatValue_13c = 0.0;
  stackFloatPointer_140 = globalData_005ca114;
  stackFloatPointer_144 = (float *)0x512f63;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackFloatPointer_144 = (float *)0x1;
  stackUnsignedValue_148 = 4;
  stackUnsignedValue_14c = 0;
  igi_subpiece32((const void *)&(stackUnsignedValue_154), 0) = (uint8_t *)0x512f76;
  igi_subpiece32((const void *)&(stackUnsignedValue_154), 4) = globalData_005ca114;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackUnsignedValue_154 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUnsignedValue_154), 4)) << 32) | ((uint64_t)(4) & 0xFFFFFFFFULL)));
  stackFloatPointer_158 = (float *)0x1;
  stackFloatPointer_15c = (float *)0x0;
  stackFloatPointer_160 = globalData_005ca114;
  aiStack_168[1] = 0x512f89;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  aiStack_168[1] = 2;
  aiStack_168[0] = 2;
  stackFloatPointer_16c = (float *)0x0;
  stackFloatPointer_170 = globalData_005ca114;
  _stackUnsignedValue_174 = 0x512f9c;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackUnsignedValue_174 = 0;
  stackByteValue_171 = 0;
  apfStack_184[3] = (float *)0x3;
  apfStack_184[2] = (float *)0x0;
  apfStack_184[1] = globalData_005ca114;
  apfStack_184[0] = (float *)0x512fae;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  apfStack_184[0] = (float *)0x1;
  stackBytePointer_188 = (uint8_t *)0x1;
  stackUnsignedValue_18c = 1;
  stackFloatPointer_190 = globalData_005ca114;
  stackUnsignedValue_194 = 0x512fc2;
  (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
  stackUnsignedValue_194 = 0;
  globalData_00a7e078 = (float *)0x0;
  stackUnsignedPointer_198 = &globalData_00a7f89c;
  stackUnsignedValue_19c = 0x2020;
  piStack_1a0 = globalData_00a7f890;
  ppfStack_1a4 = (float **)0x512fde;
  integerValue7 = (**(CodePointer **)(*globalData_00a7f890 + 0xc))();
  if (integerValue7 == 0) {
    globalData_00c28fbc = globalData_00c28fbc + globalData_00b16c9c;
    stackFloatPointer_84 = (float *)(float)_globalData_00c31088;
    unsignedPointer21 = &globalData_00bcab08;
    unsignedPointer18 = (uint32_t *)((int32_t)register0x00000010 + -0x10);
    for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
      *unsignedPointer18 = *unsignedPointer21;
      unsignedPointer21 = unsignedPointer21 + 1;
      unsignedPointer18 = unsignedPointer18 + 1;
    }
    _globalData_00c28fb8 = 0;
    stackUnsignedPointer_10c = &globalData_00b12c60;
    floatPointer9 = (float *)&globalData_00bcaae0;
    floatPointer19 = &stackFloatValue_c4;
    for (integerValue7 = 10; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
      *floatPointer19 = *floatPointer9;
      floatPointer9 = floatPointer9 + 1;
      floatPointer19 = floatPointer19 + 1;
    }
    stackFloatPointer_90 = (float *)globalData_00b16c9c;
    stackFloatPointer_78 = (float *)globalData_00c28fc0;
    stackFloatPointer_140 = (float *)0x0;
    if (0 < globalData_00b16c9c) {
      stackFloatValue_94 = (float)(double)((uint64_t)(((uint64_t)(unaffectedRegister) << 32) | ((uint64_t)(unaffectedRegister) & 0xFFFFFFFFULL)));
      stackFloatValue_8c = (float)(double)((uint64_t)(((uint64_t)(unaffectedRegister) << 32) | ((uint64_t)(unaffectedRegister) & 0xFFFFFFFFULL)));
      stackFloatValue_74 = (float)(double)((uint64_t)(((uint64_t)(parameter1) << 32) | ((uint64_t)(0x461c4000) & 0xFFFFFFFFULL)));
label_0051308b:
      unsignedPointer21 = (uint32_t *)*stackUnsignedPointer_10c;
      unsignedPointer18 = unsignedPointer21;
      unsignedPointer23 = &uStack00000048;
      for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
        *(uint32_t *)unsignedPointer23 = *unsignedPointer18;
        unsignedPointer18 = unsignedPointer18 + 1;
        unsignedPointer23 = (uint64_t *)((int32_t)unsignedPointer23 + 4);
      }
      stackFloatValue_12c = -stackFloatValue_94;
      stackFloatValue_128 = -stackFloatValue_8c;
      stackFloatValue_124 = -stackFloatValue_74;
      if (unsignedPointer21 != (uint32_t *)0x0) {
        stackFloatPointer_190 = &parameter2;
        stackBytePointer_188 = &bStack00000060;
        unsignedValue13 = unsignedPointer21[6];
        aiStack_168[1] = unsignedValue13 & 0xffff;
        stackFloatPointer_130 = (float *)((int32_t)unsignedValue13 >> 0x10);
        floatPointer9 = (float *)(unsignedPointer21 + 8);
        apfStack_184[1] = (float *)(0x40000000 >> ((uint8_t)unsignedPointer21[7] & 0x1f));
        stackFloatPointer_158 = (float *)(0.375 / (float)(1 << (0x19 - (uint8_t)unsignedPointer21[7] & 0x1f)));
        if ((double)(int32_t)apfStack_184[1] * 1.7300000190734863 +
            (double)stackFloatValue_ac * (uStack00000048 - (double)((uint64_t)(((uint64_t)(unaffectedRegister) << 32) | ((uint64_t)(unaffectedRegister) & 0xFFFFFFFFULL)))) +
            (double)(float)stackFloatPointer_a8 * (inputRegister - (double)((uint64_t)(((uint64_t)(unaffectedRegister) << 32) | ((uint64_t)(unaffectedRegister) & 0xFFFFFFFFULL))))
            + (double)stackFloatValue_a4 * (inputRegister - (double)((uint64_t)(((uint64_t)(parameter1) << 32) | ((uint64_t)(0x461c4000) & 0xFFFFFFFFULL)))) <
            (double)globalData_00bcadcc) {
          stackUnsignedValue_148 = 0;
          stackUnsignedValue_18c = 0;
          apfStack_184[3] = (float *)0x0;
          apfStack_184[2] = (float *)((int32_t)register0x00000010 + 0x260);
          integerValue7 = -((int32_t)register0x00000010 + 0x360);
          pointerValue12 = (int32_t *)((int32_t)register0x00000010 + 0xb68);
          floatPointer19 = floatPointer9;
          floatPointer25 = (float *)((int32_t)register0x00000010 + 0x360);
          while( true ) {
            floatPointer20 = (float *)(*floatPointer19 + stackFloatValue_12c);
            stackFloatValue_c8 = floatPointer19[2];
            stackFloatPointer_cc = (float *)floatPointer19[1];
            stackFloatValue_88 = floatPointer19[3];
            floatPointer19 = floatPointer19 + 4;
            floatPointer26 = floatPointer20;
            if ((float)floatPointer20 < 0.0) {
              floatPointer26 = (float *)-(float)floatPointer20;
            }
            apfStack_184[1] = (float *)((float)stackFloatPointer_cc + stackFloatValue_128);
            apfStack_184[0] = apfStack_184[1];
            if ((float)apfStack_184[1] < 0.0) {
              apfStack_184[0] = (float *)-(float)apfStack_184[1];
            }
            if ((float)floatPointer26 < (float)apfStack_184[0]) {
              floatPointer26 = apfStack_184[0];
            }
            apfStack_184[0] = (float *)(stackFloatValue_c8 + stackFloatValue_124);
            if ((float)apfStack_184[0] < 0.0) {
              apfStack_184[0] = (float *)-(float)apfStack_184[0];
            }
            if ((float)floatPointer26 < (float)apfStack_184[0]) {
              floatPointer26 = apfStack_184[0];
            }
            floatValue2 = ((float)floatPointer26 * (float)stackFloatPointer_158 - (float)stackFloatPointer_84) * (float)stackFloatPointer_78;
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
              stackUnsignedValue_148 = stackUnsignedValue_148 | 2;
            }
            if (floatValue2 < 0.99) {
              stackUnsignedValue_148 = stackUnsignedValue_148 | 1;
            }
            floatValue2 = 1.0 - floatValue2;
            stackFloatValue_c8 = floatValue2 * stackFloatValue_88 + stackFloatValue_c8;
            igi_subpiece32((const void *)&(stackUnsignedValue_154), 0) = (uint8_t *)(int64_t)ROUND(floatValue2 * 255.0);
            unsignedValue24 = (uint32_t)(uint8_t *)stackUnsignedValue_154 |
                     ((int32_t)(uint8_t *)stackUnsignedValue_154 << 8 | (uint32_t)(uint8_t *)stackUnsignedValue_154) << 8;
            stackUnsignedValue_154 = (int64_t)ROUND(floatValue2 * 255.0 * floatValue2);
            floatValue2 = stackFloatValue_c8 + stackFloatValue_124;
            unsignedValue8 = (uint32_t)(uint8_t *)stackUnsignedValue_154 |
                    ((int32_t)(uint8_t *)stackUnsignedValue_154 << 8 | (uint32_t)(uint8_t *)stackUnsignedValue_154) << 8;
            stackFloatValue_108 = (float)floatPointer20 * stackFloatValue_c4 +
                         (float)apfStack_184[1] * (float)stackFloatPointer_c0 + floatValue2 * stackFloatValue_bc;
            stackFloatValue_104 = (float)floatPointer20 * stackFloatValue_b8 +
                         (float)apfStack_184[1] * (float)stackFloatPointer_b4 + floatValue2 * stackFloatValue_b0;
            stackFloatPointer_100 = (float *)((float)floatPointer20 * stackFloatValue_ac +
                                   (float)apfStack_184[1] * (float)stackFloatPointer_a8 + floatValue2 * stackFloatValue_a4);
            if ((float)stackFloatPointer_100 < globalData_00bcadc0) {
              apfStack_184[3] = (float *)0x1;
              *floatPointer25 = stackFloatValue_108;
              floatPointer25[1] = stackFloatValue_104;
              floatPointer25[2] = (float)stackFloatPointer_100;
              *(uint32_t *)((int32_t)floatPointer25 + (int32_t)register0x00000010 + integerValue7 + 0x36c) = 0;
              *(uint32_t *)((int32_t)floatPointer25 + (int32_t)register0x00000010 + integerValue7 + 0x374) = 0xff000000;
              *stackBytePointer_188 = 0x10;
            }
            else {
              floatValue2 = 1.0 / (float)stackFloatPointer_100;
              floatValue5 = floatValue2 * stackFloatValue_108 * _globalData_00c311a4 + _globalData_00c311b0;
              apfStack_184[1] = (float *)(floatValue2 * stackFloatValue_104 * _globalData_00c311a0 + _globalData_00c311b4);
              *floatPointer25 = floatValue5;
              floatPointer25[1] = (float)apfStack_184[1];
              *(float *)((int32_t)floatPointer25 + (int32_t)register0x00000010 + integerValue7 + 0x36c) =
                   floatValue2 * _globalData_00bcad70;
              *(float *)((int32_t)floatPointer25 + (int32_t)register0x00000010 + integerValue7 + 0x368) =
                   floatValue2 * _globalData_00a7f894 + _globalData_00a7e074;
              floatValue30 = (long double)1.4426950408889634 *
                       (long double)(float)stackFloatPointer_100 * (long double)globalData_00bcabec *
                       (long double)(float)globalData_00a7da18;
              floatValue29 = ROUND(floatValue30);
              floatValue30 = (long double)f2xm1(floatValue30 - floatValue29);
              floatValue29 = (long double)fscale((long double)1 + floatValue30,floatValue29);
              floatValue29 = (long double)1.0 / floatValue29;
              if (floatValue29 < (long double)0.0) {
                floatValue29 = (long double)0.0;
              }
              stackUnsignedValue_154 = (int64_t)ROUND(floatValue29 * (long double)255.0);
              *(int32_t *)((int32_t)floatPointer25 + (int32_t)register0x00000010 + integerValue7 + 0x374) =
                   (int32_t)(uint8_t *)stackUnsignedValue_154 << 0x18;
              stackFloatPointer_16c = (float *)(uint32_t)(floatValue5 < (float)stackFloatPointer_e4);
              apfStack_184[0] = (float *)(uint32_t)((float)apfStack_184[1] < stackFloatValue_e0);
              *stackBytePointer_188 = (((stackFloatValue_d4 < (float)apfStack_184[1]) << 1 | (float)stackFloatPointer_d8 < floatValue5
                              ) << 1 | (float)apfStack_184[1] < stackFloatValue_e0) << 1 |
                             floatValue5 < (float)stackFloatPointer_e4;
            }
            pointerValue12[4] = unsignedValue24;
            pointerValue12[5] = 0xffffff - unsignedValue24;
            pointerValue12[-1] = 0;
            floatPointer20 = floatPointer25 + 8;
            *(uint32_t *)((int32_t)floatPointer25 + (int32_t)register0x00000010 + integerValue7 + 0xb60) = 0;
            apfStack_184[2] = apfStack_184[2] + 1;
            *pointerValue12 = unsignedValue24 - unsignedValue8;
            pointerValue12[1] = ((0xffffff - unsignedValue24) - unsignedValue24) + unsignedValue8;
            pointerValue12[2] = unsignedValue8;
            pointerValue12[3] = unsignedValue24 - unsignedValue8;
            bytePointer15 = stackBytePointer_188 + 1;
            stackUnsignedValue_18c = stackUnsignedValue_18c + 1;
            *(uint8_t *)stackFloatPointer_190 = 1;
            stackFloatPointer_190 = (float *)((int32_t)stackFloatPointer_190 + 1);
            stackBytePointer_188 = bytePointer15;
            if ((int32_t)stackFloatPointer_130 <= (int32_t)stackUnsignedValue_18c) break;
            pointerValue12 = pointerValue12 + 8;
            floatPointer25 = floatPointer20;
          }
          floatPointer25 = stackFloatPointer_190;
          if (stackUnsignedValue_18c != aiStack_168[1]) {
            do {
              floatPointer26 = floatPointer19 + 2;
              floatPointer1 = floatPointer19 + 1;
              floatValue2 = *floatPointer19;
              floatValue5 = floatPointer19[3];
              apfStack_184[2] = *(float **)((int32_t)register0x00000010 + (int32_t)floatValue5 * 4 + 0x260);
              floatPointer19 = floatPointer19 + 4;
              stackFloatValue_ec = (floatPointer9[(int32_t)floatValue5 * 4 + 1] - *floatPointer1) * (float)apfStack_184[2] + *floatPointer1;
              stackFloatValue_e8 = (floatPointer9[(int32_t)floatValue5 * 4 + 2] - *floatPointer26) * (float)apfStack_184[2] +
                          *floatPointer26;
              floatValue2 = (floatPointer9[(int32_t)floatValue5 * 4] - floatValue2) * (float)apfStack_184[2] + floatValue2 + stackFloatValue_12c
              ;
              floatValue6 = stackFloatValue_ec + stackFloatValue_128;
              floatValue5 = stackFloatValue_e8 + stackFloatValue_124;
              stackFloatValue_fc = floatValue2 * stackFloatValue_c4 + floatValue6 * (float)stackFloatPointer_c0 + floatValue5 * stackFloatValue_bc;
              stackFloatValue_f8 = floatValue2 * stackFloatValue_b8 + floatValue6 * (float)stackFloatPointer_b4 + floatValue5 * stackFloatValue_b0;
              stackFloatValue_f4 = floatValue2 * stackFloatValue_ac + floatValue6 * (float)stackFloatPointer_a8 + floatValue5 * stackFloatValue_a4;
              if (stackFloatValue_f4 < globalData_00bcadc0) {
                floatPointer20[3] = 0.0;
                floatPointer20[5] = -1.7014118e+38;
                *floatPointer20 = stackFloatValue_fc;
                *bytePointer15 = 0x10;
                apfStack_184[3] = (float *)0x1;
                floatPointer20[1] = stackFloatValue_f8;
                floatPointer20[2] = stackFloatValue_f4;
              }
              else {
                stackBytePointer_188 = (uint8_t *)(1.0 / stackFloatValue_f4);
                floatValue2 = (float)stackBytePointer_188 * stackFloatValue_fc * _globalData_00c311a4 + _globalData_00c311b0;
                apfStack_184[1] =
                     (float *)((float)stackBytePointer_188 * stackFloatValue_f8 * _globalData_00c311a0 + _globalData_00c311b4);
                *floatPointer20 = floatValue2;
                floatPointer20[1] = (float)apfStack_184[1];
                floatPointer20[3] = (float)stackBytePointer_188 * _globalData_00bcad70;
                floatPointer20[2] = (float)stackBytePointer_188 * _globalData_00a7f894 + _globalData_00a7e074;
                floatValue30 = (long double)1.4426950408889634 *
                         (long double)stackFloatValue_f4 * (long double)globalData_00bcabec * (long double)(float)globalData_00a7da18;
                floatValue29 = ROUND(floatValue30);
                floatValue30 = (long double)f2xm1(floatValue30 - floatValue29);
                floatValue29 = (long double)fscale((long double)1 + floatValue30,floatValue29);
                floatValue29 = (long double)1.0 / floatValue29;
                if (floatValue29 < (long double)0.0) {
                  floatValue29 = (long double)0.0;
                }
                stackUnsignedValue_154 = (int64_t)ROUND(floatValue29 * (long double)255.0);
                floatPointer20[5] = (float)((int32_t)(uint8_t *)stackUnsignedValue_154 << 0x18);
                apfStack_184[2] = (float *)(uint32_t)(floatValue2 < (float)stackFloatPointer_e4);
                stackFloatPointer_16c = (float *)(uint32_t)((float)apfStack_184[1] < stackFloatValue_e0);
                *bytePointer15 = (((stackFloatValue_d4 < (float)apfStack_184[1]) << 1 | (float)stackFloatPointer_d8 < floatValue2)
                            << 1 | (float)apfStack_184[1] < stackFloatValue_e0) << 1 |
                           floatValue2 < (float)stackFloatPointer_e4;
              }
              floatPointer20 = floatPointer20 + 8;
              bytePointer15 = bytePointer15 + 1;
              stackUnsignedValue_18c = stackUnsignedValue_18c + 1;
              *(uint8_t *)floatPointer25 = 1;
              floatPointer25 = (float *)((int32_t)floatPointer25 + 1);
            } while ((int32_t)stackUnsignedValue_18c < aiStack_168[1]);
          }
          floatPointer9 = floatPointer19 + 4;
          _globalData_00a7e06c = (uint32_t)*floatPointer19 >> 2 & 1;
          stackFloatPointer_15c = (float *)floatPointer19[1];
          stackUnsignedValue_154 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUnsignedValue_154), 4)) << 32) | ((uint64_t)(floatPointer19[2]) & 0xFFFFFFFFULL)));
          stackFloatPointer_160 = (float *)floatPointer19[3];
          if (apfStack_184[3] == (float *)0x0) {
            stackFloatPointer_190 = &fStack000000a0;
            floatPointer25 = (float *)0x0;
            floatPointer19 = (float *)0x0;
            stackByteValue_171 = 0;
            aiStack_168[0] = 0;
            stackBytePointer_188 = (uint8_t *)0x0;
            apfStack_184[3] = (float *)0xffffffff;
            stackFloatValue_13c = 0.0;
            stackFloatPointer_138 = (float *)0x0;
            stackFloatValue_134 = 0.0;
            stackFloatPointer_110 = (float *)0x3f800000;
            if (_globalData_00a7e06c != 0) {
              stackFloatPointer_110 = (float *)0xbf800000;
            }
            stackFloatPointer_144 = stackFloatPointer_110;
            apfStack_184[0] = (float *)0x0;
            stackFloatPointer_16c = stackFloatPointer_15c;
            byteValue14 = 0;
            while( true ) {
              stackFloatPointer_170 = (float *)*stackFloatPointer_16c;
              stackFloatPointer_16c = stackFloatPointer_16c + 1;
              stackFloatValue_dc = stackFloatValue_13c;
              stackFloatValue_13c = stackFloatValue_134;
              floatPointer20 = floatPointer19;
              byteValue3 = stackByteValue_171;
              apfStack_184[2] = floatPointer25;
              if (stackBytePointer_188 == (uint8_t *)0x0) {
                unsignedValue13 = (uint32_t)stackFloatPointer_170 >> 0x10 & 0xff;
                apfStack_184[0] = (float *)((int32_t)&parameter2 + unsignedValue13);
                byteValue14 = (&bStack00000060)[unsignedValue13];
                apfStack_184[2] = *(float **)((int32_t)register0x00000010 + unsignedValue13 * 0x20 + 0x360);
                stackFloatValue_dc = *(float *)((int32_t)register0x00000010 + unsignedValue13 * 0x20 + 0x364);
                unsignedValue13 = (uint32_t)stackFloatPointer_170 >> 8 & 0xff;
                byteValue3 = (&bStack00000060)[unsignedValue13];
                floatPointer20 = (float *)((int32_t)&parameter2 + unsignedValue13);
                stackFloatValue_13c = *(float *)((int32_t)register0x00000010 + unsignedValue13 * 0x20 + 0x364);
                stackFloatPointer_138 = *(float **)((int32_t)register0x00000010 + unsignedValue13 * 0x20 + 0x360);
              }
              floatPointer25 = stackFloatPointer_138;
              stackUnsignedValue_18c = (uint32_t)stackFloatPointer_170 & 0xff;
              stackUnsignedValue_14c = 1;
              floatPointer19 = (float *)((int32_t)&parameter2 + stackUnsignedValue_18c);
              stackByteValue_171 = (&bStack00000060)[stackUnsignedValue_18c];
              stackFloatPointer_138 = *(float **)((int32_t)register0x00000010 + stackUnsignedValue_18c * 0x20 + 0x360);
              stackFloatValue_134 = *(float *)((int32_t)register0x00000010 + stackUnsignedValue_18c * 0x20 + 0x364);
              byteValue11 = byteValue14 | byteValue3 | stackByteValue_171 | 0x20;
              if (((stackByteValue_171 & byteValue14 & byteValue3) == 0) &&
                 (((stackFloatValue_dc - stackFloatValue_134) * ((float)floatPointer25 - (float)stackFloatPointer_138) -
                  (stackFloatValue_13c - stackFloatValue_134) * ((float)apfStack_184[2] - (float)stackFloatPointer_138)) *
                  (float)stackFloatPointer_144 < -0.001)) {
                *(uint8_t *)floatPointer19 = 0;
                *(uint8_t *)floatPointer20 = 0;
                byteValue11 = byteValue11 ^ 0x20;
                *(uint8_t *)apfStack_184[0] = 0;
                stackUnsignedValue_14c = 0;
              }
              stackFloatPointer_144 = (float *)((float)stackFloatPointer_144 * -1.0);
              *(uint8_t *)stackFloatPointer_190 = byteValue11;
              stackFloatPointer_190 = (float *)((int32_t)stackFloatPointer_190 + 1);
              apfStack_184[3] = (float *)((uint32_t)apfStack_184[3] & stackUnsignedValue_14c);
              stackBytePointer_188 = stackBytePointer_188 + 1;
              if (((uint32_t)stackFloatPointer_170 & 0x10000000) != 0) {
                stackBytePointer_188 = (uint8_t *)0x0;
                stackFloatPointer_144 = stackFloatPointer_110;
              }
              aiStack_168[0] = aiStack_168[0] + 1;
              if ((int32_t)stackFloatPointer_160 <= aiStack_168[0]) break;
              apfStack_184[0] = floatPointer20;
              byteValue14 = byteValue3;
            }
            if (apfStack_184[3] != (float *)0x0) goto label_0051438a;
          }
          else {
            if (0 < (int32_t)stackFloatPointer_160) {
              unsignedPointer21 = &fStack000000a0;
              for (unsignedValue8 = (uint32_t)stackFloatPointer_160 >> 2; unsignedValue8 != 0; unsignedValue8 = unsignedValue8 - 1) {
                *unsignedPointer21 = 0x10101010;
                unsignedPointer21 = unsignedPointer21 + 1;
              }
              for (unsignedValue8 = (uint32_t)stackFloatPointer_160 & 3; unsignedValue8 != 0; unsignedValue8 = unsignedValue8 - 1) {
                *(uint8_t *)unsignedPointer21 = 0x10;
                unsignedPointer21 = (uint32_t *)((int32_t)unsignedPointer21 + 1);
              }
            }
            stackUnsignedValue_18c = 0;
            if (aiStack_168[1] != 0) {
              unsignedPointer21 = &parameter2;
              for (unsignedValue8 = (uint32_t)aiStack_168[1] >> 2; unsignedValue8 != 0; unsignedValue8 = unsignedValue8 - 1) {
                *unsignedPointer21 = 0;
                unsignedPointer21 = unsignedPointer21 + 1;
              }
              for (unsignedValue13 = unsignedValue13 & 3; stackUnsignedValue_18c = aiStack_168[1], unsignedValue13 != 0;
                  unsignedValue13 = unsignedValue13 - 1) {
                *(uint8_t *)unsignedPointer21 = 0;
                unsignedPointer21 = (uint32_t *)((int32_t)unsignedPointer21 + 1);
              }
            }
          }
          aiStack_168[0] = 0;
          apfStack_184[1] = (float *)0x0;
          do {
            stackFloatPointer_158 = (float *)0x1;
            do {
              if ((stackUnsignedValue_148 & (uint32_t)stackFloatPointer_158) == 0) {
                floatPointer9 = floatPointer9 + (int32_t)stackFloatPointer_130 * -2 + aiStack_168[1] * 5 + 1;
              }
              else {
                stackFloatValue_1a8 = *floatPointer9;
                stackFloatPointer_16c = globalData_00a7e078;
                stackFloatPointer_190 = &parameter2;
                floatPointer9 = floatPointer9 + 1;
                floatPointer19 = (float *)((int32_t)register0x00000010 + 0x360);
                stackUnsignedValue_18c = 0;
                floatPointer25 = globalData_00a7f89c;
                do {
                  characterValue4 = *(char *)stackFloatPointer_190;
                  stackFloatPointer_190 = (float *)((int32_t)stackFloatPointer_190 + 1);
                  if (characterValue4 == '\0') {
                    floatPointer19[4] = *(float *)((int32_t)register0x00000010 +
                                           ((uint32_t)*floatPointer9 & 0xffff) + 0xb60);
                    floatPointer19[6] = floatPointer9[1];
                    floatPointer19[7] = floatPointer9[2];
                    floatPointer20 = floatPointer19;
                    floatPointer26 = floatPointer25;
                    for (integerValue7 = 8; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
                      *floatPointer26 = *floatPointer20;
                      floatPointer20 = floatPointer20 + 1;
                      floatPointer26 = floatPointer26 + 1;
                    }
                  }
                  floatPointer9 = floatPointer9 + 3;
                  floatPointer25 = floatPointer25 + 8;
                  floatPointer19 = floatPointer19 + 8;
                  stackUnsignedValue_18c = stackUnsignedValue_18c + 1;
                } while ((int32_t)stackUnsignedValue_18c < (int32_t)stackFloatPointer_130);
                if (stackUnsignedValue_18c != aiStack_168[1]) {
                  do {
                    characterValue4 = *(char *)stackFloatPointer_190;
                    stackFloatPointer_190 = (float *)((int32_t)stackFloatPointer_190 + 1);
                    if (characterValue4 == '\0') {
                      floatValue2 = *(float *)((int32_t)register0x00000010 +
                                        ((int32_t)*floatPointer9 >> 0x10) * 4 + 0x260);
                      floatValue5 = floatPointer9[3];
                      floatPointer19[4] = *(float *)((int32_t)register0x00000010 +
                                             ((uint32_t)*floatPointer9 & 0xffff) + 0xb60);
                      floatPointer19[6] = floatValue5 * floatValue2 + floatPointer9[1];
                      floatPointer19[7] = floatPointer9[4] * floatValue2 + floatPointer9[2];
                      floatPointer20 = floatPointer19;
                      floatPointer26 = floatPointer25;
                      for (integerValue7 = 8; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
                        *floatPointer26 = *floatPointer20;
                        floatPointer20 = floatPointer20 + 1;
                        floatPointer26 = floatPointer26 + 1;
                      }
                    }
                    floatPointer9 = floatPointer9 + 5;
                    floatPointer25 = floatPointer25 + 8;
                    floatPointer19 = floatPointer19 + 8;
                    stackUnsignedValue_18c = stackUnsignedValue_18c + 1;
                  } while ((int32_t)stackUnsignedValue_18c < aiStack_168[1]);
                }
                stackFloatPointer_170 = (float *)stackFloatValue_1a8;
                if (aiStack_168[0] == 0) {
                  ppfStack_1a4 = (float **)0x0;
                  stackUnsignedValue_1ac = 0x513c84;
                  stackBytePointer_188 = (uint8_t *)Terrain_OutOfTerrainRenderch();
                  aiStack_168[0] = 1;
                }
                else {
                  ppfStack_1a4 = (float **)0x1;
                  stackUnsignedValue_1ac = 0x513ca3;
                  stackBytePointer_188 = (uint8_t *)Terrain_OutOfTerrainRenderch();
                }
                stackFloatPointer_170 = &fStack000000a0;
                floatPointer25 = (float *)((int32_t)stackFloatPointer_16c * 0x10001);
                stackFloatPointer_190 = globalData_00a7f89c;
                stackFloatPointer_114 = stackFloatPointer_15c + (int32_t)stackFloatPointer_160;
                floatPointer19 = (float *)(stackBytePointer_188 + *(int32_t *)(stackBytePointer_188 + 0x2ee8) * 6 + 8);
                apfStack_184[3] = stackFloatPointer_15c;
                bytePointer15 = stackBytePointer_188;
                apfStack_184[2] = floatPointer19;
                stackFloatPointer_118 = floatPointer25;
                do {
                  floatPointer26 = apfStack_184[2];
                  floatPointer20 = stackFloatPointer_190;
                  byteValue14 = *(uint8_t *)stackFloatPointer_170;
                  stackFloatPointer_170 = (float *)((int32_t)stackFloatPointer_170 + 1);
                  if (byteValue14 == 0) {
                    floatValue2 = *apfStack_184[3];
                    *floatPointer19 = (float)(((uint32_t)floatValue2 & 0xff00ff) + (int32_t)floatPointer25);
                    *(uint16_t *)(floatPointer19 + 1) = (uint16_t)(uint8_t)((uint32_t)floatValue2 >> 8) + (int16_t)floatPointer25;
                    floatPointer19 = (float *)((int32_t)floatPointer19 + 6);
                  }
                  else if ((byteValue14 & 0x20) == 0) {
                    floatPointerPointer16 = &stackFloatPointer_9c;
                    stackUnsignedValue_14c = 3;
                    apfStack_184[0] = (float *)(((int32_t)floatPointer19 - (int32_t)apfStack_184[2]) / 6);
                    stackFloatPointer_9c = (float *)((uint32_t)*apfStack_184[3] & 0xff00ff);
                    stackUnsignedValue_98 = ((uint32_t)(((uint64_t)(igi_subpiece16((const void *)&(stackUnsignedValue_98), 2)) << 16) | ((uint64_t)((uint16_t)(uint8_t)((uint32_t)*apfStack_184[3] >> 8)) & 0xFFFFULL)));
                    bytePointer15 = &bStack000001c0;
                    do {
                      byteValue14 = (&bStack00000060)[*(uint16_t *)floatPointerPointer16];
                      unsignedPointer21 = (uint32_t *)
                                ((int32_t)register0x00000010 + (uint32_t)*(uint16_t *)floatPointerPointer16 * 0x20 + 0x360)
                      ;
                      bytePointer27 = bytePointer15 + -0x20;
                      for (integerValue7 = 8; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
                        *(uint32_t *)bytePointer27 = *unsignedPointer21;
                        unsignedPointer21 = unsignedPointer21 + 1;
                        bytePointer27 = bytePointer27 + 4;
                      }
                      *bytePointer15 = byteValue14;
                      if ((byteValue14 & 0x10) == 0) {
                        stackUnsignedValue_64 = 0;
                        stackFloatPointer_54 = (float *)0x0;
                        stackFloatPointer_3c = (float *)0x0;
                        stackUnsignedValue_4c = 0;
                        *(float *)(bytePointer15 + -0x18) = globalData_00bcabec * *(float *)(bytePointer15 + -0x14);
                        stackUnsignedValue_68 = *(uint32_t *)(bytePointer15 + -0x10) >> 0x10 & 0xff;
                        *(float *)(bytePointer15 + 8) =
                             (float)(*(uint32_t *)(bytePointer15 + -0x10) >> 0x10 & 0xff) *
                             globalData_00bcabec * *(float *)(bytePointer15 + -0x14);
                        stackUnsignedValue_58 = *(uint32_t *)(bytePointer15 + -0x10) >> 8 & 0xff;
                        *(float *)(bytePointer15 + 0xc) =
                             (float)(*(uint32_t *)(bytePointer15 + -0x10) >> 8 & 0xff) *
                             *(float *)(bytePointer15 + -0x18);
                        stackUnsignedValue_40 = *(uint32_t *)(bytePointer15 + -0x10) & 0xff;
                        *(float *)(bytePointer15 + 0x10) =
                             (float)(*(uint32_t *)(bytePointer15 + -0x10) & 0xff) *
                             *(float *)(bytePointer15 + -0x18);
                        *(float *)(bytePointer15 + 0x14) =
                             *(float *)(bytePointer15 + -8) * *(float *)(bytePointer15 + -0x18);
                        *(float *)(bytePointer15 + 0x18) =
                             *(float *)(bytePointer15 + -4) * *(float *)(bytePointer15 + -0x18);
                        stackUnsignedValue_50 = *(uint32_t *)(bytePointer15 + -0xc) >> 0x18;
                        *(float *)(bytePointer15 + 0x1c) =
                             (float)(*(uint32_t *)(bytePointer15 + -0xc) >> 0x18) *
                             *(float *)(bytePointer15 + -0x18);
                      }
                      floatPointerPointer16 = (float **)((int32_t)floatPointerPointer16 + 2);
                      bytePointer15 = bytePointer15 + 0x40;
                      stackUnsignedValue_14c = stackUnsignedValue_14c + -1;
                    } while (stackUnsignedValue_14c != 0);
                    stackUnsignedPointer_34 = &stackUnsignedValue_18c;
                    ppfStack_1a4 = &stackFloatPointer_38;
                    stackUnsignedValue_14c = 0;
                    unsignedPointer21 = (uint32_t *)((int32_t)register0x00000010 + 0x220);
                    unsignedPointer18 = stackArray_1e4;
                    for (integerValue7 = 0x10; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
                      *unsignedPointer18 = *unsignedPointer21;
                      unsignedPointer21 = unsignedPointer21 + 1;
                      unsignedPointer18 = unsignedPointer18 + 1;
                    }
                    unsignedPointer21 = &uStack000001e0;
                    unsignedPointer18 = stackArray_224;
                    for (integerValue7 = 0x10; floatPointer19 = stackFloatPointer_16c, integerValue7 != 0; integerValue7 = integerValue7 + -1) {
                      *unsignedPointer18 = *unsignedPointer21;
                      unsignedPointer21 = unsignedPointer21 + 1;
                      unsignedPointer18 = unsignedPointer18 + 1;
                    }
                    stackFloatPointer_38 = floatPointer20;
                    stackFloatPointer_30 = floatPointer26;
                    unsignedPointer21 = &uStack000001a0;
                    unsignedPointer18 = stackArray_264;
                    for (integerValue7 = 0x10; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
                      *unsignedPointer18 = *unsignedPointer21;
                      unsignedPointer21 = unsignedPointer21 + 1;
                      unsignedPointer18 = unsignedPointer18 + 1;
                    }
                    stackFloatPointer_28 = floatPointer19;
                    ppfStack_2c = apfStack_184;
                    TerrDraw_ClipTriangle();
                    floatPointer19 = (float *)((int32_t)floatPointer26 + (int32_t)apfStack_184[0] * 6);
                    floatPointer25 = stackFloatPointer_118;
                    bytePointer15 = stackBytePointer_188;
                  }
                  apfStack_184[3] = apfStack_184[3] + 1;
                } while (apfStack_184[3] < stackFloatPointer_114);
                *(int32_t *)(bytePointer15 + 0x2ee8) =
                     *(int32_t *)(bytePointer15 + 0x2ee8) + ((int32_t)floatPointer19 - (int32_t)apfStack_184[2]) / 6;
                globalData_00a7f89c = globalData_00a7f89c + stackUnsignedValue_18c * 8;
                globalData_00a7e078 = (float *)((int32_t)globalData_00a7e078 + stackUnsignedValue_18c);
              }
              stackFloatPointer_158 = (float *)((int32_t)stackFloatPointer_158 + 1);
            } while ((int32_t)stackFloatPointer_158 < 3);
            apfStack_184[1] = (float *)((int32_t)apfStack_184[1] + 1);
          } while ((int32_t)apfStack_184[1] < (int32_t)(uint8_t *)stackUnsignedValue_154);
          stackFloatValue_1a8 = *floatPointer9;
          floatPointer9 = floatPointer9 + 1;
          stackUnsignedValue_154 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUnsignedValue_154), 4)) << 32) | ((uint64_t)(stackFloatValue_1a8) & 0xFFFFFFFFULL)));
          if (stackFloatValue_1a8 != 0.0) {
            stackFloatPointer_158 = globalData_00a7e078;
            stackFloatPointer_190 = &parameter2;
            floatPointer19 = (float *)((int32_t)register0x00000010 + 0x360);
            stackUnsignedValue_18c = 0;
            floatPointer25 = globalData_00a7f89c;
            do {
              byteValue14 = *(uint8_t *)stackFloatPointer_190;
              stackFloatPointer_190 = (float *)((int32_t)stackFloatPointer_190 + 1);
              if (byteValue14 == 0) {
                floatPointer19[6] = floatPointer9[1];
                floatPointer19[7] = floatPointer9[2];
                floatPointer19[4] = 2.3509886e-38;
                floatPointer20 = floatPointer19;
                floatPointer26 = floatPointer25;
                for (integerValue7 = 8; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
                  *floatPointer26 = *floatPointer20;
                  floatPointer20 = floatPointer20 + 1;
                  floatPointer26 = floatPointer26 + 1;
                }
              }
              floatPointer9 = floatPointer9 + 3;
              floatPointer25 = floatPointer25 + 8;
              floatPointer19 = floatPointer19 + 8;
              stackUnsignedValue_18c = stackUnsignedValue_18c + 1;
            } while ((int32_t)stackUnsignedValue_18c < (int32_t)stackFloatPointer_130);
            if (stackUnsignedValue_18c != aiStack_168[1]) {
              do {
                byteValue14 = *(uint8_t *)stackFloatPointer_190;
                stackFloatPointer_190 = (float *)((int32_t)stackFloatPointer_190 + 1);
                if (byteValue14 == 0) {
                  floatValue2 = *floatPointer9;
                  floatPointer19[4] = 2.3509886e-38;
                  floatValue2 = *(float *)((int32_t)register0x00000010 + ((int32_t)floatValue2 >> 0x10) * 4 + 0x260);
                  floatPointer19[6] = floatPointer9[3] * floatValue2 + floatPointer9[1];
                  floatPointer19[7] = floatPointer9[4] * floatValue2 + floatPointer9[2];
                  floatPointer20 = floatPointer19;
                  floatPointer26 = floatPointer25;
                  for (integerValue7 = 8; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
                    *floatPointer26 = *floatPointer20;
                    floatPointer20 = floatPointer20 + 1;
                    floatPointer26 = floatPointer26 + 1;
                  }
                }
                floatPointer9 = floatPointer9 + 5;
                floatPointer25 = floatPointer25 + 8;
                floatPointer19 = floatPointer19 + 8;
                stackUnsignedValue_18c = stackUnsignedValue_18c + 1;
              } while ((int32_t)stackUnsignedValue_18c < aiStack_168[1]);
            }
            ppfStack_1a4 = (float **)0x2;
            stackUnsignedValue_1ac = 0x5140bd;
            stackBytePointer_188 = (uint8_t *)Terrain_OutOfTerrainRenderch();
            stackFloatPointer_114 = globalData_00a7f89c;
            floatPointer25 = (float *)((int32_t)stackFloatPointer_158 * 0x10001);
            floatPointer19 = (float *)(stackBytePointer_188 + *(int32_t *)(stackBytePointer_188 + 0x2ee8) * 6 + 8);
            stackFloatPointer_118 = stackFloatPointer_15c + (int32_t)stackFloatPointer_160;
            floatPointer9 = floatPointer19;
            bytePointer15 = (uint8_t *)&fStack000000a0;
            apfStack_184[3] = stackFloatPointer_15c;
            stackFloatPointer_170 = floatPointer25;
            do {
              floatPointer20 = stackFloatPointer_114;
              stackUnsignedValue_154 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUnsignedValue_154), 4)) << 32) | ((uint64_t)(bytePointer15 + 1) & 0xFFFFFFFFULL)));
              if (*bytePointer15 == 0) {
                floatValue2 = *apfStack_184[3];
                *floatPointer9 = (float)(((uint32_t)floatValue2 & 0xff00ff) + (int32_t)floatPointer25);
                *(uint16_t *)(floatPointer9 + 1) = (uint16_t)(uint8_t)((uint32_t)floatValue2 >> 8) + (int16_t)stackFloatPointer_170;
                floatPointer9 = (float *)((int32_t)floatPointer9 + 6);
label_00514327:
                floatPointer25 = stackFloatPointer_170;
              }
              else if ((*bytePointer15 & 0x20) == 0) {
                aiStack_168[0] = ((int32_t)floatPointer9 - (int32_t)floatPointer19) / 6;
                unsignedPointer17 = &stackUnsignedValue_80;
                apfStack_184[1] = (float *)0x3;
                stackUnsignedValue_80 = (uint32_t)*apfStack_184[3] & 0xff00ff;
                stackUnsignedValue_7c = ((uint32_t)(((uint64_t)(igi_subpiece16((const void *)&(stackUnsignedValue_7c), 2)) << 16) | ((uint64_t)((uint16_t)(uint8_t)((uint32_t)*apfStack_184[3] >> 8)) & 0xFFFFULL)));
                bytePointer15 = &bStack00000100;
                do {
                  byteValue14 = (&bStack00000060)[(uint16_t)*unsignedPointer17];
                  unsignedPointer21 = (uint32_t *)
                            ((int32_t)register0x00000010 + (uint32_t)(uint16_t)*unsignedPointer17 * 0x20 + 0x360);
                  bytePointer27 = bytePointer15 + -0x20;
                  for (integerValue7 = 8; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
                    *(uint32_t *)bytePointer27 = *unsignedPointer21;
                    unsignedPointer21 = unsignedPointer21 + 1;
                    bytePointer27 = bytePointer27 + 4;
                  }
                  *bytePointer15 = byteValue14;
                  if ((byteValue14 & 0x10) == 0) {
                    stackUnsignedValue_44 = 0;
                    stackUnsignedValue_5c = 0;
                    stackFloatPointer_6c = (float *)0x0;
                    stackUnsignedValue_11c = 0;
                    *(float *)(bytePointer15 + -0x18) = globalData_00bcabec * *(float *)(bytePointer15 + -0x14);
                    stackFloatPointer_48 = (float *)(*(uint32_t *)(bytePointer15 + -0x10) >> 0x10 & 0xff);
                    *(float *)(bytePointer15 + 8) =
                         (float)(*(uint32_t *)(bytePointer15 + -0x10) >> 0x10 & 0xff) *
                         globalData_00bcabec * *(float *)(bytePointer15 + -0x14);
                    stackFloatPointer_60 = (float *)(*(uint32_t *)(bytePointer15 + -0x10) >> 8 & 0xff);
                    *(float *)(bytePointer15 + 0xc) =
                         (float)(*(uint32_t *)(bytePointer15 + -0x10) >> 8 & 0xff) *
                         *(float *)(bytePointer15 + -0x18);
                    stackUnsignedValue_70 = *(uint32_t *)(bytePointer15 + -0x10) & 0xff;
                    *(float *)(bytePointer15 + 0x10) =
                         (float)(*(uint32_t *)(bytePointer15 + -0x10) & 0xff) * *(float *)(bytePointer15 + -0x18);
                    *(float *)(bytePointer15 + 0x14) =
                         *(float *)(bytePointer15 + -8) * *(float *)(bytePointer15 + -0x18);
                    *(float *)(bytePointer15 + 0x18) =
                         *(float *)(bytePointer15 + -4) * *(float *)(bytePointer15 + -0x18);
                    stackFloatPointer_120 = (float *)(*(uint32_t *)(bytePointer15 + -0xc) >> 0x18);
                    *(float *)(bytePointer15 + 0x1c) = (float)stackFloatPointer_120 * *(float *)(bytePointer15 + -0x18);
                  }
                  unsignedPointer17 = (uint32_t *)((int32_t)unsignedPointer17 + 2);
                  bytePointer15 = bytePointer15 + 0x40;
                  apfStack_184[1] = (float *)((int32_t)apfStack_184[1] + -1);
                } while (apfStack_184[1] != (float *)0x0);
                stackUnsignedPointer_20 = &stackUnsignedValue_18c;
                ppfStack_1a4 = &stackFloatPointer_24;
                apfStack_184[1] = (float *)0x0;
                unsignedPointer21 = &uStack00000160;
                unsignedPointer18 = stackArray_1e4;
                for (integerValue7 = 0x10; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
                  *unsignedPointer18 = *unsignedPointer21;
                  unsignedPointer21 = unsignedPointer21 + 1;
                  unsignedPointer18 = unsignedPointer18 + 1;
                }
                unsignedPointer21 = &uStack00000120;
                unsignedPointer18 = stackArray_224;
                for (integerValue7 = 0x10; floatPointer9 = stackFloatPointer_158, integerValue7 != 0; integerValue7 = integerValue7 + -1) {
                  *unsignedPointer18 = *unsignedPointer21;
                  unsignedPointer21 = unsignedPointer21 + 1;
                  unsignedPointer18 = unsignedPointer18 + 1;
                }
                stackFloatPointer_24 = floatPointer20;
                unsignedPointer21 = &uStack000000e0;
                unsignedPointer18 = stackArray_264;
                for (integerValue7 = 0x10; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
                  *unsignedPointer18 = *unsignedPointer21;
                  unsignedPointer21 = unsignedPointer21 + 1;
                  unsignedPointer18 = unsignedPointer18 + 1;
                }
                stackFloatPointer_14 = floatPointer9;
                stackFloatPointer_1c = floatPointer19;
                piStack_18 = aiStack_168;
                TerrDraw_ClipTriangle();
                floatPointer9 = (float *)((int32_t)floatPointer19 + aiStack_168[0] * 6);
                goto label_00514327;
              }
              apfStack_184[3] = apfStack_184[3] + 1;
              if (stackFloatPointer_118 <= apfStack_184[3]) goto code_r0x00514341;
              bytePointer15 = (uint8_t *)stackUnsignedValue_154;
            } while( true );
          }
        }
      }
      goto label_0051438a;
    }
label_005143b5:
    ppfStack_1a4 = (float **)globalData_00a7f890;
    stackFloatValue_1a8 = 7.46298e-39;
    (**(CodePointer **)(*globalData_00a7f890 + 0x10))();
    integerValue7 = 0;
    do {
      integerValue28 = globalData_00a7f880;
      stackUnsignedValue_1ac = 0x5143ce;
      stackFloatValue_1a8 = (float)integerValue7;
      Terrain_SetBlendMode();
      pointerValue12 = globalData_00a7f87c;
      while (integerValue28 != 0) {
        integerValue22 = integerValue28 + -1;
        integerValue28 = integerValue28 + -1;
        integerValue22 = pointerValue12[integerValue22] * globalData_00a7f888 + globalData_00a7f878;
        if ((*(int32_t *)(integerValue22 + 0x2ee8) != 0) && (*(int32_t *)(integerValue22 + 0x2ef0) == integerValue7)) {
          stackFloatValue_1a8 = *(float *)(*(int32_t *)(integerValue22 + 0x2eec) + 0x20);
          stackUnsignedValue_1ac = 0;
          stackUnsignedValue_1b4 = 0x514416;
          stackFloatPointer_1b0 = globalData_005ca114;
          (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x8c))();
          stackUnsignedValue_1b4 = 0;
          stackIntegerValue_1b8 = *(int32_t *)(integerValue22 + 0x2ee8) * 3;
          stackIntegerValue_1bc = integerValue22 + 8;
          stackFloatPointer_1c0 = globalData_00a7e078;
          stackUnsignedValue_1c4 = 0;
          piStack_1c8 = globalData_00a7f890;
          stackUnsignedValue_1cc = 4;
          stackFloatPointer_1d0 = globalData_005ca114;
          stackUnsignedValue_1d4 = 0x514443;
          (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x80))();
          *(uint32_t *)(integerValue22 + 0x2ee8) = 0;
          pointerValue12 = globalData_00a7f87c;
        }
      }
      integerValue7 = integerValue7 + 1;
    } while (integerValue7 < 3);
    if (globalData_00a7f880 != 0) {
      while( true ) {
        stackFloatValue_1a8 = (float)(globalData_00a7f888 * *pointerValue12 + globalData_00a7f878);
        globalData_00a7f880 = globalData_00a7f880 + -1;
        integerValue7 = *(int32_t *)(globalData_00a7f88c + (int32_t)stackFloatValue_1a8);
        if (integerValue7 != globalData_00a7f880) {
          integerValue28 = pointerValue12[integerValue7];
          integerValue10 = pointerValue12[globalData_00a7f880] * globalData_00a7f888 + globalData_00a7f878;
          integerValue22 = *(int32_t *)(globalData_00a7f88c + integerValue10);
          pointerValue12[integerValue7] = pointerValue12[integerValue22];
          globalData_00a7f87c[integerValue22] = integerValue28;
          *(int32_t *)(globalData_00a7f88c + integerValue10) = integerValue7;
        }
        stackUnsignedValue_1ac = 0x5144c6;
        List_Remove();
        if (globalData_00a7f880 == 0) break;
        pointerValue12 = globalData_00a7f87c;
      }
    }
  }
  return;
code_r0x00514341:
  *(int32_t *)(stackBytePointer_188 + 0x2ee8) = *(int32_t *)(stackBytePointer_188 + 0x2ee8) + ((int32_t)floatPointer9 - (int32_t)floatPointer19) / 6
  ;
  globalData_00a7f89c = globalData_00a7f89c + stackUnsignedValue_18c * 8;
  globalData_00a7e078 = (float *)((int32_t)globalData_00a7e078 + stackUnsignedValue_18c);
label_0051438a:
  stackFloatPointer_140 = (float *)((int32_t)stackFloatPointer_140 + 1);
  stackUnsignedPointer_10c = stackUnsignedPointer_10c + 1;
  if ((int32_t)stackFloatPointer_90 <= (int32_t)stackFloatPointer_140) goto label_005143b5;
  goto label_0051308b;
}
