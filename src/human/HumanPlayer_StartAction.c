/*
 * Project I.G.I. (2000) - decompiled function 0040CD30
 *
 * Name      : HumanPlayer_StartAction
 * Module    : human
 * Signature : void HumanPlayer_StartAction(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_StartAction(int32_t parameter1,uint32_t parameter2)
{
  int32_t integerValue1;
  CodePointer *codePointer2;
  char characterValue3;
  uint32_t unsignedValue4;

  integerValue1 = parameter1 + 0x2ec;
  unsignedValue4 = Human_GetAttached(parameter1);
  Human_SetClimbObject(parameter1,unsignedValue4);
  Human_BeginUse(parameter1);
  *(uint32_t *)(parameter1 + 0x7bc) = 0;
  switch(parameter2) {
  case 1:
    unsignedValue4 = Human_GetClimbObject(parameter1);
    Human_MarkDelete(unsignedValue4);
    goto label_0040cd8c;
  case 2:
    unsignedValue4 = Human_GetClimbObject(parameter1);
    Switch_Press(unsignedValue4);
label_0040cd8c:
    Human_EndUse(parameter1);
    Human_SetClimbObject(parameter1,0);
    return;
  case 3:
    unsignedValue4 = Human_GetClimbObject(parameter1);
    characterValue3 = Door_IsLocked(unsignedValue4);
    if (characterValue3 == '\0') {
      Door_Toggle();
      HumanPlayer_PicklockNoise(unsignedValue4,parameter1);
      Human_EndUse(parameter1);
      Human_SetClimbObject(parameter1,0);
      return;
    }
    characterValue3 = Door_IsLocked(unsignedValue4);
    if ((characterValue3 != '\0') && (characterValue3 = Door_IsPickable(unsignedValue4), characterValue3 != '\0')) {
      *(uint32_t *)(parameter1 + 0x2f8) = *(uint32_t *)(parameter1 + 0x2fc);
      *(uint32_t *)(parameter1 + 0x2fc) = 0x1e;
      codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 0x2f0) + 0x78);
      *(CodePointer **)(parameter1 + 0x300) = codePointer2;
      (*codePointer2)(integerValue1,parameter1);
      return;
    }
    break;
  case 4:
    *(uint32_t *)(parameter1 + 0x2f8) = *(uint32_t *)(parameter1 + 0x2fc);
    *(uint32_t *)(parameter1 + 0x2fc) = 0x1f;
    codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 0x2f0) + 0x7c);
    *(CodePointer **)(parameter1 + 0x300) = codePointer2;
    (*codePointer2)(integerValue1,parameter1);
    return;
  case 5:
    *(uint32_t *)(parameter1 + 0x2f8) = *(uint32_t *)(parameter1 + 0x2fc);
    *(uint32_t *)(parameter1 + 0x2fc) = 0x20;
    codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 0x2f0) + 0x80);
    *(CodePointer **)(parameter1 + 0x300) = codePointer2;
    (*codePointer2)(integerValue1,parameter1);
    return;
  case 6:
    *(uint32_t *)(parameter1 + 0x2f8) = *(uint32_t *)(parameter1 + 0x2fc);
    *(uint32_t *)(parameter1 + 0x2fc) = 0x21;
    codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 0x2f0) + 0x84);
    *(CodePointer **)(parameter1 + 0x300) = codePointer2;
    (*codePointer2)(integerValue1,parameter1);
    return;
  case 7:
    *(uint32_t *)(parameter1 + 0x2f8) = *(uint32_t *)(parameter1 + 0x2fc);
    *(uint32_t *)(parameter1 + 0x2fc) = 0x22;
    codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 0x2f0) + 0x88);
    *(CodePointer **)(parameter1 + 0x300) = codePointer2;
    (*codePointer2)(integerValue1,parameter1);
    return;
  case 9:
    unsignedValue4 = Human_GetClimbObject(parameter1);
    characterValue3 = Wire_IsSloped(unsignedValue4);
    if (characterValue3 == '\0') {
      *(uint8_t *)(parameter1 + 0xd93) = 1;
      return;
    }
    *(uint8_t *)(parameter1 + 0xda0) = 1;
    return;
  case 10:
    *(uint8_t *)(parameter1 + 0xd78) = 1;
    return;
  case 0xb:
    *(uint8_t *)(parameter1 + 0xd90) = 1;
    break;
  case 0xc:
    *(uint32_t *)(parameter1 + 0x2f8) = *(uint32_t *)(parameter1 + 0x2fc);
    *(uint32_t *)(parameter1 + 0x2fc) = 0x23;
    codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 0x2f0) + 0x8c);
    *(CodePointer **)(parameter1 + 0x300) = codePointer2;
    (*codePointer2)(integerValue1,parameter1);
    return;
  case 0xd:
    *(uint32_t *)(parameter1 + 0x2f8) = *(uint32_t *)(parameter1 + 0x2fc);
    *(uint32_t *)(parameter1 + 0x2fc) = 0x24;
    codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 0x2f0) + 0x90);
    *(CodePointer **)(parameter1 + 0x300) = codePointer2;
    (*codePointer2)(integerValue1,parameter1);
    return;
  }
  return;
}
