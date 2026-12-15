/*
 * Project I.G.I. (2000) - decompiled function 0041E9D0
 *
 * Name      : ListBox_Delete
 * Module    : menu
 * Signature : uint32_t ListBox_Delete(int32_t arg1)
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

uint32_t ListBox_Delete(int32_t arg1)
{
  int32_t iVal1;

  if (*(int32_t *)(arg1 + 0xbf4) != 0) {
    Text_Free(*(int32_t *)(arg1 + 0xbf4));
    *(uint32_t *)(arg1 + 0xbf4) = 0;
  }
  ListBox_Clear(arg1);
  MenuManager_Free(*(uint32_t *)(arg1 + 0xd4));
  MenuManager_Free(*(uint32_t *)(arg1 + 0xd8));
  VarString_Free(arg1 + 0xbf8);
  VarString_Free(arg1 + 0xc48);
  VarString_Free(arg1 + 0xc98);
  VarString_Free(arg1 + 0xce8);
  iVal1 = Level_GetDeactivateEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[iVal1 * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)])(arg1);
  return;
}
