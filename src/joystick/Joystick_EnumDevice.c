/*
 * Project I.G.I. (2000) - decompiled function 00509A40
 *
 * Name      : Joystick_EnumDevice
 * Module    : joystick
 * Signature : uint32_t Joystick_EnumDevice(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "joystick.h"

uint32_t Joystick_EnumDevice(void)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  uint32_t unsignedValue3;
  uint32_t *unsignedPointer4;
  uint8_t *stackUnsignedPointer_60;
  uint32_t *stackUnsignedPointer_5c;
  uint8_t stackArray_4e [14];

  integerValue1 = (**(CodePointer **)(*globalData_00a7b4f0 + 0xc))();
  if (integerValue1 < 0) {
    Error_Show();
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  stackUnsignedPointer_5c = &globalData_00a7b4e0 + globalData_00a7b638;
  stackUnsignedPointer_60 = &globalData_005349c0;
  integerValue1 = (**(CodePointer **)**(uint32_t **)(&globalData_00a7b2e0 + globalData_00a7b638 * 4))
                    (*(uint32_t **)(&globalData_00a7b2e0 + globalData_00a7b638 * 4));
  (**(CodePointer **)(**(int32_t **)(&globalData_00a7b2e0 + globalData_00a7b638 * 4) + 8))
            (*(int32_t **)(&globalData_00a7b2e0 + globalData_00a7b638 * 4));
  if (integerValue1 < 0) {
    Error_Show(string_Failed_to_obtain_interface_0054e998);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  integerValue1 = (**(CodePointer **)(*(int32_t *)(&globalData_00a7b4e0)[globalData_00a7b638] + 0x2c))
                    ((int32_t *)(&globalData_00a7b4e0)[globalData_00a7b638],&globalData_00534c38);
  if (-1 < integerValue1) {
    pointerValue2 = (int32_t *)(&globalData_00a7b4e0)[globalData_00a7b638];
    integerValue1 = *pointerValue2;
    unsignedValue3 = AppContext_GethWnd(5);
    integerValue1 = (**(CodePointer **)(integerValue1 + 0x34))(pointerValue2,unsignedValue3);
    if (integerValue1 < 0) {
      (**(CodePointer **)(*(int32_t *)(&globalData_00a7b4e0)[globalData_00a7b638] + 8))((int32_t *)(&globalData_00a7b4e0)[globalData_00a7b638])
      ;
      (&globalData_00a7b4e0)[globalData_00a7b638] = 0;
      return 1;
    }
    unsignedPointer4 = &globalData_0054e8ac;
    do {
      integerValue1 = (**(CodePointer **)(**(int32_t **)(&globalData_00a7b2e0 + globalData_00a7b638 * 4) + 0x18))
                        (*(int32_t **)(&globalData_00a7b2e0 + globalData_00a7b638 * 4),4,stackArray_4e + 0xe);
      if (integerValue1 != 0) {
        if (integerValue1 != -0x7ff8fffe) goto label_00509c95;
        *unsignedPointer4 = 0;
      }
      unsignedPointer4 = unsignedPointer4 + 2;
    } while ((int32_t)unsignedPointer4 < 0x54e8ec);
    (**(CodePointer **)(**(int32_t **)(&globalData_00a7b2e0 + globalData_00a7b638 * 4) + 0x18))
              (*(int32_t **)(&globalData_00a7b2e0 + globalData_00a7b638 * 4),9,stackArray_4e + -6);
    (**(CodePointer **)(**(int32_t **)(&globalData_00a7b2e0 + globalData_00a7b638 * 4) + 0x18))
              (*(int32_t **)(&globalData_00a7b2e0 + globalData_00a7b638 * 4),6,&stackUnsignedPointer_60);
    unsignedPointer4 = &globalData_0054e8a8;
    do {
      if (unsignedPointer4[1] != 0) {
        integerValue1 = (**(CodePointer **)(**(int32_t **)(&globalData_00a7b2e0 + globalData_00a7b638 * 4) + 0x18))
                          (*(int32_t **)(&globalData_00a7b2e0 + globalData_00a7b638 * 4),5,stackArray_4e + -6);
        if (integerValue1 != 0) goto label_00509c95;
      }
      unsignedPointer4 = unsignedPointer4 + 2;
      if (0x54e8e7 < (int32_t)unsignedPointer4) {
        globalData_00a7b638 = globalData_00a7b638 + 1;
        return 1;
      }
    } while( true );
  }
  pointerValue2 = (int32_t *)(&globalData_00a7b4e0)[globalData_00a7b638];
label_00509b01:
  (**(CodePointer **)(*pointerValue2 + 8))(pointerValue2);
  (&globalData_00a7b4e0)[globalData_00a7b638] = 0;
  return 1;
label_00509c95:
  pointerValue2 = (int32_t *)(&globalData_00a7b4e0)[globalData_00a7b638];
  goto label_00509b01;
}
