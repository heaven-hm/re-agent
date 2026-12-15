/*
 * Project I.G.I. (2000) - decompiled function 004A6335
 *
 * Name      : Unresolved_004A6335
 * Module    : unknown
 * Signature : LPSTR Unresolved_004A6335(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

LPSTR Unresolved_004A6335(void)
{
  char characterValue1;
  WCHAR WVar2;
  WCHAR *pWVar3;
  WCHAR *pWVar4;
  int32_t integerValue5;
  size_t _Size;
  LPSTR pCVar6;
  char *codePointer8;
  char *codePointer7;
  LPWCH lpWideCharStr;
  LPCH pCVar9;
  LPSTR localValue_8;

  localValue_8 = (LPSTR)0x0;
  lpWideCharStr = (LPWCH)0x0;
  pCVar9 = (LPCH)0x0;
  if (globalData_009361b8 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr != (LPWCH)0x0) {
      globalData_009361b8 = 1;
      goto label_004a638c;
    }
    pCVar9 = GetEnvironmentStrings();
    if (pCVar9 == (LPCH)0x0) {
      return (LPSTR)0x0;
    }
    globalData_009361b8 = 2;
  }
  else {
    if (globalData_009361b8 == 1) {
label_004a638c:
      if ((lpWideCharStr == (LPWCH)0x0) &&
         (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr == (LPWCH)0x0)) {
        return (LPSTR)0x0;
      }
      WVar2 = *lpWideCharStr;
      pWVar4 = lpWideCharStr;
      while (WVar2 != L'\0') {
        do {
          pWVar3 = pWVar4;
          pWVar4 = pWVar3 + 1;
        } while (*pWVar4 != L'\0');
        pWVar4 = pWVar3 + 2;
        WVar2 = *pWVar4;
      }
      integerValue5 = ((int32_t)pWVar4 - (int32_t)lpWideCharStr >> 1) + 1;
      _Size = WideCharToMultiByte(0,0,lpWideCharStr,integerValue5,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
      if ((_Size != 0) && (pCVar6 = Unresolved_004AA670(_Size), pCVar6 != (LPSTR)0x0)) {
        integerValue5 = WideCharToMultiByte(0,0,lpWideCharStr,integerValue5,pCVar6,_Size,(LPCSTR)0x0,(LPBOOL)0x0);
        localValue_8 = pCVar6;
        if (integerValue5 == 0) {
          crt_free(pCVar6);
          localValue_8 = (LPSTR)0x0;
        }
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return localValue_8;
    }
    if (globalData_009361b8 != 2) {
      return (LPSTR)0x0;
    }
  }
  if ((pCVar9 == (LPCH)0x0) && (pCVar9 = GetEnvironmentStrings(), pCVar9 == (LPCH)0x0)) {
    return (LPSTR)0x0;
  }
  characterValue1 = *pCVar9;
  codePointer7 = pCVar9;
  while (characterValue1 != '\0') {
    do {
      codePointer8 = codePointer7;
      codePointer7 = codePointer8 + 1;
    } while (*codePointer7 != '\0');
    codePointer7 = codePointer8 + 2;
    characterValue1 = *codePointer7;
  }
  pCVar6 = Unresolved_004AA670((size_t)(codePointer7 + (1 - (int32_t)pCVar9)));
  if (pCVar6 == (LPSTR)0x0) {
    pCVar6 = (LPSTR)0x0;
  }
  else {
    Unresolved_004AA7B0(pCVar6,pCVar9,codePointer7 + (1 - (int32_t)pCVar9));
  }
  FreeEnvironmentStringsA(pCVar9);
  return pCVar6;
}
