/*
 * Project I.G.I. (2000) - decompiled function 00419210
 *
 * Name      : MenuLoader_Setup
 * Module    : menu
 * Signature : uint32_t MenuLoader_Setup(int32_t arg1)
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

uint32_t MenuLoader_Setup(int32_t arg1)
{
  uint32_t uVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t uVal4;

  iVal2 = Game_Get();
  if (*(char *)(arg1 + 0x120) != '\0') {
    QFile_AliasResolve(&globalData_0057baf8,arg1 + 0x20,0);
    iVal3 = QFile_DeviceIndex(&globalData_0057baf8);
    if (iVal3 != 0) {
      Menu_Manager(*(uint32_t *)(iVal2 + 0x44),arg1 + 0x20,0,1,0);
    }
  }
  if (*(char *)(arg1 + 0x121) != '\0') {
    uVal1 = *(uint32_t *)(iVal2 + 0x44);
    uVal4 = MenuManager_GetType();
    iVal2 = Task_FindChild(uVal1,uVal4);
    if (iVal2 != 0) {
      Level_ClearTaskIdTree(iVal2);
      QTask_FindType(iVal2);
    }
  }
  return;
}
