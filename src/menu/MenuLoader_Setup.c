/*
 * Project I.G.I. (2000) - decompiled function 00419210
 *
 * Name      : MenuLoader_Setup
 * Module    : menu
 * Signature : void MenuLoader_Setup(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.778, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuLoader_Setup(int32_t parameter1)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;

  integerValue2 = Game_Get();
  if (*(char *)(parameter1 + 0x120) != '\0') {
    QFile_AliasResolve(&globalData_0057baf8,parameter1 + 0x20,0);
    integerValue3 = QFile_DeviceIndex(&globalData_0057baf8);
    if (integerValue3 != 0) {
      Menu_Manager(*(uint32_t *)(integerValue2 + 0x44),parameter1 + 0x20,0,1,0);
    }
  }
  if (*(char *)(parameter1 + 0x121) != '\0') {
    unsignedValue1 = *(uint32_t *)(integerValue2 + 0x44);
    unsignedValue4 = MenuManager_GetType();
    integerValue2 = Task_FindChild(unsignedValue1,unsignedValue4);
    if (integerValue2 != 0) {
      Level_ClearTaskIdTree(integerValue2);
      QTask_FindType(integerValue2);
    }
  }
  return;
}
