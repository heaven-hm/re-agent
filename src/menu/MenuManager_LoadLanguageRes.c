/*
 * Project I.G.I. (2000) - decompiled function 00417FF0
 *
 * Name      : MenuManager_LoadLanguageRes
 * Module    : menu
 * Signature : uint32_t MenuManager_LoadLanguageRes(int32_t arg1, uint32_t arg2)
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

uint32_t MenuManager_LoadLanguageRes(int32_t arg1, uint32_t arg2)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint8_t local_100 [256];

  iVal3 = 0;
  iVal1 = Config_GetLanguageCount();
  if (0 < iVal1) {
    do {
      uVal2 = Config_GetLanguageName(iVal3);
      Game_DataSymbolLoad(local_100,string_LOCAL_language_s_s_00539a4c,uVal2,arg2);
      uVal2 = Resource_Load(local_100,0);
      *(uint32_t *)(arg1 + 0x1dc + *(int32_t *)(arg1 + 0x25c) * 4) = uVal2;
      iVal3 = iVal3 + 1;
      *(int32_t *)(arg1 + 0x25c) = *(int32_t *)(arg1 + 0x25c) + 1;
      iVal1 = Config_GetLanguageCount();
    } while (iVal3 < iVal1);
  }
  return;
}
