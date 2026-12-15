/*
 * Project I.G.I. (2000) - decompiled function 00466240
 *
 * Name      : ComputerStartup_New
 * Module    : menu
 * Signature : int32_t ComputerStartup_New(int32_t arg1, int32_t arg2, int32_t arg3, uint32_t *arg4, uint32_t *arg5, uint32_t *arg6, uint32_t arg7)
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

int32_t ComputerStartup_New(int32_t arg1, int32_t arg2, int32_t arg3, uint32_t *arg4, uint32_t *arg5, uint32_t *arg6, uint32_t arg7)
{
  char cVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t * uPtr4;
  uint32_t stackU_10;
  uint32_t stackU_c;
  uint32_t stackU_8;
  uint32_t stackU_4;

  iVal2 = Task_New(arg1,globalData_0053f520,0);
  *(uint32_t *)(iVal2 + 0x58) = arg7;
  *(uint32_t *)(iVal2 + 0x20) = 0;
  *(int32_t *)(iVal2 + 0x24) = arg2;
  *(uint32_t *)(iVal2 + 0x40) = 0;
  *(uint32_t *)(iVal2 + 0x70) = 0;
  *(uint32_t *)(iVal2 + 0x34) = *arg5;
  *(uint32_t *)(iVal2 + 0x38) = arg5[1];
  *(uint32_t *)(iVal2 + 0x3c) = arg5[2];
  *(uint32_t *)(iVal2 + 0x28) = *arg6;
  *(uint32_t *)(iVal2 + 0x2c) = arg6[1];
  *(uint32_t *)(iVal2 + 0x30) = arg6[2];
  if (0 < arg2) {
    uPtr4 = (uint32_t *)(iVal2 + 0x5c);
    arg3 = arg3 - (int32_t)arg4;
    arg1 = arg2;
    do {
      uPtr4[-6] = *(uint32_t *)(arg3 + (int32_t)arg4);
      uVal3 = Resource_Load(*arg4,0);
      *uPtr4 = uVal3;
      uPtr4[6] = 0;
      arg4 = arg4 + 1;
      uPtr4 = uPtr4 + 1;
      arg1 = arg1 + -1;
    } while (arg1 != 0);
  }
  stackU_10 = 0x10;
  stackU_c = 0x10000;
  stackU_8 = 0x44;
  stackU_4 = 0x32;
  *(uint32_t *)(iVal2 + 0x88) = 0;
  (**(CodePointer **)(*globalData_005ca110 + 0x14))(globalData_005ca110,&stackU_10,(uint32_t *)(iVal2 + 0x88),0);
  cVal1 = Mem_GetMode();
  if (cVal1 == '\0') {
    Mem_SetDefaultMode();
  }
  *(uint32_t *)(iVal2 + 0x8c) = 0;
  uVal3 = Sprite_New(string_LOCAL_computer_font3_fnt_0053f524);
  *(uint32_t *)(iVal2 + 0x8c) = uVal3;
  if (cVal1 == '\0') {
    Mem_ClearMode();
  }
  return iVal2;
}
