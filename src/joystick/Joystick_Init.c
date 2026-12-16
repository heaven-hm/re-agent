/*
 * Project I.G.I. (2000) - decompiled function 00509980
 *
 * Name      : Joystick_Init
 * Module    : joystick
 * Signature : void Joystick_Init(void)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "joystick.h"

void Joystick_Init(void)
{
  int32_t * ptrVal1;
  uint32_t hInstance;
  int32_t intValue3;
  uint32_t * uintPtr4;
  int32_t intValue5;
  uint32_t * uintPtr6;

  intValue5 = 0;
  globalData_00a7b638 = 0;
  hInstance = AppContext_GethInstance(0x700,&globalData_00a7b4f0,0);
  intValue3 = ImportThunk_DirectInputCreateA(hInstance);
  if (intValue3 != 0) {
    Error_Show((const char *)(uintptr_t)(string_Could_not_create_DirectInput_joy_0054e950));
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00a7b4f0)) + 0x10))(globalData_00a7b4f0,4,Joystick_EnumDevice,0,1);
  if ((globalData_00a7b638 != 0) && (0 < globalData_00a7b638)) {
    uintPtr4 = &globalData_00a7b4e0;
    uintPtr6 = &globalData_00a7b430;
    do {
      intValue3 = Joystick_Acquire((int)(intValue5));
      if (intValue3 == 0) {
        Error_Show((const char *)(uintptr_t)(string_Could_not_acquire_one_or_more_jo_0054e920));
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      ptrVal1 = (int32_t *)*uintPtr4;
      *uintPtr6 = 0x2c;
      intValue3 = (**(CodePointer **)(*ptrVal1 + 0xc))(ptrVal1,uintPtr6);
      if (intValue3 != 0) {
        Error_Show((const char *)(uintptr_t)(string_Could_not_get_capabilities_for_o_0054e8e8));
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      Joystick_InitInput((int)(intValue5));
      intValue5 = intValue5 + 1;
      uintPtr6 = uintPtr6 + 0xb;
      uintPtr4 = uintPtr4 + 1;
    } while (intValue5 < globalData_00a7b638);
  }
  return;

}
