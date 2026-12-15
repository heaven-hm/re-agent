/*
 * Project I.G.I. (2000) - decompiled function 005235A0
 *
 * Name      : LightmapInfo_MakeName
 * Module    : fx
 * Signature : void LightmapInfo_MakeName(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void LightmapInfo_MakeName(int32_t parameter1)
{
  bool byteValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint8_t localValue_100 [256];

  integerValue4 = 0;
  do {
    byteValue1 = false;
    Game_DataSymbolLoad(localValue_100,string_s_05d_0054f090,&globalPointer_globalData_0054f098,integerValue4);
    globalData_00a83b24 = localValue_100;
    globalData_00a83978 = 0;
    unsignedValue2 = Light_Lightmaps(WeatherWaterSky_Invoke6,0);
    Sys_IllegalDeviceNameInP(unsignedValue2);
    integerValue5 = 0;
    if (0 < globalData_00a83a08) {
      do {
        integerValue3 = Unresolved_004A5BB0(*(int32_t *)(*(int32_t *)(globalData_00a83a04 + integerValue5 * 4) * globalData_00a83a10 +
                                            globalData_00a83a00) + 0x78,localValue_100);
        if (integerValue3 != 0) {
          byteValue1 = true;
          break;
        }
        integerValue5 = integerValue5 + 1;
      } while (integerValue5 < globalData_00a83a08);
    }
    if ((globalData_00a83978 == 0) && (!byteValue1)) {
      Game_DataSymbolLoad(parameter1 + 0x78,string_s_05d_0054f090,&globalPointer_globalData_0054f098,integerValue4);
      return;
    }
    integerValue4 = integerValue4 + 1;
  } while( true );
}
