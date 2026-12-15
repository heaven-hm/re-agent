/*
 * Project I.G.I. (2000) - decompiled function 00493B30
 *
 * Name      : DisplayRender_ProcessCouldntsetcooper
 * Module    : displayrender
 * Signature : void DisplayRender_ProcessCouldntsetcooper(void)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "displayrender.h"

void DisplayRender_ProcessCouldntsetcooper(void)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint32_t stackUnsignedValue_424;

  if (globalData_005ca114 != (int32_t *)0x0) {
    (**(CodePointer **)(*globalData_005ca114 + 0x18))();
    integerValue1 = (**(CodePointer **)(*globalData_005ca100 + 0x34))();
    while (integerValue1 == -0x7789fde4) {
      integerValue1 = (**(CodePointer **)(*globalData_005ca100 + 0x34))();
    }
  }
  Direct3D_FreeVertexBuffers();
  Display_RunCallbacks();
  (**(CodePointer **)(*globalData_005ca114 + 0x8c))();
  (**(CodePointer **)(*globalData_005ca114 + 0x8c))();
  if (globalData_005ca114 != (int32_t *)0x0) {
    stackUnsignedValue_424 = 0x493bb2;
    (**(CodePointer **)(*globalData_005ca114 + 8))();
    globalData_005ca114 = (int32_t *)0x0;
  }
  if (globalData_005ca104 != (int32_t *)0x0) {
    stackUnsignedValue_424 = 0;
    (**(CodePointer **)(*globalData_005ca100 + 0x20))(globalData_005ca100);
    (**(CodePointer **)(*globalData_005ca104 + 8))(globalData_005ca104);
    globalData_005ca104 = (int32_t *)0x0;
  }
  if (globalData_005ca100 != (int32_t *)0x0) {
    stackUnsignedValue_424 = 0x493bef;
    (**(CodePointer **)(*globalData_005ca100 + 8))();
    globalData_005ca100 = (int32_t *)0x0;
  }
  if (globalData_005ca0fc != (int32_t *)0x0) {
    stackUnsignedValue_424 = 0x493c04;
    (**(CodePointer **)(*globalData_005ca0fc + 8))();
    globalData_005ca0fc = (int32_t *)0x0;
  }
  if (globalData_005ca110 != (int32_t *)0x0) {
    stackUnsignedValue_424 = 0x493c19;
    (**(CodePointer **)(*globalData_005ca110 + 8))();
    globalData_005ca110 = (int32_t *)0x0;
  }
  if (globalData_005ca10c != (int32_t *)0x0) {
    integerValue1 = *globalData_005ca10c;
    stackUnsignedValue_424 = 0x1008;
    unsignedValue2 = AppContext_GethWnd();
    integerValue1 = (**(CodePointer **)(integerValue1 + 0x50))(globalData_005ca10c,unsignedValue2);
    if (integerValue1 != 0) {
      Game_DataSymbolLoad(&stackUnsignedValue_424,string_Couldn_t_set_cooperative_level_005436f4);
      unsignedValue2 = DDraw_GetErrorString(integerValue1);
      Error_Show(string_s_DirectX_error_message_s_005422a4,&stackUnsignedValue_424,unsignedValue2);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    (**(CodePointer **)(*globalData_005ca10c + 0x4c))(globalData_005ca10c);
    (**(CodePointer **)(*globalData_005ca10c + 8))(globalData_005ca10c);
    globalData_005ca10c = (int32_t *)0x0;
  }
  return;
}
