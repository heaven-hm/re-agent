/*
 * Project I.G.I. (2000) - decompiled function 0050A050
 *
 * Name      : LocalDevice_EnumDir
 * Module    : localdevice
 * Signature : uint32_t LocalDevice_EnumDir(uint32_t param1, char * param2, CodePointer * param3, uint32_t param4)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "localdevice.h"

uint32_t LocalDevice_EnumDir(uint32_t param1, char * param2, CodePointer * param3, uint32_t param4)
{
  char charValue1;
  HANDLE hFindFile;
  char * name;
  uint32_t uintValue3;
  uint32_t uintValue4;
  int32_t intValue5;
  char * charPtr6;
  CHAR * pCVar7;
  char * charPtr8;
  CHAR * pCVar9;
  char * charPtr10;
  char * stackCharPtr_354;
  DWORD DStack_350;
  uint8_t stackByte_34c;
  char acStack_348 [260];
  _WIN32_FIND_DATAA _Stack_244;
  char acStack_104 [260];

  uintValue3 = 0xffffffff;
  charPtr6 = param2;
  do {
    name = charPtr6;
    if (uintValue3 == 0) break;
    uintValue3 = uintValue3 - 1;
    name = charPtr6 + 1;
    charValue1 = *charPtr6;
    charPtr6 = name;
  } while (charValue1 != '\0');
  uintValue3 = ~uintValue3;
  charPtr6 = name + -uintValue3;
  name = acStack_104;
  for (uintValue4 = uintValue3 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *(uint32_t *)name = *(uint32_t *)charPtr6;
    charPtr6 = charPtr6 + 4;
    name = name + 4;
  }
  for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
    *name = *charPtr6;
    charPtr6 = charPtr6 + 1;
    name = name + 1;
  }
  uintValue3 = 0xffffffff;
  charPtr6 = param2;
  do {
    if (uintValue3 == 0) break;
    uintValue3 = uintValue3 - 1;
    charValue1 = *charPtr6;
    charPtr6 = charPtr6 + 1;
  } while (charValue1 != '\0');
  if (param2[~uintValue3 - 2] == '/') {
    charPtr6 = &globalData_00567c74;
  }
  else {
    uintValue3 = 0xffffffff;
    charPtr6 = &globalData_0054e9b8;
    do {
      name = charPtr6;
      if (uintValue3 == 0) break;
      uintValue3 = uintValue3 - 1;
      name = charPtr6 + 1;
      charValue1 = *charPtr6;
      charPtr6 = name;
    } while (charValue1 != '\0');
    uintValue3 = ~uintValue3;
    intValue5 = -1;
    charPtr6 = acStack_104;
    do {
      charPtr10 = charPtr6;
      if (intValue5 == 0) break;
      intValue5 = intValue5 + -1;
      charPtr10 = charPtr6 + 1;
      charValue1 = *charPtr6;
      charPtr6 = charPtr10;
    } while (charValue1 != '\0');
    name = name + -uintValue3;
    charPtr10 = charPtr10 + -1;
    for (uintValue4 = uintValue3 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
      *(uint32_t *)charPtr10 = *(uint32_t *)name;
      name = name + 4;
      charPtr10 = charPtr10 + 4;
    }
    charPtr6 = &globalData_0054e9b8;
    for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
      *charPtr10 = *name;
      name = name + 1;
      charPtr10 = charPtr10 + 1;
    }
  }
  uintValue3 = 0xffffffff;
  name = &globalData_0054e9b4;
  do {
    charPtr10 = name;
    if (uintValue3 == 0) break;
    uintValue3 = uintValue3 - 1;
    charPtr10 = name + 1;
    charValue1 = *name;
    name = charPtr10;
  } while (charValue1 != '\0');
  uintValue3 = ~uintValue3;
  intValue5 = -1;
  name = acStack_104;
  do {
    charPtr8 = name;
    if (intValue5 == 0) break;
    intValue5 = intValue5 + -1;
    charPtr8 = name + 1;
    charValue1 = *name;
    name = charPtr8;
  } while (charValue1 != '\0');
  name = charPtr10 + -uintValue3;
  charPtr10 = charPtr8 + -1;
  for (uintValue4 = uintValue3 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *(uint32_t *)charPtr10 = *(uint32_t *)name;
    name = name + 4;
    charPtr10 = charPtr10 + 4;
  }
  for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
    *charPtr10 = *name;
    name = name + 1;
    charPtr10 = charPtr10 + 1;
  }
  hFindFile = FindFirstFileA(acStack_104,&_Stack_244);
  stackCharPtr_354 = acStack_348;
  if (hFindFile != (HANDLE)0xffffffff) {
    name = (char *)Device_GetName((int)(param1));
    uintValue3 = 0xffffffff;
    do {
      charPtr10 = name;
      if (uintValue3 == 0) break;
      uintValue3 = uintValue3 - 1;
      charPtr10 = name + 1;
      charValue1 = *name;
      name = charPtr10;
    } while (charValue1 != '\0');
    uintValue3 = ~uintValue3;
    name = charPtr10 + -uintValue3;
    charPtr10 = acStack_348;
    for (uintValue4 = uintValue3 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
      *(uint32_t *)charPtr10 = *(uint32_t *)name;
      name = name + 4;
      charPtr10 = charPtr10 + 4;
    }
    for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
      *charPtr10 = *name;
      name = name + 1;
      charPtr10 = charPtr10 + 1;
    }
    uintValue3 = 0xffffffff;
    name = param2;
    do {
      charPtr10 = name;
      if (uintValue3 == 0) break;
      uintValue3 = uintValue3 - 1;
      charPtr10 = name + 1;
      charValue1 = *name;
      name = charPtr10;
    } while (charValue1 != '\0');
    uintValue3 = ~uintValue3;
    intValue5 = -1;
    name = acStack_348;
    do {
      charPtr8 = name;
      if (intValue5 == 0) break;
      intValue5 = intValue5 + -1;
      charPtr8 = name + 1;
      charValue1 = *name;
      name = charPtr8;
    } while (charValue1 != '\0');
    name = charPtr10 + -uintValue3;
    charPtr10 = charPtr8 + -1;
    for (uintValue4 = uintValue3 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
      *(uint32_t *)charPtr10 = *(uint32_t *)name;
      name = name + 4;
      charPtr10 = charPtr10 + 4;
    }
    for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
      *charPtr10 = *name;
      name = name + 1;
      charPtr10 = charPtr10 + 1;
    }
    uintValue3 = 0xffffffff;
    name = charPtr6;
    do {
      charPtr10 = name;
      if (uintValue3 == 0) break;
      uintValue3 = uintValue3 - 1;
      charPtr10 = name + 1;
      charValue1 = *name;
      name = charPtr10;
    } while (charValue1 != '\0');
    uintValue3 = ~uintValue3;
    intValue5 = -1;
    name = acStack_348;
    do {
      charPtr8 = name;
      if (intValue5 == 0) break;
      intValue5 = intValue5 + -1;
      charPtr8 = name + 1;
      charValue1 = *name;
      name = charPtr8;
    } while (charValue1 != '\0');
    name = charPtr10 + -uintValue3;
    charPtr10 = charPtr8 + -1;
    for (uintValue4 = uintValue3 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
      *(uint32_t *)charPtr10 = *(uint32_t *)name;
      name = name + 4;
      charPtr10 = charPtr10 + 4;
    }
    for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
      *charPtr10 = *name;
      name = name + 1;
      charPtr10 = charPtr10 + 1;
    }
    uintValue3 = 0xffffffff;
    pCVar7 = _Stack_244.cFileName;
    do {
      pCVar9 = pCVar7;
      if (uintValue3 == 0) break;
      uintValue3 = uintValue3 - 1;
      pCVar9 = pCVar7 + 1;
      charValue1 = *pCVar7;
      pCVar7 = pCVar9;
    } while (charValue1 != '\0');
    uintValue3 = ~uintValue3;
    intValue5 = -1;
    name = acStack_348;
    do {
      charPtr10 = name;
      if (intValue5 == 0) break;
      intValue5 = intValue5 + -1;
      charPtr10 = name + 1;
      charValue1 = *name;
      name = charPtr10;
    } while (charValue1 != '\0');
    pCVar7 = pCVar9 + -uintValue3;
    name = charPtr10 + -1;
    for (uintValue4 = uintValue3 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
      *(uint32_t *)name = *(uint32_t *)pCVar7;
      pCVar7 = pCVar7 + 4;
      name = name + 4;
    }
    DStack_350 = _Stack_244.nFileSizeLow;
    for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
      *name = *pCVar7;
      pCVar7 = pCVar7 + 1;
      name = name + 1;
    }
    stackByte_34c = (uint8_t)(_Stack_244.dwFileAttributes >> 4) & 1;
    if (_Stack_244.cFileName[0] != '.') {
      (*param3)(&stackCharPtr_354,param4);
    }
    intValue5 = FindNextFileA(hFindFile,&_Stack_244);
    while (intValue5 != 0) {
      name = (char *)Device_GetName((int)(param1));
      uintValue3 = 0xffffffff;
      do {
        charPtr10 = name;
        if (uintValue3 == 0) break;
        uintValue3 = uintValue3 - 1;
        charPtr10 = name + 1;
        charValue1 = *name;
        name = charPtr10;
      } while (charValue1 != '\0');
      uintValue3 = ~uintValue3;
      name = charPtr10 + -uintValue3;
      charPtr10 = acStack_348;
      for (uintValue4 = uintValue3 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
        *(uint32_t *)charPtr10 = *(uint32_t *)name;
        name = name + 4;
        charPtr10 = charPtr10 + 4;
      }
      for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
        *charPtr10 = *name;
        name = name + 1;
        charPtr10 = charPtr10 + 1;
      }
      uintValue3 = 0xffffffff;
      name = param2;
      do {
        charPtr10 = name;
        if (uintValue3 == 0) break;
        uintValue3 = uintValue3 - 1;
        charPtr10 = name + 1;
        charValue1 = *name;
        name = charPtr10;
      } while (charValue1 != '\0');
      uintValue3 = ~uintValue3;
      intValue5 = -1;
      name = acStack_348;
      do {
        charPtr8 = name;
        if (intValue5 == 0) break;
        intValue5 = intValue5 + -1;
        charPtr8 = name + 1;
        charValue1 = *name;
        name = charPtr8;
      } while (charValue1 != '\0');
      name = charPtr10 + -uintValue3;
      charPtr10 = charPtr8 + -1;
      for (uintValue4 = uintValue3 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
        *(uint32_t *)charPtr10 = *(uint32_t *)name;
        name = name + 4;
        charPtr10 = charPtr10 + 4;
      }
      for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
        *charPtr10 = *name;
        name = name + 1;
        charPtr10 = charPtr10 + 1;
      }
      uintValue3 = 0xffffffff;
      name = charPtr6;
      do {
        charPtr10 = name;
        if (uintValue3 == 0) break;
        uintValue3 = uintValue3 - 1;
        charPtr10 = name + 1;
        charValue1 = *name;
        name = charPtr10;
      } while (charValue1 != '\0');
      uintValue3 = ~uintValue3;
      intValue5 = -1;
      name = acStack_348;
      do {
        charPtr8 = name;
        if (intValue5 == 0) break;
        intValue5 = intValue5 + -1;
        charPtr8 = name + 1;
        charValue1 = *name;
        name = charPtr8;
      } while (charValue1 != '\0');
      name = charPtr10 + -uintValue3;
      charPtr10 = charPtr8 + -1;
      for (uintValue4 = uintValue3 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
        *(uint32_t *)charPtr10 = *(uint32_t *)name;
        name = name + 4;
        charPtr10 = charPtr10 + 4;
      }
      for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
        *charPtr10 = *name;
        name = name + 1;
        charPtr10 = charPtr10 + 1;
      }
      uintValue3 = 0xffffffff;
      pCVar7 = _Stack_244.cFileName;
      do {
        pCVar9 = pCVar7;
        if (uintValue3 == 0) break;
        uintValue3 = uintValue3 - 1;
        pCVar9 = pCVar7 + 1;
        charValue1 = *pCVar7;
        pCVar7 = pCVar9;
      } while (charValue1 != '\0');
      uintValue3 = ~uintValue3;
      intValue5 = -1;
      name = acStack_348;
      do {
        charPtr10 = name;
        if (intValue5 == 0) break;
        intValue5 = intValue5 + -1;
        charPtr10 = name + 1;
        charValue1 = *name;
        name = charPtr10;
      } while (charValue1 != '\0');
      pCVar7 = pCVar9 + -uintValue3;
      name = charPtr10 + -1;
      for (uintValue4 = uintValue3 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
        *(uint32_t *)name = *(uint32_t *)pCVar7;
        pCVar7 = pCVar7 + 4;
        name = name + 4;
      }
      DStack_350 = _Stack_244.nFileSizeLow;
      for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
        *name = *pCVar7;
        pCVar7 = pCVar7 + 1;
        name = name + 1;
      }
      stackByte_34c = (uint8_t)(_Stack_244.dwFileAttributes >> 4) & 1;
      if (_Stack_244.cFileName[0] != '.') {
        (*param3)(&stackCharPtr_354,param4);
      }
      intValue5 = FindNextFileA(hFindFile,&_Stack_244);
    }
    FindClose(hFindFile);
  }
  return 0;
}
