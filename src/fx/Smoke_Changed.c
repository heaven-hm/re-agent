/*
 * Project I.G.I. (2000) - decompiled function 00438000
 *
 * Name      : Smoke_Changed
 * Module    : fx
 * Signature : uint32_t Smoke_Changed(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t Smoke_Changed(int32_t arg1)
{
  float fVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  uint32_t * uPtr5;
  float stackF_98;
  float stackF_94;
  uint32_t stackU_90;
  uint32_t stackU_8c;
  uint32_t stackU_88;
  float stackF_84;
  float stackF_80;
  float stackF_7c;
  uint32_t stackU_78;
  uint32_t stackU_74;
  uint32_t stackU_70;
  uint32_t stackU_6c;
  uint32_t stackU_68;
  uint32_t stackU_64;
  uint32_t stackU_60;
  uint32_t stackU_5c;
  uint32_t stackU_58;
  uint32_t stackU_54;
  uint8_t stackArr_50 [8];
  uint32_t stackU_48;
  uint32_t stackU_3c;
  uint32_t stackU_30;
  uint8_t stackArr_28 [40];

  uPtr4 = (uint32_t *)(arg1 + 0x28);
  uPtr5 = (uint32_t *)(arg1 + 0x40);
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr5 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr5 = uPtr5 + 1;
  }
  if ((*(int32_t *)(arg1 + 0xf4) != 0) &&
     (*(float *)(arg1 + 0x124) == *(float *)(arg1 + 0x128))) {
    QTask_FindType(*(int32_t *)(arg1 + 0xf4));
    *(uint32_t *)(arg1 + 0xf4) = 0;
  }
  *(uint8_t *)(arg1 + 0x171) = 0;
  *(uint32_t *)(arg1 + 0x128) = *(uint32_t *)(arg1 + 0x124);
  if (*(int32_t *)(arg1 + 0xf4) != 0) goto label_0043821c;
  stackU_78 = 0x3f800000;
  stackU_74 = 0;
  stackU_70 = 0;
  stackU_6c = 0;
  stackU_68 = 0x3f800000;
  stackU_64 = 0;
  stackU_60 = 0;
  stackU_5c = 0;
  stackU_58 = 0x3f800000;
  stackU_54 = 0;
  Matrix_RotateZ(stackArr_28,&stackU_78,*(uint32_t *)(arg1 + 0x80));
  Matrix_RotateX(stackArr_50,stackArr_28,*(uint32_t *)(arg1 + 0x7c));
  *(uint32_t *)(arg1 + 0x78) = stackU_30;
  iVal3 = *(int32_t *)(arg1 + 0x110);
  *(uint32_t *)(arg1 + 0x70) = stackU_48;
  *(uint32_t *)(arg1 + 0x74) = stackU_3c;
  if (iVal3 == 0) {
    stackF_98 = 2.4979255e-38;
  }
  else if (iVal3 == 1) {
    stackF_98 = 2.350991e-38;
  }
  else if (iVal3 == 2) {
    stackF_98 = 2.3509932e-38;
  }
  iVal3 = *(int32_t *)(arg1 + 0x118);
  if (iVal3 == 0) {
    iVal3 = globalData_0057bdc8;
label_00438168:
    iVal3 = iVal3 + 0x18;
  }
  else if (iVal3 == 1) {
    iVal3 = globalData_0057be44 + 0x18;
  }
  else {
    if (iVal3 == 2) {
      iVal3 = globalData_0057be48;
      goto label_00438168;
    }
    iVal3 = globalData_0057be4c + 0x18;
  }
  stackF_94 = *(float *)(arg1 + 0x84) * 4096.0;
  stackF_84 = *(float *)(arg1 + 0x104) * 63.0;
  stackU_90 = 0;
  stackU_8c = 0;
  stackU_88 = 0;
  stackF_80 = *(float *)(arg1 + 0x108) * 63.0;
  stackF_7c = *(float *)(arg1 + 0x10c) * 63.0;
  fVal1 = stackF_98;
  stackF_98 = stackF_94;
  uVal2 = Game_GetWorld(iVal3,&stackU_90,&stackF_84,&stackF_98,0x48c80000,fVal1,0,
                        *(float *)(arg1 + 0x114) * 0.033333335,0,*(uint32_t *)(arg1 + 0xf8),
                        0);
  uVal2 = Level_GetDynamic(uVal2);
  uVal2 = Particle2D_New(uVal2);
  *(uint32_t *)(arg1 + 0xf4) = uVal2;
  Particle2D_SetAutoDelete(uVal2,0);
label_0043821c:
  VarString_Bind(arg1 + 0xa4,arg1);
  Smoke_UpdateLocal(arg1);
  return;
}
