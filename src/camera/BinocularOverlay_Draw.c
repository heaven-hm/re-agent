/*
 * Project I.G.I. (2000) - decompiled function 00471480
 *
 * Name      : BinocularOverlay_Draw
 * Module    : camera
 * Signature : void BinocularOverlay_Draw(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.818, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void BinocularOverlay_Draw(int32_t parameter1)
{
  float floatValue1;
  double doubleValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  int32_t integerValue8;
  int32_t integerValue9;
  uint32_t unsignedValue10;
  char *codePointer11;
  int32_t integerValue12;
  uint8_t *unsignedPointer13;
  uint32_t *unsignedPointer14;
  double *doublePointer15;
  int32_t integerValue16;
  char *codePointer17;
  int32_t integerValue18;
  uint32_t unsignedValue19;
  uint8_t *unsignedPointer20;
  int32_t integerValue21;
  float localValue_164;
  double localValue_15c;
  double localValue_13c;
  double localValue_134;
  double localValue_12c;
  uint8_t localValue_124 [4];
  uint8_t localValue_120 [4];
  int32_t localValue_11c;
  int32_t localValue_118;
  uint32_t localValue_114;
  uint32_t localValue_110;
  uint8_t localValue_10c [4];
  double localValue_108;
  double localValue_100;
  double localValue_f8;
  uint8_t localValue_f0 [88];
  int32_t localValue_98;
  double localValue_90;
  uint8_t localValue_80 [128];

  integerValue8 = Display_GetActiveMode();
  integerValue8 = *(int32_t *)(integerValue8 + 4);
  integerValue9 = Display_GetActiveMode();
  integerValue9 = *(int32_t *)(integerValue9 + 8);
  localValue_11c = parameter1;
  localValue_118 = *(int32_t *)(parameter1 + 0x14);
  floatValue1 = *(float *)(parameter1 + 0x7c);
  localValue_114 = *(uint32_t *)(localValue_118 + 0x14);
  unsignedPointer14 = (uint32_t *)(parameter1 + 0x60);
  doublePointer15 = &localValue_108;
  for (integerValue12 = 6; integerValue12 != 0; integerValue12 = integerValue12 + -1) {
    *(uint32_t *)doublePointer15 = *unsignedPointer14;
    unsignedPointer14 = unsignedPointer14 + 1;
    doublePointer15 = (double *)((int32_t)doublePointer15 + 4);
  }
  localValue_13c = (double)floatValue1;
  localValue_134 = (double)*(float *)(parameter1 + 0x80);
  localValue_12c = (double)*(float *)(parameter1 + 0x84);
  localValue_110 = 0x3f800000;
  integerValue12 = AppContext_IsUSA();
  if (integerValue12 == 0) {
    doubleValue2 = 1000.0;
  }
  else {
    doubleValue2 = 914.4000000000001;
  }
  localValue_13c = doubleValue2 * localValue_13c * 4096.0;
  integerValue12 = AppContext_IsUSA();
  if (integerValue12 == 0) {
    doubleValue2 = 1000.0;
  }
  else {
    doubleValue2 = 914.4000000000001;
  }
  localValue_134 = doubleValue2 * localValue_134 * 4096.0;
  integerValue12 = AppContext_IsUSA();
  if (integerValue12 == 0) {
    doubleValue2 = 1000.0;
  }
  else {
    doubleValue2 = 914.4000000000001;
  }
  unsignedPointer20 = localValue_120;
  unsignedValue19 = 0xffffffff;
  localValue_13c = localValue_108 + localValue_13c;
  localValue_134 = localValue_100 + localValue_134;
  localValue_12c = localValue_f8 + doubleValue2 * localValue_12c * 4096.0;
  unsignedValue10 = Game_GetEvent7();
  unsignedValue10 = Game_GetWorld(localValue_f0,&localValue_108,&localValue_13c,1,unsignedValue10,unsignedPointer20,unsignedValue19);
  Coll_Lines(unsignedValue10);
  integerValue12 = Resource_Find(string_weapons_strings_Binoculars_range_005402d8);
  if (integerValue12 == 0) {
    codePointer11 = string_RANGE_005402d0;
  }
  else {
    codePointer11 = (char *)Resource_Load();
  }
  if (localValue_98 == 0) {
    integerValue12 = AppContext_IsUSA();
    unsignedPointer13 = &globalData_005402cc;
    if (integerValue12 == 0) {
      unsignedPointer13 = &globalData_005402c8;
    }
    integerValue12 = AppContext_IsUSA(unsignedPointer13);
    localValue_15c = (double)((-(uint32_t)(integerValue12 != 0) & 2000) + 1000);
    codePointer17 = string_s_0_f_s_005402b0;
  }
  else {
    localValue_15c = localValue_90 * 0.000244140625;
    integerValue12 = AppContext_IsUSA();
    unsignedPointer13 = &globalData_005402cc;
    if (integerValue12 == 0) {
      unsignedPointer13 = &globalData_005402c8;
    }
    integerValue12 = AppContext_IsUSA();
    if (integerValue12 != 0) {
      localValue_15c = localValue_15c * 3.280839895;
    }
    codePointer17 = string_s_0_f_s_005402bc;
  }
  Game_DataSymbolLoad(localValue_80,codePointer17,codePointer11,localValue_15c,unsignedPointer13);
  unsignedValue10 = *(uint32_t *)(parameter1 + 0x20);
  unsignedPointer20 = localValue_80;
  Text_SetString();
  floatValue1 = (float)integerValue8;
  *(float *)(*(int32_t *)(parameter1 + 0x20) + 4) = floatValue1 * 0.378125;
  floatValue3 = (float)integerValue9;
  integerValue12 = Text_GetHeight(*(uint32_t *)(parameter1 + 0x20),unsignedValue10,unsignedPointer20);
  *(float *)(*(int32_t *)(parameter1 + 0x20) + 8) = floatValue3 * 0.55 - (float)integerValue12;
  Text_DrawAlt(*(uint32_t *)(parameter1 + 0x20));
  Vec3_ToAngles(parameter1 + 0x7c,localValue_124,localValue_10c);
  BinocularOverlay_DrawCompass(parameter1);
  localValue_164 = floatValue1 * 0.125;
  integerValue12 = parameter1 + 0x2b54;
  integerValue16 = 0xc;
  floatValue4 = floatValue1 * 0.1875 * 0.083333336;
  do {
    integerValue21 = parameter1 + 0x138;
    integerValue18 = integerValue12;
    Weapon_CycleFireMode();
    Weapon_CheckAmmo(integerValue12,localValue_164,floatValue3 * 0.7625,floatValue4 - floatValue1 * 0.009375,floatValue3 * 0.125,0,0,
                     integerValue18,integerValue21);
    localValue_164 = floatValue4 + localValue_164;
    integerValue12 = integerValue12 + 0x14;
    integerValue16 = integerValue16 + -1;
  } while (integerValue16 != 0);
  integerValue12 = Sprite_Width(globalData_005be344 + 0x18);
  floatValue4 = floatValue1 / (float)integerValue12;
  floatValue5 = floatValue3 + floatValue4;
  floatValue6 = floatValue1 * 0.5;
  floatValue7 = -floatValue4;
  QVertex_DrawQuad(globalData_005be344 + 0x18,floatValue7,floatValue7,floatValue6,floatValue7,floatValue7,floatValue5,floatValue6,floatValue5,0x43000000,
                   0x43000000,0x43000000,0,0x1000000,0);
  QVertex_DrawQuad(globalData_005be344 + 0x18,floatValue1 + floatValue4,floatValue7,floatValue6,floatValue7,floatValue1 + floatValue4,floatValue5,floatValue6,
                   floatValue5,0x43000000,0x43000000,0x43000000,0,0x1000000,0);
  floatValue4 = (float)(integerValue9 / 2);
  floatValue5 = (float)(integerValue8 / 2);
  QVertex_DrawPolyline
            (&globalData_00534070,4,floatValue5 - floatValue1 * 0.09375,floatValue4,0x3f800000,0,0x42c80000,0,0x3f000000,0,
             floatValue1 * 0.015625,floatValue3 * 0.020833334,0x80000,0);
  QVertex_DrawPolyline
            (&globalData_00534070,4,floatValue1 * 0.09375 + floatValue5,floatValue4,0x3f800000,0,0x42c80000,0,0x3f000000,0,
             floatValue1 * -0.015625,floatValue3 * -0.020833334,0x80000,0);
  QVertex_DrawLine(0,floatValue4,0x3f800000,floatValue1,floatValue4,0x3f800000,0,0x42000000,0,0,0x42000000,0,
                   0x3f000000,0x80000,0);
  QVertex_DrawLine(floatValue5,0,0x3f800000,floatValue5,floatValue3,0x3f800000,0,0x42000000,0,0,0x42000000,0,
                   0x3f000000,0x80000,0);
  BinocularOverlay_TrackMovement(parameter1);
  return;
}
