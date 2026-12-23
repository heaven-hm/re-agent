/*
 * Project I.G.I. (2000) - decompiled function 00494700
 *
 * Name      : Direct3D_SwapBuffers
 * Module    : d3d
 * Signature : void Direct3D_SwapBuffers(void)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

void Direct3D_SwapBuffers(void)
{
  int32_t fullscreen;
  uint32_t errorString;
  HWND hWnd;
  LPRECT lpRect;
  LPPOINT lpPoint;
  tagPOINT * lpPoint_00;
  uint8_t stackBytes_712 [2];
  uint32_t stackUint_708;
  tagPOINT tStack_704;
  tagRECT atStack_6fc [64];
  uint32_t stackBytes_2fc [13];
  uint32_t stackUint_2c8;
  uint32_t stackUint_180;

  if (globalData_005ca114 != (int32_t *)0x0) {
    fullscreen = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x18))();
    if (fullscreen != 0) {
      fullscreen = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca110)) + 0x1c))();
      if (fullscreen != 0) {
        Game_DataSymbolLoad(&tStack_704.y,string_Couldn_t_evict_textures_00543868);
        errorString = DDraw_GetErrorString(fullscreen);
        Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), &tStack_704.y, errorString);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x8c))(globalData_005ca114,0,0);
      (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x8c))(globalData_005ca114,1,0);
      fullscreen = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca10c)) + 100))(globalData_005ca10c);
      if (fullscreen != 0) {
        stackBytes_2fc[0] = 0x17c;
        stackUint_180 = 0x17c;
        (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca10c)) + 0x2c))(globalData_005ca10c,stackBytes_2fc);
        Game_DataSymbolLoad(&stackUint_708,string_Couldn_t_restore_surfaces_Video_m_00543828,stackUint_2c8);
        globalData_00bcad08 = 0;
        globalData_00bcad88 = 0;
        globalData_00bcad98 = 0;
        return;
      }
      Display_RunCallbacks((DisplayCallback *)(uintptr_t)((DisplayCallback *)0));
      Direct3D_ResetLists();
    }
    fullscreen = AppContext_IsFullscreen();
    if (fullscreen == 0) {
      fullscreen = AppContext_IsFullscreen();
      if (fullscreen == 0) {
        lpRect = (LPRECT)(stackBytes_712 + 6);
        hWnd = (HWND)AppContext_GethWnd();
        GetClientRect(hWnd,lpRect);
        lpPoint = (LPPOINT)(stackBytes_712 + 6);
        hWnd = (HWND)AppContext_GethWnd();
        ClientToScreen(hWnd,lpPoint);
        lpPoint_00 = &tStack_704;
        hWnd = (HWND)AppContext_GethWnd();
        ClientToScreen(hWnd,lpPoint_00);
      }
      else {
        fullscreen = Display_GetMode();
        tStack_704.x = *(LONG *)(fullscreen + 4);
        stackUint_708 = 0;
        fullscreen = Display_GetMode();
        tStack_704.y = *(LONG *)(fullscreen + 8);
      }
      fullscreen = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca0fc)) + 0x14))(globalData_005ca0fc,stackBytes_712 + 6,globalData_005ca100,0,0x200)
      ;
      if (fullscreen == -0x7789fde4) {
        fullscreen = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca0fc)) + 0x14))
                          (globalData_005ca0fc,stackBytes_712 + -6,globalData_005ca100,0,0x1000000,0);
      }
      if (fullscreen != 0) {
        Game_DataSymbolLoad(&stackUint_708,string_Couldn_t_update_primary_surface_00543808);
        errorString = DDraw_GetErrorString(fullscreen);
        Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), &stackUint_708, errorString);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
    }
    else {
      fullscreen = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca0fc)) + 0x2c))(globalData_005ca0fc,0);
      if (fullscreen != 0) {
        Game_DataSymbolLoad(&stackUint_708,string_Couldn_t_flip_00543858);
        errorString = DDraw_GetErrorString(fullscreen);
        Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), &stackUint_708, errorString);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
    }
    fullscreen = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x14))(globalData_005ca114);
    if (fullscreen != 0) {
      Game_DataSymbolLoad(stackBytes_712 + 6,string_BeginScene_failed_00543734);
      errorString = DDraw_GetErrorString(fullscreen);
      Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), stackBytes_712 + 6, errorString);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
  }
  globalData_00bcad98 = 0;
  globalData_00bcad88 = 0;
  globalData_00bcad08 = 0;
  return;

}
