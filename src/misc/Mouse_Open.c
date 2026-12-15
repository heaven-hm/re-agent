/*
 * Project I.G.I. (2000) - decompiled function 0048FDE0
 *
 * Name      : Mouse_Open
 * Module    : misc
 * Signature : void Mouse_Open(void)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Mouse_Open(void)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;

  globalData_005c8e14 = (int32_t *)0x0;
  globalData_005c8e1c = (int32_t *)0x0;
  unsignedValue1 = AppContext_GethInstance(0x700,&globalData_005349d0,&globalData_005c8e14,0);
  integerValue2 = Unresolved_004AE730(unsignedValue1);
  if (integerValue2 != 0) {
    Error_Show(string_Could_not_create_DirectInput_mou_005421f0);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  integerValue2 = (**(CodePointer **)(*globalData_005c8e14 + 0x24))
                    (globalData_005c8e14,&globalData_00534910,&globalData_005349b0,&globalData_005c8e1c,0);
  if (integerValue2 != 0) {
    Error_Show(string_Could_not_create_DirectInput_dev_005421c4);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  integerValue2 = (**(CodePointer **)(*globalData_005c8e1c + 0x2c))(globalData_005c8e1c,&globalData_005348b0);
  if (integerValue2 != 0) {
    Error_Show(string_Could_not_set_data_format_for_mo_0054219c);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  integerValue2 = *globalData_005c8e1c;
  unsignedValue1 = AppContext_GethWnd(6);
  integerValue2 = (**(CodePointer **)(integerValue2 + 0x34))(globalData_005c8e1c,unsignedValue1);
  if (integerValue2 == 0) {
    FX_CouldNotGetMouseCaps();
    globalData_005c8e10 = 0;
    globalData_005c8e0c = 0;
    globalData_005c8e08 = 0;
    FX_FailedToRegisterWinp(Input_InitKeyboard);
    return;
  }
  Error_Show(string_Could_not_set_cooperative_level_f_0054216c);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
