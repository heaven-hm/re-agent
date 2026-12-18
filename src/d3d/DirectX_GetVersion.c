/*
 * Project I.G.I. (2000) - decompiled function 00498480
 *
 * Name      : DirectX_GetVersion
 * Module    : d3d
 * Signature : void DirectX_GetVersion(DWORD * dwordPtr, DWORD * dwordPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

void DirectX_GetVersion(DWORD * dwordPtr, DWORD * dwordPtr2)
{
  uint32_t * version = (uint32_t *)igi_ptr((uintptr_t)(dwordPtr));
  uint32_t * platform = (uint32_t *)igi_ptr((uintptr_t)(dwordPtr2));
  uint32_t iRam00000000;
  BOOL BVar1;
  HMODULE moduleHandle;
  FARPROC pFVar3;
  int32_t intValue4;
  HMODULE hModule;
  HRESULT HVar5;
  int32_t * unaffESI;
  int32_t * unaffEDI;
  int32_t * ptrVal6;
  int32_t ** ppiStack_168;
  int32_t * piStack_164;
  int32_t * piStack_160;
  uint8_t ** uintPtrPtr7;
  int32_t * ptrVal8;
  int32_t * piStack_148;
  int32_t * piStack_144;
  uint8_t * stackUintPtr_140;
  int32_t localVar_11c [4];
  uint32_t localVar_10c;
  uint32_t localVar_104;
  uint32_t stackUint_b4;
  uint8_t localVar_94 [148];

  localVar_11c[0] = 0;
  localVar_11c[2] = 0;
  localVar_11c[1] = 0;
  localVar_10c = 0;
  localVar_104 = 0;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_94))){(const void *)&(localVar_94)}), 0, 0x94);
  BVar1 = GetVersionExA((LPOSVERSIONINFOA)localVar_94);
  if (BVar1 == 0) {
    *platform = 0;
    *version = 0;
    return;
  }
  if (igi_subpiece32((const void *)&(localVar_94), 16) == 2) {
    *platform = 2;
    if ((uint32_t)igi_subpiece32((const void *)&(localVar_94), 4) < 4) {
      *version = 0;
      return;
    }
    if (igi_subpiece32((const void *)&(localVar_94), 4) == 4) {
      *version = 0x200;
      moduleHandle = LoadLibraryA(string_DINPUT_DLL_00543c4c);
      if (moduleHandle == (HMODULE)0x0) {
        OutputDebugStringA(string_Couldn_t_LoadLibrary_DInput_00543c2c);
        return;
      }
      pFVar3 = GetProcAddress(moduleHandle,string_DirectInputCreateA_00543c18);
      FreeLibrary(moduleHandle);
      if (pFVar3 == (FARPROC)0x0) {
        OutputDebugStringA(string_Couldn_t_GetProcAddress_DInputCr_00543bf0);
        return;
      }
      *version = 0x300;
      return;
    }
  }
  else {
    *platform = 1;
  }
  moduleHandle = LoadLibraryA(string_DDRAW_DLL_00543be4);
  if (moduleHandle == (HMODULE)0x0) {
    *version = 0;
    *platform = 0;
    FreeLibrary((HMODULE)0x0);
    return;
  }
  pFVar3 = GetProcAddress(moduleHandle,string_DirectDrawCreate_00543bd0);
  if (pFVar3 == (FARPROC)0x0) {
    *version = 0;
    *platform = 0;
    FreeLibrary(moduleHandle);
    OutputDebugStringA(string_Couldn_t_LoadLibrary_DDraw_00543bb0);
    return;
  }
  ptrVal8 = localVar_11c;
  intValue4 = (*pFVar3)();
  if (intValue4 < 0) {
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_94))){(const void *)&(localVar_94)}), 140, 0);
    *platform = 0;
    stackUintPtr_140 = (uint8_t *)0x49861c;
    FreeLibrary(moduleHandle);
    stackUintPtr_140 = (uint8_t *)0x498627;
    OutputDebugStringA(string_Couldn_t_create_DDraw_00543b98);
    return;
  }
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_94))){(const void *)&(localVar_94)}), 140, 0x100);
  stackUintPtr_140 = &globalData_00534a60;
  piStack_148 = (int32_t *)0x498652;
  piStack_144 = unaffESI;
  intValue4 = (**(CodePointer **)*unaffESI)();
  piStack_148 = ptrVal8;
  if (intValue4 < 0) {
    (**(CodePointer **)(*piStack_148 + 8))();
    FreeLibrary(moduleHandle);
    OutputDebugStringA(string_Couldn_t_QI_DDraw2_00543b80);
    return;
  }
  (**(CodePointer **)(*unaffEDI + 8))();
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_94))){(const void *)&(localVar_94)}), 140, 0x200);
  hModule = LoadLibraryA(string_DINPUT_DLL_00543c4c);
  if (hModule == (HMODULE)0x0) {
    OutputDebugStringA(string_Couldn_t_LoadLibrary_DInput_00543c2c);
    (**(CodePointer **)(iRam00000000 + 8))();
    FreeLibrary(moduleHandle);
    return;
  }
  pFVar3 = GetProcAddress(hModule,string_DirectInputCreateA_00543c18);
  if (pFVar3 == (FARPROC)0x0) {
    FreeLibrary(hModule);
    FreeLibrary(moduleHandle);
    (**(CodePointer **)(iRam00000000 + 8))();
    OutputDebugStringA(string_Couldn_t_GetProcAddress_DInputCr_00543bf0);
    return;
  }
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_94))){(const void *)&(localVar_94)}), 140, 0x300);
  FreeLibrary(hModule);
  ptrVal8 = localVar_11c;
  for (intValue4 = 0x1b; intValue4 != 0; intValue4 = intValue4 + -1) {
    *ptrVal8 = 0;
    ptrVal8 = ptrVal8 + 1;
  }
  localVar_11c[0] = 0x6c;
  localVar_11c[1] = 1;
  stackUint_b4 = 0x200;
  ptrVal8 = (int32_t *)0x0;
  intValue4 = (**(CodePointer **)(iRam00000000 + 0x50))();
  if (intValue4 < 0) {
    (**(CodePointer **)(*piStack_144 + 8))();
    piStack_160 = (int32_t *)0x498753;
    FreeLibrary(moduleHandle);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_94))){(const void *)&(localVar_94)}), 140, 0);
    piStack_160 = (int32_t *)0x498764;
    OutputDebugStringA(string_Couldn_t_Set_coop_level_00543b64);
    return;
  }
  uintPtrPtr7 = &stackUintPtr_140;
  piStack_160 = localVar_11c + -3;
  piStack_164 = piStack_144;
  ppiStack_168 = (int32_t **)0x498781;
  intValue4 = (**(CodePointer **)(*piStack_144 + 0x18))();
  if (intValue4 < 0) {
    ppiStack_168 = (int32_t **)0x0;
    (**(CodePointer **)(iRam00000000 + 8))();
    FreeLibrary(moduleHandle);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_94))){(const void *)&(localVar_94)}), 140, 0);
    OutputDebugStringA(string_Couldn_t_CreateSurface_00543b48);
    return;
  }
  ppiStack_168 = &piStack_144;
  ptrVal6 = (int32_t *)&globalData_00534a40;
  intValue4 = (**(CodePointer **)*ptrVal8)();
  if (intValue4 < 0) {
    (**(CodePointer **)(*piStack_160 + 8))(piStack_160);
    FreeLibrary(moduleHandle);
    return;
  }
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_94))){(const void *)&(localVar_94)}), 140, 0x500);
  intValue4 = (**(CodePointer **)*uintPtrPtr7)(uintPtrPtr7,&globalData_00534a30,&piStack_148);
  if (intValue4 < 0) {
    (**(CodePointer **)(*ptrVal6 + 8))(ptrVal6);
    FreeLibrary(moduleHandle);
    return;
  }
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_94))){(const void *)&(localVar_94)}), 140, 0x600);
  (*(CodePointer *)(*ppiStack_168)[2])(ppiStack_168);
  (**(CodePointer **)(*ptrVal8 + 8))(ptrVal8);
  ppiStack_168 = (int32_t **)0x0;
  CoInitialize((LPVOID)0x0);
  HVar5 = CoCreateInstance((IID *)&globalData_005348f0,(LPUNKNOWN)0x0,1,(IID *)&globalData_005348e0,&ppiStack_168)
  ;
  if (HVar5 < 0) {
    OutputDebugStringA(string_Couldn_t_create_CLSID_DirectMusi_00543b24);
    FreeLibrary(moduleHandle);
    return;
  }
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_94))){(const void *)&(localVar_94)}), 140, 0x601);
  (*(CodePointer *)(*ppiStack_168)[2])(ppiStack_168);
  CoUninitialize();
  pFVar3 = GetProcAddress(moduleHandle,string_DirectDrawCreateEx_00543b10);
  if (pFVar3 != (FARPROC)0x0) {
    intValue4 = (*pFVar3)(0,&piStack_164,&globalData_00534a50,0);
    if (-1 < intValue4) {
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_94))){(const void *)&(localVar_94)}), 140, 0x700);
      (**(CodePointer **)(*piStack_164 + 8))(piStack_164);
    }
  }
  FreeLibrary(moduleHandle);
  return;

}
