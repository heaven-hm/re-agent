/*
 * Project I.G.I. (2000) - decompiled function 00438000
 *
 * Name      : Smoke_Changed
 * Module    : fx
 * Signature : void Smoke_Changed(int32_t parameter1)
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

void Smoke_Changed(int32_t parameter1)
{
  float floatValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  uint32_t *unsignedPointer5;
  float stackFloatValue_98;
  float stackFloatValue_94;
  uint32_t stackUnsignedValue_90;
  uint32_t stackUnsignedValue_8c;
  uint32_t stackUnsignedValue_88;
  float stackFloatValue_84;
  float stackFloatValue_80;
  float stackFloatValue_7c;
  uint32_t stackUnsignedValue_78;
  uint32_t stackUnsignedValue_74;
  uint32_t stackUnsignedValue_70;
  uint32_t stackUnsignedValue_6c;
  uint32_t stackUnsignedValue_68;
  uint32_t stackUnsignedValue_64;
  uint32_t stackUnsignedValue_60;
  uint32_t stackUnsignedValue_5c;
  uint32_t stackUnsignedValue_58;
  uint32_t stackUnsignedValue_54;
  uint8_t stackArray_50 [8];
  uint32_t stackUnsignedValue_48;
  uint32_t stackUnsignedValue_3c;
  uint32_t stackUnsignedValue_30;
  uint8_t stackArray_28 [40];

  unsignedPointer4 = (uint32_t *)(parameter1 + 0x28);
  unsignedPointer5 = (uint32_t *)(parameter1 + 0x40);
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer5 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  if ((*(int32_t *)(parameter1 + 0xf4) != 0) &&
     (*(float *)(parameter1 + 0x124) == *(float *)(parameter1 + 0x128))) {
    QTask_FindType(*(int32_t *)(parameter1 + 0xf4));
    *(uint32_t *)(parameter1 + 0xf4) = 0;
  }
  *(uint8_t *)(parameter1 + 0x171) = 0;
  *(uint32_t *)(parameter1 + 0x128) = *(uint32_t *)(parameter1 + 0x124);
  if (*(int32_t *)(parameter1 + 0xf4) != 0) goto label_0043821c;
  stackUnsignedValue_78 = 0x3f800000;
  stackUnsignedValue_74 = 0;
  stackUnsignedValue_70 = 0;
  stackUnsignedValue_6c = 0;
  stackUnsignedValue_68 = 0x3f800000;
  stackUnsignedValue_64 = 0;
  stackUnsignedValue_60 = 0;
  stackUnsignedValue_5c = 0;
  stackUnsignedValue_58 = 0x3f800000;
  stackUnsignedValue_54 = 0;
  Mat33_PostRotateZ(stackArray_28,&stackUnsignedValue_78,*(uint32_t *)(parameter1 + 0x80));
  Mat33_PostRotateX(stackArray_50,stackArray_28,*(uint32_t *)(parameter1 + 0x7c));
  *(uint32_t *)(parameter1 + 0x78) = stackUnsignedValue_30;
  integerValue3 = *(int32_t *)(parameter1 + 0x110);
  *(uint32_t *)(parameter1 + 0x70) = stackUnsignedValue_48;
  *(uint32_t *)(parameter1 + 0x74) = stackUnsignedValue_3c;
  if (integerValue3 == 0) {
    stackFloatValue_98 = 2.4979255e-38;
  }
  else if (integerValue3 == 1) {
    stackFloatValue_98 = 2.350991e-38;
  }
  else if (integerValue3 == 2) {
    stackFloatValue_98 = 2.3509932e-38;
  }
  integerValue3 = *(int32_t *)(parameter1 + 0x118);
  if (integerValue3 == 0) {
    integerValue3 = globalData_0057bdc8;
label_00438168:
    integerValue3 = integerValue3 + 0x18;
  }
  else if (integerValue3 == 1) {
    integerValue3 = globalData_0057be44 + 0x18;
  }
  else {
    if (integerValue3 == 2) {
      integerValue3 = globalData_0057be48;
      goto label_00438168;
    }
    integerValue3 = globalData_0057be4c + 0x18;
  }
  stackFloatValue_94 = *(float *)(parameter1 + 0x84) * 4096.0;
  stackFloatValue_84 = *(float *)(parameter1 + 0x104) * 63.0;
  stackUnsignedValue_90 = 0;
  stackUnsignedValue_8c = 0;
  stackUnsignedValue_88 = 0;
  stackFloatValue_80 = *(float *)(parameter1 + 0x108) * 63.0;
  stackFloatValue_7c = *(float *)(parameter1 + 0x10c) * 63.0;
  floatValue1 = stackFloatValue_98;
  stackFloatValue_98 = stackFloatValue_94;
  unsignedValue2 = Game_GetWorld(integerValue3,&stackUnsignedValue_90,&stackFloatValue_84,&stackFloatValue_98,0x48c80000,floatValue1,0,
                        *(float *)(parameter1 + 0x114) * 0.033333335,0,*(uint32_t *)(parameter1 + 0xf8),
                        0);
  unsignedValue2 = Script_FormatString(unsignedValue2);
  unsignedValue2 = Particle2D_New(unsignedValue2);
  *(uint32_t *)(parameter1 + 0xf4) = unsignedValue2;
  Particle2D_SetAutoDelete(unsignedValue2,0);
label_0043821c:
  Script_Isexists(parameter1 + 0xa4,parameter1);
  Smoke_UpdateLocal(parameter1);
  return;
}
