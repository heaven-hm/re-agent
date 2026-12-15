/*
 * Project I.G.I. (2000) - decompiled function 00468920
 *
 * Name      : ComputerLog_Create
 * Module    : menu
 * Signature : void ComputerLog_Create(int32_t parameter1)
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

void ComputerLog_Create(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  uint32_t unsignedValue8;

  integerValue3 = ComputerRes_Get();
  integerValue4 = Display_GetActiveMode();
  integerValue4 = *(int32_t *)(integerValue4 + 4);
  integerValue5 = Display_GetActiveMode();
  integerValue5 = *(int32_t *)(integerValue5 + 8);
  globalData_005bdd68 = parameter1;
  unsignedValue6 = MenuItemTask_New(parameter1);
  ComputerMenu_SetPanel(unsignedValue6);
  *(uint32_t *)(parameter1 + 0x20) = 0;
  integerValue7 = Computer_IsMapEnabled();
  if (integerValue7 != 0) {
    unsignedValue8 = Resource_Load(&globalData_0053f6fc,0,1,PickupTrigger_Invoke28);
    unsignedValue8 = MenuManager_FindFont(*(uint32_t *)(globalData_00bc2360 + 0x120),string_font3_fnt_0053b55c,unsignedValue8);
    ComputerTextItem_New(unsignedValue6,1,0,0,0,0,0,(float)integerValue4 * 0.1,(float)integerValue5 * 0.80833334,unsignedValue8);
  }
  floatValue1 = (float)integerValue5;
  floatValue2 = (float)integerValue4;
  unsignedValue8 = Resource_Load(string_OBJECTIVES_0053f6f0,0,1,PickupTrigger_Invoke28);
  unsignedValue8 = MenuManager_FindFont(*(uint32_t *)(globalData_00bc2360 + 0x120),string_font3_fnt_0053b55c,unsignedValue8);
  ComputerTextItem_New(unsignedValue6,2,0,0,0,0,0,floatValue2 * 0.1,floatValue1 * 0.775,unsignedValue8);
  floatValue2 = floatValue2 * 0.090625;
  floatValue1 = floatValue1 * 0.1;
  ComputerButtonItem_New
            (unsignedValue6,3,0,0,0,0,0,floatValue2,floatValue1,0,0,&globalData_00567c74,integerValue3 + 0x150,integerValue3 + 0x168,
             integerValue3 + 0x180,ComputerLog_OnScroll);
  ComputerButtonItem_New
            (unsignedValue6,4,0,0,0,0,0,floatValue2,floatValue1 + 36.0,0,0,&globalData_00567c74,integerValue3 + 0x198,integerValue3 + 0x1b0,
             integerValue3 + 0x1c8,ComputerLog_OnScroll);
  return;
}
