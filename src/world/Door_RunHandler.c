/*
 * Project I.G.I. (2000) - decompiled function 00446D10
 *
 * Name      : Door_RunHandler
 * Module    : world
 * Signature : void Door_RunHandler(Door * door)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Door_RunHandler(Door * door)
{
  double data = (double)igi_guest_addr((const void *)(door));
  double * doublePtr1;
  float floatValue2;
  int16_t shortValue3;
  int32_t * ptrVal4;
  bool byteValue5;
  char expr;
  uint32_t moveEvent;
  uint32_t world;
  uint32_t * uintPtr9;
  int32_t intValue10;
  uint32_t * uintPtr11;
  double * doublePtr12;
  uint32_t * uintPtr13;
  long double floatValue14;
  float stackFloat_c4;
  float stackFloat_c0;
  float stackFloat_bc;
  float stackFloat_b8;
  float stackFloat_b4;
  float stackFloat_b0;
  int32_t stackInt_ac;
  uint64_t stackUint_a8;
  double stackDouble_a0;
  double stackDouble_98;
  double stackDouble_90;
  double stackDouble_88;
  double stackDouble_80;
  double stackDouble_78;
  int32_t aiStack_70 [22];
  int32_t stackInt_18;

  stackInt_ac = 0;
  uintPtr9 = *(uint32_t **)(uintptr_t)(int64_t)(((int32_t)data + 8));
  if ((*uintPtr9 != 0) && (uintPtr9 != (uint32_t *)0x0)) {
    do {
      ptrVal4 = (int32_t *)*uintPtr9;
      if (ptrVal4 == (int32_t *)0x0) {
        moveEvent = 0;
      }
      else {
        moveEvent = -(uint32_t)(*ptrVal4 != 0) & (uint32_t)ptrVal4;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = moveEvent;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr9[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr9[7] * 4))(uintPtr9);
      }
      uintPtr9 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr9 != (uint32_t *)0x0);
  }
  expr = *(char *)(uintptr_t)(int64_t)(((int32_t)data + 0x19a));
  doublePtr1 = (double *)(uintptr_t)(int64_t)(((int32_t)data + 0x2c8));
  *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x19b)) = *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x199));
  *(char *)(uintptr_t)(int64_t)(((int32_t)data + 0x19c)) = expr;
  uintPtr11 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x20));
  doublePtr12 = doublePtr1;
  for (intValue10 = 6; intValue10 != 0; intValue10 = intValue10 + -1) {
    *(uint32_t *)doublePtr12 = *uintPtr11;
    uintPtr11 = uintPtr11 + 1;
    doublePtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr12 + 4));
  }
  uintPtr11 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x70));
  uintPtr13 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x29c));
  for (intValue10 = 10; intValue10 != 0; intValue10 = intValue10 + -1) {
    *uintPtr13 = *uintPtr11;
    uintPtr11 = uintPtr11 + 1;
    uintPtr13 = uintPtr13 + 1;
  }
  if (expr != '\0') {
    expr = VarString_HasExpr((VarString *)(uintptr_t)((int32_t)data + 0x1a0));
    if ((expr != '\0') &&
       (floatValue14 = (long double)VarString_EvalReal((VarString *)(uintptr_t)((int32_t)data + 0x1a0), (Task *)(uintptr_t)(data)), floatValue14 != (long double)0.0))
    {
      *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x290)) = 1;
    }
  }
  if (*(char *)(uintptr_t)(int64_t)(((int32_t)data + 0x199)) == '\0') {
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x298)) = 0;
  }
  else {
    *(int32_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x298)) = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x298)) + 1;
    expr = VarString_HasExpr((VarString *)(uintptr_t)((int32_t)data + 0x1f0));
    if ((expr != '\0') &&
       (floatValue14 = (long double)VarString_EvalReal((VarString *)(uintptr_t)((int32_t)data + 0x1f0), (Task *)(uintptr_t)(data)), floatValue14 != (long double)0.0))
    {
      *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x290)) = 0;
    }
  }
  expr = VarString_HasExpr((VarString *)(uintptr_t)((int32_t)data + 0x240));
  if (expr != '\0') {
    floatValue14 = (long double)VarString_EvalReal((VarString *)(uintptr_t)((int32_t)data + 0x240), (Task *)(uintptr_t)(data));
    stackUint_a8 = (int64_t)ROUND(floatValue14);
    *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x198)) = (uint8_t)stackUint_a8;
  }
  if (*(char *)(uintptr_t)(int64_t)(((int32_t)data + 0x19d)) != '\0') {
    *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x198)) = 0;
  }
  if (*(char *)(uintptr_t)(int64_t)(((int32_t)data + 0x290)) == '\0') {
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x188)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)data + 400)) = 0;
  }
  else {
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)data + 400)) = 0x3f800000;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x188)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x140));
  }
  if (*(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x188)) != *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x18c))) {
    if (*(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x188)) <= *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x18c))) {
      if (*(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x188)) < *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x18c))) {
        floatValue2 = *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x140));
        if (*(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x140)) < 0.0) {
          floatValue2 = -floatValue2;
        }
        floatValue2 = *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x18c)) - floatValue2 / (*(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x144)) * 30.0)
        ;
        *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x18c)) = floatValue2;
        if (floatValue2 < *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x188))) {
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x18c)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x188));
        }
      }
    }
    else {
      floatValue2 = *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x140));
      if (*(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x140)) < 0.0) {
        floatValue2 = -floatValue2;
      }
      floatValue2 = floatValue2 / (*(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x144)) * 30.0) + *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x18c));
      *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x18c)) = floatValue2;
      if (*(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x188)) < floatValue2) {
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x18c)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x188));
      }
    }
    Matrix_RotateZ((Matrix *)(uintptr_t)((int32_t)data + 0x70), (const Matrix *)(uintptr_t)((int32_t)data + 0x110), (float)(*(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x18c)) * 0.017453292));
    stackInt_ac = 1;
  }
  if (((*(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x108)) == 0.0) && (*(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x10c)) == 0.0)) ||
     (*(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x138)) == *(float *)(uintptr_t)(int64_t)(((int32_t)data + 400)))) {
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x138)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)data + 400));
  }
  else {
    if (*(float *)(uintptr_t)(int64_t)(((int32_t)data + 400)) <= *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x138))) {
      if ((*(float *)(uintptr_t)(int64_t)(((int32_t)data + 400)) < *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x138))) &&
         (floatValue2 = *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x138)) -
                  (*(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x194)) / (*(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x144)) * 30.0)) /
                  *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x194)), *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x138)) = floatValue2,
         floatValue2 < *(float *)(uintptr_t)(int64_t)(((int32_t)data + 400)))) {
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x138)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)data + 400));
      }
    }
    else {
      floatValue2 = (*(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x194)) / (*(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x144)) * 30.0)) /
              *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x194)) + *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x138));
      *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x138)) = floatValue2;
      if (*(float *)(uintptr_t)(int64_t)(((int32_t)data + 400)) < floatValue2) {
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x138)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)data + 400));
      }
    }
    Door_Place((Door *)(uintptr_t)(data));
    stackInt_ac = 1;
  }
  if ((*(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x188)) == *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x18c))) &&
     (*(float *)(uintptr_t)(int64_t)(((int32_t)data + 400)) == *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x138)))) {
    if ((*(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x188)) == 0.0) && (*(float *)(uintptr_t)(int64_t)(((int32_t)data + 400)) == 0.0)) {
      byteValue5 = true;
    }
    else {
      byteValue5 = false;
    }
    *(bool *)(uintptr_t)(int64_t)(((int32_t)data + 0x19a)) = byteValue5;
    *(bool *)(uintptr_t)(int64_t)(((int32_t)data + 0x199)) = !byteValue5;
  }
  else {
    *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x19a)) = 0;
    *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x199)) = 0;
  }
  if (stackInt_ac != 0) {
    shortValue3 = *(int16_t *)(uintptr_t)(int64_t)((*(int32_t *)igi_ptr((uintptr_t)(*(int32_t *)(**(int32_t **)((intptr_t)data + 0x6c) + 0xc) + 0xc)) + 0x7c));
    Door_UpdateLocal((Door *)(uintptr_t)(data));
    if (shortValue3 != 0) {
      Model_GetLocalPoint((int *)(uintptr_t)(&stackFloat_c4), (ModelTask *)(uintptr_t)(data), (int)(1));
      stackFloat_b8 = stackFloat_c0 * *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x2a0)) +
                  stackFloat_c4 * *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x29c)) +
                  stackFloat_bc * *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x2a4));
      stackFloat_b4 = stackFloat_c0 * *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x2ac)) +
                  stackFloat_c4 * *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x2a8)) +
                  stackFloat_bc * *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x2b0));
      stackFloat_bc = stackFloat_c0 * *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x2b8)) +
                  stackFloat_c4 * *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x2b4)) +
                  stackFloat_bc * *(float *)(uintptr_t)(int64_t)(((int32_t)data + 700));
      stackDouble_88 = (double)(stackFloat_b8 + (float)*doublePtr1);
      stackDouble_80 = (double)(stackFloat_b4 + (float)*(double *)(uintptr_t)(int64_t)(((int32_t)data + 0x2d0)));
      stackDouble_78 = (double)(stackFloat_bc + (float)*(double *)(uintptr_t)(int64_t)(((int32_t)data + 0x2d8)));
      stackFloat_c4 = stackFloat_b8;
      stackFloat_c0 = stackFloat_b4;
      stackFloat_b0 = stackFloat_bc;
      Model_GetLocalPoint((int *)(uintptr_t)(&stackFloat_c4), (ModelTask *)(uintptr_t)(data), (int)(2));
      stackFloat_b8 = stackFloat_c0 * *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x2a0)) +
                  stackFloat_c4 * *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x29c)) +
                  stackFloat_bc * *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x2a4));
      stackFloat_b4 = stackFloat_c0 * *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x2ac)) +
                  stackFloat_c4 * *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x2a8)) +
                  stackFloat_bc * *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x2b0));
      stackFloat_bc = stackFloat_c0 * *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x2b8)) +
                  stackFloat_c4 * *(float *)(uintptr_t)(int64_t)(((int32_t)data + 0x2b4)) +
                  stackFloat_bc * *(float *)(uintptr_t)(int64_t)(((int32_t)data + 700));
      stackDouble_a0 = (double)(stackFloat_b8 + (float)*doublePtr1);
      stackDouble_98 = (double)(stackFloat_b4 + (float)*(double *)(uintptr_t)(int64_t)(((int32_t)data + 0x2d0)));
      stackUint_a8 = ((uint64_t)(((uint64_t)(data) << 32) | ((uint64_t)((uint32_t)stackUint_a8) & 0xFFFFFFFFULL)));
      stackDouble_90 = (double)(stackFloat_bc + (float)*(double *)(uintptr_t)(int64_t)(((int32_t)data + 0x2d8)));
      stackFloat_c4 = stackFloat_b8;
      stackFloat_c0 = stackFloat_b4;
      stackFloat_b0 = stackFloat_bc;
      world = Game_GetWorld(aiStack_70,&stackDouble_88,&stackDouble_a0,1,0xff,&stackUint_a8,1);
      Coll_Lines(world);
      if ((stackInt_18 != 0) && (aiStack_70[0] != 0)) {
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)data + 400)) = 0x3f800000;
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x188)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x140));
        *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x19a)) = 0;
        *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x199)) = 0;
        *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x290)) = 1;
      }
    }
    Door_MoveChildren((Door *)(uintptr_t)(data));
    if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)data + 0xe8)) != 0) {
      stackFloat_b8 = (float)((int32_t)data + 0x20);
      stackFloat_b0 = data;
      stackFloat_b4 = (float)((int32_t)data + 0x70);
      uintPtr9 = *(uint32_t **)(uintptr_t)(int64_t)((*(int32_t *)igi_ptr((uintptr_t)((intptr_t)data + 0xe8)) + 8));
      if ((*uintPtr9 != 0) && (uintPtr9 != (uint32_t *)0x0)) {
        do {
          ptrVal4 = (int32_t *)*uintPtr9;
          if (ptrVal4 == (int32_t *)0x0) {
            moveEvent = 0;
          }
          else {
            moveEvent = -(uint32_t)(*ptrVal4 != 0) & (uint32_t)ptrVal4;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = moveEvent;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          moveEvent = MagicObj_GetMoveEvent();
          if ((CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr9[7]] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr9[7]])
                      (uintPtr9,&stackFloat_b8);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          uintPtr9 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
        } while (uintPtr9 != (uint32_t *)0x0);
      }
    }
  }
  if (((*(char *)(uintptr_t)(int64_t)(((int32_t)data + 0x19a)) != '\0') && (*(char *)(uintptr_t)(int64_t)(((int32_t)data + 0x19c)) == '\0')) &&
     (intValue10 = Sound_Play(data,(int32_t)data + 0x168), intValue10 != 0)) {
    Sound_SetPos((Task *)(uintptr_t)(intValue10), (Vec3d *)(uintptr_t)((int32_t)data + 0x20));
  }
  if (((*(char *)(uintptr_t)(int64_t)(((int32_t)data + 0x199)) != '\0') && (*(char *)(uintptr_t)(int64_t)(((int32_t)data + 0x19b)) == '\0')) &&
     (intValue10 = Sound_Play(data,(int32_t)data + 0x158), intValue10 != 0)) {
    Sound_SetPos((Task *)(uintptr_t)(intValue10), (Vec3d *)(uintptr_t)((int32_t)data + 0x20));
  }
  if ((*(char *)(uintptr_t)(int64_t)(((int32_t)data + 0x19a)) == '\0') && (*(char *)(uintptr_t)(int64_t)(((int32_t)data + 0x199)) == '\0')) {
    if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x2e0)) == 0) {
      intValue10 = Sound_Play(data,(int32_t)data + 0x178);
      *(int32_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x2e0)) = intValue10;
      if (intValue10 != 0) {
        Sound_SetPos((Task *)(uintptr_t)(intValue10), (Vec3d *)(uintptr_t)((int32_t)data + 0x20));
      }
    }
  }
  else if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x2e0)) != 0) {
    Sound_Stop(*(int32_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x2e0)));
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)data + 0x2e0)) = 0;
  }
  intValue10 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)data + 0xe8));
  if (intValue10 != 0) {
    (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(intValue10 + 0x1c) * 4))(intValue10);
  }
  return;

}
