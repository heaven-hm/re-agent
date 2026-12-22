/*
 * Project I.G.I. (2000) - decompiled function 00495640
 *
 * Name      : Mixer_Init
 * Module    : misc
 * Signature : void Mixer_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Mixer_Init(void)
{
  LPHMIXER phmx;
  uint8_t byteValue1;
  HMIXEROBJ hmxobj;
  UINT UVar2;
  MMRESULT MVar3;
  int32_t intValue4;
  int32_t intValue5;
  uint32_t * entryOffset;
  int32_t intValue7;
  CHAR * pCVar8;
  tagMIXERLINEA * ptrVal9;
  LPHMIXER ppHVar10;
  uint8_t * bytePtr11;
  char * charPtr12;
  DWORD * pDVar13;
  uint32_t * uintPtr14;
  bool byteValue15;
  int32_t localVar_1a8;
  DWORD * entryOffset2;
  uint32_t * entryOffset3;
  int32_t localVar_19c;
  uint32_t * entryOffset4;
  uint32_t localVar_194;
  uint32_t localVar_190;
  UINT localVar_18c;
  uint32_t localVar_188;
  tagMIXERLINECONTROLSA localVar_180;
  tMIXERCONTROLDETAILS localVar_168;
  tagMIXERLINEA localVar_150;
  tagMIXERLINEA localVar_a8;

  intValue7 = 0;
  localVar_1a8 = 0;
  UVar2 = mixerGetNumDevs();
  localVar_18c = 0;
  if ((int32_t)UVar2 < 1) {
    globalData_005ca150 = 0;
    return;
  }
  do {
    phmx = (LPHMIXER)(&globalData_00676e58 + intValue7 * 0xd9);
    ppHVar10 = phmx;
    for (intValue4 = 0xd9; intValue4 != 0; intValue4 = intValue4 + -1) {
      *ppHVar10 = (HMIXER)0x0;
      ppHVar10 = ppHVar10 + 1;
    }
    MVar3 = mixerOpen(phmx,localVar_18c,0,0,0);
    intValue4 = intValue7;
    if (((MVar3 == 0) &&
        (MVar3 = mixerGetDevCapsA((UINT_PTR)*phmx,(LPMIXERCAPSA)(&globalData_00676e5c + intValue7 * 0xd9),0x30)
        , MVar3 == 0)) && (localVar_194 = 0, (&globalData_00676e88)[intValue7 * 0xd9] != 0)) {
      do {
        hmxobj = (HMIXEROBJ)*phmx;
        ptrVal9 = &localVar_a8;
        for (intValue5 = 0x2a; intValue5 != 0; intValue5 = intValue5 + -1) {
          ptrVal9->cbStruct = 0;
          ptrVal9 = (tagMIXERLINEA *)&ptrVal9->dwDestination;
        }
        localVar_a8.cbStruct = 0xa8;
        localVar_a8.dwSource = 0;
        localVar_a8.dwDestination = localVar_194;
        MVar3 = mixerGetLineInfoA(hmxobj,&localVar_a8,0x80000000);
        if ((MVar3 == 0) && ((localVar_a8.Target.dwType == 1 || (localVar_a8.Target.dwType == 5)))) {
          ptrVal9 = &localVar_a8;
          pDVar13 = &globalData_00676e8c + intValue7 * 0xd9;
          for (intValue4 = 0x2a; intValue4 != 0; intValue4 = intValue4 + -1) {
            *pDVar13 = ptrVal9->cbStruct;
            ptrVal9 = (tagMIXERLINEA *)&ptrVal9->dwDestination;
            pDVar13 = pDVar13 + 1;
          }
          localVar_188 = 0;
          if (localVar_a8.cConnections != 0) {
            do {
              ptrVal9 = &localVar_150;
              for (intValue4 = 0x2a; intValue4 != 0; intValue4 = intValue4 + -1) {
                ptrVal9->cbStruct = 0;
                ptrVal9 = (tagMIXERLINEA *)&ptrVal9->dwDestination;
              }
              localVar_150.cbStruct = 0xa8;
              localVar_150.dwDestination = localVar_194;
              localVar_150.dwSource = localVar_188;
              MVar3 = mixerGetLineInfoA((HMIXEROBJ)*phmx,&localVar_150,0x80000001);
              if (MVar3 == 0) {
                entryOffset = (uint32_t *)0x0;
                entryOffset2 = (DWORD *)0x0;
                entryOffset3 = (uint32_t *)0x0;
                entryOffset4 = (uint32_t *)0x0;
                if (localVar_150.dwComponentType == 0x1008) {
label_004957ce:
                  entryOffset2 = &globalData_00676f34 + intValue7 * 0xd9;
                  entryOffset3 = &globalData_006771ac + intValue7 * 0xd9;
                  entryOffset4 = &globalData_006771b0 + intValue7 * 0xd9;
                  entryOffset = &globalData_00677084 + intValue7 * 0xd9;
                }
                else {
                  bytePtr11 = &globalData_005439f8;
                  pCVar8 = localVar_150.szName;
                  do {
                    byteValue1 = *pCVar8;
                    byteValue15 = byteValue1 < *bytePtr11;
                    if (byteValue1 != *bytePtr11) {
label_004957c5:
                      intValue4 = (1 - (uint32_t)byteValue15) - (uint32_t)(byteValue15 != 0);
                      goto label_004957ca;
                    }
                    if (byteValue1 == 0) break;
                    byteValue1 = pCVar8[1];
                    byteValue15 = byteValue1 < bytePtr11[1];
                    if (byteValue1 != bytePtr11[1]) goto label_004957c5;
                    pCVar8 = pCVar8 + 2;
                    bytePtr11 = bytePtr11 + 2;
                  } while (byteValue1 != 0);
                  intValue4 = 0;
label_004957ca:
                  if (intValue4 == 0) goto label_004957ce;
                }
                if ((localVar_150.dwComponentType == 0x1009) || (localVar_150.dwComponentType == 0x1005))
                {
label_0049583f:
                  if (globalData_006840e8 != '\0') {
                    entryOffset2 = &globalData_00676fdc + intValue7 * 0xd9;
                    entryOffset3 = &globalData_006771b4 + intValue7 * 0xd9;
                    entryOffset4 = &globalData_006771b8 + intValue7 * 0xd9;
                    entryOffset = &globalData_00677118 + intValue7 * 0xd9;
                  }
                }
                else {
                  charPtr12 = string_CD_Audio_005439ec;
                  pCVar8 = localVar_150.szName;
                  do {
                    byteValue1 = *pCVar8;
                    byteValue15 = byteValue1 < (uint8_t)*charPtr12;
                    if (byteValue1 != *charPtr12) {
label_00495836:
                      intValue4 = (1 - (uint32_t)byteValue15) - (uint32_t)(byteValue15 != 0);
                      goto label_0049583b;
                    }
                    if (byteValue1 == 0) break;
                    byteValue1 = pCVar8[1];
                    byteValue15 = byteValue1 < (uint8_t)charPtr12[1];
                    if (byteValue1 != charPtr12[1]) goto label_00495836;
                    pCVar8 = pCVar8 + 2;
                    charPtr12 = charPtr12 + 2;
                  } while (byteValue1 != 0);
                  intValue4 = 0;
label_0049583b:
                  if (intValue4 == 0) goto label_0049583f;
                }
                if (entryOffset != (uint32_t *)0x0) {
                  localVar_180.dwLineID = localVar_150.dwLineID;
                  localVar_180.cbStruct = 0x18;
                  localVar_180.cControls = localVar_150.cControls;
                  localVar_180.cbmxctrl = 0x94;
                  localVar_180.pamxctrl = (LPMIXERCONTROLA)Mem_Alloc(localVar_150.cControls * 0x94,4);
                  MVar3 = mixerGetLineControlsA((HMIXEROBJ)*phmx,&localVar_180,0x80000000);
                  if (MVar3 == 0) {
                    localVar_190 = 0;
                    if (localVar_180.cControls != 0) {
                      localVar_19c = 0;
                      do {
                        if (*(int32_t *)(uintptr_t)(int64_t)(((localVar_180.pamxctrl)->szShortName + localVar_19c + -0x14 + 8)) ==
                            0x50030001) {
                          ptrVal9 = &localVar_150;
                          pDVar13 = entryOffset2;
                          for (intValue4 = 0x2a; intValue4 != 0; intValue4 = intValue4 + -1) {
                            *pDVar13 = ptrVal9->cbStruct;
                            ptrVal9 = (tagMIXERLINEA *)&ptrVal9->dwDestination;
                            pDVar13 = pDVar13 + 1;
                          }
                          pCVar8 = (localVar_180.pamxctrl)->szShortName + localVar_19c + -0x14;
                          uintPtr14 = entryOffset;
                          for (intValue4 = 0x25; intValue4 != 0; intValue4 = intValue4 + -1) {
                            *uintPtr14 = *(uint32_t *)pCVar8;
                            pCVar8 = pCVar8 + 4;
                            uintPtr14 = uintPtr14 + 1;
                          }
                          localVar_168.dwControlID = entryOffset[1];
                          localVar_168.u.hwndOwner = (HWND)entryOffset[4];
                          localVar_168.cbStruct = 0x18;
                          localVar_168.cChannels = entryOffset2[7];
                          localVar_168.cbDetails = 4;
                          localVar_168.paDetails = (LPVOID)Mem_Alloc(localVar_168.cChannels << 2,4);
                          MVar3 = mixerGetControlDetailsA((HMIXEROBJ)*phmx,&localVar_168,0x80000000);
                          if (MVar3 == 0) {
                            if (entryOffset2[7] != 0) {
                              *entryOffset3 = *(uint32_t *)(uintptr_t)(int64_t)(localVar_168.paDetails);
                            }
                            if (1 < entryOffset2[7]) {
                              *entryOffset4 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)localVar_168.paDetails + 4));
                            }
                          }
                          Mem_Free((void *)(uintptr_t)(localVar_168.paDetails));
                          localVar_1a8 = localVar_1a8 + 1;
                          localVar_168.paDetails = (LPVOID)0x0;
                        }
                        localVar_190 = localVar_190 + 1;
                        localVar_19c = localVar_19c + 0x94;
                      } while (localVar_190 < localVar_180.cControls);
                    }
                    Mem_Free((void *)(uintptr_t)(localVar_180.pamxctrl));
                    localVar_180.pamxctrl = (LPMIXERCONTROLA)0x0;
                  }
                }
              }
              localVar_188 = localVar_188 + 1;
            } while (localVar_188 < localVar_a8.cConnections);
          }
          if (((&globalData_00677084)[intValue7 * 0xd9] != 0) && ((&globalData_00677118)[intValue7 * 0xd9] != 0)) {
            localVar_1a8 = localVar_1a8 + 1;
          }
          intValue4 = localVar_1a8;
        }
        localVar_194 = localVar_194 + 1;
      } while (localVar_194 < (uint32_t)(&globalData_00676e88)[intValue7 * 0xd9]);
    }
    localVar_18c = localVar_18c + 1;
    intValue7 = intValue4;
    if ((int32_t)UVar2 <= (int32_t)localVar_18c) {
      globalData_005ca150 = intValue4;
      return;
    }
  } while( true );

}
