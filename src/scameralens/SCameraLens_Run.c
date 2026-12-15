/*
 * Project I.G.I. (2000) - decompiled function 00441770
 *
 * Name      : SCameraLens_Run
 * Module    : scameralens
 * Signature : void SCameraLens_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.909, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameralens.h"

void SCameraLens_Run(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  float floatValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  uint32_t *unsignedPointer8;
  double *doublePointer9;
  uint32_t *unsignedPointer10;
  uint32_t *unsignedPointer11;
  double stackDoubleValue_18;
  double stackDoubleValue_10;
  double stackDoubleValue_8;

  integerValue1 = *(int32_t *)(parameter1 + 0x25d0);
  if (*(int32_t *)(parameter1 + 0x25d4) == 0) {
    *(uint32_t *)(parameter1 + 0x25d4) = 7;
    *(uint32_t *)(parameter1 + 0x25d8) = *(uint32_t *)(parameter1 + 0x25d8) ^ 1;
  }
  else {
    *(int32_t *)(parameter1 + 0x25d4) = *(int32_t *)(parameter1 + 0x25d4) + -1;
  }
  if (*(int32_t *)(parameter1 + 0x25dc) == 0) {
    integerValue7 = ComputerRes_Get();
    integerValue6 = *(int32_t *)(parameter1 + 0x25e0) + 1;
    *(uint32_t *)(parameter1 + 0x25dc) = 7;
    *(int32_t *)(parameter1 + 0x25e0) = integerValue6;
    if ((int32_t)(*(uint16_t *)(integerValue7 + 0x4ac) - 1) < integerValue6) {
      *(uint32_t *)(parameter1 + 0x25e0) = 0;
    }
  }
  else {
    *(int32_t *)(parameter1 + 0x25dc) = *(int32_t *)(parameter1 + 0x25dc) + -1;
  }
  *(uint8_t *)(integerValue1 + 0x16a) = *(uint8_t *)(integerValue1 + 0x169);
  if (*(char *)(integerValue1 + 0x168) != '\0') {
    if (*(float *)(integerValue1 + 0x120) <= *(float *)(parameter1 + 0xf0)) {
      if ((*(float *)(integerValue1 + 0x120) < *(float *)(parameter1 + 0xf0)) &&
         (floatValue3 = *(float *)(parameter1 + 0xf0) - 0.043633234, *(float *)(parameter1 + 0xf0) = floatValue3,
         floatValue3 < *(float *)(integerValue1 + 0x120))) {
        *(uint32_t *)(parameter1 + 0xf0) = *(uint32_t *)(integerValue1 + 0x120);
      }
    }
    else {
      floatValue3 = *(float *)(parameter1 + 0xf0) + 0.043633234;
      *(float *)(parameter1 + 0xf0) = floatValue3;
      if (*(float *)(integerValue1 + 0x120) < floatValue3) {
        *(uint32_t *)(parameter1 + 0xf0) = *(uint32_t *)(integerValue1 + 0x120);
      }
    }
    Model_GetPoint(&stackDoubleValue_18,parameter1,1);
    stackDoubleValue_18 = stackDoubleValue_18 + *(double *)(parameter1 + 0x20);
    stackDoubleValue_10 = stackDoubleValue_10 + *(double *)(parameter1 + 0x28);
    stackDoubleValue_8 = stackDoubleValue_8 + *(double *)(parameter1 + 0x30);
    doublePointer9 = &stackDoubleValue_18;
    unsignedPointer10 = (uint32_t *)(parameter1 + 0x110);
    for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
      *unsignedPointer10 = *(uint32_t *)doublePointer9;
      doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
      unsignedPointer10 = unsignedPointer10 + 1;
    }
    unsignedPointer10 = (uint32_t *)(parameter1 + 0x70);
    unsignedPointer11 = (uint32_t *)(parameter1 + 0x128);
    for (integerValue7 = 10; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
      *unsignedPointer11 = *unsignedPointer10;
      unsignedPointer10 = unsignedPointer10 + 1;
      unsignedPointer11 = unsignedPointer11 + 1;
    }
    *(uint8_t *)(parameter1 + 0x180) = 0;
    AIDetector_Update(parameter1 + 0x188,parameter1 + 0x110,*(uint32_t *)(parameter1 + 0x25d0),1);
    SCameraLens_Track(parameter1);
    SCameraLens_UpdateSounds(parameter1);
    goto label_004419dd;
  }
  if (-1.3089969 <= *(float *)(parameter1 + 0xf0)) {
    if ((-1.3089969 < *(float *)(parameter1 + 0xf0)) &&
       (floatValue3 = *(float *)(parameter1 + 0xf0) - 0.043633234, *(float *)(parameter1 + 0xf0) = floatValue3,
       floatValue3 < -1.3089969)) goto label_0044186e;
  }
  else {
    floatValue3 = *(float *)(parameter1 + 0xf0) + 0.043633234;
    *(float *)(parameter1 + 0xf0) = floatValue3;
    if (-1.3089969 < floatValue3) {
label_0044186e:
      *(uint32_t *)(parameter1 + 0xf0) = 0xbfa78d36;
    }
  }
  *(uint8_t *)(integerValue1 + 0x169) = 0;
  if (*(int32_t *)(parameter1 + 0x25c0) != 0) {
    Sound_Stop(*(int32_t *)(parameter1 + 0x25c0));
    *(uint32_t *)(parameter1 + 0x25c0) = 0;
  }
  if (*(int32_t **)(parameter1 + 0x25c4) != (int32_t *)0x0) {
    integerValue7 = **(int32_t **)(parameter1 + 0x25c4);
    if (integerValue7 != 0) {
      Sound_Stop(integerValue7);
    }
    TaskRef_Remove(*(uint32_t *)(parameter1 + 0x25c4));
    *(uint32_t *)(parameter1 + 0x25c4) = 0;
  }
  if (*(int32_t *)(parameter1 + 0x25c8) != 0) {
    Sound_Stop(*(int32_t *)(parameter1 + 0x25c8));
    *(uint32_t *)(parameter1 + 0x25c8) = 0;
  }
label_004419dd:
  if (*(char *)(parameter1 + 0x25cc) != '\0') {
    *(uint8_t *)(parameter1 + 0x25cc) = 0;
    *(uint8_t *)(integerValue1 + 0x170) = 1;
    unsignedValue4 = VirModel_Find(integerValue1 + 0x138);
    RigidDynCubeObj_SetModel(parameter1,unsignedValue4);
    *(uint32_t *)(parameter1 + 0xdc) = 0;
    Explosion_Spawn(parameter1 + 0x20,1,0,0x3e800000,0x45000000,0,0,7,3,0,string_1009_01_1_0053bc88,
                 string_explo_camera_0053c5e8,0x15,2,0x47c80000,0);
  }
  Matrix_SetEuler
            (parameter1 + 0x70,*(uint32_t *)(parameter1 + 0xf0),0,
             *(float *)(parameter1 + 0xf4) + *(float *)(integerValue1 + 0x108) + *(float *)(integerValue1 + 0x124));
  unsignedPointer8 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer8 != 0) && (unsignedPointer8 != (uint32_t *)0x0)) {
    do {
      pointerValue2 = (int32_t *)*unsignedPointer8;
      if (pointerValue2 == (int32_t *)0x0) {
        unsignedValue5 = 0;
      }
      else {
        unsignedValue5 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer8[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer8[7] * 4))(unsignedPointer8);
      }
      unsignedPointer8 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (unsignedPointer8 != (uint32_t *)0x0);
  }
  return;
}
