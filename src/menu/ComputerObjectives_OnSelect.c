/*
 * Project I.G.I. (2000) - decompiled function 00469060
 *
 * Name      : ComputerObjectives_OnSelect
 * Module    : menu
 * Signature : void ComputerObjectives_OnSelect(ComputerButtonItem * computerButtonItem, int * intPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerObjectives_OnSelect(ComputerButtonItem * computerButtonItem, int * intPtr)
{
  rt_native_method_enter(0x00469060u, "ComputerObjectives_OnSelect", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((computerButtonItem))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr))))));
  int32_t valueB = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((computerButtonItem)))));
  int32_t * itemId = (int32_t *)igi_ptr((uintptr_t)(intPtr));
  uint8_t buttons;
  uint32_t byId;
  int32_t get;

  if (*((int32_t *)igi_ptr((uintptr_t)((valueB + 0x38)))) == *itemId) {
    buttons = ComputerMenu_GetButtons();
    *((uint8_t *)igi_ptr((uintptr_t)((valueB + 0x81)))) = *((uint8_t *)igi_ptr((uintptr_t)((valueB + 0x80))));
    *((uint8_t *)igi_ptr((uintptr_t)((valueB + 0x80)))) = buttons & 0x10;
    if ((buttons & 0x10) != 0) {
      switch(*((uint32_t *)igi_ptr((uintptr_t)((valueB + 0x38))))) {
      case 3:
        byId = 0;
        break;
      case 4:
        byId = 1;
        break;
      case 5:
        byId = 2;
        break;
      case 6:
        byId = 3;
        break;
      case 7:
        byId = 4;
        break;
      case 8:
        byId = 5;
        break;
      default:
        goto switchTable_00469098_default;
      }
      get = ComputerObjective_Get((int)(byId));
      if (*((int32_t *)igi_ptr((uintptr_t)((get + 0x20)))) != -1) {
        byId = Task_FindById((int)(*((int32_t *)igi_ptr((uintptr_t)((get + 0x20))))));
        ComputerMap_SetStartTask(((Task *)igi_ptr((uintptr_t)((byId)))));
        ComputerMenu_SetScreen((int)(1));
      }
    }
  }
switchTable_00469098_default:
  return;

}
