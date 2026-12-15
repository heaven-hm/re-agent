/*
 * Project I.G.I. (2000) - decompiled function 0046AFB0
 *
 * Name      : ComputerMenu_OpenScreen
 * Module    : menu
 * Signature : uint32_t ComputerMenu_OpenScreen(int32_t screen)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ComputerMenu_OpenScreen(int32_t screen)
{
  uint16_t extraOutVar;
  int32_t get;
  uint32_t view;

  Mem_PushMode(1);
  if (globalData_005be2b0 == 0) {
    get = Game_Get(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005bdda8) & 0xFFFFULL))),0);
    view = GameScreen_GetView(*(uint32_t *)(get + 0x44));
    Task_New(view);
  }
  if (screen == 1) {
    ComputerMap_New(globalData_005be2b0);
  }
  else if (screen == 2) {
    ComputerObjectives_New(globalData_005be2b0);
  }
  else {
    if (screen != 3) {
      Error_Show(string_No_New_function_for_menu_0053fa18);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    ComputerLog_New(globalData_005be2b0);
  }
  Mem_PopMode();
  return 0;
}
