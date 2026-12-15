/*
 * Project I.G.I. (2000) - decompiled function 00446D10
 *
 * Name      : Door_LoadParameters
 * Module    : world
 * Signature : void Door_LoadParameters(float parameter1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Door_LoadParameters(float parameter1)
{
  double *doublePointer1;
  float floatValue2;
  int16_t shortValue3;
  int32_t *pointerValue4;
  bool byteValue5;
  char characterValue6;
  uint32_t unsignedValue7;
  uint32_t unsignedValue8;
  uint32_t *unsignedPointer9;
  int32_t integerValue10;
  uint32_t *unsignedPointer11;
  double *doublePointer12;
  uint32_t *unsignedPointer13;
  long double floatValue14;
  float stackFloatValue_c4;
  float stackFloatValue_c0;
  float stackFloatValue_bc;
  float stackFloatValue_b8;
  float stackFloatValue_b4;
  float stackFloatValue_b0;
  int32_t stackIntegerValue_ac;
  uint64_t stackUnsignedValue_a8;
  double stackDoubleValue_a0;
  double stackDoubleValue_98;
  double stackDoubleValue_90;
  double stackDoubleValue_88;
  double stackDoubleValue_80;
  double stackDoubleValue_78;
  int32_t aiStack_70 [22];
  int32_t stackIntegerValue_18;

  stackIntegerValue_ac = 0;
  unsignedPointer9 = *(uint32_t **)((int32_t)parameter1 + 8);
  if ((*unsignedPointer9 != 0) && (unsignedPointer9 != (uint32_t *)0x0)) {
    do {
      pointerValue4 = (int32_t *)*unsignedPointer9;
      if (pointerValue4 == (int32_t *)0x0) {
        unsignedValue7 = 0;
      }
      else {
        unsignedValue7 = -(uint32_t)(*pointerValue4 != 0) & (uint32_t)pointerValue4;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue7;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer9[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer9[7] * 4))(unsignedPointer9);
      }
      unsignedPointer9 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (unsignedPointer9 != (uint32_t *)0x0);
  }
  characterValue6 = *(char *)((int32_t)parameter1 + 0x19a);
  doublePointer1 = (double *)((int32_t)parameter1 + 0x2c8);
  *(uint8_t *)((int32_t)parameter1 + 0x19b) = *(uint8_t *)((int32_t)parameter1 + 0x199);
  *(char *)((int32_t)parameter1 + 0x19c) = characterValue6;
  unsignedPointer11 = (uint32_t *)((int32_t)parameter1 + 0x20);
  doublePointer12 = doublePointer1;
  for (integerValue10 = 6; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
    *(uint32_t *)doublePointer12 = *unsignedPointer11;
    unsignedPointer11 = unsignedPointer11 + 1;
    doublePointer12 = (double *)((int32_t)doublePointer12 + 4);
  }
  unsignedPointer11 = (uint32_t *)((int32_t)parameter1 + 0x70);
  unsignedPointer13 = (uint32_t *)((int32_t)parameter1 + 0x29c);
  for (integerValue10 = 10; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
    *unsignedPointer13 = *unsignedPointer11;
    unsignedPointer11 = unsignedPointer11 + 1;
    unsignedPointer13 = unsignedPointer13 + 1;
  }
  if (characterValue6 != '\0') {
    characterValue6 = VarString_HasExpr((int32_t)parameter1 + 0x1a0);
    if ((characterValue6 != '\0') &&
       (floatValue14 = (long double)VarString_EvalReal((int32_t)parameter1 + 0x1a0,parameter1), floatValue14 != (long double)0.0))
    {
      *(uint8_t *)((int32_t)parameter1 + 0x290) = 1;
    }
  }
  if (*(char *)((int32_t)parameter1 + 0x199) == '\0') {
    *(uint32_t *)((int32_t)parameter1 + 0x298) = 0;
  }
  else {
    *(int32_t *)((int32_t)parameter1 + 0x298) = *(int32_t *)((int32_t)parameter1 + 0x298) + 1;
    characterValue6 = VarString_HasExpr((int32_t)parameter1 + 0x1f0);
    if ((characterValue6 != '\0') &&
       (floatValue14 = (long double)VarString_EvalReal((int32_t)parameter1 + 0x1f0,parameter1), floatValue14 != (long double)0.0))
    {
      *(uint8_t *)((int32_t)parameter1 + 0x290) = 0;
    }
  }
  characterValue6 = VarString_HasExpr((int32_t)parameter1 + 0x240);
  if (characterValue6 != '\0') {
    floatValue14 = (long double)VarString_EvalReal((int32_t)parameter1 + 0x240,parameter1);
    stackUnsignedValue_a8 = (int64_t)ROUND(floatValue14);
    *(uint8_t *)((int32_t)parameter1 + 0x198) = (uint8_t)stackUnsignedValue_a8;
  }
  if (*(char *)((int32_t)parameter1 + 0x19d) != '\0') {
    *(uint8_t *)((int32_t)parameter1 + 0x198) = 0;
  }
  if (*(char *)((int32_t)parameter1 + 0x290) == '\0') {
    *(uint32_t *)((int32_t)parameter1 + 0x188) = 0;
    *(uint32_t *)((int32_t)parameter1 + 400) = 0;
  }
  else {
    *(uint32_t *)((int32_t)parameter1 + 400) = 0x3f800000;
    *(uint32_t *)((int32_t)parameter1 + 0x188) = *(uint32_t *)((int32_t)parameter1 + 0x140);
  }
  if (*(float *)((int32_t)parameter1 + 0x188) != *(float *)((int32_t)parameter1 + 0x18c)) {
    if (*(float *)((int32_t)parameter1 + 0x188) <= *(float *)((int32_t)parameter1 + 0x18c)) {
      if (*(float *)((int32_t)parameter1 + 0x188) < *(float *)((int32_t)parameter1 + 0x18c)) {
        floatValue2 = *(float *)((int32_t)parameter1 + 0x140);
        if (*(float *)((int32_t)parameter1 + 0x140) < 0.0) {
          floatValue2 = -floatValue2;
        }
        floatValue2 = *(float *)((int32_t)parameter1 + 0x18c) - floatValue2 / (*(float *)((int32_t)parameter1 + 0x144) * 30.0)
        ;
        *(float *)((int32_t)parameter1 + 0x18c) = floatValue2;
        if (floatValue2 < *(float *)((int32_t)parameter1 + 0x188)) {
          *(uint32_t *)((int32_t)parameter1 + 0x18c) = *(uint32_t *)((int32_t)parameter1 + 0x188);
        }
      }
    }
    else {
      floatValue2 = *(float *)((int32_t)parameter1 + 0x140);
      if (*(float *)((int32_t)parameter1 + 0x140) < 0.0) {
        floatValue2 = -floatValue2;
      }
      floatValue2 = floatValue2 / (*(float *)((int32_t)parameter1 + 0x144) * 30.0) + *(float *)((int32_t)parameter1 + 0x18c);
      *(float *)((int32_t)parameter1 + 0x18c) = floatValue2;
      if (*(float *)((int32_t)parameter1 + 0x188) < floatValue2) {
        *(uint32_t *)((int32_t)parameter1 + 0x18c) = *(uint32_t *)((int32_t)parameter1 + 0x188);
      }
    }
    Mat33_PostRotateZ((int32_t)parameter1 + 0x70,(int32_t)parameter1 + 0x110,
                      *(float *)((int32_t)parameter1 + 0x18c) * 0.017453292);
    stackIntegerValue_ac = 1;
  }
  if (((*(float *)((int32_t)parameter1 + 0x108) == 0.0) && (*(float *)((int32_t)parameter1 + 0x10c) == 0.0)) ||
     (*(float *)((int32_t)parameter1 + 0x138) == *(float *)((int32_t)parameter1 + 400))) {
    *(uint32_t *)((int32_t)parameter1 + 0x138) = *(uint32_t *)((int32_t)parameter1 + 400);
  }
  else {
    if (*(float *)((int32_t)parameter1 + 400) <= *(float *)((int32_t)parameter1 + 0x138)) {
      if ((*(float *)((int32_t)parameter1 + 400) < *(float *)((int32_t)parameter1 + 0x138)) &&
         (floatValue2 = *(float *)((int32_t)parameter1 + 0x138) -
                  (*(float *)((int32_t)parameter1 + 0x194) / (*(float *)((int32_t)parameter1 + 0x144) * 30.0)) /
                  *(float *)((int32_t)parameter1 + 0x194), *(float *)((int32_t)parameter1 + 0x138) = floatValue2,
         floatValue2 < *(float *)((int32_t)parameter1 + 400))) {
        *(uint32_t *)((int32_t)parameter1 + 0x138) = *(uint32_t *)((int32_t)parameter1 + 400);
      }
    }
    else {
      floatValue2 = (*(float *)((int32_t)parameter1 + 0x194) / (*(float *)((int32_t)parameter1 + 0x144) * 30.0)) /
              *(float *)((int32_t)parameter1 + 0x194) + *(float *)((int32_t)parameter1 + 0x138);
      *(float *)((int32_t)parameter1 + 0x138) = floatValue2;
      if (*(float *)((int32_t)parameter1 + 400) < floatValue2) {
        *(uint32_t *)((int32_t)parameter1 + 0x138) = *(uint32_t *)((int32_t)parameter1 + 400);
      }
    }
    Door_Place(parameter1);
    stackIntegerValue_ac = 1;
  }
  if ((*(float *)((int32_t)parameter1 + 0x188) == *(float *)((int32_t)parameter1 + 0x18c)) &&
     (*(float *)((int32_t)parameter1 + 400) == *(float *)((int32_t)parameter1 + 0x138))) {
    if ((*(float *)((int32_t)parameter1 + 0x188) == 0.0) && (*(float *)((int32_t)parameter1 + 400) == 0.0)) {
      byteValue5 = true;
    }
    else {
      byteValue5 = false;
    }
    *(bool *)((int32_t)parameter1 + 0x19a) = byteValue5;
    *(bool *)((int32_t)parameter1 + 0x199) = !byteValue5;
  }
  else {
    *(uint8_t *)((int32_t)parameter1 + 0x19a) = 0;
    *(uint8_t *)((int32_t)parameter1 + 0x199) = 0;
  }
  if (stackIntegerValue_ac != 0) {
    shortValue3 = *(int16_t *)(*(int32_t *)(*(int32_t *)(**(int32_t **)((int32_t)parameter1 + 0x6c) + 0xc) + 0xc) + 0x7c);
    Door_UpdateLocal(parameter1);
    if (shortValue3 != 0) {
      Model_GetLocalPoint(&stackFloatValue_c4,parameter1,1);
      stackFloatValue_b8 = stackFloatValue_c0 * *(float *)((int32_t)parameter1 + 0x2a0) +
                  stackFloatValue_c4 * *(float *)((int32_t)parameter1 + 0x29c) +
                  stackFloatValue_bc * *(float *)((int32_t)parameter1 + 0x2a4);
      stackFloatValue_b4 = stackFloatValue_c0 * *(float *)((int32_t)parameter1 + 0x2ac) +
                  stackFloatValue_c4 * *(float *)((int32_t)parameter1 + 0x2a8) +
                  stackFloatValue_bc * *(float *)((int32_t)parameter1 + 0x2b0);
      stackFloatValue_bc = stackFloatValue_c0 * *(float *)((int32_t)parameter1 + 0x2b8) +
                  stackFloatValue_c4 * *(float *)((int32_t)parameter1 + 0x2b4) +
                  stackFloatValue_bc * *(float *)((int32_t)parameter1 + 700);
      stackDoubleValue_88 = (double)(stackFloatValue_b8 + (float)*doublePointer1);
      stackDoubleValue_80 = (double)(stackFloatValue_b4 + (float)*(double *)((int32_t)parameter1 + 0x2d0));
      stackDoubleValue_78 = (double)(stackFloatValue_bc + (float)*(double *)((int32_t)parameter1 + 0x2d8));
      stackFloatValue_c4 = stackFloatValue_b8;
      stackFloatValue_c0 = stackFloatValue_b4;
      stackFloatValue_b0 = stackFloatValue_bc;
      Model_GetLocalPoint(&stackFloatValue_c4,parameter1,2);
      stackFloatValue_b8 = stackFloatValue_c0 * *(float *)((int32_t)parameter1 + 0x2a0) +
                  stackFloatValue_c4 * *(float *)((int32_t)parameter1 + 0x29c) +
                  stackFloatValue_bc * *(float *)((int32_t)parameter1 + 0x2a4);
      stackFloatValue_b4 = stackFloatValue_c0 * *(float *)((int32_t)parameter1 + 0x2ac) +
                  stackFloatValue_c4 * *(float *)((int32_t)parameter1 + 0x2a8) +
                  stackFloatValue_bc * *(float *)((int32_t)parameter1 + 0x2b0);
      stackFloatValue_bc = stackFloatValue_c0 * *(float *)((int32_t)parameter1 + 0x2b8) +
                  stackFloatValue_c4 * *(float *)((int32_t)parameter1 + 0x2b4) +
                  stackFloatValue_bc * *(float *)((int32_t)parameter1 + 700);
      stackDoubleValue_a0 = (double)(stackFloatValue_b8 + (float)*doublePointer1);
      stackDoubleValue_98 = (double)(stackFloatValue_b4 + (float)*(double *)((int32_t)parameter1 + 0x2d0));
      stackUnsignedValue_a8 = ((uint64_t)(((uint64_t)(parameter1) << 32) | ((uint64_t)((uint32_t)stackUnsignedValue_a8) & 0xFFFFFFFFULL)));
      stackDoubleValue_90 = (double)(stackFloatValue_bc + (float)*(double *)((int32_t)parameter1 + 0x2d8));
      stackFloatValue_c4 = stackFloatValue_b8;
      stackFloatValue_c0 = stackFloatValue_b4;
      stackFloatValue_b0 = stackFloatValue_bc;
      unsignedValue8 = Game_GetWorld(aiStack_70,&stackDoubleValue_88,&stackDoubleValue_a0,1,0xff,&stackUnsignedValue_a8,1);
      Coll_Lines(unsignedValue8);
      if ((stackIntegerValue_18 != 0) && (aiStack_70[0] != 0)) {
        *(uint32_t *)((int32_t)parameter1 + 400) = 0x3f800000;
        *(uint32_t *)((int32_t)parameter1 + 0x188) = *(uint32_t *)((int32_t)parameter1 + 0x140);
        *(uint8_t *)((int32_t)parameter1 + 0x19a) = 0;
        *(uint8_t *)((int32_t)parameter1 + 0x199) = 0;
        *(uint8_t *)((int32_t)parameter1 + 0x290) = 1;
      }
    }
    Door_MoveChildren(parameter1);
    if (*(int32_t *)((int32_t)parameter1 + 0xe8) != 0) {
      stackFloatValue_b8 = (float)((int32_t)parameter1 + 0x20);
      stackFloatValue_b0 = parameter1;
      stackFloatValue_b4 = (float)((int32_t)parameter1 + 0x70);
      unsignedPointer9 = *(uint32_t **)(*(int32_t *)((int32_t)parameter1 + 0xe8) + 8);
      if ((*unsignedPointer9 != 0) && (unsignedPointer9 != (uint32_t *)0x0)) {
        do {
          pointerValue4 = (int32_t *)*unsignedPointer9;
          if (pointerValue4 == (int32_t *)0x0) {
            unsignedValue7 = 0;
          }
          else {
            unsignedValue7 = -(uint32_t)(*pointerValue4 != 0) & (uint32_t)pointerValue4;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue7;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          unsignedValue7 = MagicObj_GetEventId();
          if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer9[7]] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer9[7]])
                      (unsignedPointer9,&stackFloatValue_b8);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          unsignedPointer9 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
        } while (unsignedPointer9 != (uint32_t *)0x0);
      }
    }
  }
  if (((*(char *)((int32_t)parameter1 + 0x19a) != '\0') && (*(char *)((int32_t)parameter1 + 0x19c) == '\0')) &&
     (integerValue10 = Sound_Play(parameter1,(int32_t)parameter1 + 0x168), integerValue10 != 0)) {
    Sound_SetPos(integerValue10,(int32_t)parameter1 + 0x20);
  }
  if (((*(char *)((int32_t)parameter1 + 0x199) != '\0') && (*(char *)((int32_t)parameter1 + 0x19b) == '\0')) &&
     (integerValue10 = Sound_Play(parameter1,(int32_t)parameter1 + 0x158), integerValue10 != 0)) {
    Sound_SetPos(integerValue10,(int32_t)parameter1 + 0x20);
  }
  if ((*(char *)((int32_t)parameter1 + 0x19a) == '\0') && (*(char *)((int32_t)parameter1 + 0x199) == '\0')) {
    if (*(int32_t *)((int32_t)parameter1 + 0x2e0) == 0) {
      integerValue10 = Sound_Play(parameter1,(int32_t)parameter1 + 0x178);
      *(int32_t *)((int32_t)parameter1 + 0x2e0) = integerValue10;
      if (integerValue10 != 0) {
        Sound_SetPos(integerValue10,(int32_t)parameter1 + 0x20);
      }
    }
  }
  else if (*(int32_t *)((int32_t)parameter1 + 0x2e0) != 0) {
    Sound_Stop(*(int32_t *)((int32_t)parameter1 + 0x2e0));
    *(uint32_t *)((int32_t)parameter1 + 0x2e0) = 0;
  }
  integerValue10 = *(int32_t *)((int32_t)parameter1 + 0xe8);
  if (integerValue10 != 0) {
    (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(integerValue10 + 0x1c) * 4))(integerValue10);
  }
  return;
}
