/*
 * Project I.G.I. (2000) - decompiled function 00423770
 *
 * Name      : ControlsMenu_SetBinding
 * Module    : menu
 * Signature : void ControlsMenu_SetBinding(int32_t parameter1,int32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ControlsMenu_SetBinding(int32_t parameter1,int32_t parameter2,uint32_t parameter3)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;

  integerValue2 = parameter1;
  integerValue1 = *(int32_t *)(parameter1 + 0x154 + parameter2 * 4);
  *(uint32_t *)(parameter1 + 0x254 + parameter2 * 4) = parameter3;
  if (integerValue1 != 0) {
    Config_GetKey(parameter3,0,&parameter1);
    unsignedValue3 = MenuManager_GetString(*(uint32_t *)(integerValue2 + 0x44),parameter1);
    Text_SetString(integerValue1,unsignedValue3);
  }
  return;
}
