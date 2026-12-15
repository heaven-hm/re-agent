/*
 * Project I.G.I. (2000) - decompiled function 00468E90
 *
 * Name      : ComputerObjectives_Create
 * Module    : menu
 * Signature : void ComputerObjectives_Create(int32_t parameter1)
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

void ComputerObjectives_Create(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  uint32_t unsignedValue8;
  uint32_t *unsignedPointer9;

  integerValue3 = ComputerRes_Get();
  integerValue4 = Display_GetActiveMode();
  integerValue4 = *(int32_t *)(integerValue4 + 4);
  integerValue5 = Display_GetActiveMode();
  integerValue5 = *(int32_t *)(integerValue5 + 8);
  unsignedValue6 = MenuItemTask_New(parameter1);
  ComputerMenu_SetPanel(unsignedValue6);
  integerValue7 = Computer_IsMapEnabled();
  if (integerValue7 != 0) {
    unsignedValue8 = Resource_Load(&globalData_0053f6fc,0,1,ComputerObjectives_OnTab);
    unsignedValue8 = MenuManager_FindFont(*(uint32_t *)(globalData_00bc2360 + 0x120),string_font3_fnt_0053b55c,unsignedValue8);
    ComputerTextItem_New(unsignedValue6,1,0,0,0,0,0,(float)integerValue4 * 0.1,(float)integerValue5 * 0.80833334,unsignedValue8);
  }
  floatValue1 = (float)integerValue5;
  floatValue2 = (float)integerValue4;
  unsignedValue8 = Resource_Load(&globalData_0053f714,0,1,ComputerObjectives_OnTab);
  unsignedValue8 = MenuManager_FindFont(*(uint32_t *)(globalData_00bc2360 + 0x120),string_font3_fnt_0053b55c,unsignedValue8);
  ComputerTextItem_New(unsignedValue6,2,0,0,0,0,0,floatValue2 * 0.1,floatValue1 * 0.775,unsignedValue8);
  integerValue4 = Computer_IsMapEnabled();
  if (integerValue4 != 0) {
    integerValue4 = 0;
    unsignedPointer9 = (uint32_t *)(parameter1 + 0x20);
    do {
      unsignedValue8 = ComputerButtonItem_New
                        (unsignedValue6,integerValue4 + 3,0,0,0,0,0,floatValue2 * -0.125,floatValue1 * -0.16666667,0,0,
                         &globalData_00567c74,integerValue3 + 0x2b8,integerValue3 + 0x2d0,integerValue3 + 0x2d0,
                         ComputerObjectives_OnSelect);
      *unsignedPointer9 = unsignedValue8;
      integerValue4 = integerValue4 + 1;
      unsignedPointer9 = unsignedPointer9 + 1;
    } while (integerValue4 < 6);
  }
  return;
}
