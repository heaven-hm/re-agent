/*
 * Project I.G.I. (2000) - decompiled function 0050AD90
 *
 * Name      : D3DTex_DownloadTexture
 * Module    : core
 * Signature : uint32_t D3DTex_DownloadTexture(int32_t *arg1)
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

uint32_t D3DTex_DownloadTexture(int32_t *arg1)
{
  uint32_t uVal1;
  int32_t * ptrVal2;
  int32_t iVal3;
  uint32_t uVal4;
  int32_t iVal5;
  int32_t unaffEBX;
  int32_t iVal6;
  int32_t * ptrVal7;
  int32_t iVal8;
  int32_t * unaffEDI;
  int32_t iVal9;
  long double fVal10;
  int32_t * piStack_5c4;
  int32_t * piStack_5c0;
  int32_t * piStack_5bc;
  CodePointer * stackCPtr_5b8;
  int32_t * piStack_5b4;
  int32_t stackI_5b0;
  char * stackCPtr_5ac;
  int32_t stackI_598;
  int32_t * apiStack_594 [2];
  int32_t aiStack_58c [2];
  int32_t * piStack_584;
  int32_t stackI_580;
  int32_t stackI_574;
  uint8_t stackArr_544 [28];
  uint32_t stackU_528;
  uint32_t stackU_524;
  uint32_t stackU_520;
  uint32_t stackU_514;
  int32_t stackI_510;
  uint32_t stackArr_4a4 [29];
  uint8_t stackArr_430 [8];
  uint8_t stackArr_428 [1064];

  if ((arg1[10] != 0) &&
     ((uVal1 = arg1[6], (~(uVal1 - 1) & uVal1) != uVal1 ||
      (uVal1 = arg1[7], (~(uVal1 - 1) & uVal1) != uVal1)))) {
    stackCPtr_5ac = string_Trying_to_download_mipmap_textur_0054ea5c;
    stackI_5b0 = 0x50add7;
    Error_Show();
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  stackCPtr_5ac = (char *)0x0;
  stackI_5b0 = 0;
  piStack_5b4 = globalData_005ca114;
  stackCPtr_5b8 = (CodePointer *)0x50adee;
  (**(CodePointer **)(*globalData_005ca114 + 0x8c))();
  stackCPtr_5b8 = (CodePointer *)0x0;
  piStack_5bc = (int32_t *)0x1;
  piStack_5c0 = globalData_005ca114;
  piStack_5c4 = (int32_t *)0x50ae00;
  (**(CodePointer **)(*globalData_005ca114 + 0x8c))();
  piStack_5c4 = (int32_t *)0x4;
  iVal3 = Mem_Alloc(arg1[7] * arg1[6] * 8);
  stackI_5b0 = arg1[6];
  iVal8 = arg1[7];
  iVal6 = arg1[0xb];
  iVal5 = arg1[3];
  stackCPtr_5ac = (char *)iVal3;
label_0050ae33:
  if (0x42 < arg1[8] - 1U) {
switchTable_0050ae48_caseD_6:
    piStack_5c4 = (int32_t *)string_Unsupported_texture_format_0054ea2c;
    Error_Show();
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  iVal9 = iVal5 >> 1;
  switch(igi_float_bits(arg1[8])) {
  case 1065353216u:
    piStack_5c4 = (int32_t *)0x0;
    Pixel_8To32(stackCPtr_5ac,stackI_5b0,iVal8,0,iVal6,*(uint32_t *)(arg1[1] + 8),iVal5,iVal8);
    break;
  case 1073741824u:
    piStack_5c4 = (int32_t *)0x0;
    Pixel_1555To32(stackCPtr_5ac,stackI_5b0,iVal8,iVal6,iVal9,iVal8);
    break;
  case 1077936128u:
  case 1082130432u:
  case 0x43:
    piStack_5c4 = (int32_t *)0x0;
    Pixel_Copy32(stackCPtr_5ac,stackI_5b0,iVal8,iVal6,iVal5 >> 2,iVal8);
    break;
  case 1084227584u:
    piStack_5c4 = (int32_t *)0x0;
    Pixel_565To32(stackCPtr_5ac,stackI_5b0,iVal8,iVal6,iVal9,iVal8);
    break;
  default:
    goto switchTable_0050ae48_caseD_6;
  }
  iVal6 = iVal6 + iVal8 * iVal5;
  iVal5 = iVal8 * stackI_5b0;
  stackI_5b0 = stackI_5b0 >> 1;
  stackCPtr_5ac = (char *)((int32_t)stackCPtr_5ac + iVal5 * 4);
  iVal8 = iVal8 >> 1;
  if ((((*(uint8_t *)(arg1 + 8) & 0x40) != 0) && (0 < stackI_5b0)) && (0 < iVal8)) {
    iVal5 = iVal9;
    goto label_0050ae33;
  }
  piStack_5c4 = (int32_t *)arg1[7];
  fVal10 = (long double)D3DTex_AlphaCoverage(iVal3,arg1[6]);
  iVal8 = 0;
  *(float *)(*arg1 + 0x18) = (float)fVal10;
  if (*(int32_t *)(*arg1 + 0x20) != 0) {
    globalData_00a7ceb4 = globalData_00a7ceb4 + -1;
    piStack_5c4 = *(int32_t **)(*arg1 + 0x20);
    _globalData_005ca128 = Physics_CouldnTGetSurfaceDes();
    _globalData_005ca128 = globalData_00a7ceb8 - _globalData_005ca128;
    globalData_005ca124 = globalData_00a7ceb4;
    piStack_5c4 = *(int32_t **)(*arg1 + 0x20);
    globalData_00a7ceb8 = _globalData_005ca128;
    (**(CodePointer **)(*piStack_5c4 + 8))();
    *(uint32_t *)(*arg1 + 0x20) = 0;
  }
  ptrVal7 = aiStack_58c;
  for (iVal6 = 0x1f; iVal6 != 0; iVal6 = iVal6 + -1) {
    *ptrVal7 = 0;
    ptrVal7 = ptrVal7 + 1;
  }
  aiStack_58c[0] = 0x7c;
  aiStack_58c[1] = 0x1007;
  stackU_524 = 0x1000;
  stackU_520 = 8;
  if ((globalData_00bcac00 & 0x80000) != 0) {
    stackU_520 = 0x18;
  }
  if ((arg1[10] == 0) && ((globalData_00bcac5c & 0x100) != 0)) {
    stackI_580 = arg1[6];
    piStack_584 = (int32_t *)arg1[7];
    *(uint32_t *)(*arg1 + 0x10) = 0x3f800000;
    *(uint32_t *)(*arg1 + 0x14) = 0x3f800000;
  }
  else {
    iVal6 = arg1[6];
    unaffEBX = arg1[7];
    if (arg1[10] != 0) {
      iVal6 = iVal6 >> ((uint8_t)unaffEDI & 0x1f);
      unaffEBX = unaffEBX >> ((uint8_t)unaffEDI & 0x1f);
      if (iVal6 < 2) {
        iVal6 = 1;
      }
      if (unaffEBX < 2) {
        unaffEBX = 1;
      }
    }
    piStack_5c4 = aiStack_58c + -5;
    uVal4 = Texture_GetSizeId();
    uVal4 = Direct3D_GetRenderMode(uVal4);
    RenderMode_Call(uVal4);
    stackI_580 = stackI_598;
    piStack_584 = apiStack_594[0];
    *(float *)(*arg1 + 0x10) = (float)iVal6 / (float)stackI_598;
    *(float *)(*arg1 + 0x14) = (float)unaffEBX / (float)(int32_t)apiStack_594[0];
  }
  if (globalData_00a7ceac != -1) {
    aiStack_58c[1] = aiStack_58c[1] | 0x100000;
    piStack_5c4 = (int32_t *)0x50b073;
    stackU_514 = Texture_GetActiveTMU();
  }
  if (arg1[10] != 0) {
    stackU_524 = stackU_524 | 0x400008;
    aiStack_58c[1] = aiStack_58c[1] | 0x20000;
    piStack_5c4 = piStack_584;
    stackI_574 = D3DTex_MipLevels(stackI_580);
    if (stackI_574 + -1 <= (int32_t)unaffEDI) {
      unaffEDI = (int32_t *)(stackI_574 + -1);
    }
  }
  piStack_5c4 = *(int32_t **)(*arg1 + 0x18);
  D3DTex_FindFormat(stackArr_544,arg1[8],arg1[9]);
  piStack_5c4 = (int32_t *)0x0;
  iVal6 = (**(CodePointer **)(*globalData_005ca10c + 0x18))(globalData_005ca10c,aiStack_58c,*arg1 + 0x20);
  if (iVal6 != 0) {
    Game_DataSymbolLoad(stackArr_428,string_Couldn_t_create_texture_surface_005422f0);
    uVal4 = DDraw_GetErrorString(iVal6);
    Error_Show(string_s_DirectX_error_message_s_005422a4,stackArr_428,uVal4);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  stackArr_4a4[0] = 0x7c;
  iVal6 = (**(CodePointer **)(**(int32_t **)(*arg1 + 0x20) + 0x58))(*(int32_t **)(*arg1 + 0x20),stackArr_4a4);
  if (iVal6 != 0) {
    Game_DataSymbolLoad(stackArr_430,string_Couldn_t_get_surface_description_0054ea08);
    uVal4 = DDraw_GetErrorString(iVal6);
    Error_Show(string_s_DirectX_error_message_s_005422a4,stackArr_430,uVal4);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  iVal6 = arg1[6];
  iVal5 = arg1[7];
  if (arg1[10] != 0) {
    if ((*(uint8_t *)(arg1 + 8) & 0x40) != 0) {
      piStack_5c4 = *(int32_t **)(*arg1 + 0x20);
      piStack_5b4 = (int32_t *)0x0;
      stackCPtr_5b8 = Game_Start;
      stackI_5b0 = 0;
      stackCPtr_5ac = (char *)0x0;
      piStack_5bc = unaffEDI;
      if (iVal6 == 0) goto label_0050b407;
      do {
        if ((iVal5 == 0) || (aiStack_58c[0] + (int32_t)piStack_5c0 <= iVal8)) break;
        if (((int32_t)piStack_5c0 <= iVal8) &&
           ((Physics_CouldnTGetSurfacedes(piStack_5c4,iVal6,iVal5,piStack_5bc,iVal6,iVal5),
            iVal8 != aiStack_58c[0] + -1 + (int32_t)piStack_5c0 &&
            (iVal3 = (**(CodePointer **)(*piStack_5c4 + 0x30))(piStack_5c4,&stackCPtr_5b8,&piStack_5c4),
            iVal3 != 0)))) {
          Game_DataSymbolLoad(stackArr_430,string_Couldn_t_get_mipmap_0054ea48);
          uVal4 = DDraw_GetErrorString(iVal3);
          Error_Show(string_s_DirectX_error_message_s_005422a4,stackArr_430,uVal4);
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        iVal3 = iVal5 * iVal6;
        iVal6 = iVal6 >> 1;
        iVal5 = iVal5 >> 1;
        piStack_5bc = piStack_5bc + iVal3;
        iVal8 = iVal8 + 1;
      } while (iVal6 != 0);
      goto label_0050b407;
    }
    if (arg1[10] != 0) {
      piStack_5bc = *(int32_t **)(*arg1 + 0x20);
      piStack_5b4 = (int32_t *)0x0;
      stackI_5b0 = 0;
      stackCPtr_5b8 = Game_Start;
      stackCPtr_5ac = (char *)0x0;
      stackU_528 = 0x7c;
      iVal8 = (**(CodePointer **)(*piStack_5bc + 0x58))(piStack_5bc,&stackU_528);
      if (iVal8 != 0) {
        Game_DataSymbolLoad(stackArr_430,string_Couldn_t_get_surface_description_0054ea08);
        uVal4 = DDraw_GetErrorString(iVal8);
        Error_Show(string_s_DirectX_error_message_s_005422a4,stackArr_430,uVal4);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      piStack_5c4 = (int32_t *)0x0;
      ptrVal7 = unaffEDI;
      if (0 < stackI_510 + (int32_t)piStack_5c0) {
        do {
          if ((((int32_t)piStack_5c0 <= (int32_t)piStack_5c4) &&
              (Physics_CouldnTGetSurfacedes(piStack_5bc,iVal6,iVal5,ptrVal7,iVal6,iVal5),
              piStack_5c4 != (int32_t *)(aiStack_58c[0] + -1 + (int32_t)piStack_5c0))) &&
             (iVal8 = (**(CodePointer **)(*piStack_5bc + 0x30))(piStack_5bc,&stackCPtr_5b8,&piStack_5bc),
             iVal8 != 0)) {
            Game_DataSymbolLoad(stackArr_430,string_Couldn_t_get_mipmap_0054ea48);
            uVal4 = DDraw_GetErrorString(iVal8);
            Error_Show(string_s_DirectX_error_message_s_005422a4,stackArr_430,uVal4);
            do {
                    // WARNING: Do nothing block with infinite loop
            } while( true );
          }
          ptrVal2 = ptrVal7 + iVal5 * iVal6;
          Pixel_Halve32(ptrVal7 + iVal5 * iVal6,ptrVal7,iVal6,iVal5);
          ptrVal7 = ptrVal2;
          iVal6 = iVal6 >> 1;
          iVal5 = iVal5 >> 1;
          piStack_5c4 = (int32_t *)((int32_t)piStack_5c4 + 1);
        } while ((int32_t)piStack_5c4 < stackI_510 + (int32_t)piStack_5c0);
      }
      goto label_0050b407;
    }
  }
  Physics_CouldnTGetSurfacedes
            (*(uint32_t *)(*arg1 + 0x20),stackI_598,unaffEBX,unaffEDI,iVal6,iVal5);
label_0050b407:
  Mem_Free(unaffEDI);
  globalData_00a7ceb4 = globalData_00a7ceb4 + 1;
  iVal8 = Physics_CouldnTGetSurfaceDes(*(uint32_t *)(*arg1 + 0x20));
  globalData_00a7ceb8 = globalData_00a7ceb8 + iVal8;
  globalData_005ca124 = globalData_00a7ceb4;
  _globalData_005ca128 = globalData_00a7ceb8;
  return;
}
