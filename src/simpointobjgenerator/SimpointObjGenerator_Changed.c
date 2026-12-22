/*
 * Project I.G.I. (2000) - decompiled function 0043BDA0
 *
 * Name      : SimpointObjGenerator_Changed
 * Module    : simpointobjgenerator
 * Signature : void SimpointObjGenerator_Changed(SimpointObjGenerator * simpointObjGenerator)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "simpointobjgenerator.h"

void SimpointObjGenerator_Changed(SimpointObjGenerator * simpointObjGenerator)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(simpointObjGenerator));
  char * charPtr1;
  char charValue2;
  int32_t find;
  uint32_t uintValue4;
  uint32_t uintValue5;
  char * charPtr6;
  char * charPtr7;
  char acStack_100 [128];
  uint8_t stackBytes_80 [128];

  charPtr1 = (char *)(group + 0xf4);
  find = VirModel_Find((const char *)(uintptr_t)(charPtr1));
  if (((find == 0) && (charPtr1 != (char *)0x0)) && (*(char *)(group + 0xf5) != '*')) {
    Game_DataSymbolLoad(stackBytes_80,string_Model_s_not_available_0053bcac,charPtr1);
    uintValue4 = 0xffffffff;
    charPtr6 = charPtr1;
    do {
      charPtr7 = charPtr6;
      if (uintValue4 == 0) break;
      uintValue4 = uintValue4 - 1;
      charPtr7 = charPtr6 + 1;
      charValue2 = *charPtr6;
      charPtr6 = charPtr7;
    } while (charValue2 != '\0');
    uintValue4 = ~uintValue4;
    charPtr6 = charPtr7 + -uintValue4;
    charPtr7 = acStack_100;
    for (uintValue5 = uintValue4 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
      *(uint32_t *)charPtr7 = *(uint32_t *)charPtr6;
      charPtr6 = charPtr6 + 4;
      charPtr7 = charPtr7 + 4;
    }
    for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
      *charPtr7 = *charPtr6;
      charPtr6 = charPtr6 + 1;
      charPtr7 = charPtr7 + 1;
    }
    Game_DataSymbolLoad(charPtr1,string_s_0053bca0,acStack_100);
  }
  RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(group), (void **)(uintptr_t)(find));
  *(uint32_t *)(group + 0xf0) = 0;
  return;

}
