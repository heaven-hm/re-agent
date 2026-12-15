/*
 * Project I.G.I. (2000) - decompiled function 00480790
 *
 * Name      : FireBall_Draw
 * Module    : misc
 * Signature : void FireBall_Draw(float parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void FireBall_Draw(float parameter1)
{
  int32_t *pointerValue1;
  float floatValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  float *floatPointer5;
  uint32_t *unsignedPointer6;
  float *floatPointer7;
  uint32_t *unsignedPointer8;
  float *floatPointer9;
  uint32_t *unsignedPointer10;
  float afStack_bc [9];
  int32_t stackIntegerValue_98;
  float stackFloatValue_94;
  float stackFloatValue_90;
  float stackFloatValue_8c;
  uint8_t stackArray_88 [4];
  uint8_t stackArray_84 [4];
  float stackFloatValue_80;
  float stackFloatValue_7c;
  float stackFloatValue_78;
  float stackFloatValue_74;
  float afStack_70 [4];
  float stackFloatValue_60;
  float stackFloatValue_5c;
  float stackFloatValue_58;
  float stackFloatValue_54;
  float stackFloatValue_50;
  int32_t stackIntegerValue_4c;
  uint8_t stackArray_48 [4];
  uint8_t stackArray_44 [4];
  uint32_t stackArray_40 [6];
  float afStack_28 [10];

  floatPointer7 = (float *)((int32_t)parameter1 + 0x70);
  if (*(int32_t *)((int32_t)parameter1 + 0xfc) < 1) {
    *(uint32_t *)((int32_t)parameter1 + 0x98) = *(uint32_t *)((int32_t)parameter1 + 0x10c);
    *(uint32_t *)((int32_t)parameter1 + 0x9c) = *(uint32_t *)((int32_t)parameter1 + 0x10c);
    *(float *)((int32_t)parameter1 + 0xa0) =
         (1.0 - (float)*(int32_t *)((int32_t)parameter1 + 0xf4) / (float)*(int32_t *)((int32_t)parameter1 + 0xf8)) *
         *(float *)((int32_t)parameter1 + 0x10c) + 0.01;
    *(float *)((int32_t)parameter1 + 0x88) =
         (float)((long double)_globalData_00bcab08 - (long double)*(double *)((int32_t)parameter1 + 0x20));
    *(float *)((int32_t)parameter1 + 0x8c) =
         (float)((long double)_globalData_00bcab10 - (long double)*(double *)((int32_t)parameter1 + 0x28));
    stackFloatValue_74 = (float)((long double)_globalData_00bcab18 - (long double)*(double *)((int32_t)parameter1 + 0x30));
    *(float *)((int32_t)parameter1 + 0x90) = stackFloatValue_74;
    if (((*(float *)((int32_t)parameter1 + 0x88) == 0.0) && (*(float *)((int32_t)parameter1 + 0x8c) == 0.0)) &&
       (stackFloatValue_74 == 0.0)) {
      *(uint32_t *)((int32_t)parameter1 + 0x88) = 0x3f800000;
    }
    else if (((*(float *)((int32_t)parameter1 + 0x88) != 0.0) || (*(float *)((int32_t)parameter1 + 0x8c) != 0.0))
            || (stackFloatValue_74 != 0.0)) {
      floatValue2 = 1.0 / SQRT(*(float *)((int32_t)parameter1 + 0x8c) * *(float *)((int32_t)parameter1 + 0x8c) +
                         *(float *)((int32_t)parameter1 + 0x88) * *(float *)((int32_t)parameter1 + 0x88) +
                         stackFloatValue_74 * stackFloatValue_74);
      *(float *)((int32_t)parameter1 + 0x88) = *(float *)((int32_t)parameter1 + 0x88) * floatValue2;
      *(float *)((int32_t)parameter1 + 0x8c) = *(float *)((int32_t)parameter1 + 0x8c) * floatValue2;
      *(float *)((int32_t)parameter1 + 0x90) = *(float *)((int32_t)parameter1 + 0x90) * floatValue2;
    }
    if (((*(float *)((int32_t)parameter1 + 0x88) == 0.0) && (*(float *)((int32_t)parameter1 + 0x8c) == 0.0)) &&
       (*(int32_t *)((int32_t)parameter1 + 0x90) == 0x3f800000)) {
      *floatPointer7 = 1.0;
      *(uint32_t *)((int32_t)parameter1 + 0x74) = 0;
      *(uint32_t *)((int32_t)parameter1 + 0x78) = 0;
      *(uint32_t *)((int32_t)parameter1 + 0x7c) = 0;
      *(uint32_t *)((int32_t)parameter1 + 0x80) = 0x3f800000;
      *(uint32_t *)((int32_t)parameter1 + 0x84) = 0;
    }
    else {
      *floatPointer7 = 0.0 - *(float *)((int32_t)parameter1 + 0x8c);
      *(float *)((int32_t)parameter1 + 0x74) = -(0.0 - *(float *)((int32_t)parameter1 + 0x88));
      *(uint32_t *)((int32_t)parameter1 + 0x78) = 0;
      *(float *)((int32_t)parameter1 + 0x7c) =
           *(float *)((int32_t)parameter1 + 0x8c) * *(float *)((int32_t)parameter1 + 0x78) -
           *(float *)((int32_t)parameter1 + 0x90) * *(float *)((int32_t)parameter1 + 0x74);
      *(float *)((int32_t)parameter1 + 0x80) =
           -(*(float *)((int32_t)parameter1 + 0x88) * *(float *)((int32_t)parameter1 + 0x78) -
            *(float *)((int32_t)parameter1 + 0x90) * *floatPointer7);
      *(float *)((int32_t)parameter1 + 0x84) =
           *(float *)((int32_t)parameter1 + 0x88) * *(float *)((int32_t)parameter1 + 0x74) -
           *(float *)((int32_t)parameter1 + 0x8c) * *floatPointer7;
    }
    afStack_bc[0] = *floatPointer7;
    afStack_bc[1] = *(float *)((int32_t)parameter1 + 0x74);
    afStack_bc[2] = *(float *)((int32_t)parameter1 + 0x78);
    if (((afStack_bc[0] != 0.0) || (afStack_bc[1] != 0.0)) || (afStack_bc[2] != 0.0)) {
      floatValue2 = 1.0 / SQRT(afStack_bc[2] * afStack_bc[2] +
                         afStack_bc[1] * afStack_bc[1] + afStack_bc[0] * afStack_bc[0]);
      afStack_bc[0] = afStack_bc[0] * floatValue2;
      afStack_bc[1] = afStack_bc[1] * floatValue2;
      afStack_bc[2] = afStack_bc[2] * floatValue2;
    }
    stackFloatValue_80 = *(float *)((int32_t)parameter1 + 0x8c) * *(float *)((int32_t)parameter1 + 0x78) -
                *(float *)((int32_t)parameter1 + 0x90) * *(float *)((int32_t)parameter1 + 0x74);
    afStack_bc[3] = stackFloatValue_80;
    stackFloatValue_7c = -(*(float *)((int32_t)parameter1 + 0x88) * *(float *)((int32_t)parameter1 + 0x78) -
                 *(float *)((int32_t)parameter1 + 0x90) * *floatPointer7);
    afStack_bc[4] = stackFloatValue_7c;
    stackFloatValue_78 = *(float *)((int32_t)parameter1 + 0x88) * *(float *)((int32_t)parameter1 + 0x74) -
                *(float *)((int32_t)parameter1 + 0x8c) * *floatPointer7;
    afStack_bc[5] = stackFloatValue_78;
    stackFloatValue_94 = stackFloatValue_78 * afStack_bc[1] - stackFloatValue_7c * afStack_bc[2];
    afStack_bc[6] = stackFloatValue_94;
    stackFloatValue_90 = -(stackFloatValue_78 * afStack_bc[0] - stackFloatValue_80 * afStack_bc[2]);
    afStack_bc[7] = stackFloatValue_90;
    stackFloatValue_8c = stackFloatValue_7c * afStack_bc[0] - stackFloatValue_80 * afStack_bc[1];
    afStack_bc[8] = stackFloatValue_8c;
    if (((stackFloatValue_80 != 0.0) || (stackFloatValue_7c != 0.0)) || (stackFloatValue_78 != 0.0)) {
      floatValue2 = 1.0 / SQRT(stackFloatValue_80 * stackFloatValue_80 + stackFloatValue_7c * stackFloatValue_7c + stackFloatValue_78 * stackFloatValue_78);
      afStack_bc[3] = stackFloatValue_80 * floatValue2;
      afStack_bc[4] = stackFloatValue_7c * floatValue2;
      afStack_bc[5] = stackFloatValue_78 * floatValue2;
    }
    if (((stackFloatValue_94 != 0.0) || (stackFloatValue_90 != 0.0)) || (stackFloatValue_8c != 0.0)) {
      floatValue2 = 1.0 / SQRT(stackFloatValue_8c * stackFloatValue_8c + stackFloatValue_90 * stackFloatValue_90 + stackFloatValue_94 * stackFloatValue_94);
      afStack_bc[6] = stackFloatValue_94 * floatValue2;
      afStack_bc[7] = stackFloatValue_90 * floatValue2;
      afStack_bc[8] = stackFloatValue_8c * floatValue2;
    }
    floatPointer5 = afStack_bc;
    floatPointer9 = floatPointer7;
    for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *floatPointer9 = *floatPointer5;
      floatPointer5 = floatPointer5 + 1;
      floatPointer9 = floatPointer9 + 1;
    }
    *(uint32_t *)((int32_t)parameter1 + 0x94) = 0;
    stackIntegerValue_98 = 0;
    afStack_bc[0] = 1.0;
    afStack_bc[1] = 0.0;
    afStack_bc[2] = 0.0;
    afStack_bc[3] = 0.0;
    afStack_bc[4] = 1.0;
    afStack_bc[5] = 0.0;
    afStack_bc[6] = 0.0;
    afStack_bc[7] = 0.0;
    afStack_bc[8] = 1.0;
    Mat33_PostRotateZ(afStack_bc,afStack_bc,*(uint32_t *)((int32_t)parameter1 + 0x110));
    *(float *)((int32_t)parameter1 + 0x110) =
         *(float *)((int32_t)parameter1 + 0x114) + *(float *)((int32_t)parameter1 + 0x110);
    afStack_70[0] = *floatPointer7;
    afStack_70[1] = (float)*(uint32_t *)((int32_t)parameter1 + 0x7c);
    afStack_70[3] = (float)*(uint32_t *)((int32_t)parameter1 + 0x74);
    afStack_70[2] = (float)*(uint32_t *)((int32_t)parameter1 + 0x88);
    stackFloatValue_58 = (float)*(uint32_t *)((int32_t)parameter1 + 0x78);
    stackFloatValue_60 = (float)*(uint32_t *)((int32_t)parameter1 + 0x80);
    stackFloatValue_5c = (float)*(uint32_t *)((int32_t)parameter1 + 0x8c);
    stackIntegerValue_4c = *(uint32_t *)((int32_t)parameter1 + 0x94);
    stackFloatValue_54 = (float)*(uint32_t *)((int32_t)parameter1 + 0x84);
    stackFloatValue_50 = (float)*(uint32_t *)((int32_t)parameter1 + 0x90);
    floatPointer5 = afStack_70;
    floatPointer9 = floatPointer7;
    for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *floatPointer9 = *floatPointer5;
      floatPointer5 = floatPointer5 + 1;
      floatPointer9 = floatPointer9 + 1;
    }
    afStack_70[0] =
         afStack_bc[6] * *(float *)((int32_t)parameter1 + 0x78) +
         afStack_bc[3] * *(float *)((int32_t)parameter1 + 0x74) + afStack_bc[0] * *floatPointer7;
    afStack_70[1] =
         afStack_bc[7] * *(float *)((int32_t)parameter1 + 0x78) +
         afStack_bc[4] * *(float *)((int32_t)parameter1 + 0x74) + afStack_bc[1] * *floatPointer7;
    afStack_70[2] =
         afStack_bc[8] * *(float *)((int32_t)parameter1 + 0x78) +
         afStack_bc[5] * *(float *)((int32_t)parameter1 + 0x74) + afStack_bc[2] * *floatPointer7;
    stackIntegerValue_4c = *(int32_t *)((int32_t)parameter1 + 0x94) + 1 + stackIntegerValue_98;
    afStack_70[3] =
         afStack_bc[3] * *(float *)((int32_t)parameter1 + 0x80) +
         afStack_bc[0] * *(float *)((int32_t)parameter1 + 0x7c) +
         afStack_bc[6] * *(float *)((int32_t)parameter1 + 0x84);
    stackFloatValue_60 = afStack_bc[4] * *(float *)((int32_t)parameter1 + 0x80) +
                afStack_bc[1] * *(float *)((int32_t)parameter1 + 0x7c) +
                afStack_bc[7] * *(float *)((int32_t)parameter1 + 0x84);
    stackFloatValue_5c = afStack_bc[5] * *(float *)((int32_t)parameter1 + 0x80) +
                afStack_bc[2] * *(float *)((int32_t)parameter1 + 0x7c) +
                afStack_bc[8] * *(float *)((int32_t)parameter1 + 0x84);
    stackFloatValue_58 = afStack_bc[0] * *(float *)((int32_t)parameter1 + 0x88) +
                afStack_bc[3] * *(float *)((int32_t)parameter1 + 0x8c) +
                afStack_bc[6] * *(float *)((int32_t)parameter1 + 0x90);
    stackFloatValue_54 = afStack_bc[1] * *(float *)((int32_t)parameter1 + 0x88) +
                afStack_bc[4] * *(float *)((int32_t)parameter1 + 0x8c) +
                afStack_bc[7] * *(float *)((int32_t)parameter1 + 0x90);
    stackFloatValue_50 = afStack_bc[2] * *(float *)((int32_t)parameter1 + 0x88) +
                afStack_bc[5] * *(float *)((int32_t)parameter1 + 0x8c) +
                afStack_bc[8] * *(float *)((int32_t)parameter1 + 0x90);
    floatPointer5 = afStack_70;
    floatPointer9 = floatPointer7;
    for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *floatPointer9 = *floatPointer5;
      floatPointer5 = floatPointer5 + 1;
      floatPointer9 = floatPointer9 + 1;
    }
    Light_GetActive(&stackFloatValue_74);
    Haze_GetVisible(stackArray_48,stackArray_44);
    if (-1 < *(int32_t *)((int32_t)parameter1 + 0xf0)) {
      ModelLod_SetTexAnimFrame
                (**(uint32_t **)((int32_t)parameter1 + 0x6c),0,*(int32_t *)((int32_t)parameter1 + 0xf0));
      stackFloatValue_94 = parameter1;
      stackFloatValue_90 = (float)Light_GetActive(&stackFloatValue_8c);
      Haze_GetVisible(stackArray_88,stackArray_84);
      integerValue4 = Mesh3D_GetDrawRigidMethod();
      (*(CodePointer *)(&globalData_00a94e84)[integerValue4])(&stackFloatValue_94);
    }
    unsignedPointer8 = *(uint32_t **)((int32_t)parameter1 + 8);
    unsignedPointer6 = (uint32_t *)((int32_t)parameter1 + 0x20);
    unsignedPointer10 = stackArray_40;
    for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *unsignedPointer10 = *unsignedPointer6;
      unsignedPointer6 = unsignedPointer6 + 1;
      unsignedPointer10 = unsignedPointer10 + 1;
    }
    floatPointer5 = afStack_28;
    for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *floatPointer5 = *floatPointer7;
      floatPointer7 = floatPointer7 + 1;
      floatPointer5 = floatPointer5 + 1;
    }
    if ((*unsignedPointer8 != 0) && (unsignedPointer8 != (uint32_t *)0x0)) {
      do {
        pointerValue1 = (int32_t *)*unsignedPointer8;
        if (pointerValue1 == (int32_t *)0x0) {
          unsignedValue3 = 0;
        }
        else {
          unsignedValue3 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue3;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        unsignedValue3 = RigidDynCubeObj_GetEvent2();
        if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer8[7]] != (CodePointer *)0x0
           ) {
          (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer8[7]])
                    (unsignedPointer8,stackArray_40);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        unsignedPointer8 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
      } while (unsignedPointer8 != (uint32_t *)0x0);
    }
  }
  return;
}
