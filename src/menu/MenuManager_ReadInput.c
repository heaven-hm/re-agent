/*
 * Project I.G.I. (2000) - decompiled function 00418580
 *
 * Name      : MenuManager_ReadInput
 * Module    : menu
 * Signature : void MenuManager_ReadInput(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuManager_ReadInput(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;

  integerValue3 = *(int32_t *)(parameter1 + 0xc0);
  *(uint8_t *)(parameter1 + 0x27d0) = 0;
  *(uint8_t *)(parameter1 + 0x27d1) = 0;
  if ((globalData_00c28f8c & 0x100) == 0) {
    if ((globalData_00c28f8c & 0x200) == 0) {
      *(uint32_t *)(parameter1 + 0x27d4) = 0;
    }
    else {
      *(uint32_t *)(parameter1 + 0x27d4) = 1;
    }
  }
  else {
    *(uint32_t *)(parameter1 + 0x27d4) = 0xffffffff;
  }
  if (*(char *)(parameter1 + 0x26c2) != '\0') {
    integerValue1 = Keys_GetCount();
    while (integerValue1 != 0) {
      unsignedValue2 = Keys_Pop();
      if ((*(int32_t *)(parameter1 + 0x34) != 0) &&
         (integerValue1 = DialogWindow_IsHorizontal(*(int32_t *)(parameter1 + 0x34)), integerValue1 != 0)) {
        switch(unsignedValue2) {
        case 0xfffffffc:
          unsignedValue2 = 0xfffffffe;
          break;
        case 0xfffffffd:
          unsignedValue2 = 0xffffffff;
          break;
        case 0xfffffffe:
          unsignedValue2 = 0xfffffffc;
          break;
        case 0xffffffff:
          unsignedValue2 = 0xfffffffd;
        }
      }
      switch(unsignedValue2) {
      case 0xfffffff5:
        *(uint8_t *)(parameter1 + 0x27d1) = 1;
        break;
      case 0xfffffff8:
        *(uint8_t *)(parameter1 + 0x27d0) = 1;
        break;
      case 0xfffffff9:
      case 0xfffffffe:
      case 0xffffffff:
        if (*(int32_t *)(parameter1 + 0x38) != 0) {
          *(uint32_t *)(*(int32_t *)(parameter1 + 0x38) + 0x50) = unsignedValue2;
        }
        break;
      case 0xfffffffc:
        integerValue3 = integerValue3 + 1;
        if (*(int32_t *)(parameter1 + 0xbc) <= integerValue3) {
          integerValue3 = 0;
        }
        goto label_00418651;
      case 0xfffffffd:
        integerValue3 = integerValue3 + -1;
        if (integerValue3 < 0) {
          integerValue3 = *(int32_t *)(parameter1 + 0xbc) + -1;
        }
label_00418651:
        MenuManager_SetFocus(parameter1,integerValue3);
        Sound_PlayName(string_menu_high_00539a70,0,0);
      }
      integerValue1 = Keys_GetCount();
    }
  }
  return;
}
