/*
 * Project I.G.I. (2000) - decompiled function 00466240
 *
 * Name      : ComputerStartup_New
 * Module    : menu
 * Signature : ComputerStartup * ComputerStartup_New(void * arg1, int arg2, const float * arg3, char ** arg4, const float * arg5, const float * arg6, float arg7)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

ComputerStartup * ComputerStartup_New(void * arg1, int arg2, const float * arg3, char ** arg4, const float * arg5, const float * arg6, float arg7)
{
  int32_t parent = (int32_t)igi_guest_addr((const void *)(arg1));
  int32_t count = (int32_t)(arg2);
  int32_t frames = (int32_t)igi_guest_addr((const void *)(arg3));
  uint32_t * names = (uint32_t *)igi_ptr((uintptr_t)(arg4));
  uint32_t * textColor = (uint32_t *)igi_ptr((uintptr_t)(arg5));
  uint32_t * barColor = (uint32_t *)igi_ptr((uintptr_t)(arg6));
  uint32_t depth = (uint32_t)(arg7);
  char mode;
  int32_t intValue2;
  uint32_t uintValue3;
  uint32_t * uintPtr4;
  uint32_t stackUint_10;
  uint32_t stackUint_c;
  uint32_t stackUint_8;
  uint32_t stackUint_4;

  intValue2 = Task_New(parent,globalData_0053f520,0);
  *(uint32_t *)(intValue2 + 0x58) = depth;
  *(uint32_t *)(intValue2 + 0x20) = 0;
  *(int32_t *)(intValue2 + 0x24) = count;
  *(uint32_t *)(intValue2 + 0x40) = 0;
  *(uint32_t *)(intValue2 + 0x70) = 0;
  *(uint32_t *)(intValue2 + 0x34) = *textColor;
  *(uint32_t *)(intValue2 + 0x38) = textColor[1];
  *(uint32_t *)(intValue2 + 0x3c) = textColor[2];
  *(uint32_t *)(intValue2 + 0x28) = *barColor;
  *(uint32_t *)(intValue2 + 0x2c) = barColor[1];
  *(uint32_t *)(intValue2 + 0x30) = barColor[2];
  if (0 < count) {
    uintPtr4 = (uint32_t *)(intValue2 + 0x5c);
    frames = frames - (int32_t)names;
    parent = count;
    do {
      uintPtr4[-6] = *(uint32_t *)igi_ptr((uintptr_t)(frames + (intptr_t)names));
      uintValue3 = Resource_Load(*names,0);
      *uintPtr4 = uintValue3;
      uintPtr4[6] = 0;
      names = names + 1;
      uintPtr4 = uintPtr4 + 1;
      parent = parent + -1;
    } while (parent != 0);
  }
  stackUint_10 = 0x10;
  stackUint_c = 0x10000;
  stackUint_8 = 0x44;
  stackUint_4 = 0x32;
  *(uint32_t *)(intValue2 + 0x88) = 0;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca110)) + 0x14))(globalData_005ca110,&stackUint_10,(uint32_t *)(intValue2 + 0x88),0);
  mode = Mem_GetMode();
  if (mode == '\0') {
    Mem_SetDefaultMode();
  }
  *(uint32_t *)(intValue2 + 0x8c) = 0;
  uintValue3 = Sprite_New((const char *)(uintptr_t)(string_LOCAL_computer_font3_fnt_0053f524));
  *(uint32_t *)(intValue2 + 0x8c) = uintValue3;
  if (mode == '\0') {
    Mem_ClearMode();
  }
  return (ComputerStartup *)igi_guest_ptr((uint32_t)(intValue2));

}
