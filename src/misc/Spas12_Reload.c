/*
 * Project I.G.I. (2000) - decompiled function 00472AE0
 *
 * Name      : Spas12_Reload
 * Module    : misc
 * Signature : uint32_t Spas12_Reload(int32_t group, uint32_t * message)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Spas12_Reload(int32_t group, uint32_t * message)
{
  int32_t intValue1;
  uint32_t * uintPtr2;
  int32_t intValue3;
  int32_t intValue4;
  uint32_t * uintPtr5;
  uint32_t uintValue6;
  char charValue7;
  uint32_t event;
  int32_t find;

  uintPtr5 = message;
  intValue4 = group;
  message = (uint32_t *)*message;
  intValue1 = *(int32_t *)(group + 0x128);
  uintPtr2 = *(uint32_t **)(group + 300);
  find = *(int32_t *)(group + 0x14);
  group = 0;
  event = AmmoList_GetEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(find + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(find + 0x1c)])
              (find,&group);
  }
  find = AmmoList_Find(group,*uintPtr2);
  uintValue6 = message;
  *(uint8_t *)(uintPtr5 + 8) = 0;
  if (((find == 0) || (*(int32_t *)(find + 4) == 0)) && (*(int32_t *)(intValue4 + 0x1ac) == 0)) {
    *(uint8_t *)(uintPtr5 + 8) = 1;
  }
  else {
    switch(igi_float_bits(*(uint32_t *)(intValue4 + 0x1ac))) {
    case 0u:
      HumanPlayer_PlayAnim(message,0x3d,0,0x3ecccccd);
      *(uint32_t *)(intValue4 + 0x1ac) = 1;
      return 0;
    case 1065353216u:
      charValue7 = HumanPlayer_AnimDone(message);
      if (charValue7 != '\0') {
        HumanPlayer_PlayAnim(uintValue6,0x3e,0,0);
        *(uint32_t *)(intValue4 + 0x1ac) = 2;
        return 0;
      }
      break;
    case 1073741824u:
      charValue7 = HumanPlayer_AnimDone(message);
      if (charValue7 != '\0') {
        intValue3 = *(int32_t *)(intValue4 + 0x144);
        intValue1 = *(int32_t *)(intValue1 + 0x648);
        if ((intValue1 != intValue3) && (*(int32_t *)(find + 4) != 0)) {
          *(int32_t *)(find + 4) = *(int32_t *)(find + 4) + -1;
          *(int32_t *)(intValue4 + 0x144) = *(int32_t *)(intValue4 + 0x144) + 1;
          if (intValue1 - intValue3 != 1) {
            HumanPlayer_PlayAnim(uintValue6,0x3e,0,0);
            return 0;
          }
        }
        HumanPlayer_PlayAnim(uintValue6,0x3f,0,0);
        *(uint32_t *)(intValue4 + 0x1ac) = 3;
        return 0;
      }
      break;
    case 1077936128u:
      charValue7 = HumanPlayer_AnimDone(message);
      if (charValue7 != '\0') {
        *(uint8_t *)(uintPtr5 + 8) = 1;
        *(uint32_t *)(intValue4 + 0x1ac) = 0;
        return 0;
      }
    }
  }
  return 0;
}
