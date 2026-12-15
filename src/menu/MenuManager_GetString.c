/*
 * Project I.G.I. (2000) - decompiled function 00418EA0
 *
 * Name      : MenuManager_GetString
 * Module    : menu
 * Signature : char * MenuManager_GetString(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.875, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

char * MenuManager_GetString(int32_t parameter1,uint32_t parameter2)
{
  char characterValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  char *codePointer4;
  char *codePointer5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  char *codePointer8;
  char localValue_100 [256];

  unsignedValue2 = Config_GetLanguageName(*(uint32_t *)(parameter1 + 0x27e4));
  Game_DataSymbolLoad(localValue_100,string_LOCAL_s_s_00539ad0,unsignedValue2,parameter2);
  integerValue3 = Resource_Find(localValue_100);
  if (integerValue3 != 0) {
    codePointer4 = (char *)Resource_Load(localValue_100,0);
    return codePointer4;
  }
  for (codePointer4 = *(char **)(parameter1 + 0x260); codePointer4 != (char *)0x0;
      codePointer4 = *(char **)(codePointer4 + 0x84)) {
    integerValue3 = Unresolved_004A5980(localValue_100,codePointer4);
    if (integerValue3 == 0) {
      return codePointer4 + 0x40;
    }
  }
  Mem_PushMode(1);
  codePointer5 = (char *)Mem_Alloc(0x88,4);
  Game_DataSymbolLoad(codePointer5 + 0x40,string_RM_s_00539ac8,parameter2);
  unsignedValue6 = 0xffffffff;
  codePointer4 = localValue_100;
  do {
    codePointer8 = codePointer4;
    if (unsignedValue6 == 0) break;
    unsignedValue6 = unsignedValue6 - 1;
    codePointer8 = codePointer4 + 1;
    characterValue1 = *codePointer4;
    codePointer4 = codePointer8;
  } while (characterValue1 != '\0');
  unsignedValue6 = ~unsignedValue6;
  codePointer4 = codePointer8 + -unsignedValue6;
  codePointer8 = codePointer5;
  for (unsignedValue7 = unsignedValue6 >> 2; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
    *(uint32_t *)codePointer8 = *(uint32_t *)codePointer4;
    codePointer4 = codePointer4 + 4;
    codePointer8 = codePointer8 + 4;
  }
  for (unsignedValue6 = unsignedValue6 & 3; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
    *codePointer8 = *codePointer4;
    codePointer4 = codePointer4 + 1;
    codePointer8 = codePointer8 + 1;
  }
  Mem_PopMode();
  *(uint32_t *)(codePointer5 + 0x84) = *(uint32_t *)(parameter1 + 0x260);
  *(char **)(parameter1 + 0x260) = codePointer5;
  return codePointer5 + 0x40;
}
