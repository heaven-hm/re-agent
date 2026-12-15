/*
 * Project I.G.I. (2000) - decompiled function 00498480
 *
 * Name      : DirectX_GetVersion
 * Module    : d3d
 * Signature : void DirectX_GetVersion(uint32_t *parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

void DirectX_GetVersion(uint32_t *parameter1,uint32_t *parameter2)
{
  BOOL BVar1;
  HMODULE pHVar2;
  FARPROC pFVar3;
  int32_t integerValue4;
  HMODULE hModule;
  HRESULT HVar5;
  int32_t *unaffectedRegister;
  int32_t *unaffectedRegister;
  int32_t *pointerValue6;
  int32_t **ppiStack_168;
  int32_t *piStack_164;
  int32_t *piStack_160;
  uint8_t **unsignedPointerPointer7;
  int32_t *pointerValue8;
  int32_t *piStack_148;
  int32_t *piStack_144;
  uint8_t *stackUnsignedPointer_140;
  int32_t localValue_11c [4];
  uint32_t localValue_10c;
  uint32_t localValue_104;
  uint32_t stackUnsignedValue_b4;
  uint8_t localValue_94 [148];

  localValue_11c[0] = 0;
  localValue_11c[2] = 0;
  localValue_11c[1] = 0;
  localValue_10c = 0;
  localValue_104 = 0;
  igi_subpiece32((const void *)&(localValue_94), 0) = 0x94;
  BVar1 = GetVersionExA((LPOSVERSIONINFOA)localValue_94);
  if (BVar1 == 0) {
    *parameter2 = 0;
    *parameter1 = 0;
    return;
  }
  if (igi_subpiece32((const void *)&(localValue_94), 16) == 2) {
    *parameter2 = 2;
    if ((uint32_t)igi_subpiece32((const void *)&(localValue_94), 4) < 4) {
      *parameter1 = 0;
      return;
    }
    if (igi_subpiece32((const void *)&(localValue_94), 4) == 4) {
      *parameter1 = 0x200;
      pHVar2 = LoadLibraryA(string_DINPUT_DLL_00543c4c);
      if (pHVar2 == (HMODULE)0x0) {
        OutputDebugStringA(string_Couldn_t_LoadLibrary_DInput_00543c2c);
        return;
      }
      pFVar3 = GetProcAddress(pHVar2,string_DirectInputCreateA_00543c18);
      FreeLibrary(pHVar2);
      if (pFVar3 == (FARPROC)0x0) {
        OutputDebugStringA(string_Couldn_t_GetProcAddress_DInputCr_00543bf0);
        return;
      }
      *parameter1 = 0x300;
      return;
    }
  }
  else {
    *parameter2 = 1;
  }
  pHVar2 = LoadLibraryA(string_DDRAW_DLL_00543be4);
  if (pHVar2 == (HMODULE)0x0) {
    *parameter1 = 0;
    *parameter2 = 0;
    FreeLibrary((HMODULE)0x0);
    return;
  }
  pFVar3 = GetProcAddress(pHVar2,string_DirectDrawCreate_00543bd0);
  if (pFVar3 == (FARPROC)0x0) {
    *parameter1 = 0;
    *parameter2 = 0;
    FreeLibrary(pHVar2);
    OutputDebugStringA(string_Couldn_t_LoadLibrary_DDraw_00543bb0);
    return;
  }
  pointerValue8 = localValue_11c;
  integerValue4 = (*pFVar3)();
  if (integerValue4 < 0) {
    *(uint32_t *)igi_subpiece32((const void *)&(localValue_94), 140) = 0;
    *parameter2 = 0;
    stackUnsignedPointer_140 = (uint8_t *)0x49861c;
    FreeLibrary(pHVar2);
    stackUnsignedPointer_140 = (uint8_t *)0x498627;
    OutputDebugStringA(string_Couldn_t_create_DDraw_00543b98);
    return;
  }
  *(uint32_t *)igi_subpiece32((const void *)&(localValue_94), 140) = 0x100;
  stackUnsignedPointer_140 = &globalData_00534a60;
  piStack_148 = (int32_t *)0x498652;
  piStack_144 = unaffectedRegister;
  integerValue4 = (**(CodePointer **)*unaffectedRegister)();
  piStack_148 = pointerValue8;
  if (integerValue4 < 0) {
    (**(CodePointer **)(*piStack_148 + 8))();
    FreeLibrary(pHVar2);
    OutputDebugStringA(string_Couldn_t_QI_DDraw2_00543b80);
    return;
  }
  (**(CodePointer **)(*unaffectedRegister + 8))();
  *(uint32_t *)igi_subpiece32((const void *)&(localValue_94), 140) = 0x200;
  hModule = LoadLibraryA(string_DINPUT_DLL_00543c4c);
  if (hModule == (HMODULE)0x0) {
    OutputDebugStringA(string_Couldn_t_LoadLibrary_DInput_00543c2c);
    (**(CodePointer **)(iRam00000000 + 8))();
    FreeLibrary(pHVar2);
    return;
  }
  pFVar3 = GetProcAddress(hModule,string_DirectInputCreateA_00543c18);
  if (pFVar3 == (FARPROC)0x0) {
    FreeLibrary(hModule);
    FreeLibrary(pHVar2);
    (**(CodePointer **)(iRam00000000 + 8))();
    OutputDebugStringA(string_Couldn_t_GetProcAddress_DInputCr_00543bf0);
    return;
  }
  *(uint32_t *)igi_subpiece32((const void *)&(localValue_94), 140) = 0x300;
  FreeLibrary(hModule);
  pointerValue8 = localValue_11c;
  for (integerValue4 = 0x1b; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *pointerValue8 = 0;
    pointerValue8 = pointerValue8 + 1;
  }
  localValue_11c[0] = 0x6c;
  localValue_11c[1] = 1;
  stackUnsignedValue_b4 = 0x200;
  pointerValue8 = (int32_t *)0x0;
  integerValue4 = (**(CodePointer **)(iRam00000000 + 0x50))();
  if (integerValue4 < 0) {
    (**(CodePointer **)(*piStack_144 + 8))();
    piStack_160 = (int32_t *)0x498753;
    FreeLibrary(pHVar2);
    *(uint32_t *)igi_subpiece32((const void *)&(localValue_94), 140) = 0;
    piStack_160 = (int32_t *)0x498764;
    OutputDebugStringA(string_Couldn_t_Set_coop_level_00543b64);
    return;
  }
  unsignedPointerPointer7 = &stackUnsignedPointer_140;
  piStack_160 = localValue_11c + -3;
  piStack_164 = piStack_144;
  ppiStack_168 = (int32_t **)0x498781;
  integerValue4 = (**(CodePointer **)(*piStack_144 + 0x18))();
  if (integerValue4 < 0) {
    ppiStack_168 = (int32_t **)0x0;
    (**(CodePointer **)(iRam00000000 + 8))();
    FreeLibrary(pHVar2);
    *(uint32_t *)igi_subpiece32((const void *)&(localValue_94), 140) = 0;
    OutputDebugStringA(string_Couldn_t_CreateSurface_00543b48);
    return;
  }
  ppiStack_168 = &piStack_144;
  pointerValue6 = (int32_t *)&globalData_00534a40;
  integerValue4 = (**(CodePointer **)*pointerValue8)();
  if (integerValue4 < 0) {
    (**(CodePointer **)(*piStack_160 + 8))(piStack_160);
    FreeLibrary(pHVar2);
    return;
  }
  *(uint32_t *)igi_subpiece32((const void *)&(localValue_94), 140) = 0x500;
  integerValue4 = (**(CodePointer **)*unsignedPointerPointer7)(unsignedPointerPointer7,&globalData_00534a30,&piStack_148);
  if (integerValue4 < 0) {
    (**(CodePointer **)(*pointerValue6 + 8))(pointerValue6);
    FreeLibrary(pHVar2);
    return;
  }
  *(uint32_t *)igi_subpiece32((const void *)&(localValue_94), 140) = 0x600;
  (*(CodePointer *)(*ppiStack_168)[2])(ppiStack_168);
  (**(CodePointer **)(*pointerValue8 + 8))(pointerValue8);
  ppiStack_168 = (int32_t **)0x0;
  CoInitialize((LPVOID)0x0);
  HVar5 = CoCreateInstance((IID *)&globalData_005348f0,(LPUNKNOWN)0x0,1,(IID *)&globalData_005348e0,&ppiStack_168)
  ;
  if (HVar5 < 0) {
    OutputDebugStringA(string_Couldn_t_create_CLSID_DirectMusi_00543b24);
    FreeLibrary(pHVar2);
    return;
  }
  *(uint32_t *)igi_subpiece32((const void *)&(localValue_94), 140) = 0x601;
  (*(CodePointer *)(*ppiStack_168)[2])(ppiStack_168);
  CoUninitialize();
  pFVar3 = GetProcAddress(pHVar2,string_DirectDrawCreateEx_00543b10);
  if (pFVar3 != (FARPROC)0x0) {
    integerValue4 = (*pFVar3)(0,&piStack_164,&globalData_00534a50,0);
    if (-1 < integerValue4) {
      *(uint32_t *)igi_subpiece32((const void *)&(localValue_94), 140) = 0x700;
      (**(CodePointer **)(*piStack_164 + 8))(piStack_164);
    }
  }
  FreeLibrary(pHVar2);
  return;
}
