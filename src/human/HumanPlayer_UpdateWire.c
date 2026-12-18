/*
 * Project I.G.I. (2000) - decompiled function 00411AE0
 *
 * Name      : HumanPlayer_UpdateWire
 * Module    : human
 * Signature : void HumanPlayer_UpdateWire(HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 0.696, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_UpdateWire(HumanPlayer * humanPlayer)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  double doubleValue1;
  double doubleValue2;
  bool byteValue3;
  int32_t intValue4;
  int32_t climbObject;
  CodePointer * charPtr6;
  double * doublePtr7;
  uint32_t * uintPtr8;
  double * doublePtr9;
  float localVar_a0;
  int32_t localVar_9c;
  double localVar_98;
  double localVar_90;
  double localVar_88;
  float localVar_80;
  float localVar_7c;
  float localVar_78;
  float localVar_74;
  float localVar_70;
  float localVar_6c;
  float localVar_68;
  float localVar_64;
  float localVar_60;
  uint8_t localVar_58 [4];
  float localVar_54;
  uint8_t localVar_4c [4];
  float localVar_48;
  uint32_t localVar_40 [2];
  double localVar_38;
  double localVar_28;
  double localVar_20;
  double localVar_18;
  uint8_t localVar_10 [4];
  uint8_t localVar_c [8];

  climbObject = Human_GetClimbObject((Human *)(uintptr_t)(human));
  localVar_9c = climbObject;
  if (*(char *)(human + 0xd93) != '\0') {
    Wire_GetMatrix((Matrix *)(uintptr_t)(&localVar_80), (Wire *)(uintptr_t)(climbObject));
    intValue4 = localVar_9c;
    doubleValue1 = *(double *)(human + 0x20) - *(double *)(climbObject + 0x20);
    localVar_38 = *(double *)(human + 0x28) - *(double *)(climbObject + 0x28);
    doubleValue2 = *(double *)(human + 0x30) - *(double *)(climbObject + 0x30);
    localVar_98 = (double)localVar_80 * doubleValue1 + (double)localVar_74 * localVar_38 + (double)localVar_68 * doubleValue2;
    localVar_90 = (double)localVar_7c * doubleValue1 + (double)localVar_70 * localVar_38 + (double)localVar_64 * doubleValue2;
    localVar_88 = (double)localVar_78 * doubleValue1 + (double)localVar_6c * localVar_38 + (double)localVar_60 * doubleValue2;
    doublePtr7 = &localVar_98;
    uintPtr8 = localVar_40;
    for (climbObject = 6; climbObject != 0; climbObject = climbObject + -1) {
      *uintPtr8 = *(uint32_t *)doublePtr7;
      doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
      uintPtr8 = uintPtr8 + 1;
    }
    Model_GetLocalPoint((int *)(uintptr_t)(localVar_58), (ModelTask *)(uintptr_t)(localVar_9c), (int)(0));
    Model_GetLocalPoint((int *)(uintptr_t)(localVar_4c), (ModelTask *)(uintptr_t)(intValue4), (int)(1));
    if (localVar_54 + 3072.0 <= (float)localVar_90) {
      if (localVar_48 - 3072.0 < (float)localVar_90) {
        localVar_38 = (double)(localVar_48 - 3072.0);
      }
    }
    else {
      localVar_38 = (double)(localVar_54 + 3072.0);
    }
    localVar_98 = (double)(localVar_7c * (float)localVar_38 - localVar_78 * 2150.4);
    localVar_90 = (double)(localVar_70 * (float)localVar_38 - localVar_6c * 2150.4);
    localVar_88 = (double)(localVar_64 * (float)localVar_38 - localVar_60 * 2150.4);
    doublePtr7 = &localVar_98;
    doublePtr9 = &localVar_28;
    for (climbObject = 6; climbObject != 0; climbObject = climbObject + -1) {
      *(uint32_t *)doublePtr9 = *(uint32_t *)doublePtr7;
      doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
      doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
    }
    localVar_28 = localVar_98 + *(double *)(localVar_9c + 0x20);
    localVar_20 = localVar_20 + *(double *)(localVar_9c + 0x28);
    localVar_18 = localVar_18 + *(double *)(localVar_9c + 0x30);
    Human_SetPosition((Human *)(uintptr_t)(human), (double *)(uintptr_t)(&localVar_28));
    *(uint32_t *)(human + 0x664) = 0;
    *(uint32_t *)(human + 0x668) = 0;
    *(uint32_t *)(human + 0x66c) = 0;
    *(uint32_t *)(human + 0x670) = 0;
    *(uint32_t *)(human + 0x674) = 0;
    *(uint32_t *)(human + 0x678) = 0;
    Matrix_GetEuler((const Matrix *)(uintptr_t)(&localVar_80), (float *)(uintptr_t)(localVar_10), (float *)(uintptr_t)(localVar_c), (float *)(uintptr_t)(&localVar_a0));
    if (0.0 < localVar_38) {
      localVar_a0 = localVar_a0 + 3.1415927;
    }
    Human_SetYaw((Human *)(uintptr_t)(human), (float)(localVar_a0));
    *(uint8_t *)(human + 0xd93) = 0;
    *(uint8_t *)(human + 0xd94) = 1;
    Human_BeginUse((Human *)(uintptr_t)(human));
    Human_FreezeView((Human *)(uintptr_t)(human));
    HumanView_LockPitch((HumanView *)(uintptr_t)(*(uint32_t *)(human + 0x4ec)));
    Human_DisableCollision((Human *)(uintptr_t)(human));
    Human_LeaveGround((Human *)(uintptr_t)(human));
    HumanView_ClearAngles((HumanView *)(uintptr_t)(*(uint32_t *)(human + 0x4ec)));
    Human_SetExactMotion((Human *)(uintptr_t)(human));
    HumanViewCam((Human *)(uintptr_t)(human), (int)(3));
    HumanPlayer_SetFlagD44((HumanPlayer *)(uintptr_t)(human));
    Human_HideShadow((Human *)(uintptr_t)(human));
    *(uint32_t *)(human + 0x2f8) = *(uint32_t *)(human + 0x2fc);
    *(uint32_t *)(human + 0x2fc) = 0x2a;
    charPtr6 = *(CodePointer **)(*(int32_t *)(human + 0x2f0) + 0xa8);
    *(CodePointer **)(human + 0x300) = charPtr6;
    (*charPtr6)(human + 0x2ec,human);
    return;
  }
  byteValue3 = false;
  Wire_GetMatrix((Matrix *)(uintptr_t)(&localVar_80), (Wire *)(uintptr_t)(climbObject));
  localVar_90 = (double)localVar_7c * (*(double *)(human + 0x20) - *(double *)(climbObject + 0x20)) +
             (double)localVar_70 * (*(double *)(human + 0x28) - *(double *)(climbObject + 0x28)) +
             (double)localVar_64 * (*(double *)(human + 0x30) - *(double *)(climbObject + 0x30));
  Model_GetLocalPoint((int *)(uintptr_t)(localVar_58), (ModelTask *)(uintptr_t)(climbObject), (int)(0));
  Model_GetLocalPoint((int *)(uintptr_t)(localVar_4c), (ModelTask *)(uintptr_t)(climbObject), (int)(1));
  if (((float)localVar_90 < localVar_54 + 3072.0) || (localVar_48 - 3072.0 < (float)localVar_90)) {
    byteValue3 = true;
  }
  if ((((*(float *)(human + 0x1d4) != 0.0) && (*(float *)(human + 0x134) == 0.0)) || (byteValue3)) ||
     ((*(uint32_t *)(human + 0x2f4) & 0x20000) != 0)) {
    *(uint8_t *)(human + 0xd94) = 0;
    Human_EndUse((Human *)(uintptr_t)(human));
    Human_UnfreezeView((Human *)(uintptr_t)(human));
    HumanView_UnlockPitch((HumanView *)(uintptr_t)(*(uint32_t *)(human + 0x4ec)));
    Human_EnableCollision((Human *)(uintptr_t)(human));
    Human_ClearExactMotion((Human *)(uintptr_t)(human));
    HumanViewCam((Human *)(uintptr_t)(human), (int)(1));
    HumanPlayer_ClearFlagD44((HumanPlayer *)(uintptr_t)(human));
    Human_ShowShadow((Human *)(uintptr_t)(human));
    *(uint8_t *)(climbObject + 0x130) = 0;
    if ((*(uint32_t *)(human + 0x2f4) & 0x20000) == 0) {
      *(uint32_t *)(human + 0x2f8) = *(uint32_t *)(human + 0x2fc);
      *(uint32_t *)(human + 0x2fc) = 0x1d;
      charPtr6 = *(CodePointer **)(*(int32_t *)(human + 0x2f0) + 0x74);
    }
    else {
      *(uint32_t *)(human + 0x2f8) = *(uint32_t *)(human + 0x2fc);
      *(uint32_t *)(human + 0x2fc) = 0x2f;
      charPtr6 = *(CodePointer **)(*(int32_t *)(human + 0x2f0) + 0xbc);
    }
    *(CodePointer **)(human + 0x300) = charPtr6;
    (*charPtr6)(human + 0x2ec,human);
  }
  return;

}
