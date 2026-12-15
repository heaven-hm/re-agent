/*
 * Project I.G.I. (2000) - decompiled function 0051B540
 *
 * Name      : EditorMagicObj_Move
 * Module    : editormagicobj
 * Signature : void EditorMagicObj_Move(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editormagicobj.h"

void EditorMagicObj_Move(int32_t parameter1,int32_t parameter2)
{
  float floatValue1;
  float floatValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  float *floatPointer5;
  float *floatPointer6;
  int32_t stackIntegerValue_7c;
  float afStack_78 [4];
  float stackFloatValue_68;
  float stackFloatValue_64;
  float stackFloatValue_60;
  float stackFloatValue_5c;
  float stackFloatValue_58;
  int32_t stackIntegerValue_54;
  float afStack_50 [4];
  float stackFloatValue_40;
  float stackFloatValue_3c;
  float stackFloatValue_38;
  float stackFloatValue_34;
  float stackFloatValue_30;
  int32_t stackIntegerValue_2c;
  float afStack_28 [4];
  float stackFloatValue_18;
  float stackFloatValue_14;
  float stackFloatValue_10;
  float stackFloatValue_c;
  float stackFloatValue_8;
  int32_t stackIntegerValue_4;

  floatPointer5 = *(float **)(parameter1 + 0x138);
  stackIntegerValue_7c = 0;
  integerValue4 = (int32_t)floatPointer5[2] - (int32_t)floatPointer5[1];
  if (integerValue4 != 0) {
    stackIntegerValue_7c = (int32_t)(0 % (int64_t)integerValue4) + (int32_t)floatPointer5[1];
  }
  Matrix_SetRotZ(afStack_50,(float)stackIntegerValue_7c * *floatPointer5);
  afStack_78[0] =
       afStack_50[3] * *(float *)(parameter1 + 0x10c) +
       afStack_50[0] * *(float *)(parameter1 + 0x108) + stackFloatValue_38 * *(float *)(parameter1 + 0x110);
  afStack_78[1] =
       stackFloatValue_40 * *(float *)(parameter1 + 0x10c) +
       afStack_50[1] * *(float *)(parameter1 + 0x108) + stackFloatValue_34 * *(float *)(parameter1 + 0x110);
  afStack_78[2] =
       stackFloatValue_3c * *(float *)(parameter1 + 0x10c) +
       afStack_50[2] * *(float *)(parameter1 + 0x108) + stackFloatValue_30 * *(float *)(parameter1 + 0x110);
  afStack_78[3] =
       afStack_50[3] * *(float *)(parameter1 + 0x118) +
       afStack_50[0] * *(float *)(parameter1 + 0x114) + stackFloatValue_38 * *(float *)(parameter1 + 0x11c);
  stackFloatValue_68 = stackFloatValue_40 * *(float *)(parameter1 + 0x118) +
              afStack_50[1] * *(float *)(parameter1 + 0x114) + stackFloatValue_34 * *(float *)(parameter1 + 0x11c);
  stackFloatValue_64 = stackFloatValue_3c * *(float *)(parameter1 + 0x118) +
              afStack_50[2] * *(float *)(parameter1 + 0x114) + stackFloatValue_30 * *(float *)(parameter1 + 0x11c);
  stackFloatValue_60 = afStack_50[3] * *(float *)(parameter1 + 0x124) +
              afStack_50[0] * *(float *)(parameter1 + 0x120) + stackFloatValue_38 * *(float *)(parameter1 + 0x128);
  stackFloatValue_5c = stackFloatValue_40 * *(float *)(parameter1 + 0x124) +
              afStack_50[1] * *(float *)(parameter1 + 0x120) + stackFloatValue_34 * *(float *)(parameter1 + 0x128);
  stackIntegerValue_54 = *(int32_t *)(parameter1 + 300) + 1 + stackIntegerValue_2c;
  stackFloatValue_58 = stackFloatValue_3c * *(float *)(parameter1 + 0x124) +
              afStack_50[2] * *(float *)(parameter1 + 0x120) + stackFloatValue_30 * *(float *)(parameter1 + 0x128);
  floatValue1 = *(float *)(parameter2 + 0x20);
  floatValue2 = *(float *)(parameter2 + 0x18);
  floatPointer5 = afStack_78;
  floatPointer6 = afStack_50;
  for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *floatPointer6 = *floatPointer5;
    floatPointer5 = floatPointer5 + 1;
    floatPointer6 = floatPointer6 + 1;
  }
  afStack_28[0] =
       afStack_78[3] * *(float *)(parameter2 + 0x1c) + afStack_78[0] * floatValue2 + stackFloatValue_60 * floatValue1;
  afStack_28[1] =
       stackFloatValue_68 * *(float *)(parameter2 + 0x1c) +
       afStack_78[1] * *(float *)(parameter2 + 0x18) + stackFloatValue_5c * *(float *)(parameter2 + 0x20);
  afStack_28[2] =
       stackFloatValue_64 * *(float *)(parameter2 + 0x1c) +
       afStack_78[2] * *(float *)(parameter2 + 0x18) + stackFloatValue_58 * *(float *)(parameter2 + 0x20);
  afStack_28[3] =
       afStack_78[0] * *(float *)(parameter2 + 0x24) +
       stackFloatValue_60 * *(float *)(parameter2 + 0x2c) + afStack_78[3] * *(float *)(parameter2 + 0x28);
  stackFloatValue_18 = afStack_78[1] * *(float *)(parameter2 + 0x24) +
              stackFloatValue_5c * *(float *)(parameter2 + 0x2c) + stackFloatValue_68 * *(float *)(parameter2 + 0x28);
  stackFloatValue_14 = afStack_78[2] * *(float *)(parameter2 + 0x24) +
              stackFloatValue_58 * *(float *)(parameter2 + 0x2c) + stackFloatValue_64 * *(float *)(parameter2 + 0x28);
  stackFloatValue_10 = afStack_78[3] * *(float *)(parameter2 + 0x34) +
              afStack_78[0] * *(float *)(parameter2 + 0x30) + stackFloatValue_60 * *(float *)(parameter2 + 0x38);
  stackFloatValue_c = stackFloatValue_68 * *(float *)(parameter2 + 0x34) +
             afStack_78[1] * *(float *)(parameter2 + 0x30) + stackFloatValue_5c * *(float *)(parameter2 + 0x38);
  stackIntegerValue_4 = *(int32_t *)(parameter2 + 0x3c) + 1 + stackIntegerValue_54;
  stackFloatValue_8 = stackFloatValue_64 * *(float *)(parameter2 + 0x34) +
             afStack_78[2] * *(float *)(parameter2 + 0x30) + stackFloatValue_58 * *(float *)(parameter2 + 0x38);
  floatPointer5 = afStack_28;
  floatPointer6 = (float *)(parameter1 + 0x70);
  for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *floatPointer6 = *floatPointer5;
    floatPointer5 = floatPointer5 + 1;
    floatPointer6 = floatPointer6 + 1;
  }
  unsignedValue3 = RigidDynCubeObj_GetType();
  (**(CodePointer **)(&globalData_00a982e0 + (unsignedValue3 & 0xffff) * 4))(parameter1,0);
  return;
}
