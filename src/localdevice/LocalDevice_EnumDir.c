/*
 * Project I.G.I. (2000) - decompiled function 0050A050
 *
 * Name      : LocalDevice_EnumDir
 * Module    : localdevice
 * Signature : void LocalDevice_EnumDir(uint32_t parameter1,char *parameter2,CodePointer *parameter3,uint32_t parameter4)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "localdevice.h"

void LocalDevice_EnumDir(uint32_t parameter1,char *parameter2,CodePointer *parameter3,uint32_t parameter4)
{
  char characterValue1;
  HANDLE hFindFile;
  char *codePointer2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  char *codePointer6;
  CHAR *pCVar7;
  char *codePointer8;
  CHAR *pCVar9;
  char *codePointer10;
  char *stackCodePointer_354;
  DWORD DStack_350;
  uint8_t stackByteValue_34c;
  char acStack_348 [260];
  _WIN32_FIND_DATAA _Stack_244;
  char acStack_104 [260];

  unsignedValue3 = 0xffffffff;
  codePointer6 = parameter2;
  do {
    codePointer2 = codePointer6;
    if (unsignedValue3 == 0) break;
    unsignedValue3 = unsignedValue3 - 1;
    codePointer2 = codePointer6 + 1;
    characterValue1 = *codePointer6;
    codePointer6 = codePointer2;
  } while (characterValue1 != '\0');
  unsignedValue3 = ~unsignedValue3;
  codePointer6 = codePointer2 + -unsignedValue3;
  codePointer2 = acStack_104;
  for (unsignedValue4 = unsignedValue3 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *(uint32_t *)codePointer2 = *(uint32_t *)codePointer6;
    codePointer6 = codePointer6 + 4;
    codePointer2 = codePointer2 + 4;
  }
  for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
    *codePointer2 = *codePointer6;
    codePointer6 = codePointer6 + 1;
    codePointer2 = codePointer2 + 1;
  }
  unsignedValue3 = 0xffffffff;
  codePointer6 = parameter2;
  do {
    if (unsignedValue3 == 0) break;
    unsignedValue3 = unsignedValue3 - 1;
    characterValue1 = *codePointer6;
    codePointer6 = codePointer6 + 1;
  } while (characterValue1 != '\0');
  if (parameter2[~unsignedValue3 - 2] == '/') {
    codePointer6 = &globalData_00567c74;
  }
  else {
    unsignedValue3 = 0xffffffff;
    codePointer6 = &globalData_0054e9b8;
    do {
      codePointer2 = codePointer6;
      if (unsignedValue3 == 0) break;
      unsignedValue3 = unsignedValue3 - 1;
      codePointer2 = codePointer6 + 1;
      characterValue1 = *codePointer6;
      codePointer6 = codePointer2;
    } while (characterValue1 != '\0');
    unsignedValue3 = ~unsignedValue3;
    integerValue5 = -1;
    codePointer6 = acStack_104;
    do {
      codePointer10 = codePointer6;
      if (integerValue5 == 0) break;
      integerValue5 = integerValue5 + -1;
      codePointer10 = codePointer6 + 1;
      characterValue1 = *codePointer6;
      codePointer6 = codePointer10;
    } while (characterValue1 != '\0');
    codePointer2 = codePointer2 + -unsignedValue3;
    codePointer10 = codePointer10 + -1;
    for (unsignedValue4 = unsignedValue3 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
      *(uint32_t *)codePointer10 = *(uint32_t *)codePointer2;
      codePointer2 = codePointer2 + 4;
      codePointer10 = codePointer10 + 4;
    }
    codePointer6 = &globalData_0054e9b8;
    for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
      *codePointer10 = *codePointer2;
      codePointer2 = codePointer2 + 1;
      codePointer10 = codePointer10 + 1;
    }
  }
  unsignedValue3 = 0xffffffff;
  codePointer2 = &globalData_0054e9b4;
  do {
    codePointer10 = codePointer2;
    if (unsignedValue3 == 0) break;
    unsignedValue3 = unsignedValue3 - 1;
    codePointer10 = codePointer2 + 1;
    characterValue1 = *codePointer2;
    codePointer2 = codePointer10;
  } while (characterValue1 != '\0');
  unsignedValue3 = ~unsignedValue3;
  integerValue5 = -1;
  codePointer2 = acStack_104;
  do {
    codePointer8 = codePointer2;
    if (integerValue5 == 0) break;
    integerValue5 = integerValue5 + -1;
    codePointer8 = codePointer2 + 1;
    characterValue1 = *codePointer2;
    codePointer2 = codePointer8;
  } while (characterValue1 != '\0');
  codePointer2 = codePointer10 + -unsignedValue3;
  codePointer10 = codePointer8 + -1;
  for (unsignedValue4 = unsignedValue3 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *(uint32_t *)codePointer10 = *(uint32_t *)codePointer2;
    codePointer2 = codePointer2 + 4;
    codePointer10 = codePointer10 + 4;
  }
  for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
    *codePointer10 = *codePointer2;
    codePointer2 = codePointer2 + 1;
    codePointer10 = codePointer10 + 1;
  }
  hFindFile = FindFirstFileA(acStack_104,&_Stack_244);
  stackCodePointer_354 = acStack_348;
  if (hFindFile != (HANDLE)0xffffffff) {
    codePointer2 = (char *)Device_GetName(parameter1);
    unsignedValue3 = 0xffffffff;
    do {
      codePointer10 = codePointer2;
      if (unsignedValue3 == 0) break;
      unsignedValue3 = unsignedValue3 - 1;
      codePointer10 = codePointer2 + 1;
      characterValue1 = *codePointer2;
      codePointer2 = codePointer10;
    } while (characterValue1 != '\0');
    unsignedValue3 = ~unsignedValue3;
    codePointer2 = codePointer10 + -unsignedValue3;
    codePointer10 = acStack_348;
    for (unsignedValue4 = unsignedValue3 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
      *(uint32_t *)codePointer10 = *(uint32_t *)codePointer2;
      codePointer2 = codePointer2 + 4;
      codePointer10 = codePointer10 + 4;
    }
    for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
      *codePointer10 = *codePointer2;
      codePointer2 = codePointer2 + 1;
      codePointer10 = codePointer10 + 1;
    }
    unsignedValue3 = 0xffffffff;
    codePointer2 = parameter2;
    do {
      codePointer10 = codePointer2;
      if (unsignedValue3 == 0) break;
      unsignedValue3 = unsignedValue3 - 1;
      codePointer10 = codePointer2 + 1;
      characterValue1 = *codePointer2;
      codePointer2 = codePointer10;
    } while (characterValue1 != '\0');
    unsignedValue3 = ~unsignedValue3;
    integerValue5 = -1;
    codePointer2 = acStack_348;
    do {
      codePointer8 = codePointer2;
      if (integerValue5 == 0) break;
      integerValue5 = integerValue5 + -1;
      codePointer8 = codePointer2 + 1;
      characterValue1 = *codePointer2;
      codePointer2 = codePointer8;
    } while (characterValue1 != '\0');
    codePointer2 = codePointer10 + -unsignedValue3;
    codePointer10 = codePointer8 + -1;
    for (unsignedValue4 = unsignedValue3 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
      *(uint32_t *)codePointer10 = *(uint32_t *)codePointer2;
      codePointer2 = codePointer2 + 4;
      codePointer10 = codePointer10 + 4;
    }
    for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
      *codePointer10 = *codePointer2;
      codePointer2 = codePointer2 + 1;
      codePointer10 = codePointer10 + 1;
    }
    unsignedValue3 = 0xffffffff;
    codePointer2 = codePointer6;
    do {
      codePointer10 = codePointer2;
      if (unsignedValue3 == 0) break;
      unsignedValue3 = unsignedValue3 - 1;
      codePointer10 = codePointer2 + 1;
      characterValue1 = *codePointer2;
      codePointer2 = codePointer10;
    } while (characterValue1 != '\0');
    unsignedValue3 = ~unsignedValue3;
    integerValue5 = -1;
    codePointer2 = acStack_348;
    do {
      codePointer8 = codePointer2;
      if (integerValue5 == 0) break;
      integerValue5 = integerValue5 + -1;
      codePointer8 = codePointer2 + 1;
      characterValue1 = *codePointer2;
      codePointer2 = codePointer8;
    } while (characterValue1 != '\0');
    codePointer2 = codePointer10 + -unsignedValue3;
    codePointer10 = codePointer8 + -1;
    for (unsignedValue4 = unsignedValue3 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
      *(uint32_t *)codePointer10 = *(uint32_t *)codePointer2;
      codePointer2 = codePointer2 + 4;
      codePointer10 = codePointer10 + 4;
    }
    for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
      *codePointer10 = *codePointer2;
      codePointer2 = codePointer2 + 1;
      codePointer10 = codePointer10 + 1;
    }
    unsignedValue3 = 0xffffffff;
    pCVar7 = _Stack_244.cFileName;
    do {
      pCVar9 = pCVar7;
      if (unsignedValue3 == 0) break;
      unsignedValue3 = unsignedValue3 - 1;
      pCVar9 = pCVar7 + 1;
      characterValue1 = *pCVar7;
      pCVar7 = pCVar9;
    } while (characterValue1 != '\0');
    unsignedValue3 = ~unsignedValue3;
    integerValue5 = -1;
    codePointer2 = acStack_348;
    do {
      codePointer10 = codePointer2;
      if (integerValue5 == 0) break;
      integerValue5 = integerValue5 + -1;
      codePointer10 = codePointer2 + 1;
      characterValue1 = *codePointer2;
      codePointer2 = codePointer10;
    } while (characterValue1 != '\0');
    pCVar7 = pCVar9 + -unsignedValue3;
    codePointer2 = codePointer10 + -1;
    for (unsignedValue4 = unsignedValue3 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
      *(uint32_t *)codePointer2 = *(uint32_t *)pCVar7;
      pCVar7 = pCVar7 + 4;
      codePointer2 = codePointer2 + 4;
    }
    DStack_350 = _Stack_244.nFileSizeLow;
    for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
      *codePointer2 = *pCVar7;
      pCVar7 = pCVar7 + 1;
      codePointer2 = codePointer2 + 1;
    }
    stackByteValue_34c = (uint8_t)(_Stack_244.dwFileAttributes >> 4) & 1;
    if (_Stack_244.cFileName[0] != '.') {
      (*parameter3)(&stackCodePointer_354,parameter4);
    }
    integerValue5 = FindNextFileA(hFindFile,&_Stack_244);
    while (integerValue5 != 0) {
      codePointer2 = (char *)Device_GetName(parameter1);
      unsignedValue3 = 0xffffffff;
      do {
        codePointer10 = codePointer2;
        if (unsignedValue3 == 0) break;
        unsignedValue3 = unsignedValue3 - 1;
        codePointer10 = codePointer2 + 1;
        characterValue1 = *codePointer2;
        codePointer2 = codePointer10;
      } while (characterValue1 != '\0');
      unsignedValue3 = ~unsignedValue3;
      codePointer2 = codePointer10 + -unsignedValue3;
      codePointer10 = acStack_348;
      for (unsignedValue4 = unsignedValue3 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
        *(uint32_t *)codePointer10 = *(uint32_t *)codePointer2;
        codePointer2 = codePointer2 + 4;
        codePointer10 = codePointer10 + 4;
      }
      for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
        *codePointer10 = *codePointer2;
        codePointer2 = codePointer2 + 1;
        codePointer10 = codePointer10 + 1;
      }
      unsignedValue3 = 0xffffffff;
      codePointer2 = parameter2;
      do {
        codePointer10 = codePointer2;
        if (unsignedValue3 == 0) break;
        unsignedValue3 = unsignedValue3 - 1;
        codePointer10 = codePointer2 + 1;
        characterValue1 = *codePointer2;
        codePointer2 = codePointer10;
      } while (characterValue1 != '\0');
      unsignedValue3 = ~unsignedValue3;
      integerValue5 = -1;
      codePointer2 = acStack_348;
      do {
        codePointer8 = codePointer2;
        if (integerValue5 == 0) break;
        integerValue5 = integerValue5 + -1;
        codePointer8 = codePointer2 + 1;
        characterValue1 = *codePointer2;
        codePointer2 = codePointer8;
      } while (characterValue1 != '\0');
      codePointer2 = codePointer10 + -unsignedValue3;
      codePointer10 = codePointer8 + -1;
      for (unsignedValue4 = unsignedValue3 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
        *(uint32_t *)codePointer10 = *(uint32_t *)codePointer2;
        codePointer2 = codePointer2 + 4;
        codePointer10 = codePointer10 + 4;
      }
      for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
        *codePointer10 = *codePointer2;
        codePointer2 = codePointer2 + 1;
        codePointer10 = codePointer10 + 1;
      }
      unsignedValue3 = 0xffffffff;
      codePointer2 = codePointer6;
      do {
        codePointer10 = codePointer2;
        if (unsignedValue3 == 0) break;
        unsignedValue3 = unsignedValue3 - 1;
        codePointer10 = codePointer2 + 1;
        characterValue1 = *codePointer2;
        codePointer2 = codePointer10;
      } while (characterValue1 != '\0');
      unsignedValue3 = ~unsignedValue3;
      integerValue5 = -1;
      codePointer2 = acStack_348;
      do {
        codePointer8 = codePointer2;
        if (integerValue5 == 0) break;
        integerValue5 = integerValue5 + -1;
        codePointer8 = codePointer2 + 1;
        characterValue1 = *codePointer2;
        codePointer2 = codePointer8;
      } while (characterValue1 != '\0');
      codePointer2 = codePointer10 + -unsignedValue3;
      codePointer10 = codePointer8 + -1;
      for (unsignedValue4 = unsignedValue3 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
        *(uint32_t *)codePointer10 = *(uint32_t *)codePointer2;
        codePointer2 = codePointer2 + 4;
        codePointer10 = codePointer10 + 4;
      }
      for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
        *codePointer10 = *codePointer2;
        codePointer2 = codePointer2 + 1;
        codePointer10 = codePointer10 + 1;
      }
      unsignedValue3 = 0xffffffff;
      pCVar7 = _Stack_244.cFileName;
      do {
        pCVar9 = pCVar7;
        if (unsignedValue3 == 0) break;
        unsignedValue3 = unsignedValue3 - 1;
        pCVar9 = pCVar7 + 1;
        characterValue1 = *pCVar7;
        pCVar7 = pCVar9;
      } while (characterValue1 != '\0');
      unsignedValue3 = ~unsignedValue3;
      integerValue5 = -1;
      codePointer2 = acStack_348;
      do {
        codePointer10 = codePointer2;
        if (integerValue5 == 0) break;
        integerValue5 = integerValue5 + -1;
        codePointer10 = codePointer2 + 1;
        characterValue1 = *codePointer2;
        codePointer2 = codePointer10;
      } while (characterValue1 != '\0');
      pCVar7 = pCVar9 + -unsignedValue3;
      codePointer2 = codePointer10 + -1;
      for (unsignedValue4 = unsignedValue3 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
        *(uint32_t *)codePointer2 = *(uint32_t *)pCVar7;
        pCVar7 = pCVar7 + 4;
        codePointer2 = codePointer2 + 4;
      }
      DStack_350 = _Stack_244.nFileSizeLow;
      for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
        *codePointer2 = *pCVar7;
        pCVar7 = pCVar7 + 1;
        codePointer2 = codePointer2 + 1;
      }
      stackByteValue_34c = (uint8_t)(_Stack_244.dwFileAttributes >> 4) & 1;
      if (_Stack_244.cFileName[0] != '.') {
        (*parameter3)(&stackCodePointer_354,parameter4);
      }
      integerValue5 = FindNextFileA(hFindFile,&_Stack_244);
    }
    FindClose(hFindFile);
  }
  return;
}
