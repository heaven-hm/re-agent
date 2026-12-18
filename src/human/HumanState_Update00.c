/*
 * Project I.G.I. (2000) - decompiled function 004087B0
 *
 * Name      : HumanState_Update00
 * Module    : human
 * Signature : void HumanState_Update00(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanState_Update00(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  int32_t param = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  uint32_t uintValue1;
  uint32_t uintValue2;
  CodePointer * charPtr3;
  float floatValue4;

  if (0.0 <= *(float *)(param + 0xdc0)) {
    if ((*(float *)(param + 0xdc0) <= 0.0) ||
       (floatValue4 = *(float *)(param + 0xdc0) - 0.0033333334, *(float *)(param + 0xdc0) = floatValue4,
       0.0 <= floatValue4)) goto label_0040881e;
  }
  else {
    floatValue4 = *(float *)(param + 0xdc0) + 0.0033333334;
    *(float *)(param + 0xdc0) = floatValue4;
    if (floatValue4 <= 0.0) goto label_0040881e;
  }
  *(uint32_t *)(param + 0xdc0) = 0;
label_0040881e:
  uintValue1 = *(uint32_t *)(stateMachine + 8);
  if ((uintValue1 & 4) == 0) {
    uintValue2 = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0x1d;
    *(uint32_t *)(stateMachine + 0xc) = uintValue2;
    charPtr3 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x74);
    *(CodePointer **)(stateMachine + 0x14) = charPtr3;
    (*charPtr3)(stateMachine,param);
    return;
  }
  if ((uintValue1 & 0x10000) != 0) {
    uintValue2 = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0x2e;
    *(uint32_t *)(stateMachine + 0xc) = uintValue2;
    charPtr3 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0xb8);
    *(CodePointer **)(stateMachine + 0x14) = charPtr3;
    (*charPtr3)(stateMachine,param);
    return;
  }
  if ((uintValue1 & 0x20000) != 0) {
    uintValue2 = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0x2f;
    *(uint32_t *)(stateMachine + 0xc) = uintValue2;
    charPtr3 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0xbc);
    *(CodePointer **)(stateMachine + 0x14) = charPtr3;
    (*charPtr3)(stateMachine,param);
    return;
  }
  if ((uintValue1 & 0x40000) == 0) {
    if ((uintValue1 & 0x80) != 0) {
      uintValue2 = *(uint32_t *)(stateMachine + 0x10);
      *(uint32_t *)(stateMachine + 0x10) = 1;
      *(uint32_t *)(stateMachine + 0xc) = uintValue2;
      charPtr3 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 4);
      *(CodePointer **)(stateMachine + 0x14) = charPtr3;
      (*charPtr3)(stateMachine,param);
      return;
    }
    if ((uintValue1 & 0x100) != 0) {
      uintValue2 = *(uint32_t *)(stateMachine + 0x10);
      *(uint32_t *)(stateMachine + 0x10) = 4;
      *(uint32_t *)(stateMachine + 0xc) = uintValue2;
      charPtr3 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x10);
      *(CodePointer **)(stateMachine + 0x14) = charPtr3;
      (*charPtr3)(stateMachine,param);
      return;
    }
    if ((uintValue1 & 0x40) != 0) {
      uintValue2 = *(uint32_t *)(stateMachine + 0x10);
      *(uint32_t *)(stateMachine + 0x10) = 7;
      *(uint32_t *)(stateMachine + 0xc) = uintValue2;
      charPtr3 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x1c);
      *(CodePointer **)(stateMachine + 0x14) = charPtr3;
      (*charPtr3)(stateMachine,param);
      return;
    }
    if ((uintValue1 & 0x20) != 0) {
      uintValue2 = *(uint32_t *)(stateMachine + 0x10);
      *(uint32_t *)(stateMachine + 0x10) = 8;
      *(uint32_t *)(stateMachine + 0xc) = uintValue2;
      charPtr3 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x20);
      *(CodePointer **)(stateMachine + 0x14) = charPtr3;
      (*charPtr3)(stateMachine,param);
      return;
    }
  }
  else {
    if ((uintValue1 & 0x80) != 0) {
      uintValue2 = *(uint32_t *)(stateMachine + 0x10);
      *(uint32_t *)(stateMachine + 0x10) = 9;
      *(uint32_t *)(stateMachine + 0xc) = uintValue2;
      charPtr3 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x24);
      *(CodePointer **)(stateMachine + 0x14) = charPtr3;
      (*charPtr3)(stateMachine,param);
      return;
    }
    if ((uintValue1 & 0x100) != 0) {
      uintValue2 = *(uint32_t *)(stateMachine + 0x10);
      *(uint32_t *)(stateMachine + 0x10) = 0xc;
      *(uint32_t *)(stateMachine + 0xc) = uintValue2;
      charPtr3 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x30);
      *(CodePointer **)(stateMachine + 0x14) = charPtr3;
      (*charPtr3)(stateMachine,param);
      return;
    }
    if ((uintValue1 & 0x40) != 0) {
      uintValue2 = *(uint32_t *)(stateMachine + 0x10);
      *(uint32_t *)(stateMachine + 0x10) = 0xf;
      *(uint32_t *)(stateMachine + 0xc) = uintValue2;
      charPtr3 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x3c);
      *(CodePointer **)(stateMachine + 0x14) = charPtr3;
      (*charPtr3)(stateMachine,param);
      return;
    }
    if ((uintValue1 & 0x20) != 0) {
      uintValue2 = *(uint32_t *)(stateMachine + 0x10);
      *(uint32_t *)(stateMachine + 0x10) = 0x10;
      *(uint32_t *)(stateMachine + 0xc) = uintValue2;
      charPtr3 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x40);
      *(CodePointer **)(stateMachine + 0x14) = charPtr3;
      (*charPtr3)(stateMachine,param);
      return;
    }
  }
  if ((*(float *)(param + 0x1dc) != 0.0) && (*(float *)(param + 0x13c) == 0.0)) {
    uintValue2 = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0x1c;
    *(uint32_t *)(stateMachine + 0xc) = uintValue2;
    charPtr3 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x70);
    *(CodePointer **)(stateMachine + 0x14) = charPtr3;
    (*charPtr3)(stateMachine,param);
    return;
  }
  if ((uintValue1 & 0x2000) != 0) {
    uintValue2 = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0x13;
    *(uint32_t *)(stateMachine + 0xc) = uintValue2;
    charPtr3 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x4c);
    *(CodePointer **)(stateMachine + 0x14) = charPtr3;
    (*charPtr3)(stateMachine,param);
  }
  return;

}
