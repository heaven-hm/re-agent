/*
 * Project I.G.I. (2000) - decompiled function 0052D060
 *
 * Name      : SkyDome_Render
 * Module    : fx
 * Signature : void SkyDome_Render(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void SkyDome_Render(void)
{
  long double floatValue1;
  long double floatValue2;
  float floatValue3;
  float stackFloatValue_114;
  float stackFloatValue_110;
  int32_t *piStack_10c;
  uint32_t stackUnsignedValue_108;
  float stackFloatValue_104;
  float stackFloatValue_100;
  int32_t *piStack_fc;
  uint32_t stackUnsignedValue_f8;
  uint32_t stackUnsignedValue_f4;
  uint32_t stackUnsignedValue_f0;
  int32_t *piStack_ec;
  uint32_t stackUnsignedValue_e8;
  uint32_t stackUnsignedValue_e4;
  uint32_t stackUnsignedValue_e0;
  int32_t *piStack_dc;
  uint32_t stackUnsignedValue_d8;
  uint32_t stackUnsignedValue_d4;
  uint32_t stackUnsignedValue_d0;
  int32_t *piStack_cc;
  uint32_t stackUnsignedValue_c8;
  uint32_t stackUnsignedValue_c4;
  int32_t *piStack_c0;
  uint32_t stackUnsignedValue_bc;
  uint32_t stackUnsignedValue_b8;
  int32_t *piStack_b4;
  uint32_t stackUnsignedValue_b0;
  uint32_t stackUnsignedValue_ac;
  int32_t *piStack_a8;
  uint32_t stackUnsignedValue_a4;
  uint32_t stackUnsignedValue_a0;
  int32_t *piStack_9c;
  uint32_t stackUnsignedValue_98;
  uint32_t stackUnsignedValue_94;
  int32_t *piStack_90;
  uint32_t stackUnsignedValue_8c;
  uint32_t stackUnsignedValue_88;
  int32_t *piStack_84;
  uint32_t stackUnsignedValue_80;
  uint32_t stackUnsignedValue_7c;
  int32_t *piStack_78;
  uint32_t stackUnsignedValue_74;
  uint32_t stackUnsignedValue_70;
  int32_t *piStack_6c;
  uint32_t stackUnsignedValue_68;
  uint32_t stackUnsignedValue_64;
  int32_t *piStack_60;
  uint32_t stackUnsignedValue_5c;
  uint32_t stackUnsignedValue_58;
  int32_t *piStack_54;
  uint32_t stackUnsignedValue_50;
  uint32_t stackUnsignedValue_4c;

  if (globalData_00b041e8 != 0) {
    fpatan((long double)*(float *)(*globalData_00b041e4 * globalData_00b041f0 + globalData_00b041e0),
           (long double)*(float *)(*globalData_00b041e4 * globalData_00b041f0 + 4 + globalData_00b041e0));
  }
  stackUnsignedValue_4c = 0;
  *(uint32_t *)(globalData_00bcade8 + 4) = 0xffffffff;
  stackUnsignedValue_50 = 0x1b;
  *(uint32_t *)(globalData_00bcad7c + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcadac + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcadc4 + 4) = 0xffffffff;
  piStack_54 = globalData_005ca114;
  stackUnsignedValue_58 = 0x52d0d4;
  (**(CodePointer **)(*globalData_005ca114 + 0x50))();
  stackUnsignedValue_58 = 0;
  stackUnsignedValue_5c = 0x1c;
  piStack_60 = globalData_005ca114;
  stackUnsignedValue_64 = 0x52d0e3;
  (**(CodePointer **)(*globalData_005ca114 + 0x50))();
  stackUnsignedValue_64 = 0;
  stackUnsignedValue_68 = 7;
  piStack_6c = globalData_005ca114;
  stackUnsignedValue_70 = 0x52d0f2;
  (**(CodePointer **)(*globalData_005ca114 + 0x50))();
  stackUnsignedValue_70 = 2;
  stackUnsignedValue_74 = 0x17;
  piStack_78 = globalData_005ca114;
  stackUnsignedValue_7c = 0x52d101;
  (**(CodePointer **)(*globalData_005ca114 + 0x50))();
  stackUnsignedValue_7c = 0;
  stackUnsignedValue_80 = 0xe;
  piStack_84 = globalData_005ca114;
  stackUnsignedValue_88 = 0x52d110;
  (**(CodePointer **)(*globalData_005ca114 + 0x50))();
  stackUnsignedValue_88 = 3;
  stackUnsignedValue_8c = 0x16;
  piStack_90 = globalData_005ca114;
  stackUnsignedValue_94 = 0x52d11f;
  (**(CodePointer **)(*globalData_005ca114 + 0x50))();
  stackUnsignedValue_94 = 0;
  stackUnsignedValue_98 = 0x1d;
  piStack_9c = globalData_005ca114;
  stackUnsignedValue_a0 = 0x52d12e;
  (**(CodePointer **)(*globalData_005ca114 + 0x50))();
  stackUnsignedValue_a0 = 0;
  stackUnsignedValue_a4 = 0x89;
  piStack_a8 = globalData_005ca114;
  stackUnsignedValue_ac = 0x52d140;
  (**(CodePointer **)(*globalData_005ca114 + 0x50))();
  stackUnsignedValue_ac = 1;
  stackUnsignedValue_b0 = 0x1a;
  piStack_b4 = globalData_005ca114;
  stackUnsignedValue_b8 = 0x52d14f;
  (**(CodePointer **)(*globalData_005ca114 + 0x50))();
  stackUnsignedValue_b8 = 0;
  stackUnsignedValue_bc = 0xf;
  piStack_c0 = globalData_005ca114;
  stackUnsignedValue_c4 = 0x52d15e;
  (**(CodePointer **)(*globalData_005ca114 + 0x50))();
  stackUnsignedValue_c4 = 1;
  stackUnsignedValue_c8 = 0x88;
  piStack_cc = globalData_005ca114;
  stackUnsignedValue_d0 = 0x52d170;
  (**(CodePointer **)(*globalData_005ca114 + 0x50))();
  stackUnsignedValue_d0 = 3;
  stackUnsignedValue_d4 = 1;
  stackUnsignedValue_d8 = 0;
  piStack_dc = globalData_005ca114;
  stackUnsignedValue_e0 = 0x52d184;
  (**(CodePointer **)(*globalData_005ca114 + 0x94))();
  stackUnsignedValue_e0 = 2;
  stackUnsignedValue_e4 = 2;
  stackUnsignedValue_e8 = 0;
  piStack_ec = globalData_005ca114;
  stackUnsignedValue_f0 = 0x52d198;
  (**(CodePointer **)(*globalData_005ca114 + 0x94))();
  stackUnsignedValue_f0 = 0;
  stackUnsignedValue_f4 = 3;
  stackUnsignedValue_f8 = 0;
  piStack_fc = globalData_005ca114;
  stackFloatValue_100 = 7.605727e-39;
  (**(CodePointer **)(*globalData_005ca114 + 0x94))();
  stackFloatValue_100 = 1.4013e-45;
  stackFloatValue_104 = 5.60519e-45;
  stackUnsignedValue_108 = 0;
  piStack_10c = globalData_005ca114;
  stackFloatValue_110 = 7.605755e-39;
  (**(CodePointer **)(*globalData_005ca114 + 0x94))();
  stackFloatValue_110 = 1.4013e-45;
  stackFloatValue_114 = 1.4013e-45;
  floatValue3 = 1.4013e-45;
  (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,1);
  floatValue1 = (long double)fcos((long double)floatValue3);
  piStack_ec = (int32_t *)globalData_00bcabec;
  piStack_10c = (int32_t *)0x0;
  stackUnsignedValue_108 = 0;
  piStack_fc = (int32_t *)0x0;
  stackUnsignedValue_f8 = 0;
  stackUnsignedValue_f4 = 0;
  stackUnsignedValue_f0 = 0;
  stackUnsignedValue_e8 = 0;
  stackUnsignedValue_e4 = 0;
  stackUnsignedValue_e0 = 0;
  piStack_dc = (int32_t *)0x0;
  stackUnsignedValue_d8 = 0x3f800000;
  stackFloatValue_114 = (float)(floatValue1 * (long double)globalData_00bcabec);
  floatValue2 = (long double)fsin((long double)floatValue3);
  stackFloatValue_110 = (float)-(floatValue2 * (long double)globalData_00bcabec);
  stackFloatValue_104 = (float)(floatValue2 * (long double)globalData_00bcabec);
  stackFloatValue_100 = (float)(floatValue1 * (long double)globalData_00bcabec);
  (**(CodePointer **)(*globalData_005ca114 + 0x2c))(globalData_005ca114,1,&stackFloatValue_114);
  (**(CodePointer **)(*globalData_005ca114 + 0x80))
            (globalData_005ca114,4,*(uint32_t *)((int32_t)piStack_dc + 0x50),0,0x141,(int32_t)piStack_dc + 0x54,
             0x744,0);
  return;
}
