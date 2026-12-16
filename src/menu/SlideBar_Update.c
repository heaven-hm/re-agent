/*
 * Project I.G.I. (2000) - decompiled function 0041F5A0
 *
 * Name      : SlideBar_Update
 * Module    : menu
 * Signature : uint32_t SlideBar_Update(int32_t param1, int32_t param2)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t SlideBar_Update(int32_t param1, int32_t param2)
{
  uint32_t type;
  uint32_t uintValue2;

  type = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[type & 0xffff])(param1,param2);
  if (param2 != 0) {
    *(int32_t *)(param1 + 0x44) = param2;
  }
  *(uint8_t *)(param1 + 0x54) = 0;
  *(uint32_t *)(param1 + 0x94) = 0;
  *(uint32_t *)(param1 + 0xac) = 0x32;
  *(uint8_t *)(param1 + 0xb4) = 1;
  uintValue2 = MenuButton_New((void *)(uintptr_t)(0));
  *(uint32_t *)(param1 + 0x98) = uintValue2;
  uintValue2 = MenuButton_New((void *)(uintptr_t)(0));
  *(uint32_t *)(param1 + 0x9c) = uintValue2;
  *(uint32_t *)(*(int32_t *)(param1 + 0x98) + 0x44) = *(uint32_t *)(param1 + 0x44);
  *(uint32_t *)(*(int32_t *)(param1 + 0x9c) + 0x44) = *(uint32_t *)(param1 + 0x44);
  *(uint32_t *)(*(int32_t *)(param1 + 0x9c) + 0x40) = 0;
  *(uint32_t *)(*(int32_t *)(param1 + 0x98) + 0x40) = 0;
  *(uint32_t *)(*(int32_t *)(param1 + 0x9c) + 0x3c) = 0;
  *(uint32_t *)(*(int32_t *)(param1 + 0x98) + 0x3c) = 0;
  *(uint32_t *)(param1 + 0x20) = 300;
  *(uint32_t *)(param1 + 0x24) = 0xe6;
  *(uint32_t *)(param1 + 0x3c) = 1;
  *(uint32_t *)(param1 + 0x40) = 1;
  VarString_Init((VarString *)(uintptr_t)(param1 + 0xb8));
  VarString_Init((VarString *)(uintptr_t)(param1 + 0x108));
  VarString_Init((VarString *)(uintptr_t)(param1 + 0x158));
  VarString_Init((VarString *)(uintptr_t)(param1 + 0x1a8));
  VarString_Init((VarString *)(uintptr_t)(param1 + 0x1f8));
  *(uint32_t *)(param1 + 0xa0) = 0;
  *(uint8_t *)(param1 + 0xb5) = 0;
  *(uint32_t *)(param1 + 0xa8) = 0x3d4ccccd;
  *(uint32_t *)(param1 + 0x248) = 0;
  *(uint32_t *)(param1 + 0xa4) = 0;
  return 0;
}
