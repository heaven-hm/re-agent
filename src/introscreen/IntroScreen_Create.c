/*
 * Project I.G.I. (2000) - decompiled function 004150E0
 *
 * Name      : IntroScreen_Create
 * Module    : introscreen
 * Signature : void IntroScreen_Create(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "introscreen.h"

void IntroScreen_Create(int32_t parameter1,uint32_t *parameter2)
{
  uint32_t *unsignedPointer1;
  int32_t integerValue2;
  uint32_t unsignedValue3;

  integerValue2 = Resource_Exists(string_LANGUAGE_movies_res_005394d8);
  if (integerValue2 == 0) {
    *(uint32_t *)(parameter1 + 0x30) = 0;
  }
  else {
    unsignedValue3 = Resource_Load(string_LANGUAGE_movies_res_005394d8,0);
    *(uint32_t *)(parameter1 + 0x30) = unsignedValue3;
  }
  integerValue2 = Config_GetActivePlayerProfileRecord();
  if (integerValue2 != 0) {
    Display_SetPreferredDevice(integerValue2 + 0x11f,integerValue2 + 0x1f);
  }
  *(uint32_t *)(parameter1 + 0x24) = 0;
  *(uint32_t *)(parameter1 + 0x20) = *parameter2;
  *(uint8_t *)(parameter1 + 0x34) = *(uint8_t *)(parameter2 + 2);
  unsignedPointer1 = (uint32_t *)parameter2[1];
  *(uint32_t **)(parameter1 + 0x28) = unsignedPointer1;
  unsignedValue3 = *unsignedPointer1;
  *(uint32_t *)(parameter1 + 0x24) = 1;
  unsignedValue3 = Movie_Open(unsignedValue3,IntroScreen_Update,0);
  *(uint32_t *)(parameter1 + 0x2c) = unsignedValue3;
  return;
}
