/*
 * Project I.G.I. (2000) - decompiled function 0046AFB0
 *
 * Name      : ComputerMenu_OpenScreen
 * Module    : menu
 * Signature : void ComputerMenu_OpenScreen(int32_t parameter1)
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

void ComputerMenu_OpenScreen(int32_t parameter1)
{
  uint16_t extraOutputRegister;
  int32_t integerValue1;
  uint32_t unsignedValue2;

  Qhash_Init(1);
  if (globalData_005be2b0 == 0) {
    integerValue1 = Game_Get(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdda8) & 0xFFFFULL))),0);
    unsignedValue2 = GameScreen_Process(*(uint32_t *)(integerValue1 + 0x44));
    Object_Create(unsignedValue2);
  }
  if (parameter1 == 1) {
    ComputerMap_New(globalData_005be2b0);
  }
  else if (parameter1 == 2) {
    ComputerObjectives_New(globalData_005be2b0);
  }
  else {
    if (parameter1 != 3) {
      Error_Show(string_No_New_function_for_menu_0053fa18);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    ComputerLog_New(globalData_005be2b0);
  }
  Qhash_Reset();
  return;
}
