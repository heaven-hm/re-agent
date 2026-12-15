/*
 * Project I.G.I. (2000) - decompiled function 004927B0
 *
 * Name      : DisplayRender_ProcessCouldntgetdevice
 * Module    : displayrender
 * Signature : void DisplayRender_ProcessCouldntgetdevice(int32_t parameter1)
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

void DisplayRender_ProcessCouldntgetdevice(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint8_t **unsignedPointerPointer3;
  uint32_t *unsignedPointer4;
  int32_t integerValue5;
  char *codePointer6;
  uint8_t stackArray_7e4 [32];
  uint32_t stackUnsignedValue_7c4;
  uint32_t stackUnsignedValue_7ac;
  uint32_t stackArray_700 [8];
  int32_t stackIntegerValue_6e0;
  int32_t stackIntegerValue_6dc;
  uint32_t stackArray_584 [92];
  uint8_t stackArray_414 [12];
  uint8_t stackArray_408 [1032];

  unsignedPointer4 = &globalData_005349e0;
  if (globalData_00bcad74 == 0) {
    unsignedPointer4 = &globalData_00534a00;
  }
  *(uint32_t *)(parameter1 + 10000) = 0xabcd1234;
  integerValue1 = (**(CodePointer **)(*globalData_005ca114 + 0xc))(globalData_005ca114,stackArray_7e4);
  if (integerValue1 != 0) {
    Game_DataSymbolLoad(stackArray_408,string_Couldn_t_get_device_caps_00542844);
    unsignedValue2 = DDraw_GetErrorString(integerValue1);
    Error_Show(string_s_DirectX_error_message_s_005422a4,stackArray_408,unsignedValue2);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  stackArray_700[0] = 0x17c;
  stackArray_584[0] = 0x17c;
  integerValue1 = (**(CodePointer **)(*globalData_005ca10c + 0x2c))(globalData_005ca10c,stackArray_700,stackArray_584);
  if (integerValue1 != 0) {
    Game_DataSymbolLoad(stackArray_414,string_Couldn_t_get_driver_caps_00542488);
    unsignedValue2 = DDraw_GetErrorString(integerValue1);
    Error_Show(string_s_DirectX_error_message_s_005422a4,stackArray_414,unsignedValue2);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  Game_DataSymbolLoad(parameter1,string_Direct3D_hardware_caps_00542814);
  codePointer6 = string_sRasterization_caps_005427fc;
  integerValue1 = parameter1;
  integerValue5 = parameter1;
  Game_DataSymbolLoad();
  Game_DataSymbolLoad(parameter1,string_s_ZBuffer_formats_005427e4,parameter1,integerValue5,codePointer6,integerValue1);
  (**(CodePointer **)(*globalData_005ca110 + 0x18))(globalData_005ca110,unsignedPointer4,Direct3D_ZBufferCapsCB,parameter1);
  unsignedPointerPointer3 = &globalPointer_globalData_0053b688;
  if ((stackUnsignedValue_7c4 & 0x40000) == 0) {
    unsignedPointerPointer3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(parameter1,string_s_WBuffer_s_005427c4,parameter1,unsignedPointerPointer3);
  unsignedPointerPointer3 = &globalPointer_globalData_0053b688;
  if ((stackUnsignedValue_7c4 & 0x4000) == 0) {
    unsignedPointerPointer3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(parameter1,string_s_Depth_bias_s_005427a4,parameter1,unsignedPointerPointer3);
  unsignedPointerPointer3 = &globalPointer_globalData_0053b688;
  if ((stackUnsignedValue_7c4 & 0x200000) == 0) {
    unsignedPointerPointer3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(parameter1,string_s_ZFog_s_00542784,parameter1,unsignedPointerPointer3);
  unsignedPointerPointer3 = &globalPointer_globalData_0053b688;
  if ((stackUnsignedValue_7c4 & 0x100000) == 0) {
    unsignedPointerPointer3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(parameter1,string_s_WFog_s_00542764,parameter1,unsignedPointerPointer3);
  unsignedPointerPointer3 = &globalPointer_globalData_0053b688;
  if ((stackUnsignedValue_7c4 & 0x10000) == 0) {
    unsignedPointerPointer3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(parameter1,string_s_Range_fog_s_00542744,parameter1,unsignedPointerPointer3);
  unsignedPointerPointer3 = &globalPointer_globalData_0053b688;
  if ((stackUnsignedValue_7c4 & 0x100) == 0) {
    unsignedPointerPointer3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(parameter1,string_s_Per_pixel_fog_s_00542724,parameter1,unsignedPointerPointer3);
  unsignedPointerPointer3 = &globalPointer_globalData_0053b688;
  if ((stackUnsignedValue_7c4 & 0x80) == 0) {
    unsignedPointerPointer3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(parameter1,string_s_Per_vertex_fog_s_00542704,parameter1,unsignedPointerPointer3);
  unsignedPointerPointer3 = &globalPointer_globalData_0053b688;
  if ((stackUnsignedValue_7c4 & 0x8000) == 0) {
    unsignedPointerPointer3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(parameter1,string_s_Scene_capture_s_005426e4,parameter1,unsignedPointerPointer3);
  unsignedPointerPointer3 = &globalPointer_globalData_0053b688;
  if ((stackUnsignedValue_7c4 & 0x80000) == 0) {
    unsignedPointerPointer3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(parameter1,string_s_Transp_sorting_s_005426c4,parameter1,unsignedPointerPointer3);
  unsignedPointerPointer3 = &globalPointer_globalData_0053b688;
  if ((stackUnsignedValue_7c4 & 0x800) == 0) {
    unsignedPointerPointer3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(parameter1,string_s_Antialiasing_s_005426a4,parameter1,unsignedPointerPointer3);
  unsignedPointerPointer3 = &globalPointer_globalData_0053b688;
  if ((stackUnsignedValue_7c4 & 0x20000) == 0) {
    unsignedPointerPointer3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(parameter1,string_s_Anisotropic_filtering_s_00542684,parameter1,unsignedPointerPointer3);
  unsignedPointerPointer3 = &globalPointer_globalData_0053b688;
  if ((stackUnsignedValue_7c4 & 0x2000) == 0) {
    unsignedPointerPointer3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(parameter1,string_s_Mipmap_lod_bias_s_00542664,parameter1,unsignedPointerPointer3);
  unsignedPointerPointer3 = &globalPointer_globalData_0053b688;
  if ((stackUnsignedValue_7c4 & 0x20) == 0) {
    unsignedPointerPointer3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(parameter1,string_s_Subpixel_rasterizing_s_00542644,parameter1,unsignedPointerPointer3);
  Game_DataSymbolLoad(parameter1,string_sTexture_caps_00542634,parameter1);
  unsignedPointerPointer3 = &globalPointer_globalData_0053b688;
  if ((stackUnsignedValue_7ac & 2) == 0) {
    unsignedPointerPointer3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(parameter1,string_s_Must_have_size_2_x_s_00542614,parameter1,unsignedPointerPointer3);
  unsignedPointerPointer3 = &globalPointer_globalData_0053b688;
  if ((stackUnsignedValue_7ac & 0x100) == 0) {
    unsignedPointerPointer3 = (uint8_t **)&globalData_0053b684;
  }
  Game_DataSymbolLoad(parameter1,string_s_Can_have_size_not_2_x_s_005425f4,parameter1,unsignedPointerPointer3);
  Game_DataSymbolLoad(parameter1,string_sResources_in_use_005425e0,parameter1);
  Game_DataSymbolLoad(parameter1,string_s_Textures_created_d_005425c0,parameter1,globalData_005ca124);
  Game_DataSymbolLoad(parameter1,string_s_Texture_footprint_2f_mb_0054259c,parameter1,
                      (double)((float)_globalData_005ca128 * 9.536743e-07));
  Game_DataSymbolLoad(parameter1,string_s_VRAM_usage_2f_mb_00542578,parameter1,
                      (double)((float)(uint32_t)(stackIntegerValue_6e0 - stackIntegerValue_6dc) * 9.536743e-07));
  return;
}
