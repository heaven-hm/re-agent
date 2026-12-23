/*
 * Project I.G.I. (2000) - decompiled function 004927B0
 *
 * Name      : Direct3D_GetGFXCaps
 * Module    : d3d
 * Signature : void Direct3D_GetGFXCaps(char * text)
 * Evidence  : CFG gate PASS, structural score 0.333, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

void Direct3D_GetGFXCaps(char * text)
{
  int32_t out = (int32_t)igi_guest_addr((const void *)(text));
  int32_t intValue1;
  uint32_t errorString;
  uint8_t ** uintPtrPtr3;
  uint32_t * uintPtr4;
  int32_t intValue5;
  char * charPtr6;
  uint8_t stackBytes_7e4 [32];
  uint32_t stackUint_7c4;
  uint32_t stackUint_7ac;
  uint32_t stackBytes_700 [8];
  int32_t stackInt_6e0;
  int32_t stackInt_6dc;
  uint32_t stackBytes_584 [92];
  uint8_t stackBytes_414 [12];
  uint8_t stackBytes_408 [1032];

  uintPtr4 = &globalData_005349e0;
  if (globalData_00bcad74 == 0) {
    uintPtr4 = &globalData_00534a00;
  }
  *(uint32_t *)(out + 10000) = 0xabcd1234;
  intValue1 = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0xc))(globalData_005ca114,stackBytes_7e4);
  if (intValue1 != 0) {
    Game_DataSymbolLoad(stackBytes_408,string_Couldn_t_get_device_caps_00542844);
    errorString = DDraw_GetErrorString(intValue1);
    Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), stackBytes_408, errorString);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  stackBytes_700[0] = 0x17c;
  stackBytes_584[0] = 0x17c;
  intValue1 = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca10c)) + 0x2c))(globalData_005ca10c,stackBytes_700,stackBytes_584);
  if (intValue1 != 0) {
    Game_DataSymbolLoad(stackBytes_414,string_Couldn_t_get_driver_caps_00542488);
    errorString = DDraw_GetErrorString(intValue1);
    Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), stackBytes_414, errorString);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  Game_DataSymbolLoad(out,string_Direct3D_hardware_caps_00542814);
  charPtr6 = string_sRasterization_caps_005427fc;
  intValue1 = out;
  intValue5 = out;
  Game_DataSymbolLoad();
  Game_DataSymbolLoad(out,string_s_ZBuffer_formats_005427e4,out,intValue5,charPtr6,intValue1);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca110)) + 0x18))(globalData_005ca110,uintPtr4,Direct3D_ZBufferCapsCB,out);
  uintPtrPtr3 = &globalPointer_globalData_0053b688;
  if ((stackUint_7c4 & 0x40000) == 0) {
    uintPtrPtr3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(out,string_s_WBuffer_s_005427c4,out,uintPtrPtr3);
  uintPtrPtr3 = &globalPointer_globalData_0053b688;
  if ((stackUint_7c4 & 0x4000) == 0) {
    uintPtrPtr3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(out,string_s_Depth_bias_s_005427a4,out,uintPtrPtr3);
  uintPtrPtr3 = &globalPointer_globalData_0053b688;
  if ((stackUint_7c4 & 0x200000) == 0) {
    uintPtrPtr3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(out,string_s_ZFog_s_00542784,out,uintPtrPtr3);
  uintPtrPtr3 = &globalPointer_globalData_0053b688;
  if ((stackUint_7c4 & 0x100000) == 0) {
    uintPtrPtr3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(out,string_s_WFog_s_00542764,out,uintPtrPtr3);
  uintPtrPtr3 = &globalPointer_globalData_0053b688;
  if ((stackUint_7c4 & 0x10000) == 0) {
    uintPtrPtr3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(out,string_s_Range_fog_s_00542744,out,uintPtrPtr3);
  uintPtrPtr3 = &globalPointer_globalData_0053b688;
  if ((stackUint_7c4 & 0x100) == 0) {
    uintPtrPtr3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(out,string_s_Per_pixel_fog_s_00542724,out,uintPtrPtr3);
  uintPtrPtr3 = &globalPointer_globalData_0053b688;
  if ((stackUint_7c4 & 0x80) == 0) {
    uintPtrPtr3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(out,string_s_Per_vertex_fog_s_00542704,out,uintPtrPtr3);
  uintPtrPtr3 = &globalPointer_globalData_0053b688;
  if ((stackUint_7c4 & 0x8000) == 0) {
    uintPtrPtr3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(out,string_s_Scene_capture_s_005426e4,out,uintPtrPtr3);
  uintPtrPtr3 = &globalPointer_globalData_0053b688;
  if ((stackUint_7c4 & 0x80000) == 0) {
    uintPtrPtr3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(out,string_s_Transp_sorting_s_005426c4,out,uintPtrPtr3);
  uintPtrPtr3 = &globalPointer_globalData_0053b688;
  if ((stackUint_7c4 & 0x800) == 0) {
    uintPtrPtr3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(out,string_s_Antialiasing_s_005426a4,out,uintPtrPtr3);
  uintPtrPtr3 = &globalPointer_globalData_0053b688;
  if ((stackUint_7c4 & 0x20000) == 0) {
    uintPtrPtr3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(out,string_s_Anisotropic_filtering_s_00542684,out,uintPtrPtr3);
  uintPtrPtr3 = &globalPointer_globalData_0053b688;
  if ((stackUint_7c4 & 0x2000) == 0) {
    uintPtrPtr3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(out,string_s_Mipmap_lod_bias_s_00542664,out,uintPtrPtr3);
  uintPtrPtr3 = &globalPointer_globalData_0053b688;
  if ((stackUint_7c4 & 0x20) == 0) {
    uintPtrPtr3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(out,string_s_Subpixel_rasterizing_s_00542644,out,uintPtrPtr3);
  Game_DataSymbolLoad(out,string_sTexture_caps_00542634,out);
  uintPtrPtr3 = &globalPointer_globalData_0053b688;
  if ((stackUint_7ac & 2) == 0) {
    uintPtrPtr3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(out,string_s_Must_have_size_2_x_s_00542614,out,uintPtrPtr3);
  uintPtrPtr3 = &globalPointer_globalData_0053b688;
  if ((stackUint_7ac & 0x100) == 0) {
    uintPtrPtr3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(out,string_s_Can_have_size_not_2_x_s_005425f4,out,uintPtrPtr3);
  Game_DataSymbolLoad(out,string_sResources_in_use_005425e0,out);
  Game_DataSymbolLoad(out,string_s_Textures_created_d_005425c0,out,globalData_005ca124);
  Game_DataSymbolLoad(out,string_s_Texture_footprint_2f_mb_0054259c,out,
                      (double)((float)_globalData_005ca128 * 9.536743e-07));
  Game_DataSymbolLoad(out,string_s_VRAM_usage_2f_mb_00542578,out,
                      (double)((float)(uint32_t)(stackInt_6e0 - stackInt_6dc) * 9.536743e-07));
  return;

}
