/*
 * Project I.G.I. (2000) - decompiled function 0041D6A0
 *
 * Name      : InputBox_InsertChar
 * Module    : menu
 * Signature : void InputBox_InsertChar(int32_t parameter1,int32_t parameter2,char parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void InputBox_InsertChar(int32_t parameter1,int32_t parameter2,char parameter3)
{
  char characterValue1;
  uint32_t unsignedValue2;
  char *codePointer3;
  uint8_t localValue_40 [64];

  unsignedValue2 = 0xffffffff;
  codePointer3 = (char *)(parameter1 + 0x54);
  do {
    if (unsignedValue2 == 0) break;
    unsignedValue2 = unsignedValue2 - 1;
    characterValue1 = *codePointer3;
    codePointer3 = codePointer3 + 1;
  } while (characterValue1 != '\0');
  unsignedValue2 = ~unsignedValue2;
  while (unsignedValue2 = unsignedValue2 - 1, parameter2 <= (int32_t)unsignedValue2) {
    *(uint8_t *)(parameter1 + 0x55 + unsignedValue2) = *(uint8_t *)(parameter1 + 0x54 + unsignedValue2);
  }
  *(char *)(parameter1 + 0x54 + parameter2) = parameter3;
  *(int32_t *)(parameter1 + 0x1a0) = parameter2 + 1;
  unsignedValue2 = (int32_t)parameter3 >> 0x1f;
  Game_DataSymbolLoad(localValue_40,string_menu_k0_1d_0053b65c,(int32_t)(((int32_t)parameter3 ^ unsignedValue2) - unsignedValue2) % 7 + 1)
  ;
  Sound_PlayName(localValue_40,0,0);
  return;
}
