/*
 * Project I.G.I. (2000) - decompiled function 00509980
 *
 * Name      : Joystick_Init
 * Module    : joystick
 * Signature : uint32_t Joystick_Init(void)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "joystick.h"

uint32_t Joystick_Init(void)
{
  int32_t * ptrVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  int32_t iVal5;
  uint32_t * uPtr6;

  iVal5 = 0;
  globalData_00a7b638 = 0;
  uVal2 = AppContext_GethInstance(0x700,&globalData_00a7b4f0,0);
  iVal3 = Unresolved_004AF740(uVal2);
  if (iVal3 != 0) {
    Error_Show(string_Could_not_create_DirectInput_joy_0054e950);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  (**(CodePointer **)(*globalData_00a7b4f0 + 0x10))(globalData_00a7b4f0,4,Joystick_EnumDevice,0,1);
  if ((globalData_00a7b638 != 0) && (0 < globalData_00a7b638)) {
    uPtr4 = &globalData_00a7b4e0;
    uPtr6 = &globalData_00a7b430;
    do {
      iVal3 = Joystick_Acquire(iVal5);
      if (iVal3 == 0) {
        Error_Show(string_Could_not_acquire_one_or_more_jo_0054e920);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      ptrVal1 = (int32_t *)*uPtr4;
      *uPtr6 = 0x2c;
      iVal3 = (**(CodePointer **)(*ptrVal1 + 0xc))(ptrVal1,uPtr6);
      if (iVal3 != 0) {
        Error_Show(string_Could_not_get_capabilities_for_o_0054e8e8);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      Joystick_InitInput(iVal5);
      iVal5 = iVal5 + 1;
      uPtr6 = uPtr6 + 0xb;
      uPtr4 = uPtr4 + 1;
    } while (iVal5 < globalData_00a7b638);
  }
  return;
}
