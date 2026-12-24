/*
 * Project I.G.I. (2000) - decompiled function 00418580
 *
 * Name      : MenuManager_ReadInput
 * Module    : menu
 * Signature : void MenuManager_ReadInput(MenuManager * menuManager)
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

void MenuManager_ReadInput(MenuManager * menuManager)
{
  rt_native_method_enter(0x00418580u, "MenuManager_ReadInput", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuManager))))));
  int32_t minimap = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuManager)))));
  int32_t count;
  uint32_t uintValue2;
  int32_t intValue3;

  intValue3 = *((int32_t *)igi_ptr((uintptr_t)((minimap + 0xc0))));
  *((uint8_t *)igi_ptr((uintptr_t)((minimap + 0x27d0)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((minimap + 0x27d1)))) = 0;
  if ((globalData_00c28f8c & 0x100) == 0) {
    if ((globalData_00c28f8c & 0x200) == 0) {
      *((uint32_t *)igi_ptr((uintptr_t)((minimap + 0x27d4)))) = 0;
    }
    else {
      *((uint32_t *)igi_ptr((uintptr_t)((minimap + 0x27d4)))) = 1;
    }
  }
  else {
    *((uint32_t *)igi_ptr((uintptr_t)((minimap + 0x27d4)))) = 0xffffffff;
  }
  if (*((char *)igi_ptr((uintptr_t)((minimap + 0x26c2)))) != '\0') {
    count = Keys_GetCount();
    while (count != 0) {
      uintValue2 = Keys_Pop();
      if ((*((int32_t *)igi_ptr((uintptr_t)((minimap + 0x34)))) != 0) &&
         (count = DialogWindow_IsHorizontal(((MenuWindow *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((minimap + 0x34))))))))), count != 0)) {
        switch(uintValue2) {
        case 0xfffffffc:
          uintValue2 = 0xfffffffe;
          break;
        case 0xfffffffd:
          uintValue2 = 0xffffffff;
          break;
        case 0xfffffffe:
          uintValue2 = 0xfffffffc;
          break;
        case 0xffffffff:
          uintValue2 = 0xfffffffd;
        }
      }
      switch(uintValue2) {
      case 0xfffffff5:
        *((uint8_t *)igi_ptr((uintptr_t)((minimap + 0x27d1)))) = 1;
        break;
      case 0xfffffff8:
        *((uint8_t *)igi_ptr((uintptr_t)((minimap + 0x27d0)))) = 1;
        break;
      case 0xfffffff9:
      case 0xfffffffe:
      case 0xffffffff:
        if (*((int32_t *)igi_ptr((uintptr_t)((minimap + 0x38)))) != 0) {
          *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((minimap + 0x38)))) + 0x50)))) = uintValue2;
        }
        break;
      case 0xfffffffc:
        intValue3 = intValue3 + 1;
        if (*((int32_t *)igi_ptr((uintptr_t)((minimap + 0xbc)))) <= intValue3) {
          intValue3 = 0;
        }
        goto label_00418651;
      case 0xfffffffd:
        intValue3 = intValue3 + -1;
        if (intValue3 < 0) {
          intValue3 = *((int32_t *)igi_ptr((uintptr_t)((minimap + 0xbc)))) + -1;
        }
label_00418651:
        MenuManager_SetFocus(((MenuManager *)igi_ptr((uintptr_t)((minimap)))), (int)(intValue3));
        Sound_PlayName(string_menu_high_00539a70,0,0);
      }
      count = Keys_GetCount();
    }
  }
  return;

}
