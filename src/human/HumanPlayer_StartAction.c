/*
 * Project I.G.I. (2000) - decompiled function 0040CD30
 *
 * Name      : HumanPlayer_StartAction
 * Module    : human
 * Signature : uint32_t HumanPlayer_StartAction(int32_t human, uint32_t action)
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

uint32_t HumanPlayer_StartAction(int32_t human, uint32_t action)
{
  int32_t intValue1;
  CodePointer * charPtr2;
  char locked;
  uint32_t attached;

  intValue1 = human + 0x2ec;
  attached = Human_GetAttached(human);
  Human_SetClimbObject(human,attached);
  Human_BeginUse(human);
  *(uint32_t *)(human + 0x7bc) = 0;
  switch(igi_float_bits(action)) {
  case 1065353216u:
    attached = Human_GetClimbObject(human);
    Human_MarkDelete(attached);
    goto label_0040cd8c;
  case 1073741824u:
    attached = Human_GetClimbObject(human);
    Switch_Press(attached);
label_0040cd8c:
    Human_EndUse(human);
    Human_SetClimbObject(human,0);
    return 0;
  case 1077936128u:
    attached = Human_GetClimbObject(human);
    locked = Door_IsLocked(attached);
    if (locked == '\0') {
      Door_Toggle();
      HumanPlayer_PicklockNoise(attached,human);
      Human_EndUse(human);
      Human_SetClimbObject(human,0);
      return 0;
    }
    locked = Door_IsLocked(attached);
    if ((locked != '\0') && (locked = Door_IsPickable(attached), locked != '\0')) {
      *(uint32_t *)(human + 0x2f8) = *(uint32_t *)(human + 0x2fc);
      *(uint32_t *)(human + 0x2fc) = 0x1e;
      charPtr2 = *(CodePointer **)(*(int32_t *)(human + 0x2f0) + 0x78);
      *(CodePointer **)(human + 0x300) = charPtr2;
      (*charPtr2)(intValue1,human);
      return 0;
    }
    break;
  case 1082130432u:
    *(uint32_t *)(human + 0x2f8) = *(uint32_t *)(human + 0x2fc);
    *(uint32_t *)(human + 0x2fc) = 0x1f;
    charPtr2 = *(CodePointer **)(*(int32_t *)(human + 0x2f0) + 0x7c);
    *(CodePointer **)(human + 0x300) = charPtr2;
    (*charPtr2)(intValue1,human);
    return 0;
  case 1084227584u:
    *(uint32_t *)(human + 0x2f8) = *(uint32_t *)(human + 0x2fc);
    *(uint32_t *)(human + 0x2fc) = 0x20;
    charPtr2 = *(CodePointer **)(*(int32_t *)(human + 0x2f0) + 0x80);
    *(CodePointer **)(human + 0x300) = charPtr2;
    (*charPtr2)(intValue1,human);
    return 0;
  case 1086324736u:
    *(uint32_t *)(human + 0x2f8) = *(uint32_t *)(human + 0x2fc);
    *(uint32_t *)(human + 0x2fc) = 0x21;
    charPtr2 = *(CodePointer **)(*(int32_t *)(human + 0x2f0) + 0x84);
    *(CodePointer **)(human + 0x300) = charPtr2;
    (*charPtr2)(intValue1,human);
    return 0;
  case 1088421888u:
    *(uint32_t *)(human + 0x2f8) = *(uint32_t *)(human + 0x2fc);
    *(uint32_t *)(human + 0x2fc) = 0x22;
    charPtr2 = *(CodePointer **)(*(int32_t *)(human + 0x2f0) + 0x88);
    *(CodePointer **)(human + 0x300) = charPtr2;
    (*charPtr2)(intValue1,human);
    return 0;
  case 1091567616u:
    attached = Human_GetClimbObject(human);
    locked = Wire_IsSloped(attached);
    if (locked == '\0') {
      *(uint8_t *)(human + 0xd93) = 1;
      return 0;
    }
    *(uint8_t *)(human + 0xda0) = 1;
    return 0;
  case 1092616192u:
    *(uint8_t *)(human + 0xd78) = 1;
    return 0;
  case 0xb:
    *(uint8_t *)(human + 0xd90) = 1;
    break;
  case 0xc:
    *(uint32_t *)(human + 0x2f8) = *(uint32_t *)(human + 0x2fc);
    *(uint32_t *)(human + 0x2fc) = 0x23;
    charPtr2 = *(CodePointer **)(*(int32_t *)(human + 0x2f0) + 0x8c);
    *(CodePointer **)(human + 0x300) = charPtr2;
    (*charPtr2)(intValue1,human);
    return 0;
  case 0xd:
    *(uint32_t *)(human + 0x2f8) = *(uint32_t *)(human + 0x2fc);
    *(uint32_t *)(human + 0x2fc) = 0x24;
    charPtr2 = *(CodePointer **)(*(int32_t *)(human + 0x2f0) + 0x90);
    *(CodePointer **)(human + 0x300) = charPtr2;
    (*charPtr2)(intValue1,human);
    return 0;
  }
  return 0;
}
