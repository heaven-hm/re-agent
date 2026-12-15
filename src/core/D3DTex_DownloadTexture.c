/*
 * Project I.G.I. (2000) - decompiled function 0050AD90
 *
 * Name      : D3DTex_DownloadTexture
 * Module    : core
 * Signature : void D3DTex_DownloadTexture(int32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 0.895, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void D3DTex_DownloadTexture(int32_t *parameter1)
{
  uint32_t unsignedValue1;
  int32_t *pointerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  int32_t unaffectedRegister;
  int32_t integerValue6;
  int32_t *pointerValue7;
  int32_t integerValue8;
  int32_t *unaffectedRegister;
  int32_t integerValue9;
  long double floatValue10;
  int32_t *piStack_5c4;
  int32_t *piStack_5c0;
  int32_t *piStack_5bc;
  CodePointer *stackCodePointer_5b8;
  int32_t *piStack_5b4;
  int32_t stackIntegerValue_5b0;
  char *stackCodePointer_5ac;
  int32_t stackIntegerValue_598;
  int32_t *apiStack_594 [2];
  int32_t aiStack_58c [2];
  int32_t *piStack_584;
  int32_t stackIntegerValue_580;
  int32_t stackIntegerValue_574;
  uint8_t stackArray_544 [28];
  uint32_t stackUnsignedValue_528;
  uint32_t stackUnsignedValue_524;
  uint32_t stackUnsignedValue_520;
  uint32_t stackUnsignedValue_514;
  int32_t stackIntegerValue_510;
  uint32_t stackArray_4a4 [29];
  uint8_t stackArray_430 [8];
  uint8_t stackArray_428 [1064];

  if ((parameter1[10] != 0) &&
     ((unsignedValue1 = parameter1[6], (~(unsignedValue1 - 1) & unsignedValue1) != unsignedValue1 ||
      (unsignedValue1 = parameter1[7], (~(unsignedValue1 - 1) & unsignedValue1) != unsignedValue1)))) {
    stackCodePointer_5ac = string_Trying_to_download_mipmap_textur_0054ea5c;
    stackIntegerValue_5b0 = 0x50add7;
    Error_Show();
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  stackCodePointer_5ac = (char *)0x0;
  stackIntegerValue_5b0 = 0;
  piStack_5b4 = globalData_005ca114;
  stackCodePointer_5b8 = (CodePointer *)0x50adee;
  (**(CodePointer **)(*globalData_005ca114 + 0x8c))();
  stackCodePointer_5b8 = (CodePointer *)0x0;
  piStack_5bc = (int32_t *)0x1;
  piStack_5c0 = globalData_005ca114;
  piStack_5c4 = (int32_t *)0x50ae00;
  (**(CodePointer **)(*globalData_005ca114 + 0x8c))();
  piStack_5c4 = (int32_t *)0x4;
  integerValue3 = Mem_Alloc(parameter1[7] * parameter1[6] * 8);
  stackIntegerValue_5b0 = parameter1[6];
  integerValue8 = parameter1[7];
  integerValue6 = parameter1[0xb];
  integerValue5 = parameter1[3];
  stackCodePointer_5ac = (char *)integerValue3;
label_0050ae33:
  if (0x42 < parameter1[8] - 1U) {
switchTable_0050ae48_caseD_6:
    piStack_5c4 = (int32_t *)string_Unsupported_texture_format_0054ea2c;
    Error_Show();
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  integerValue9 = integerValue5 >> 1;
  switch(parameter1[8]) {
  case 1:
    piStack_5c4 = (int32_t *)0x0;
    Pixel_8To32(stackCodePointer_5ac,stackIntegerValue_5b0,integerValue8,0,integerValue6,*(uint32_t *)(parameter1[1] + 8),integerValue5,integerValue8);
    break;
  case 2:
    piStack_5c4 = (int32_t *)0x0;
    Pixel_1555To32(stackCodePointer_5ac,stackIntegerValue_5b0,integerValue8,integerValue6,integerValue9,integerValue8);
    break;
  case 3:
  case 4:
  case 0x43:
    piStack_5c4 = (int32_t *)0x0;
    Pixel_Copy32(stackCodePointer_5ac,stackIntegerValue_5b0,integerValue8,integerValue6,integerValue5 >> 2,integerValue8);
    break;
  case 5:
    piStack_5c4 = (int32_t *)0x0;
    Pixel_565To32(stackCodePointer_5ac,stackIntegerValue_5b0,integerValue8,integerValue6,integerValue9,integerValue8);
    break;
  default:
    goto switchTable_0050ae48_caseD_6;
  }
  integerValue6 = integerValue6 + integerValue8 * integerValue5;
  integerValue5 = integerValue8 * stackIntegerValue_5b0;
  stackIntegerValue_5b0 = stackIntegerValue_5b0 >> 1;
  stackCodePointer_5ac = (char *)((int32_t)stackCodePointer_5ac + integerValue5 * 4);
  integerValue8 = integerValue8 >> 1;
  if ((((*(uint8_t *)(parameter1 + 8) & 0x40) != 0) && (0 < stackIntegerValue_5b0)) && (0 < integerValue8)) {
    integerValue5 = integerValue9;
    goto label_0050ae33;
  }
  piStack_5c4 = (int32_t *)parameter1[7];
  floatValue10 = (long double)D3DTex_AlphaCoverage(integerValue3,parameter1[6]);
  integerValue8 = 0;
  *(float *)(*parameter1 + 0x18) = (float)floatValue10;
  if (*(int32_t *)(*parameter1 + 0x20) != 0) {
    globalData_00a7ceb4 = globalData_00a7ceb4 + -1;
    piStack_5c4 = *(int32_t **)(*parameter1 + 0x20);
    _globalData_005ca128 = Physics_CouldnTGetSurfaceDes();
    _globalData_005ca128 = globalData_00a7ceb8 - _globalData_005ca128;
    globalData_005ca124 = globalData_00a7ceb4;
    piStack_5c4 = *(int32_t **)(*parameter1 + 0x20);
    globalData_00a7ceb8 = _globalData_005ca128;
    (**(CodePointer **)(*piStack_5c4 + 8))();
    *(uint32_t *)(*parameter1 + 0x20) = 0;
  }
  pointerValue7 = aiStack_58c;
  for (integerValue6 = 0x1f; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *pointerValue7 = 0;
    pointerValue7 = pointerValue7 + 1;
  }
  aiStack_58c[0] = 0x7c;
  aiStack_58c[1] = 0x1007;
  stackUnsignedValue_524 = 0x1000;
  stackUnsignedValue_520 = 8;
  if ((globalData_00bcac00 & 0x80000) != 0) {
    stackUnsignedValue_520 = 0x18;
  }
  if ((parameter1[10] == 0) && ((globalData_00bcac5c & 0x100) != 0)) {
    stackIntegerValue_580 = parameter1[6];
    piStack_584 = (int32_t *)parameter1[7];
    *(uint32_t *)(*parameter1 + 0x10) = 0x3f800000;
    *(uint32_t *)(*parameter1 + 0x14) = 0x3f800000;
  }
  else {
    integerValue6 = parameter1[6];
    unaffectedRegister = parameter1[7];
    if (parameter1[10] != 0) {
      integerValue6 = integerValue6 >> ((uint8_t)unaffectedRegister & 0x1f);
      unaffectedRegister = unaffectedRegister >> ((uint8_t)unaffectedRegister & 0x1f);
      if (integerValue6 < 2) {
        integerValue6 = 1;
      }
      if (unaffectedRegister < 2) {
        unaffectedRegister = 1;
      }
    }
    piStack_5c4 = aiStack_58c + -5;
    unsignedValue4 = Texture_GetSizeId();
    unsignedValue4 = Direct3D_GetRenderMode(unsignedValue4);
    RenderMode_Call(unsignedValue4);
    stackIntegerValue_580 = stackIntegerValue_598;
    piStack_584 = apiStack_594[0];
    *(float *)(*parameter1 + 0x10) = (float)integerValue6 / (float)stackIntegerValue_598;
    *(float *)(*parameter1 + 0x14) = (float)unaffectedRegister / (float)(int32_t)apiStack_594[0];
  }
  if (globalData_00a7ceac != -1) {
    aiStack_58c[1] = aiStack_58c[1] | 0x100000;
    piStack_5c4 = (int32_t *)0x50b073;
    stackUnsignedValue_514 = Texture_GetActiveTMU();
  }
  if (parameter1[10] != 0) {
    stackUnsignedValue_524 = stackUnsignedValue_524 | 0x400008;
    aiStack_58c[1] = aiStack_58c[1] | 0x20000;
    piStack_5c4 = piStack_584;
    stackIntegerValue_574 = D3DTex_MipLevels(stackIntegerValue_580);
    if (stackIntegerValue_574 + -1 <= (int32_t)unaffectedRegister) {
      unaffectedRegister = (int32_t *)(stackIntegerValue_574 + -1);
    }
  }
  piStack_5c4 = *(int32_t **)(*parameter1 + 0x18);
  D3DTex_FindFormat(stackArray_544,parameter1[8],parameter1[9]);
  piStack_5c4 = (int32_t *)0x0;
  integerValue6 = (**(CodePointer **)(*globalData_005ca10c + 0x18))(globalData_005ca10c,aiStack_58c,*parameter1 + 0x20);
  if (integerValue6 != 0) {
    Game_DataSymbolLoad(stackArray_428,string_Couldn_t_create_texture_surface_005422f0);
    unsignedValue4 = DDraw_GetErrorString(integerValue6);
    Error_Show(string_s_DirectX_error_message_s_005422a4,stackArray_428,unsignedValue4);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  stackArray_4a4[0] = 0x7c;
  integerValue6 = (**(CodePointer **)(**(int32_t **)(*parameter1 + 0x20) + 0x58))(*(int32_t **)(*parameter1 + 0x20),stackArray_4a4);
  if (integerValue6 != 0) {
    Game_DataSymbolLoad(stackArray_430,string_Couldn_t_get_surface_description_0054ea08);
    unsignedValue4 = DDraw_GetErrorString(integerValue6);
    Error_Show(string_s_DirectX_error_message_s_005422a4,stackArray_430,unsignedValue4);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  integerValue6 = parameter1[6];
  integerValue5 = parameter1[7];
  if (parameter1[10] != 0) {
    if ((*(uint8_t *)(parameter1 + 8) & 0x40) != 0) {
      piStack_5c4 = *(int32_t **)(*parameter1 + 0x20);
      piStack_5b4 = (int32_t *)0x0;
      stackCodePointer_5b8 = Game_Start;
      stackIntegerValue_5b0 = 0;
      stackCodePointer_5ac = (char *)0x0;
      piStack_5bc = unaffectedRegister;
      if (integerValue6 == 0) goto label_0050b407;
      do {
        if ((integerValue5 == 0) || (aiStack_58c[0] + (int32_t)piStack_5c0 <= integerValue8)) break;
        if (((int32_t)piStack_5c0 <= integerValue8) &&
           ((Physics_CouldnTGetSurfacedes(piStack_5c4,integerValue6,integerValue5,piStack_5bc,integerValue6,integerValue5),
            integerValue8 != aiStack_58c[0] + -1 + (int32_t)piStack_5c0 &&
            (integerValue3 = (**(CodePointer **)(*piStack_5c4 + 0x30))(piStack_5c4,&stackCodePointer_5b8,&piStack_5c4),
            integerValue3 != 0)))) {
          Game_DataSymbolLoad(stackArray_430,string_Couldn_t_get_mipmap_0054ea48);
          unsignedValue4 = DDraw_GetErrorString(integerValue3);
          Error_Show(string_s_DirectX_error_message_s_005422a4,stackArray_430,unsignedValue4);
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        integerValue3 = integerValue5 * integerValue6;
        integerValue6 = integerValue6 >> 1;
        integerValue5 = integerValue5 >> 1;
        piStack_5bc = piStack_5bc + integerValue3;
        integerValue8 = integerValue8 + 1;
      } while (integerValue6 != 0);
      goto label_0050b407;
    }
    if (parameter1[10] != 0) {
      piStack_5bc = *(int32_t **)(*parameter1 + 0x20);
      piStack_5b4 = (int32_t *)0x0;
      stackIntegerValue_5b0 = 0;
      stackCodePointer_5b8 = Game_Start;
      stackCodePointer_5ac = (char *)0x0;
      stackUnsignedValue_528 = 0x7c;
      integerValue8 = (**(CodePointer **)(*piStack_5bc + 0x58))(piStack_5bc,&stackUnsignedValue_528);
      if (integerValue8 != 0) {
        Game_DataSymbolLoad(stackArray_430,string_Couldn_t_get_surface_description_0054ea08);
        unsignedValue4 = DDraw_GetErrorString(integerValue8);
        Error_Show(string_s_DirectX_error_message_s_005422a4,stackArray_430,unsignedValue4);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      piStack_5c4 = (int32_t *)0x0;
      pointerValue7 = unaffectedRegister;
      if (0 < stackIntegerValue_510 + (int32_t)piStack_5c0) {
        do {
          if ((((int32_t)piStack_5c0 <= (int32_t)piStack_5c4) &&
              (Physics_CouldnTGetSurfacedes(piStack_5bc,integerValue6,integerValue5,pointerValue7,integerValue6,integerValue5),
              piStack_5c4 != (int32_t *)(aiStack_58c[0] + -1 + (int32_t)piStack_5c0))) &&
             (integerValue8 = (**(CodePointer **)(*piStack_5bc + 0x30))(piStack_5bc,&stackCodePointer_5b8,&piStack_5bc),
             integerValue8 != 0)) {
            Game_DataSymbolLoad(stackArray_430,string_Couldn_t_get_mipmap_0054ea48);
            unsignedValue4 = DDraw_GetErrorString(integerValue8);
            Error_Show(string_s_DirectX_error_message_s_005422a4,stackArray_430,unsignedValue4);
            do {
                    // WARNING: Do nothing block with infinite loop
            } while( true );
          }
          pointerValue2 = pointerValue7 + integerValue5 * integerValue6;
          Pixel_Halve32(pointerValue7 + integerValue5 * integerValue6,pointerValue7,integerValue6,integerValue5);
          pointerValue7 = pointerValue2;
          integerValue6 = integerValue6 >> 1;
          integerValue5 = integerValue5 >> 1;
          piStack_5c4 = (int32_t *)((int32_t)piStack_5c4 + 1);
        } while ((int32_t)piStack_5c4 < stackIntegerValue_510 + (int32_t)piStack_5c0);
      }
      goto label_0050b407;
    }
  }
  Physics_CouldnTGetSurfacedes
            (*(uint32_t *)(*parameter1 + 0x20),stackIntegerValue_598,unaffectedRegister,unaffectedRegister,integerValue6,integerValue5);
label_0050b407:
  Mem_Free(unaffectedRegister);
  globalData_00a7ceb4 = globalData_00a7ceb4 + 1;
  integerValue8 = Physics_CouldnTGetSurfaceDes(*(uint32_t *)(*parameter1 + 0x20));
  globalData_00a7ceb8 = globalData_00a7ceb8 + integerValue8;
  globalData_005ca124 = globalData_00a7ceb4;
  _globalData_005ca128 = globalData_00a7ceb8;
  return;
}
