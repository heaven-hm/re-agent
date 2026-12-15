/*
 * Project I.G.I. (2000) - decompiled function 0048FFF0
 *
 * Name      : Keyboard_Open
 * Module    : keyboard
 * Signature : void Keyboard_Open(void)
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

void Keyboard_Open(void)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint32_t *unsignedPointer3;
  uint32_t stackUnsignedValue_20;
  uint32_t stackUnsignedValue_1c;
  uint32_t *stackUnsignedPointer_18;
  uint32_t stackUnsignedValue_14;
  uint32_t localValue_10;
  uint32_t localValue_c;
  uint32_t localValue_8;
  uint32_t localValue_4;

  localValue_10 = 0x6f1d2b61;
  stackUnsignedValue_14 = 0;
  stackUnsignedPointer_18 = &globalData_005c8e28;
  stackUnsignedValue_1c = 0x700;
  localValue_c = 0x11cfd5a0;
  localValue_8 = 0x4544c7bf;
  localValue_4 = 0x5453;
  globalData_005c8e28 = (int32_t *)0x0;
  globalData_005c8e24 = (int32_t *)0x0;
  stackUnsignedValue_20 = 0x49003e;
  stackUnsignedValue_20 = AppContext_GethInstance();
  integerValue1 = Unresolved_004AF740();
  if (integerValue1 != 0) {
    Error_Show(string_Could_not_create_DirectInput_key_00542274);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  integerValue1 = (**(CodePointer **)(*globalData_005c8e28 + 0xc))(globalData_005c8e28,&stackUnsignedValue_20,&globalData_005c8e24,0);
  if (integerValue1 != 0) {
    Error_Show(string_Could_not_create_DirectInput_dev_00542244);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  integerValue1 = (**(CodePointer **)(*globalData_005c8e24 + 0x2c))(globalData_005c8e24,&globalData_005348c8);
  if (integerValue1 != 0) {
    Error_Show(string_Could_not_set_data_format_for_ke_0054221c);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  integerValue1 = *globalData_005c8e24;
  unsignedValue2 = AppContext_GethWnd(6);
  integerValue1 = (**(CodePointer **)(integerValue1 + 0x34))(globalData_005c8e24,unsignedValue2);
  if (integerValue1 != 0) {
    Error_Show(string_Could_not_set_cooperative_level_f_0054216c);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  integerValue1 = (**(CodePointer **)(*globalData_005c8e24 + 0x1c))(globalData_005c8e24);
  if (integerValue1 == 0) {
    globalData_005c8e30 = 1;
  }
  Display_SyncVSync();
  Display_SwapBuffers(0);
  unsignedPointer3 = &globalData_00c28e80;
  for (integerValue1 = 0x40; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer3 = 0;
    unsignedPointer3 = unsignedPointer3 + 1;
  }
  FX_FailedToRegisterWinp(DisplayRender_InvokeOpenDevice);
  return;
}
