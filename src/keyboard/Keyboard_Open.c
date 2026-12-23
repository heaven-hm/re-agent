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
  int32_t result;
  uint32_t hWnd;
  uint32_t * dik_state;
  uint32_t hInstance;
  uint32_t stackUint_1c;
  uint32_t * stackUintPtr_18;
  uint32_t stackUint_14;
  uint32_t guid_data1;
  uint32_t guid_data2;
  uint32_t guid_data3;
  uint32_t guid_data4;

  guid_data1 = 0x6f1d2b61;
  stackUint_14 = 0;
  stackUintPtr_18 = &globalData_005c8e28;
  stackUint_1c = 0x700;
  guid_data2 = 0x11cfd5a0;
  guid_data3 = 0x4544c7bf;
  guid_data4 = 0x5453;
  globalData_005c8e28 = (int32_t *)0x0;
  globalData_005c8e24 = (int32_t *)0x0;
  hInstance = 0x49003e;
  hInstance = AppContext_GethInstance();
  result = ImportThunk_DirectInputCreateA();
  if (result != 0) {
    Error_Show((const char *)(uintptr_t)(string_Could_not_create_DirectInput_key_00542274));
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  result = (**(CodePointer **)(uintptr_t)(int64_t)(((*(uint32_t *)igi_ptr((uintptr_t)globalData_005c8e28)) + 0xc)))(globalData_005c8e28,&hInstance,&globalData_005c8e24,0);
  if (result != 0) {
    Error_Show((const char *)(uintptr_t)(string_Could_not_create_DirectInput_dev_00542244));
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  result = (**(CodePointer **)(uintptr_t)(int64_t)(((*(uint32_t *)igi_ptr((uintptr_t)globalData_005c8e24)) + 0x2c)))(globalData_005c8e24,&globalData_005348c8);
  if (result != 0) {
    Error_Show((const char *)(uintptr_t)(string_Could_not_set_data_format_for_ke_0054221c));
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  result = (*(uint32_t *)igi_ptr((uintptr_t)globalData_005c8e24));
  hWnd = AppContext_GethWnd(6);
  result = (**(CodePointer **)(result + 0x34))(globalData_005c8e24,hWnd);
  if (result != 0) {
    Error_Show((const char *)(uintptr_t)(string_Could_not_set_cooperative_level_f_0054216c));
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  result = (**(CodePointer **)(uintptr_t)(int64_t)(((*(uint32_t *)igi_ptr((uintptr_t)globalData_005c8e24)) + 0x1c)))(globalData_005c8e24);
  if (result == 0) {
    globalData_005c8e30 = 1;
  }
  Keyboard_SetPresent();
  Keyboard_SetBlocked((char)(0));
  dik_state = &globalData_00c28e80;
  for (result = 0x40; result != 0; result = result + -1) {
    *dik_state = 0;
    dik_state = dik_state + 1;
  }
  AppMain_AddWinProcCallback(Keyboard_WinProcCB);
  return;

}
