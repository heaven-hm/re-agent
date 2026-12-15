/*
 * Project I.G.I. (2000) - decompiled function 0048FFF0
 *
 * Name      : Keyboard_Open
 * Module    : keyboard
 * Signature : uint32_t Keyboard_Open(void)
 * Evidence  : CFG gate PASS, structural score 0.857, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "keyboard.h"

uint32_t Keyboard_Open(void)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint32_t * uPtr3;
  uint32_t stackU_20;
  uint32_t stackU_1c;
  uint32_t * stackUPtr_18;
  uint32_t stackU_14;
  uint32_t local_10;
  uint32_t local_c;
  uint32_t local_8;
  uint32_t local_4;

  local_10 = 0x6f1d2b61;
  stackU_14 = 0;
  stackUPtr_18 = &globalData_005c8e28;
  stackU_1c = 0x700;
  local_c = 0x11cfd5a0;
  local_8 = 0x4544c7bf;
  local_4 = 0x5453;
  globalData_005c8e28 = (int32_t *)0x0;
  globalData_005c8e24 = (int32_t *)0x0;
  stackU_20 = 0x49003e;
  stackU_20 = AppContext_GethInstance();
  iVal1 = Unresolved_004AF740();
  if (iVal1 != 0) {
    Error_Show(string_Could_not_create_DirectInput_key_00542274);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  iVal1 = (**(CodePointer **)(uintptr_t)(int64_t)((*globalData_005c8e28 + 0xc)))(globalData_005c8e28,&stackU_20,&globalData_005c8e24,0);
  if (iVal1 != 0) {
    Error_Show(string_Could_not_create_DirectInput_dev_00542244);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  iVal1 = (**(CodePointer **)(uintptr_t)(int64_t)((*globalData_005c8e24 + 0x2c)))(globalData_005c8e24,&globalData_005348c8);
  if (iVal1 != 0) {
    Error_Show(string_Could_not_set_data_format_for_ke_0054221c);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  iVal1 = *globalData_005c8e24;
  uVal2 = AppContext_GethWnd(6);
  iVal1 = (**(CodePointer **)(iVal1 + 0x34))(globalData_005c8e24,uVal2);
  if (iVal1 != 0) {
    Error_Show(string_Could_not_set_cooperative_level_f_0054216c);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  iVal1 = (**(CodePointer **)(uintptr_t)(int64_t)((*globalData_005c8e24 + 0x1c)))(globalData_005c8e24);
  if (iVal1 == 0) {
    globalData_005c8e30 = 1;
  }
  Keyboard_SetPresent();
  Keyboard_SetBlocked(0);
  uPtr3 = &globalData_00c28e80;
  for (iVal1 = 0x40; iVal1 != 0; iVal1 = iVal1 + -1) {
    *uPtr3 = 0;
    uPtr3 = uPtr3 + 1;
  }
  AppMain_AddWinProcCallback(Keyboard_WinProcCB);
  return;
}
