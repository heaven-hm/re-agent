/*
 * Project I.G.I. (2000) - decompiled function 00442A70
 *
 * Name      : SCameraLens_Draw
 * Module    : scameralens
 * Signature : void SCameraLens_Draw(float parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameralens.h"

void SCameraLens_Draw(float parameter1)
{
  int32_t integerValue1;
  float floatValue2;
  uint32_t unsignedValue3;
  uint32_t stackUnsignedValue_50;
  uint32_t stackUnsignedValue_4c;
  float stackFloatValue_40;
  float stackFloatValue_3c;
  float stackFloatValue_38;
  float stackFloatValue_34;
  float stackFloatValue_30;
  float stackFloatValue_2c;
  float stackFloatValue_28;
  float stackFloatValue_24;
  float stackFloatValue_20;
  float stackFloatValue_1c;
  double stackDoubleValue_18;
  double stackDoubleValue_10;
  double stackDoubleValue_8;

  floatValue2 = parameter1;
  integerValue1 = *(int32_t *)((int32_t)parameter1 + 0x25d0);
  if (*(char *)(integerValue1 + 0x168) != '\0') {
    WeaponType_UpdateAnim(&stackDoubleValue_18,parameter1,0);
    stackDoubleValue_18 = stackDoubleValue_18 + *(double *)((int32_t)floatValue2 + 0x20);
    stackDoubleValue_10 = stackDoubleValue_10 + *(double *)((int32_t)floatValue2 + 0x28);
    stackDoubleValue_8 = stackDoubleValue_8 + *(double *)((int32_t)floatValue2 + 0x30);
    TransContext_Project(&stackFloatValue_38,&parameter1,&stackDoubleValue_18);
    if (0.0 < parameter1) {
      if ((*(char *)(integerValue1 + 0x169) == '\0') && (*(int32_t *)(integerValue1 + 0x16c) == 0)) {
        stackUnsignedValue_4c = 0;
        stackUnsignedValue_50 = 0x43000000;
        if (*(int32_t *)((int32_t)floatValue2 + 0x25d8) == 0) {
          stackFloatValue_40 = 307.2;
          stackFloatValue_3c = 307.2;
          stackUnsignedValue_4c = 0;
          stackUnsignedValue_50 = 0x42800000;
        }
        else {
          stackFloatValue_40 = 819.2;
          stackFloatValue_3c = 819.2;
        }
      }
      else {
        stackUnsignedValue_4c = 0x43000000;
        stackUnsignedValue_50 = 0;
        if (*(int32_t *)((int32_t)floatValue2 + 0x25d8) == 0) {
          stackFloatValue_40 = 512.0;
          stackFloatValue_3c = 512.0;
        }
        else {
          stackFloatValue_40 = 1433.6;
          stackFloatValue_3c = 1433.6;
        }
      }
      TransContext_ScaleSize(&stackFloatValue_40,&stackFloatValue_40,parameter1);
      stackFloatValue_30 = stackFloatValue_38 - stackFloatValue_40;
      stackFloatValue_24 = stackFloatValue_34 - stackFloatValue_3c;
      stackFloatValue_28 = stackFloatValue_38 + stackFloatValue_40;
      stackFloatValue_2c = stackFloatValue_34 + stackFloatValue_3c;
      stackFloatValue_20 = stackFloatValue_30;
      stackFloatValue_1c = stackFloatValue_24;
      Qsprite_Register4Az(globalData_0057c17c + 0x18,stackFloatValue_30,stackFloatValue_24,stackFloatValue_28,stackFloatValue_24,stackFloatValue_30,
                          stackFloatValue_2c,stackFloatValue_28,stackFloatValue_2c,stackUnsignedValue_4c,stackUnsignedValue_50,0,parameter1,0x3f000000,0,
                          0x1040008,0);
    }
  }
  unsignedValue3 = RigidDynCubeObj_GetType();
  (**(CodePointer **)(&globalData_00a982e0 + (unsignedValue3 & 0xffff) * 4))(floatValue2,0);
  return;
}
