/*
 * Project I.G.I. (2000) - decompiled function 0052D060
 *
 * Name      : SkyDome_Render
 * Module    : fx
 * Signature : uint32_t SkyDome_Render(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t SkyDome_Render(void)
{
  long double floatValue1;
  long double floatValue2;
  float floatValue3;
  float stackFloat_114;
  float stackFloat_110;
  int32_t * piStack_10c;
  uint32_t stackUint_108;
  float stackFloat_104;
  float stackFloat_100;
  int32_t * piStack_fc;
  uint32_t stackUint_f8;
  uint32_t stackUint_f4;
  uint32_t stackUint_f0;
  int32_t * piStack_ec;
  uint32_t stackUint_e8;
  uint32_t stackUint_e4;
  uint32_t stackUint_e0;
  int32_t * piStack_dc;
  uint32_t stackUint_d8;
  uint32_t stackUint_d4;
  uint32_t stackUint_d0;
  int32_t * piStack_cc;
  uint32_t stackUint_c8;
  uint32_t stackUint_c4;
  int32_t * piStack_c0;
  uint32_t stackUint_bc;
  uint32_t stackUint_b8;
  int32_t * piStack_b4;
  uint32_t stackUint_b0;
  uint32_t stackUint_ac;
  int32_t * piStack_a8;
  uint32_t stackUint_a4;
  uint32_t stackUint_a0;
  int32_t * piStack_9c;
  uint32_t stackUint_98;
  uint32_t stackUint_94;
  int32_t * piStack_90;
  uint32_t stackUint_8c;
  uint32_t stackUint_88;
  int32_t * piStack_84;
  uint32_t stackUint_80;
  uint32_t stackUint_7c;
  int32_t * piStack_78;
  uint32_t stackUint_74;
  uint32_t stackUint_70;
  int32_t * piStack_6c;
  uint32_t stackUint_68;
  uint32_t stackUint_64;
  int32_t * piStack_60;
  uint32_t stackUint_5c;
  uint32_t stackUint_58;
  int32_t * piStack_54;
  uint32_t stackUint_50;
  uint32_t stackUint_4c;

  if (globalData_00b041e8 != 0) {
    fpatan((long double)*(float *)(uintptr_t)(int64_t)((*globalData_00b041e4 * globalData_00b041f0 + globalData_00b041e0)),
           (long double)*(float *)(uintptr_t)(int64_t)((*globalData_00b041e4 * globalData_00b041f0 + 4 + globalData_00b041e0)));
  }
  stackUint_4c = 0;
  *(uint32_t *)(globalData_00bcade8 + 4) = 0xffffffff;
  stackUint_50 = 0x1b;
  *(uint32_t *)(globalData_00bcad7c + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcadac + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcadc4 + 4) = 0xffffffff;
  piStack_54 = globalData_005ca114;
  stackUint_58 = 0x52d0d4;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_58 = 0;
  stackUint_5c = 0x1c;
  piStack_60 = globalData_005ca114;
  stackUint_64 = 0x52d0e3;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_64 = 0;
  stackUint_68 = 7;
  piStack_6c = globalData_005ca114;
  stackUint_70 = 0x52d0f2;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_70 = 2;
  stackUint_74 = 0x17;
  piStack_78 = globalData_005ca114;
  stackUint_7c = 0x52d101;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_7c = 0;
  stackUint_80 = 0xe;
  piStack_84 = globalData_005ca114;
  stackUint_88 = 0x52d110;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_88 = 3;
  stackUint_8c = 0x16;
  piStack_90 = globalData_005ca114;
  stackUint_94 = 0x52d11f;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_94 = 0;
  stackUint_98 = 0x1d;
  piStack_9c = globalData_005ca114;
  stackUint_a0 = 0x52d12e;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_a0 = 0;
  stackUint_a4 = 0x89;
  piStack_a8 = globalData_005ca114;
  stackUint_ac = 0x52d140;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_ac = 1;
  stackUint_b0 = 0x1a;
  piStack_b4 = globalData_005ca114;
  stackUint_b8 = 0x52d14f;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_b8 = 0;
  stackUint_bc = 0xf;
  piStack_c0 = globalData_005ca114;
  stackUint_c4 = 0x52d15e;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_c4 = 1;
  stackUint_c8 = 0x88;
  piStack_cc = globalData_005ca114;
  stackUint_d0 = 0x52d170;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackUint_d0 = 3;
  stackUint_d4 = 1;
  stackUint_d8 = 0;
  piStack_dc = globalData_005ca114;
  stackUint_e0 = 0x52d184;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
  stackUint_e0 = 2;
  stackUint_e4 = 2;
  stackUint_e8 = 0;
  piStack_ec = globalData_005ca114;
  stackUint_f0 = 0x52d198;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
  stackUint_f0 = 0;
  stackUint_f4 = 3;
  stackUint_f8 = 0;
  piStack_fc = globalData_005ca114;
  stackFloat_100 = 7.605727e-39;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
  stackFloat_100 = 1.4013e-45;
  stackFloat_104 = 5.60519e-45;
  stackUint_108 = 0;
  piStack_10c = globalData_005ca114;
  stackFloat_110 = 7.605755e-39;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
  stackFloat_110 = 1.4013e-45;
  stackFloat_114 = 1.4013e-45;
  floatValue3 = 1.4013e-45;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))(globalData_005ca114,1);
  floatValue1 = (long double)fcos((long double)floatValue3);
  piStack_ec = (int32_t *)globalData_00bcabec;
  piStack_10c = (int32_t *)0x0;
  stackUint_108 = 0;
  piStack_fc = (int32_t *)0x0;
  stackUint_f8 = 0;
  stackUint_f4 = 0;
  stackUint_f0 = 0;
  stackUint_e8 = 0;
  stackUint_e4 = 0;
  stackUint_e0 = 0;
  piStack_dc = (int32_t *)0x0;
  stackUint_d8 = 0x3f800000;
  stackFloat_114 = (float)(floatValue1 * (long double)globalData_00bcabec);
  floatValue2 = (long double)fsin((long double)floatValue3);
  stackFloat_110 = (float)-(floatValue2 * (long double)globalData_00bcabec);
  stackFloat_104 = (float)(floatValue2 * (long double)globalData_00bcabec);
  stackFloat_100 = (float)(floatValue1 * (long double)globalData_00bcabec);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x2c))(globalData_005ca114,1,&stackFloat_114);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x80))
            (globalData_005ca114,4,*(uint32_t *)igi_ptr((uintptr_t)((intptr_t)piStack_dc + 0x50)),0,0x141,(int32_t)piStack_dc + 0x54,
             0x744,0);
  return 0;
}
