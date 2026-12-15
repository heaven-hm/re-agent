/*
 * Project I.G.I. (2000) - decompiled function 00418EA0
 *
 * Name      : MenuManager_GetString
 * Module    : menu
 * Signature : char * MenuManager_GetString(int32_t arg1, uint32_t arg2)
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

char * MenuManager_GetString(int32_t arg1, uint32_t arg2)
{
  char cVal1;
  uint32_t uVal2;
  int32_t iVal3;
  char * cPtr4;
  char * cPtr5;
  uint32_t uVal6;
  uint32_t uVal7;
  char * cPtr8;
  char local_100 [256];

  uVal2 = Config_GetLanguageName(*(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x27e4)));
  Game_DataSymbolLoad(local_100,string_LOCAL_s_s_00539ad0,uVal2,arg2);
  iVal3 = Resource_Find(local_100);
  if (iVal3 != 0) {
    cPtr4 = (char *)Resource_Load(local_100,0);
    return cPtr4;
  }
  for (cPtr4 = *(char **)(arg1 + 0x260); cPtr4 != (char *)0x0;
      cPtr4 = *(char **)(cPtr4 + 0x84)) {
    iVal3 = Unresolved_004A5980(local_100,cPtr4);
    if (iVal3 == 0) {
      return cPtr4 + 0x40;
    }
  }
  Mem_PushMode(1);
  cPtr5 = (char *)Mem_Alloc(0x88,4);
  Game_DataSymbolLoad(cPtr5 + 0x40,string_RM_s_00539ac8,arg2);
  uVal6 = 0xffffffff;
  cPtr4 = local_100;
  do {
    cPtr8 = cPtr4;
    if (uVal6 == 0) break;
    uVal6 = uVal6 - 1;
    cPtr8 = cPtr4 + 1;
    cVal1 = *cPtr4;
    cPtr4 = cPtr8;
  } while (cVal1 != '\0');
  uVal6 = ~uVal6;
  cPtr4 = cPtr8 + -uVal6;
  cPtr8 = cPtr5;
  for (uVal7 = uVal6 >> 2; uVal7 != 0; uVal7 = uVal7 - 1) {
    *(uint32_t *)cPtr8 = *(uint32_t *)cPtr4;
    cPtr4 = cPtr4 + 4;
    cPtr8 = cPtr8 + 4;
  }
  for (uVal6 = uVal6 & 3; uVal6 != 0; uVal6 = uVal6 - 1) {
    *cPtr8 = *cPtr4;
    cPtr4 = cPtr4 + 1;
    cPtr8 = cPtr8 + 1;
  }
  Mem_PopMode();
  *(uint32_t *)(cPtr5 + 0x84) = *(uint32_t *)(arg1 + 0x260);
  *(char **)(arg1 + 0x260) = cPtr5;
  return cPtr5 + 0x40;
}
