/*
 * Project I.G.I. (2000) - decompiled function 00494700
 *
 * Name      : DisplayRender_ProcessCouldntevicttext
 * Module    : displayrender
 * Signature : uint32_t DisplayRender_ProcessCouldntevicttext(void)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "displayrender.h"

uint32_t DisplayRender_ProcessCouldntevicttext(void)
{
  int32_t iVal1;
  uint32_t uVal2;
  HWND pHVar3;
  LPRECT lpRect;
  LPPOINT lpPoint;
  tagPOINT * lpPoint_00;
  uint8_t stackArr_712 [2];
  uint32_t stackU_708;
  tagPOINT tStack_704;
  tagRECT atStack_6fc [64];
  uint32_t stackArr_2fc [13];
  uint32_t stackU_2c8;
  uint32_t stackU_180;

  if (globalData_005ca114 != (int32_t *)0x0) {
    iVal1 = (**(CodePointer **)(*globalData_005ca114 + 0x18))();
    if (iVal1 != 0) {
      iVal1 = (**(CodePointer **)(*globalData_005ca110 + 0x1c))();
      if (iVal1 != 0) {
        Game_DataSymbolLoad(&tStack_704.y,string_Couldn_t_evict_textures_00543868);
        uVal2 = DDraw_GetErrorString(iVal1);
        Error_Show(string_s_DirectX_error_message_s_005422a4,&tStack_704.y,uVal2);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      (**(CodePointer **)(*globalData_005ca114 + 0x8c))(globalData_005ca114,0,0);
      (**(CodePointer **)(*globalData_005ca114 + 0x8c))(globalData_005ca114,1,0);
      iVal1 = (**(CodePointer **)(*globalData_005ca10c + 100))(globalData_005ca10c);
      if (iVal1 != 0) {
        stackArr_2fc[0] = 0x17c;
        stackU_180 = 0x17c;
        (**(CodePointer **)(*globalData_005ca10c + 0x2c))(globalData_005ca10c,stackArr_2fc);
        Game_DataSymbolLoad(&stackU_708,string_Couldn_t_restore_surfaces_Video_m_00543828,stackU_2c8);
        globalData_00bcad08 = 0;
        globalData_00bcad88 = 0;
        globalData_00bcad98 = 0;
        return;
      }
      Display_RunCallbacks();
      Direct3D_ResetLists();
    }
    iVal1 = AppContext_IsFullscreen();
    if (iVal1 == 0) {
      iVal1 = AppContext_IsFullscreen();
      if (iVal1 == 0) {
        lpRect = (LPRECT)(stackArr_712 + 6);
        pHVar3 = (HWND)AppContext_GethWnd();
        GetClientRect(pHVar3,lpRect);
        lpPoint = (LPPOINT)(stackArr_712 + 6);
        pHVar3 = (HWND)AppContext_GethWnd();
        ClientToScreen(pHVar3,lpPoint);
        lpPoint_00 = &tStack_704;
        pHVar3 = (HWND)AppContext_GethWnd();
        ClientToScreen(pHVar3,lpPoint_00);
      }
      else {
        iVal1 = Display_GetMode();
        tStack_704.x = *(LONG *)(iVal1 + 4);
        stackU_708 = 0;
        iVal1 = Display_GetMode();
        tStack_704.y = *(LONG *)(iVal1 + 8);
      }
      iVal1 = (**(CodePointer **)(*globalData_005ca0fc + 0x14))(globalData_005ca0fc,stackArr_712 + 6,globalData_005ca100,0,0x200)
      ;
      if (iVal1 == -0x7789fde4) {
        iVal1 = (**(CodePointer **)(*globalData_005ca0fc + 0x14))
                          (globalData_005ca0fc,stackArr_712 + -6,globalData_005ca100,0,0x1000000,0);
      }
      if (iVal1 != 0) {
        Game_DataSymbolLoad(&stackU_708,string_Couldn_t_update_primary_surface_00543808);
        uVal2 = DDraw_GetErrorString(iVal1);
        Error_Show(string_s_DirectX_error_message_s_005422a4,&stackU_708,uVal2);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
    }
    else {
      iVal1 = (**(CodePointer **)(*globalData_005ca0fc + 0x2c))(globalData_005ca0fc,0);
      if (iVal1 != 0) {
        Game_DataSymbolLoad(&stackU_708,string_Couldn_t_flip_00543858);
        uVal2 = DDraw_GetErrorString(iVal1);
        Error_Show(string_s_DirectX_error_message_s_005422a4,&stackU_708,uVal2);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
    }
    iVal1 = (**(CodePointer **)(*globalData_005ca114 + 0x14))(globalData_005ca114);
    if (iVal1 != 0) {
      Game_DataSymbolLoad(stackArr_712 + 6,string_BeginScene_failed_00543734);
      uVal2 = DDraw_GetErrorString(iVal1);
      Error_Show(string_s_DirectX_error_message_s_005422a4,stackArr_712 + 6,uVal2);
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
