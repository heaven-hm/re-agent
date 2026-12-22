/*
 * Project I.G.I. (2000) - decompiled function 00493B30
 *
 * Name      : Direct3D_UnsetMode
 * Module    : d3d
 * Signature : void Direct3D_UnsetMode(void)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

void Direct3D_UnsetMode(void)
{
  int32_t intValue1;
  uint32_t hWnd;
  uint32_t stackUint_424;

  if (globalData_005ca114 != (int32_t *)0x0) {
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x18))();
    intValue1 = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca100)) + 0x34))();
    while (intValue1 == -0x7789fde4) {
      intValue1 = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca100)) + 0x34))();
    }
  }
  Direct3D_FreeVertexBuffers();
  Display_RunCallbacks((DisplayCallback *)(uintptr_t)((DisplayCallback *)0));
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x8c))();
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x8c))();
  if (globalData_005ca114 != (int32_t *)0x0) {
    stackUint_424 = 0x493bb2;
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 8))();
    globalData_005ca114 = (int32_t *)0x0;
  }
  if (globalData_005ca104 != (int32_t *)0x0) {
    stackUint_424 = 0;
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca100)) + 0x20))(globalData_005ca100);
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca104)) + 8))(globalData_005ca104);
    globalData_005ca104 = (int32_t *)0x0;
  }
  if (globalData_005ca100 != (int32_t *)0x0) {
    stackUint_424 = 0x493bef;
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca100)) + 8))();
    globalData_005ca100 = (int32_t *)0x0;
  }
  if (globalData_005ca0fc != (int32_t *)0x0) {
    stackUint_424 = 0x493c04;
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca0fc)) + 8))();
    globalData_005ca0fc = (int32_t *)0x0;
  }
  if (globalData_005ca110 != (int32_t *)0x0) {
    stackUint_424 = 0x493c19;
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca110)) + 8))();
    globalData_005ca110 = (int32_t *)0x0;
  }
  if (globalData_005ca10c != (int32_t *)0x0) {
    intValue1 = (*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca10c));
    stackUint_424 = 0x1008;
    hWnd = AppContext_GethWnd();
    intValue1 = (**(CodePointer **)(intValue1 + 0x50))(globalData_005ca10c,hWnd);
    if (intValue1 != 0) {
      Game_DataSymbolLoad(&stackUint_424,string_Couldn_t_set_cooperative_level_005436f4);
      hWnd = DDraw_GetErrorString(intValue1);
      Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), &stackUint_424, hWnd);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca10c)) + 0x4c))(globalData_005ca10c);
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca10c)) + 8))(globalData_005ca10c);
    globalData_005ca10c = (int32_t *)0x0;
  }
  return;

}
