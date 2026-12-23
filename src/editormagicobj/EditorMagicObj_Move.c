/*
 * Project I.G.I. (2000) - decompiled function 0051B540
 *
 * Name      : EditorMagicObj_Move
 * Module    : editormagicobj
 * Signature : void EditorMagicObj_Move(EditorMagicObj * editorMagicObj, MagicMove * magicMove)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editormagicobj.h"

void EditorMagicObj_Move(EditorMagicObj * editorMagicObj, MagicMove * magicMove)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(editorMagicObj));
  int32_t moveValue = (int32_t)igi_guest_addr((const void *)(magicMove));
  float transform_z;
  float transform_x;
  uint32_t magic_obj_type;
  int32_t element_count;
  float * floatPtr5;
  float * floatPtr6;
  int32_t stackInt_7c;
  float afStack_78 [4];
  float stackFloat_68;
  float stackFloat_64;
  float stackFloat_60;
  float stackFloat_5c;
  float stackFloat_58;
  int32_t stackInt_54;
  float afStack_50 [4];
  float stackFloat_40;
  float stackFloat_3c;
  float stackFloat_38;
  float stackFloat_34;
  float stackFloat_30;
  int32_t stackInt_2c;
  float afStack_28 [4];
  float stackFloat_18;
  float stackFloat_14;
  float stackFloat_10;
  float stackFloat_c;
  float stackFloat_8;
  int32_t stackInt_4;

  floatPtr5 = *(float **)(object + 0x138);
  stackInt_7c = 0;
  element_count = (int32_t)floatPtr5[2] - (int32_t)floatPtr5[1];
  if (element_count != 0) {
    stackInt_7c = (int32_t)(0 % (int64_t)element_count) + (int32_t)floatPtr5[1];
  }
  Matrix_SetRotZ((Matrix *)(uintptr_t)(afStack_50), (float)((float)stackInt_7c * *floatPtr5));
  afStack_78[0] =
       afStack_50[3] * *(float *)(object + 0x10c) +
       afStack_50[0] * *(float *)(object + 0x108) + stackFloat_38 * *(float *)(object + 0x110);
  afStack_78[1] =
       stackFloat_40 * *(float *)(object + 0x10c) +
       afStack_50[1] * *(float *)(object + 0x108) + stackFloat_34 * *(float *)(object + 0x110);
  afStack_78[2] =
       stackFloat_3c * *(float *)(object + 0x10c) +
       afStack_50[2] * *(float *)(object + 0x108) + stackFloat_30 * *(float *)(object + 0x110);
  afStack_78[3] =
       afStack_50[3] * *(float *)(object + 0x118) +
       afStack_50[0] * *(float *)(object + 0x114) + stackFloat_38 * *(float *)(object + 0x11c);
  stackFloat_68 = stackFloat_40 * *(float *)(object + 0x118) +
              afStack_50[1] * *(float *)(object + 0x114) + stackFloat_34 * *(float *)(object + 0x11c);
  stackFloat_64 = stackFloat_3c * *(float *)(object + 0x118) +
              afStack_50[2] * *(float *)(object + 0x114) + stackFloat_30 * *(float *)(object + 0x11c);
  stackFloat_60 = afStack_50[3] * *(float *)(object + 0x124) +
              afStack_50[0] * *(float *)(object + 0x120) + stackFloat_38 * *(float *)(object + 0x128);
  stackFloat_5c = stackFloat_40 * *(float *)(object + 0x124) +
              afStack_50[1] * *(float *)(object + 0x120) + stackFloat_34 * *(float *)(object + 0x128);
  stackInt_54 = *(int32_t *)(object + 300) + 1 + stackInt_2c;
  stackFloat_58 = stackFloat_3c * *(float *)(object + 0x124) +
              afStack_50[2] * *(float *)(object + 0x120) + stackFloat_30 * *(float *)(object + 0x128);
  transform_z = *(float *)(moveValue + 0x20);
  transform_x = *(float *)(moveValue + 0x18);
  floatPtr5 = afStack_78;
  floatPtr6 = afStack_50;
  for (element_count = 10; element_count != 0; element_count = element_count + -1) {
    *floatPtr6 = *floatPtr5;
    floatPtr5 = floatPtr5 + 1;
    floatPtr6 = floatPtr6 + 1;
  }
  afStack_28[0] =
       afStack_78[3] * *(float *)(moveValue + 0x1c) + afStack_78[0] * transform_x + stackFloat_60 * transform_z;
  afStack_28[1] =
       stackFloat_68 * *(float *)(moveValue + 0x1c) +
       afStack_78[1] * *(float *)(moveValue + 0x18) + stackFloat_5c * *(float *)(moveValue + 0x20);
  afStack_28[2] =
       stackFloat_64 * *(float *)(moveValue + 0x1c) +
       afStack_78[2] * *(float *)(moveValue + 0x18) + stackFloat_58 * *(float *)(moveValue + 0x20);
  afStack_28[3] =
       afStack_78[0] * *(float *)(moveValue + 0x24) +
       stackFloat_60 * *(float *)(moveValue + 0x2c) + afStack_78[3] * *(float *)(moveValue + 0x28);
  stackFloat_18 = afStack_78[1] * *(float *)(moveValue + 0x24) +
              stackFloat_5c * *(float *)(moveValue + 0x2c) + stackFloat_68 * *(float *)(moveValue + 0x28);
  stackFloat_14 = afStack_78[2] * *(float *)(moveValue + 0x24) +
              stackFloat_58 * *(float *)(moveValue + 0x2c) + stackFloat_64 * *(float *)(moveValue + 0x28);
  stackFloat_10 = afStack_78[3] * *(float *)(moveValue + 0x34) +
              afStack_78[0] * *(float *)(moveValue + 0x30) + stackFloat_60 * *(float *)(moveValue + 0x38);
  stackFloat_c = stackFloat_68 * *(float *)(moveValue + 0x34) +
             afStack_78[1] * *(float *)(moveValue + 0x30) + stackFloat_5c * *(float *)(moveValue + 0x38);
  stackInt_4 = *(int32_t *)(moveValue + 0x3c) + 1 + stackInt_54;
  stackFloat_8 = stackFloat_64 * *(float *)(moveValue + 0x34) +
             afStack_78[2] * *(float *)(moveValue + 0x30) + stackFloat_58 * *(float *)(moveValue + 0x38);
  floatPtr5 = afStack_28;
  floatPtr6 = (float *)(object + 0x70);
  for (element_count = 10; element_count != 0; element_count = element_count + -1) {
    *floatPtr6 = *floatPtr5;
    floatPtr5 = floatPtr5 + 1;
    floatPtr6 = floatPtr6 + 1;
  }
  magic_obj_type = RigidDynCubeObj_GetType();
  (**(CodePointer **)(&globalData_00a982e0 + (magic_obj_type & 0xffff) * 4))(object,0);
  return;

}
