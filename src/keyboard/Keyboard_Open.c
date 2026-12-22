/*
 * Project I.G.I. (2000) - decompiled function 0048FFF0
 *
 * Name      : Keyboard_Open
 * Module    : keyboard
 * Signature : void Keyboard_Open(void)
 * Evidence  : CFG gate PASS, structural score 0.857, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "keyboard.h"

void Keyboard_Open(void)
{
  int32_t intValue1;
  uint32_t hWnd;
  uint32_t * uintPtr3;
  uint32_t hInstance;
  uint32_t stackUint_1c;
  uint32_t * stackUintPtr_18;
  uint32_t stackUint_14;
  uint32_t localVar_10;
  uint32_t localVar_c;
  uint32_t localVar_8;
  uint32_t localVar_4;

  localVar_10 = 0x6f1d2b61;
  stackUint_14 = 0;
  stackUintPtr_18 = &globalData_005c8e28;
  stackUint_1c = 0x700;
  localVar_c = 0x11cfd5a0;
  localVar_8 = 0x4544c7bf;
  localVar_4 = 0x5453;
  globalData_005c8e28 = (int32_t *)0x0;
  globalData_005c8e24 = (int32_t *)0x0;
  hInstance = 0x49003e;
  hInstance = AppContext_GethInstance();
  intValue1 = ImportThunk_DirectInputCreateA();
  if (intValue1 != 0) {
    Error_Show((const char *)(uintptr_t)(string_Could_not_create_DirectInput_key_00542274));
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  intValue1 = (**(CodePointer **)(uintptr_t)(int64_t)(((*(uint32_t *)igi_ptr((uintptr_t)globalData_005c8e28)) + 0xc)))(globalData_005c8e28,&hInstance,&globalData_005c8e24,0);
  if (intValue1 != 0) {
    Error_Show((const char *)(uintptr_t)(string_Could_not_create_DirectInput_dev_00542244));
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  intValue1 = (**(CodePointer **)(uintptr_t)(int64_t)(((*(uint32_t *)igi_ptr((uintptr_t)globalData_005c8e24)) + 0x2c)))(globalData_005c8e24,&globalData_005348c8);
  if (intValue1 != 0) {
    Error_Show((const char *)(uintptr_t)(string_Could_not_set_data_format_for_ke_0054221c));
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  intValue1 = (*(uint32_t *)igi_ptr((uintptr_t)globalData_005c8e24));
  hWnd = AppContext_GethWnd(6);
  intValue1 = (**(CodePointer **)(intValue1 + 0x34))(globalData_005c8e24,hWnd);
  if (intValue1 != 0) {
    Error_Show((const char *)(uintptr_t)(string_Could_not_set_cooperative_level_f_0054216c));
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  intValue1 = (**(CodePointer **)(uintptr_t)(int64_t)(((*(uint32_t *)igi_ptr((uintptr_t)globalData_005c8e24)) + 0x1c)))(globalData_005c8e24);
  if (intValue1 == 0) {
    globalData_005c8e30 = 1;
  }
  Keyboard_SetPresent();
  Keyboard_SetBlocked((char)(0));
  uintPtr3 = &globalData_00c28e80;
  for (intValue1 = 0x40; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr3 = 0;
    uintPtr3 = uintPtr3 + 1;
  }
  AppMain_AddWinProcCallback(Keyboard_WinProcCB);
  return;

}
