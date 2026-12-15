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
  int32_t iVal1;
  int32_t * ptrVal2;
  uint32_t uVal3;
  uint32_t * uPtr4;
  uint8_t * stackUPtr_60;
  uint32_t * stackUPtr_5c;
  uint8_t stackArr_4e [14];

  iVal1 = (**(CodePointer **)(*globalData_00a7b4f0 + 0xc))();
  if (iVal1 < 0) {
    Error_Show();
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  stackUPtr_5c = &globalData_00a7b4e0 + globalData_00a7b638;
  stackUPtr_60 = &globalData_005349c0;
  iVal1 = (**(CodePointer **)(uintptr_t)(int64_t)(**(uint32_t **)(&globalData_00a7b2e0 + globalData_00a7b638 * 4)))
                    (*(uint32_t **)(&globalData_00a7b2e0 + globalData_00a7b638 * 4));
  (**(CodePointer **)(uintptr_t)(int64_t)((**(int32_t **)(&globalData_00a7b2e0 + globalData_00a7b638 * 4) + 8)))
            (*(int32_t **)(&globalData_00a7b2e0 + globalData_00a7b638 * 4));
  if (iVal1 < 0) {
    Error_Show(string_Failed_to_obtain_interface_0054e998);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  iVal1 = (**(CodePointer **)(uintptr_t)(int64_t)((*(int32_t *)(&globalData_00a7b4e0)[globalData_00a7b638] + 0x2c)))
                    ((int32_t *)(uintptr_t)(int64_t)((&globalData_00a7b4e0)[globalData_00a7b638]),&globalData_00534c38);
  if (-1 < iVal1) {
    ptrVal2 = (int32_t *)(uintptr_t)(int64_t)((&globalData_00a7b4e0)[globalData_00a7b638]);
    iVal1 = *ptrVal2;
    uVal3 = AppContext_GethWnd(5);
    iVal1 = (**(CodePointer **)(iVal1 + 0x34))(ptrVal2,uVal3);
    if (iVal1 < 0) {
      (**(CodePointer **)(uintptr_t)(int64_t)((*(int32_t *)(&globalData_00a7b4e0)[globalData_00a7b638] + 8)))((int32_t *)(uintptr_t)(int64_t)((&globalData_00a7b4e0)[globalData_00a7b638]))
      ;
      (&globalData_00a7b4e0)[globalData_00a7b638] = 0;
      return 1;
    }
    uPtr4 = &globalData_0054e8ac;
    do {
      iVal1 = (**(CodePointer **)(uintptr_t)(int64_t)((**(int32_t **)(&globalData_00a7b2e0 + globalData_00a7b638 * 4) + 0x18)))
                        (*(int32_t **)(&globalData_00a7b2e0 + globalData_00a7b638 * 4),4,stackArr_4e + 0xe);
      if (iVal1 != 0) {
        if (iVal1 != -0x7ff8fffe) goto label_00509c95;
        *uPtr4 = 0;
      }
      uPtr4 = uPtr4 + 2;
    } while ((int32_t)uPtr4 < 0x54e8ec);
    (**(CodePointer **)(uintptr_t)(int64_t)((**(int32_t **)(&globalData_00a7b2e0 + globalData_00a7b638 * 4) + 0x18)))
              (*(int32_t **)(&globalData_00a7b2e0 + globalData_00a7b638 * 4),9,stackArr_4e + -6);
    (**(CodePointer **)(uintptr_t)(int64_t)((**(int32_t **)(&globalData_00a7b2e0 + globalData_00a7b638 * 4) + 0x18)))
              (*(int32_t **)(&globalData_00a7b2e0 + globalData_00a7b638 * 4),6,&stackUPtr_60);
    uPtr4 = &globalData_0054e8a8;
    do {
      if (uPtr4[1] != 0) {
        iVal1 = (**(CodePointer **)(uintptr_t)(int64_t)((**(int32_t **)(&globalData_00a7b2e0 + globalData_00a7b638 * 4) + 0x18)))
                          (*(int32_t **)(&globalData_00a7b2e0 + globalData_00a7b638 * 4),5,stackArr_4e + -6);
        if (iVal1 != 0) goto label_00509c95;
      }
      uPtr4 = uPtr4 + 2;
      if (0x54e8e7 < (int32_t)uPtr4) {
        globalData_00a7b638 = globalData_00a7b638 + 1;
        return 1;
      }
    } while( true );
  }
  ptrVal2 = (int32_t *)(uintptr_t)(int64_t)((&globalData_00a7b4e0)[globalData_00a7b638]);
label_00509b01:
  (**(CodePointer **)(*ptrVal2 + 8))(ptrVal2);
  (&globalData_00a7b4e0)[globalData_00a7b638] = 0;
  return 1;
label_00509c95:
  ptrVal2 = (int32_t *)(uintptr_t)(int64_t)((&globalData_00a7b4e0)[globalData_00a7b638]);
  goto label_00509b01;
}
