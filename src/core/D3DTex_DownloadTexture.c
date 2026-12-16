/*
 * Project I.G.I. (2000) - decompiled function 0050AD90
 *
 * Name      : D3DTex_DownloadTexture
 * Module    : core
 * Signature : void D3DTex_DownloadTexture(TextureDesc * d)
 * Evidence  : CFG gate PASS, structural score 0.895, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void D3DTex_DownloadTexture(TextureDesc * d)
{
  int32_t * data = (int32_t *)igi_ptr((uintptr_t)(d));
  uint32_t uintValue1;
  int32_t * ptrVal2;
  int32_t alloc;
  uint32_t sizeId;
  int32_t intValue5;
  int32_t unaffEBX;
  int32_t intValue6;
  int32_t * ptrVal7;
  int32_t intValue8;
  int32_t * unaffEDI;
  int32_t intValue9;
  long double floatValue10;
  int32_t * piStack_5c4;
  int32_t * piStack_5c0;
  int32_t * piStack_5bc;
  CodePointer * stackCharPtr_5b8;
  int32_t * piStack_5b4;
  int32_t stackInt_5b0;
  char * stackCharPtr_5ac;
  int32_t stackInt_598;
  int32_t * apiStack_594 [2];
  int32_t aiStack_58c [2];
  int32_t * piStack_584;
  int32_t stackInt_580;
  int32_t stackInt_574;
  uint8_t stackBytes_544 [28];
  uint32_t stackUint_528;
  uint32_t stackUint_524;
  uint32_t stackUint_520;
  uint32_t activeTMU;
  int32_t stackInt_510;
  uint32_t stackBytes_4a4 [29];
  uint8_t stackBytes_430 [8];
  uint8_t stackBytes_428 [1064];

  if ((data[10] != 0) &&
     ((uintValue1 = data[6], (~(uintValue1 - 1) & uintValue1) != uintValue1 ||
      (uintValue1 = data[7], (~(uintValue1 - 1) & uintValue1) != uintValue1)))) {
    stackCharPtr_5ac = string_Trying_to_download_mipmap_textur_0054ea5c;
    stackInt_5b0 = 0x50add7;
    Error_Show((const char *)(uintptr_t)((const char *)0));
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  stackCharPtr_5ac = (char *)0x0;
  stackInt_5b0 = 0;
  piStack_5b4 = globalData_005ca114;
  stackCharPtr_5b8 = (CodePointer *)0x50adee;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x8c))();
  stackCharPtr_5b8 = (CodePointer *)0x0;
  piStack_5bc = (int32_t *)0x1;
  piStack_5c0 = globalData_005ca114;
  piStack_5c4 = (int32_t *)0x50ae00;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x8c))();
  piStack_5c4 = (int32_t *)0x4;
  alloc = Mem_Alloc(data[7] * data[6] * 8);
  stackInt_5b0 = data[6];
  intValue8 = data[7];
  intValue6 = data[0xb];
  intValue5 = data[3];
  stackCharPtr_5ac = (char *)alloc;
label_0050ae33:
  if (0x42 < data[8] - 1U) {
switchTable_0050ae48_caseD_6:
    piStack_5c4 = (int32_t *)string_Unsupported_texture_format_0054ea2c;
    Error_Show((const char *)(uintptr_t)((const char *)0));
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  intValue9 = intValue5 >> 1;
  switch(igi_float_bits(data[8])) {
  case 1065353216u:
    piStack_5c4 = (int32_t *)0x0;
    Pixel_8To32(stackCharPtr_5ac,stackInt_5b0,intValue8,0,intValue6,*(uint32_t *)(data[1] + 8),intValue5,intValue8);
    break;
  case 1073741824u:
    piStack_5c4 = (int32_t *)0x0;
    Pixel_1555To32(stackCharPtr_5ac,stackInt_5b0,intValue8,intValue6,intValue9,intValue8);
    break;
  case 1077936128u:
  case 1082130432u:
  case 0x43:
    piStack_5c4 = (int32_t *)0x0;
    Pixel_Copy32(stackCharPtr_5ac,stackInt_5b0,intValue8,intValue6,intValue5 >> 2,intValue8);
    break;
  case 1084227584u:
    piStack_5c4 = (int32_t *)0x0;
    Pixel_565To32(stackCharPtr_5ac,stackInt_5b0,intValue8,intValue6,intValue9,intValue8);
    break;
  default:
    goto switchTable_0050ae48_caseD_6;
  }
  intValue6 = intValue6 + intValue8 * intValue5;
  intValue5 = intValue8 * stackInt_5b0;
  stackInt_5b0 = stackInt_5b0 >> 1;
  stackCharPtr_5ac = (char *)((int32_t)stackCharPtr_5ac + intValue5 * 4);
  intValue8 = intValue8 >> 1;
  if ((((*(uint8_t *)(data + 8) & 0x40) != 0) && (0 < stackInt_5b0)) && (0 < intValue8)) {
    intValue5 = intValue9;
    goto label_0050ae33;
  }
  piStack_5c4 = (int32_t *)data[7];
  floatValue10 = (long double)D3DTex_AlphaCoverage(alloc,data[6]);
  intValue8 = 0;
  *(float *)(*data + 0x18) = (float)floatValue10;
  if (*(int32_t *)(*data + 0x20) != 0) {
    globalData_00a7ceb4 = globalData_00a7ceb4 + -1;
    piStack_5c4 = *(int32_t **)(*data + 0x20);
    _globalData_005ca128 = D3DTex_SurfaceBytes((IDirectDrawSurface7 *)(uintptr_t)((IDirectDrawSurface7 *)0));
    _globalData_005ca128 = globalData_00a7ceb8 - _globalData_005ca128;
    globalData_005ca124 = globalData_00a7ceb4;
    piStack_5c4 = *(int32_t **)(*data + 0x20);
    globalData_00a7ceb8 = _globalData_005ca128;
    (**(CodePointer **)(*piStack_5c4 + 8))();
    *(uint32_t *)(*data + 0x20) = 0;
  }
  ptrVal7 = aiStack_58c;
  for (intValue6 = 0x1f; intValue6 != 0; intValue6 = intValue6 + -1) {
    *ptrVal7 = 0;
    ptrVal7 = ptrVal7 + 1;
  }
  aiStack_58c[0] = 0x7c;
  aiStack_58c[1] = 0x1007;
  stackUint_524 = 0x1000;
  stackUint_520 = 8;
  if ((globalData_00bcac00 & 0x80000) != 0) {
    stackUint_520 = 0x18;
  }
  if ((data[10] == 0) && ((globalData_00bcac5c & 0x100) != 0)) {
    stackInt_580 = data[6];
    piStack_584 = (int32_t *)data[7];
    *(uint32_t *)(*data + 0x10) = 0x3f800000;
    *(uint32_t *)(*data + 0x14) = 0x3f800000;
  }
  else {
    intValue6 = data[6];
    unaffEBX = data[7];
    if (data[10] != 0) {
      intValue6 = intValue6 >> ((uint8_t)unaffEDI & 0x1f);
      unaffEBX = unaffEBX >> ((uint8_t)unaffEDI & 0x1f);
      if (intValue6 < 2) {
        intValue6 = 1;
      }
      if (unaffEBX < 2) {
        unaffEBX = 1;
      }
    }
    piStack_5c4 = aiStack_58c + -5;
    sizeId = Texture_GetSizeId();
    sizeId = Direct3D_GetRenderMode();
    RenderMode_Call(sizeId);
    stackInt_580 = stackInt_598;
    piStack_584 = apiStack_594[0];
    *(float *)(*data + 0x10) = (float)intValue6 / (float)stackInt_598;
    *(float *)(*data + 0x14) = (float)unaffEBX / (float)(int32_t)apiStack_594[0];
  }
  if (globalData_00a7ceac != -1) {
    aiStack_58c[1] = aiStack_58c[1] | 0x100000;
    piStack_5c4 = (int32_t *)0x50b073;
    activeTMU = Texture_GetActiveTMU();
  }
  if (data[10] != 0) {
    stackUint_524 = stackUint_524 | 0x400008;
    aiStack_58c[1] = aiStack_58c[1] | 0x20000;
    piStack_5c4 = piStack_584;
    stackInt_574 = D3DTex_MipLevels((int)((int)(stackInt_580)), (int)((int)0));
    if (stackInt_574 + -1 <= (int32_t)unaffEDI) {
      unaffEDI = (int32_t *)(stackInt_574 + -1);
    }
  }
  piStack_5c4 = *(int32_t **)(*data + 0x18);
  D3DTex_FindFormat((DDPIXELFORMAT *)(uintptr_t)((DDPIXELFORMAT *)(stackBytes_544)), (int)((int)(data[8])), (unsigned)((unsigned)(data[9])), (float)((float)0));
  piStack_5c4 = (int32_t *)0x0;
  intValue6 = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca10c)) + 0x18))(globalData_005ca10c,aiStack_58c,*data + 0x20);
  if (intValue6 != 0) {
    Game_DataSymbolLoad(stackBytes_428,string_Couldn_t_create_texture_surface_005422f0);
    sizeId = DDraw_GetErrorString(intValue6);
    Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), stackBytes_428, sizeId);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  stackBytes_4a4[0] = 0x7c;
  intValue6 = (**(CodePointer **)(**(int32_t **)(*data + 0x20) + 0x58))(*(int32_t **)(*data + 0x20),stackBytes_4a4);
  if (intValue6 != 0) {
    Game_DataSymbolLoad(stackBytes_430,string_Couldn_t_get_surface_description_0054ea08);
    sizeId = DDraw_GetErrorString(intValue6);
    Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), stackBytes_430, sizeId);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  intValue6 = data[6];
  intValue5 = data[7];
  if (data[10] != 0) {
    if ((*(uint8_t *)(data + 8) & 0x40) != 0) {
      piStack_5c4 = *(int32_t **)(*data + 0x20);
      piStack_5b4 = (int32_t *)0x0;
      stackCharPtr_5b8 = Game_Start;
      stackInt_5b0 = 0;
      stackCharPtr_5ac = (char *)0x0;
      piStack_5bc = unaffEDI;
      if (intValue6 == 0) goto label_0050b407;
      do {
        if ((intValue5 == 0) || (aiStack_58c[0] + (int32_t)piStack_5c0 <= intValue8)) break;
        if (((int32_t)piStack_5c0 <= intValue8) &&
           ((D3DTex_Upload((IDirectDrawSurface7 *)(uintptr_t)(piStack_5c4), (int)(intValue6), (int)(intValue5), (const uint32_t *)(uintptr_t)(piStack_5bc), (int)(intValue6), (int)(intValue5)),
            intValue8 != aiStack_58c[0] + -1 + (int32_t)piStack_5c0 &&
            (alloc = (**(CodePointer **)(*piStack_5c4 + 0x30))(piStack_5c4,&stackCharPtr_5b8,&piStack_5c4),
            alloc != 0)))) {
          Game_DataSymbolLoad(stackBytes_430,string_Couldn_t_get_mipmap_0054ea48);
          sizeId = DDraw_GetErrorString(alloc);
          Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), stackBytes_430, sizeId);
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        alloc = intValue5 * intValue6;
        intValue6 = intValue6 >> 1;
        intValue5 = intValue5 >> 1;
        piStack_5bc = piStack_5bc + alloc;
        intValue8 = intValue8 + 1;
      } while (intValue6 != 0);
      goto label_0050b407;
    }
    if (data[10] != 0) {
      piStack_5bc = *(int32_t **)(*data + 0x20);
      piStack_5b4 = (int32_t *)0x0;
      stackInt_5b0 = 0;
      stackCharPtr_5b8 = Game_Start;
      stackCharPtr_5ac = (char *)0x0;
      stackUint_528 = 0x7c;
      intValue8 = (**(CodePointer **)(*piStack_5bc + 0x58))(piStack_5bc,&stackUint_528);
      if (intValue8 != 0) {
        Game_DataSymbolLoad(stackBytes_430,string_Couldn_t_get_surface_description_0054ea08);
        sizeId = DDraw_GetErrorString(intValue8);
        Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), stackBytes_430, sizeId);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      piStack_5c4 = (int32_t *)0x0;
      ptrVal7 = unaffEDI;
      if (0 < stackInt_510 + (int32_t)piStack_5c0) {
        do {
          if ((((int32_t)piStack_5c0 <= (int32_t)piStack_5c4) &&
              (D3DTex_Upload((IDirectDrawSurface7 *)(uintptr_t)(piStack_5bc), (int)(intValue6), (int)(intValue5), (const uint32_t *)(uintptr_t)(ptrVal7), (int)(intValue6), (int)(intValue5)),
              piStack_5c4 != (int32_t *)(aiStack_58c[0] + -1 + (int32_t)piStack_5c0))) &&
             (intValue8 = (**(CodePointer **)(*piStack_5bc + 0x30))(piStack_5bc,&stackCharPtr_5b8,&piStack_5bc),
             intValue8 != 0)) {
            Game_DataSymbolLoad(stackBytes_430,string_Couldn_t_get_mipmap_0054ea48);
            sizeId = DDraw_GetErrorString(intValue8);
            Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), stackBytes_430, sizeId);
            do {
                    // WARNING: Do nothing block with infinite loop
            } while( true );
          }
          ptrVal2 = ptrVal7 + intValue5 * intValue6;
          Pixel_Halve32((uint32_t *)(uintptr_t)(ptrVal7 + intValue5 * intValue6), (const uint32_t *)(uintptr_t)(ptrVal7), (int)(intValue6), (int)(intValue5));
          ptrVal7 = ptrVal2;
          intValue6 = intValue6 >> 1;
          intValue5 = intValue5 >> 1;
          piStack_5c4 = (int32_t *)((int32_t)piStack_5c4 + 1);
        } while ((int32_t)piStack_5c4 < stackInt_510 + (int32_t)piStack_5c0);
      }
      goto label_0050b407;
    }
  }
  D3DTex_Upload
            ((IDirectDrawSurface7 *)(uintptr_t)(*(uint32_t *)(*data + 0x20)), (int)(stackInt_598), (int)(unaffEBX), (const uint32_t *)(uintptr_t)(unaffEDI), (int)(intValue6), (int)(intValue5));
label_0050b407:
  Mem_Free((void *)(uintptr_t)(unaffEDI));
  globalData_00a7ceb4 = globalData_00a7ceb4 + 1;
  intValue8 = D3DTex_SurfaceBytes((IDirectDrawSurface7 *)(uintptr_t)(*(uint32_t *)(*data + 0x20)));
  globalData_00a7ceb8 = globalData_00a7ceb8 + intValue8;
  globalData_005ca124 = globalData_00a7ceb4;
  _globalData_005ca128 = globalData_00a7ceb8;
  return;

}
