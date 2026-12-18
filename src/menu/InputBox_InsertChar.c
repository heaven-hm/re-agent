/*
 * Project I.G.I. (2000) - decompiled function 0041D6A0
 *
 * Name      : InputBox_InsertChar
 * Module    : menu
 * Signature : void InputBox_InsertChar(InputBox * inputBox, int pos, char character)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void InputBox_InsertChar(InputBox * inputBox, int pos, char character)
{
  int32_t indexB = (int32_t)igi_guest_addr((const void *)(inputBox));
  int32_t position = (int32_t)(pos);
  int32_t count = (int32_t)(character);
  char charValue1;
  uint32_t uintValue2;
  char * charPtr3;
  uint8_t localVar_40 [64];

  uintValue2 = 0xffffffff;
  charPtr3 = (char *)(indexB + 0x54);
  do {
    if (uintValue2 == 0) break;
    uintValue2 = uintValue2 - 1;
    charValue1 = *charPtr3;
    charPtr3 = charPtr3 + 1;
  } while (charValue1 != '\0');
  uintValue2 = ~uintValue2;
  while (uintValue2 = uintValue2 - 1, position <= (int32_t)uintValue2) {
    *(uint8_t *)(indexB + 0x55 + uintValue2) = *(uint8_t *)(indexB + 0x54 + uintValue2);
  }
  *(char *)(indexB + 0x54 + position) = count;
  *(int32_t *)(indexB + 0x1a0) = position + 1;
  uintValue2 = (int32_t)count >> 0x1f;
  Game_DataSymbolLoad(localVar_40,string_menu_k0_1d_0053b65c,(int32_t)(((int32_t)count ^ uintValue2) - uintValue2) % 7 + 1)
  ;
  Sound_PlayName(localVar_40,0,0);
  return;

}
