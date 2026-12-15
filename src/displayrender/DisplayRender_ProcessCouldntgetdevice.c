/*
 * Project I.G.I. (2000) - decompiled function 004927B0
 *
 * Name      : DisplayRender_ProcessCouldntgetdevice
 * Module    : displayrender
 * Signature : uint32_t DisplayRender_ProcessCouldntgetdevice(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.333, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "displayrender.h"

uint32_t DisplayRender_ProcessCouldntgetdevice(int32_t arg1)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint8_t ** uPtrPtr3;
  uint32_t * uPtr4;
  int32_t iVal5;
  char * cPtr6;
  uint8_t stackArr_7e4 [32];
  uint32_t stackU_7c4;
  uint32_t stackU_7ac;
  uint32_t stackArr_700 [8];
  int32_t stackI_6e0;
  int32_t stackI_6dc;
  uint32_t stackArr_584 [92];
  uint8_t stackArr_414 [12];
  uint8_t stackArr_408 [1032];

  uPtr4 = &globalData_005349e0;
  if (globalData_00bcad74 == 0) {
    uPtr4 = &globalData_00534a00;
  }
  *(uint32_t *)(arg1 + 10000) = 0xabcd1234;
  iVal1 = (**(CodePointer **)(*globalData_005ca114 + 0xc))(globalData_005ca114,stackArr_7e4);
  if (iVal1 != 0) {
    Game_DataSymbolLoad(stackArr_408,string_Couldn_t_get_device_caps_00542844);
    uVal2 = DDraw_GetErrorString(iVal1);
    Error_Show(string_s_DirectX_error_message_s_005422a4,stackArr_408,uVal2);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  stackArr_700[0] = 0x17c;
  stackArr_584[0] = 0x17c;
  iVal1 = (**(CodePointer **)(*globalData_005ca10c + 0x2c))(globalData_005ca10c,stackArr_700,stackArr_584);
  if (iVal1 != 0) {
    Game_DataSymbolLoad(stackArr_414,string_Couldn_t_get_driver_caps_00542488);
    uVal2 = DDraw_GetErrorString(iVal1);
    Error_Show(string_s_DirectX_error_message_s_005422a4,stackArr_414,uVal2);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  Game_DataSymbolLoad(arg1,string_Direct3D_hardware_caps_00542814);
  cPtr6 = string_sRasterization_caps_005427fc;
  iVal1 = arg1;
  iVal5 = arg1;
  Game_DataSymbolLoad();
  Game_DataSymbolLoad(arg1,string_s_ZBuffer_formats_005427e4,arg1,iVal5,cPtr6,iVal1);
  (**(CodePointer **)(*globalData_005ca110 + 0x18))(globalData_005ca110,uPtr4,Direct3D_ZBufferCapsCB,arg1);
  uPtrPtr3 = &globalPointer_globalData_0053b688;
  if ((stackU_7c4 & 0x40000) == 0) {
    uPtrPtr3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(arg1,string_s_WBuffer_s_005427c4,arg1,uPtrPtr3);
  uPtrPtr3 = &globalPointer_globalData_0053b688;
  if ((stackU_7c4 & 0x4000) == 0) {
    uPtrPtr3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(arg1,string_s_Depth_bias_s_005427a4,arg1,uPtrPtr3);
  uPtrPtr3 = &globalPointer_globalData_0053b688;
  if ((stackU_7c4 & 0x200000) == 0) {
    uPtrPtr3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(arg1,string_s_ZFog_s_00542784,arg1,uPtrPtr3);
  uPtrPtr3 = &globalPointer_globalData_0053b688;
  if ((stackU_7c4 & 0x100000) == 0) {
    uPtrPtr3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(arg1,string_s_WFog_s_00542764,arg1,uPtrPtr3);
  uPtrPtr3 = &globalPointer_globalData_0053b688;
  if ((stackU_7c4 & 0x10000) == 0) {
    uPtrPtr3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(arg1,string_s_Range_fog_s_00542744,arg1,uPtrPtr3);
  uPtrPtr3 = &globalPointer_globalData_0053b688;
  if ((stackU_7c4 & 0x100) == 0) {
    uPtrPtr3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(arg1,string_s_Per_pixel_fog_s_00542724,arg1,uPtrPtr3);
  uPtrPtr3 = &globalPointer_globalData_0053b688;
  if ((stackU_7c4 & 0x80) == 0) {
    uPtrPtr3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(arg1,string_s_Per_vertex_fog_s_00542704,arg1,uPtrPtr3);
  uPtrPtr3 = &globalPointer_globalData_0053b688;
  if ((stackU_7c4 & 0x8000) == 0) {
    uPtrPtr3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(arg1,string_s_Scene_capture_s_005426e4,arg1,uPtrPtr3);
  uPtrPtr3 = &globalPointer_globalData_0053b688;
  if ((stackU_7c4 & 0x80000) == 0) {
    uPtrPtr3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(arg1,string_s_Transp_sorting_s_005426c4,arg1,uPtrPtr3);
  uPtrPtr3 = &globalPointer_globalData_0053b688;
  if ((stackU_7c4 & 0x800) == 0) {
    uPtrPtr3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(arg1,string_s_Antialiasing_s_005426a4,arg1,uPtrPtr3);
  uPtrPtr3 = &globalPointer_globalData_0053b688;
  if ((stackU_7c4 & 0x20000) == 0) {
    uPtrPtr3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(arg1,string_s_Anisotropic_filtering_s_00542684,arg1,uPtrPtr3);
  uPtrPtr3 = &globalPointer_globalData_0053b688;
  if ((stackU_7c4 & 0x2000) == 0) {
    uPtrPtr3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(arg1,string_s_Mipmap_lod_bias_s_00542664,arg1,uPtrPtr3);
  uPtrPtr3 = &globalPointer_globalData_0053b688;
  if ((stackU_7c4 & 0x20) == 0) {
    uPtrPtr3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(arg1,string_s_Subpixel_rasterizing_s_00542644,arg1,uPtrPtr3);
  Game_DataSymbolLoad(arg1,string_sTexture_caps_00542634,arg1);
  uPtrPtr3 = &globalPointer_globalData_0053b688;
  if ((stackU_7ac & 2) == 0) {
    uPtrPtr3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(arg1,string_s_Must_have_size_2_x_s_00542614,arg1,uPtrPtr3);
  uPtrPtr3 = &globalPointer_globalData_0053b688;
  if ((stackU_7ac & 0x100) == 0) {
    uPtrPtr3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(arg1,string_s_Can_have_size_not_2_x_s_005425f4,arg1,uPtrPtr3);
  Game_DataSymbolLoad(arg1,string_sResources_in_use_005425e0,arg1);
  Game_DataSymbolLoad(arg1,string_s_Textures_created_d_005425c0,arg1,globalData_005ca124);
  Game_DataSymbolLoad(arg1,string_s_Texture_footprint_2f_mb_0054259c,arg1,
                      (double)((float)_globalData_005ca128 * 9.536743e-07));
  Game_DataSymbolLoad(arg1,string_s_VRAM_usage_2f_mb_00542578,arg1,
                      (double)((float)(uint32_t)(stackI_6e0 - stackI_6dc) * 9.536743e-07));
  return;
}
