/*
 * Project I.G.I. (2000) - decompiled function 00441770
 *
 * Name      : SCameraLens_Run
 * Module    : scameralens
 * Signature : void SCameraLens_Run(SCameraLens * sCameraLens)
 * Evidence  : CFG gate PASS, structural score 0.909, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameralens.h"

void SCameraLens_Run(SCameraLens * sCameraLens)
{
  int32_t length = (int32_t)igi_guest_addr((const void *)(sCameraLens));
  int32_t intValue1;
  int32_t * ptrVal2;
  float floatValue3;
  uint32_t find;
  uint32_t uintValue5;
  int32_t intValue6;
  int32_t get;
  uint32_t * uintPtr8;
  double * doublePtr9;
  uint32_t * uintPtr10;
  uint32_t * uintPtr11;
  double stackDouble_18;
  double stackDouble_10;
  double stackDouble_8;

  intValue1 = *(int32_t *)(length + 0x25d0);
  if (*(int32_t *)(length + 0x25d4) == 0) {
    *(uint32_t *)(length + 0x25d4) = 7;
    *(uint32_t *)(length + 0x25d8) = *(uint32_t *)(length + 0x25d8) ^ 1;
  }
  else {
    *(int32_t *)(length + 0x25d4) = *(int32_t *)(length + 0x25d4) + -1;
  }
  if (*(int32_t *)(length + 0x25dc) == 0) {
    get = ComputerRes_Get();
    intValue6 = *(int32_t *)(uintptr_t)(int64_t)((length + 0x25e0)) + 1;
    *(uint32_t *)(length + 0x25dc) = 7;
    *(int32_t *)(uintptr_t)(int64_t)((length + 0x25e0)) = intValue6;
    if ((int32_t)(*(uint16_t *)(get + 0x4ac) - 1) < intValue6) {
      *(uint32_t *)(uintptr_t)(int64_t)((length + 0x25e0)) = 0;
    }
  }
  else {
    *(int32_t *)(length + 0x25dc) = *(int32_t *)(length + 0x25dc) + -1;
  }
  *(uint8_t *)(intValue1 + 0x16a) = *(uint8_t *)(intValue1 + 0x169);
  if (*(char *)(intValue1 + 0x168) != '\0') {
    if (*(float *)(intValue1 + 0x120) <= *(float *)(length + 0xf0)) {
      if ((*(float *)(intValue1 + 0x120) < *(float *)(length + 0xf0)) &&
         (floatValue3 = *(float *)(length + 0xf0) - 0.043633234, *(float *)(length + 0xf0) = floatValue3,
         floatValue3 < *(float *)(intValue1 + 0x120))) {
        *(uint32_t *)(length + 0xf0) = *(uint32_t *)(intValue1 + 0x120);
      }
    }
    else {
      floatValue3 = *(float *)(length + 0xf0) + 0.043633234;
      *(float *)(length + 0xf0) = floatValue3;
      if (*(float *)(intValue1 + 0x120) < floatValue3) {
        *(uint32_t *)(length + 0xf0) = *(uint32_t *)(intValue1 + 0x120);
      }
    }
    Model_GetPoint((int *)(uintptr_t)(&stackDouble_18), (ModelTask *)(uintptr_t)(length), (int)(1));
    stackDouble_18 = stackDouble_18 + *(double *)(length + 0x20);
    stackDouble_10 = stackDouble_10 + *(double *)(length + 0x28);
    stackDouble_8 = stackDouble_8 + *(double *)(length + 0x30);
    doublePtr9 = &stackDouble_18;
    uintPtr10 = (uint32_t *)(length + 0x110);
    for (get = 6; get != 0; get = get + -1) {
      *uintPtr10 = *(uint32_t *)doublePtr9;
      doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
      uintPtr10 = uintPtr10 + 1;
    }
    uintPtr10 = (uint32_t *)(length + 0x70);
    uintPtr11 = (uint32_t *)(length + 0x128);
    for (get = 10; get != 0; get = get + -1) {
      *uintPtr11 = *uintPtr10;
      uintPtr10 = uintPtr10 + 1;
      uintPtr11 = uintPtr11 + 1;
    }
    *(uint8_t *)(length + 0x180) = 0;
    AIDetector_Update((AIDetector *)(uintptr_t)(length + 0x188), (DetectView *)(uintptr_t)(length + 0x110), (Task *)(uintptr_t)(*(uint32_t *)(length + 0x25d0)), (int)(1));
    SCameraLens_Track((SCameraLens *)(uintptr_t)(length));
    SCameraLens_UpdateSounds((SCameraLens *)(uintptr_t)(length));
    goto label_004419dd;
  }
  if (-1.3089969 <= *(float *)(length + 0xf0)) {
    if ((-1.3089969 < *(float *)(length + 0xf0)) &&
       (floatValue3 = *(float *)(length + 0xf0) - 0.043633234, *(float *)(length + 0xf0) = floatValue3,
       floatValue3 < -1.3089969)) goto label_0044186e;
  }
  else {
    floatValue3 = *(float *)(length + 0xf0) + 0.043633234;
    *(float *)(length + 0xf0) = floatValue3;
    if (-1.3089969 < floatValue3) {
label_0044186e:
      *(uint32_t *)(length + 0xf0) = 0xbfa78d36;
    }
  }
  *(uint8_t *)(intValue1 + 0x169) = 0;
  if (*(int32_t *)(length + 0x25c0) != 0) {
    Sound_Stop(*(int32_t *)(length + 0x25c0));
    *(uint32_t *)(length + 0x25c0) = 0;
  }
  if (*(int32_t **)(length + 0x25c4) != (int32_t *)0x0) {
    get = **(int32_t **)(length + 0x25c4);
    if (get != 0) {
      Sound_Stop(get);
    }
    TaskRef_Remove((Task **)(uintptr_t)(*(uint32_t *)(length + 0x25c4)));
    *(uint32_t *)(length + 0x25c4) = 0;
  }
  if (*(int32_t *)(length + 0x25c8) != 0) {
    Sound_Stop(*(int32_t *)(length + 0x25c8));
    *(uint32_t *)(length + 0x25c8) = 0;
  }
label_004419dd:
  if (*(char *)(length + 0x25cc) != '\0') {
    *(uint8_t *)(length + 0x25cc) = 0;
    *(uint8_t *)(intValue1 + 0x170) = 1;
    find = VirModel_Find((const char *)(uintptr_t)(intValue1 + 0x138));
    RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(length), (void **)(uintptr_t)(find));
    *(uint32_t *)(length + 0xdc) = 0;
    Explosion_Spawn(length + 0x20,1,0,0x3e800000,0x45000000,0,0,7,3,0,string_1009_01_1_0053bc88,
                 string_explo_camera_0053c5e8,0x15,2,0x47c80000,0);
  }
  Matrix_SetEuler
            ((Matrix *)(uintptr_t)(length + 0x70), (float)(*(uint32_t *)(length + 0xf0)), (float)(0), (float)(*(float *)(length + 0xf4) + *(float *)(intValue1 + 0x108) + *(float *)(intValue1 + 0x124)));
  uintPtr8 = *(uint32_t **)(length + 8);
  if ((*uintPtr8 != 0) && (uintPtr8 != (uint32_t *)0x0)) {
    do {
      ptrVal2 = (int32_t *)*uintPtr8;
      if (ptrVal2 == (int32_t *)0x0) {
        uintValue5 = 0;
      }
      else {
        uintValue5 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr8[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr8[7] * 4))(uintPtr8);
      }
      uintPtr8 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr8 != (uint32_t *)0x0);
  }
  return;

}
