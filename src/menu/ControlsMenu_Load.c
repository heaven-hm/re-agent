/*
 * Project I.G.I. (2000) - decompiled function 00423DB0
 *
 * Name      : ControlsMenu_Load
 * Module    : menu
 * Signature : void ControlsMenu_Load(int32_t parameter1)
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

void ControlsMenu_Load(int32_t parameter1)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  int32_t integerValue8;
  uint32_t *unsignedPointer9;
  int32_t integerValue10;
  uint32_t *unsignedPointer11;

  integerValue2 = Profile_GetKeys();
  integerValue3 = Config_GetActionCount();
  integerValue8 = parameter1;
  integerValue10 = 0;
  if (0 < integerValue3) {
    unsignedPointer9 = (uint32_t *)(parameter1 + 0x54);
    do {
      integerValue4 = ControlsMenu_FindBinding(integerValue10);
      unsignedValue5 = ControlsMenu_FindKey
                        (*(uint32_t *)(integerValue2 + integerValue4 * 0xc + 4),
                         *(uint32_t *)(integerValue2 + 8 + integerValue4 * 0xc));
      Config_GetAction(integerValue10,0,&parameter1);
      unsignedValue6 = MenuManager_GetString(*(uint32_t *)(integerValue8 + 0x44),parameter1);
      Text_SetString(*unsignedPointer9,unsignedValue6);
      ControlsMenu_SetBinding(integerValue8,integerValue10,unsignedValue5);
      integerValue10 = integerValue10 + 1;
      unsignedPointer9 = unsignedPointer9 + 1;
    } while (integerValue10 < integerValue3);
  }
  unsignedPointer11 = *(uint32_t **)(integerValue8 + 8);
  if ((*unsignedPointer11 != 0) && (unsignedPointer11 != (uint32_t *)0x0)) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer11;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue7 = 0;
      }
      else {
        unsignedValue7 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue7;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      integerValue8 = MenuWindow_GetLoadEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[integerValue8 * 0x180 + (uint32_t)(uint16_t)unsignedPointer11[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[integerValue8 * 0x180 + (uint32_t)(uint16_t)unsignedPointer11[7]])(unsignedPointer11);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer11 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer11 != (uint32_t *)0x0);
  }
  return;
}
