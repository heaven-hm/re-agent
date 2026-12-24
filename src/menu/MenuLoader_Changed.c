/*
 * Project I.G.I. (2000) - decompiled function 00419210
 *
 * Name      : MenuLoader_Changed
 * Module    : menu
 * Signature : void MenuLoader_Changed(MenuLoader * menuLoader)
 * Evidence  : CFG gate PASS, structural score 0.778, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuLoader_Changed(MenuLoader * menuLoader)
{
  rt_native_method_enter(0x00419210u, "MenuLoader_Changed", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuLoader))))));
  int32_t model = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuLoader)))));
  uint32_t uintValue1;
  int32_t get;
  int32_t find;
  uint32_t type;

  get = Game_Get();
  if (*((char *)igi_ptr((uintptr_t)((model + 0x120)))) != '\0') {
    File_ResolvePath(&globalData_0057baf8,((void *)igi_ptr((uintptr_t)(model + 0x20))),0);
    find = Device_Find(&globalData_0057baf8);
    if (find != 0) {
      MenuManager_New(*((uint32_t *)igi_ptr((uintptr_t)((get + 0x44)))),((void *)igi_ptr((uintptr_t)(model + 0x20))),0,1,0);
    }
  }
  if (*((char *)igi_ptr((uintptr_t)((model + 0x121)))) != '\0') {
    uintValue1 = *((uint32_t *)igi_ptr((uintptr_t)((get + 0x44))));
    type = MenuManager_GetType();
    get = Task_FindChild(((Task *)igi_ptr((uintptr_t)((uintValue1)))), (uint16_t)(type));
    if (get != 0) {
      Level_ClearTaskIdTree(((Task *)igi_ptr((uintptr_t)((get)))));
      Task_Delete(((Task *)igi_ptr((uintptr_t)((get)))));
    }
  }
  return;

}
