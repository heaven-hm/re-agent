/*
 * Project I.G.I. (2000) - decompiled function 0040CD30
 *
 * Name      : HumanPlayer_StartAction
 * Module    : human
 * Signature : uint32_t HumanPlayer_StartAction(int32_t arg1, uint32_t arg2)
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

uint32_t HumanPlayer_StartAction(int32_t arg1, uint32_t arg2)
{
  int32_t iVal1;
  CodePointer * cPtr2;
  char cVal3;
  uint32_t uVal4;

  iVal1 = arg1 + 0x2ec;
  uVal4 = Human_GetAttached(arg1);
  Human_SetClimbObject(arg1,uVal4);
  Human_BeginUse(arg1);
  *(uint32_t *)(arg1 + 0x7bc) = 0;
  switch(igi_float_bits(arg2)) {
  case 1065353216u:
    uVal4 = Human_GetClimbObject(arg1);
    Human_MarkDelete(uVal4);
    goto label_0040cd8c;
  case 1073741824u:
    uVal4 = Human_GetClimbObject(arg1);
    Switch_Press(uVal4);
label_0040cd8c:
    Human_EndUse(arg1);
    Human_SetClimbObject(arg1,0);
    return;
  case 1077936128u:
    uVal4 = Human_GetClimbObject(arg1);
    cVal3 = Door_IsLocked(uVal4);
    if (cVal3 == '\0') {
      Door_Toggle();
      HumanPlayer_PicklockNoise(uVal4,arg1);
      Human_EndUse(arg1);
      Human_SetClimbObject(arg1,0);
      return;
    }
    cVal3 = Door_IsLocked(uVal4);
    if ((cVal3 != '\0') && (cVal3 = Door_IsPickable(uVal4), cVal3 != '\0')) {
      *(uint32_t *)(arg1 + 0x2f8) = *(uint32_t *)(arg1 + 0x2fc);
      *(uint32_t *)(arg1 + 0x2fc) = 0x1e;
      cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 0x2f0) + 0x78);
      *(CodePointer **)(arg1 + 0x300) = cPtr2;
      (*cPtr2)(iVal1,arg1);
      return;
    }
    break;
  case 1082130432u:
    *(uint32_t *)(arg1 + 0x2f8) = *(uint32_t *)(arg1 + 0x2fc);
    *(uint32_t *)(arg1 + 0x2fc) = 0x1f;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 0x2f0) + 0x7c);
    *(CodePointer **)(arg1 + 0x300) = cPtr2;
    (*cPtr2)(iVal1,arg1);
    return;
  case 1084227584u:
    *(uint32_t *)(arg1 + 0x2f8) = *(uint32_t *)(arg1 + 0x2fc);
    *(uint32_t *)(arg1 + 0x2fc) = 0x20;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 0x2f0) + 0x80);
    *(CodePointer **)(arg1 + 0x300) = cPtr2;
    (*cPtr2)(iVal1,arg1);
    return;
  case 1086324736u:
    *(uint32_t *)(arg1 + 0x2f8) = *(uint32_t *)(arg1 + 0x2fc);
    *(uint32_t *)(arg1 + 0x2fc) = 0x21;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 0x2f0) + 0x84);
    *(CodePointer **)(arg1 + 0x300) = cPtr2;
    (*cPtr2)(iVal1,arg1);
    return;
  case 1088421888u:
    *(uint32_t *)(arg1 + 0x2f8) = *(uint32_t *)(arg1 + 0x2fc);
    *(uint32_t *)(arg1 + 0x2fc) = 0x22;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 0x2f0) + 0x88);
    *(CodePointer **)(arg1 + 0x300) = cPtr2;
    (*cPtr2)(iVal1,arg1);
    return;
  case 1091567616u:
    uVal4 = Human_GetClimbObject(arg1);
    cVal3 = Wire_IsSloped(uVal4);
    if (cVal3 == '\0') {
      *(uint8_t *)(arg1 + 0xd93) = 1;
      return;
    }
    *(uint8_t *)(arg1 + 0xda0) = 1;
    return;
  case 1092616192u:
    *(uint8_t *)(arg1 + 0xd78) = 1;
    return;
  case 0xb:
    *(uint8_t *)(arg1 + 0xd90) = 1;
    break;
  case 0xc:
    *(uint32_t *)(arg1 + 0x2f8) = *(uint32_t *)(arg1 + 0x2fc);
    *(uint32_t *)(arg1 + 0x2fc) = 0x23;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 0x2f0) + 0x8c);
    *(CodePointer **)(arg1 + 0x300) = cPtr2;
    (*cPtr2)(iVal1,arg1);
    return;
  case 0xd:
    *(uint32_t *)(arg1 + 0x2f8) = *(uint32_t *)(arg1 + 0x2fc);
    *(uint32_t *)(arg1 + 0x2fc) = 0x24;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 0x2f0) + 0x90);
    *(CodePointer **)(arg1 + 0x300) = cPtr2;
    (*cPtr2)(iVal1,arg1);
    return;
  }
  return;
}
