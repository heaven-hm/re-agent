/*
 * Project I.G.I. (2000) - decompiled function 00495640
 *
 * Name      : Mixer_Init
 * Module    : misc
 * Signature : void Mixer_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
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
  int32_t integerValue4;
  int32_t integerValue5;
  uint32_t *unsignedPointer6;
  int32_t integerValue7;
  CHAR *pCVar8;
  tagMIXERLINEA *pointerValue9;
  LPHMIXER ppHVar10;
  uint8_t *bytePointer11;
  char *codePointer12;
  DWORD *pDVar13;
  uint32_t *unsignedPointer14;
  bool byteValue15;
  int32_t localValue_1a8;
  DWORD *localValue_1a4;
  uint32_t *localValue_1a0;
  int32_t localValue_19c;
  uint32_t *localValue_198;
  uint32_t localValue_194;
  uint32_t localValue_190;
  UINT localValue_18c;
  uint32_t localValue_188;
  tagMIXERLINECONTROLSA localValue_180;
  tMIXERCONTROLDETAILS localValue_168;
  tagMIXERLINEA localValue_150;
  tagMIXERLINEA localValue_a8;

  integerValue7 = 0;
  localValue_1a8 = 0;
  UVar2 = mixerGetNumDevs();
  localValue_18c = 0;
  if ((int32_t)UVar2 < 1) {
    globalData_005ca150 = 0;
    return;
  }
  do {
    phmx = (LPHMIXER)(&globalData_00676e58 + integerValue7 * 0xd9);
    ppHVar10 = phmx;
    for (integerValue4 = 0xd9; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *ppHVar10 = (HMIXER)0x0;
      ppHVar10 = ppHVar10 + 1;
    }
    MVar3 = mixerOpen(phmx,localValue_18c,0,0,0);
    integerValue4 = integerValue7;
    if (((MVar3 == 0) &&
        (MVar3 = mixerGetDevCapsA((UINT_PTR)*phmx,(LPMIXERCAPSA)(&globalData_00676e5c + integerValue7 * 0xd9),0x30)
        , MVar3 == 0)) && (localValue_194 = 0, (&globalData_00676e88)[integerValue7 * 0xd9] != 0)) {
      do {
        hmxobj = (HMIXEROBJ)*phmx;
        pointerValue9 = &localValue_a8;
        for (integerValue5 = 0x2a; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
          pointerValue9->cbStruct = 0;
          pointerValue9 = (tagMIXERLINEA *)&pointerValue9->dwDestination;
        }
        localValue_a8.cbStruct = 0xa8;
        localValue_a8.dwSource = 0;
        localValue_a8.dwDestination = localValue_194;
        MVar3 = mixerGetLineInfoA(hmxobj,&localValue_a8,0x80000000);
        if ((MVar3 == 0) && ((localValue_a8.Target.dwType == 1 || (localValue_a8.Target.dwType == 5)))) {
          pointerValue9 = &localValue_a8;
          pDVar13 = &globalData_00676e8c + integerValue7 * 0xd9;
          for (integerValue4 = 0x2a; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
            *pDVar13 = pointerValue9->cbStruct;
            pointerValue9 = (tagMIXERLINEA *)&pointerValue9->dwDestination;
            pDVar13 = pDVar13 + 1;
          }
          localValue_188 = 0;
          if (localValue_a8.cConnections != 0) {
            do {
              pointerValue9 = &localValue_150;
              for (integerValue4 = 0x2a; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
                pointerValue9->cbStruct = 0;
                pointerValue9 = (tagMIXERLINEA *)&pointerValue9->dwDestination;
              }
              localValue_150.cbStruct = 0xa8;
              localValue_150.dwDestination = localValue_194;
              localValue_150.dwSource = localValue_188;
              MVar3 = mixerGetLineInfoA((HMIXEROBJ)*phmx,&localValue_150,0x80000001);
              if (MVar3 == 0) {
                unsignedPointer6 = (uint32_t *)0x0;
                localValue_1a4 = (DWORD *)0x0;
                localValue_1a0 = (uint32_t *)0x0;
                localValue_198 = (uint32_t *)0x0;
                if (localValue_150.dwComponentType == 0x1008) {
label_004957ce:
                  localValue_1a4 = &globalData_00676f34 + integerValue7 * 0xd9;
                  localValue_1a0 = &globalData_006771ac + integerValue7 * 0xd9;
                  localValue_198 = &globalData_006771b0 + integerValue7 * 0xd9;
                  unsignedPointer6 = &globalData_00677084 + integerValue7 * 0xd9;
                }
                else {
                  bytePointer11 = &globalData_005439f8;
                  pCVar8 = localValue_150.szName;
                  do {
                    byteValue1 = *pCVar8;
                    byteValue15 = byteValue1 < *bytePointer11;
                    if (byteValue1 != *bytePointer11) {
label_004957c5:
                      integerValue4 = (1 - (uint32_t)byteValue15) - (uint32_t)(byteValue15 != 0);
                      goto label_004957ca;
                    }
                    if (byteValue1 == 0) break;
                    byteValue1 = pCVar8[1];
                    byteValue15 = byteValue1 < bytePointer11[1];
                    if (byteValue1 != bytePointer11[1]) goto label_004957c5;
                    pCVar8 = pCVar8 + 2;
                    bytePointer11 = bytePointer11 + 2;
                  } while (byteValue1 != 0);
                  integerValue4 = 0;
label_004957ca:
                  if (integerValue4 == 0) goto label_004957ce;
                }
                if ((localValue_150.dwComponentType == 0x1009) || (localValue_150.dwComponentType == 0x1005))
                {
label_0049583f:
                  if (globalData_006840e8 != '\0') {
                    localValue_1a4 = &globalData_00676fdc + integerValue7 * 0xd9;
                    localValue_1a0 = &globalData_006771b4 + integerValue7 * 0xd9;
                    localValue_198 = &globalData_006771b8 + integerValue7 * 0xd9;
                    unsignedPointer6 = &globalData_00677118 + integerValue7 * 0xd9;
                  }
                }
                else {
                  codePointer12 = string_CD_Audio_005439ec;
                  pCVar8 = localValue_150.szName;
                  do {
                    byteValue1 = *pCVar8;
                    byteValue15 = byteValue1 < (uint8_t)*codePointer12;
                    if (byteValue1 != *codePointer12) {
label_00495836:
                      integerValue4 = (1 - (uint32_t)byteValue15) - (uint32_t)(byteValue15 != 0);
                      goto label_0049583b;
                    }
                    if (byteValue1 == 0) break;
                    byteValue1 = pCVar8[1];
                    byteValue15 = byteValue1 < (uint8_t)codePointer12[1];
                    if (byteValue1 != codePointer12[1]) goto label_00495836;
                    pCVar8 = pCVar8 + 2;
                    codePointer12 = codePointer12 + 2;
                  } while (byteValue1 != 0);
                  integerValue4 = 0;
label_0049583b:
                  if (integerValue4 == 0) goto label_0049583f;
                }
                if (unsignedPointer6 != (uint32_t *)0x0) {
                  localValue_180.dwLineID = localValue_150.dwLineID;
                  localValue_180.cbStruct = 0x18;
                  localValue_180.cControls = localValue_150.cControls;
                  localValue_180.cbmxctrl = 0x94;
                  localValue_180.pamxctrl = (LPMIXERCONTROLA)Mem_Alloc(localValue_150.cControls * 0x94,4);
                  MVar3 = mixerGetLineControlsA((HMIXEROBJ)*phmx,&localValue_180,0x80000000);
                  if (MVar3 == 0) {
                    localValue_190 = 0;
                    if (localValue_180.cControls != 0) {
                      localValue_19c = 0;
                      do {
                        if (*(int32_t *)((localValue_180.pamxctrl)->szShortName + localValue_19c + -0x14 + 8) ==
                            0x50030001) {
                          pointerValue9 = &localValue_150;
                          pDVar13 = localValue_1a4;
                          for (integerValue4 = 0x2a; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
                            *pDVar13 = pointerValue9->cbStruct;
                            pointerValue9 = (tagMIXERLINEA *)&pointerValue9->dwDestination;
                            pDVar13 = pDVar13 + 1;
                          }
                          pCVar8 = (localValue_180.pamxctrl)->szShortName + localValue_19c + -0x14;
                          unsignedPointer14 = unsignedPointer6;
                          for (integerValue4 = 0x25; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
                            *unsignedPointer14 = *(uint32_t *)pCVar8;
                            pCVar8 = pCVar8 + 4;
                            unsignedPointer14 = unsignedPointer14 + 1;
                          }
                          localValue_168.dwControlID = unsignedPointer6[1];
                          localValue_168.u.hwndOwner = (HWND)unsignedPointer6[4];
                          localValue_168.cbStruct = 0x18;
                          localValue_168.cChannels = localValue_1a4[7];
                          localValue_168.cbDetails = 4;
                          localValue_168.paDetails = (LPVOID)Mem_Alloc(localValue_168.cChannels << 2,4);
                          MVar3 = mixerGetControlDetailsA((HMIXEROBJ)*phmx,&localValue_168,0x80000000);
                          if (MVar3 == 0) {
                            if (localValue_1a4[7] != 0) {
                              *localValue_1a0 = *(uint32_t *)localValue_168.paDetails;
                            }
                            if (1 < localValue_1a4[7]) {
                              *localValue_198 = *(uint32_t *)((int32_t)localValue_168.paDetails + 4);
                            }
                          }
                          Mem_Free(localValue_168.paDetails);
                          localValue_1a8 = localValue_1a8 + 1;
                          localValue_168.paDetails = (LPVOID)0x0;
                        }
                        localValue_190 = localValue_190 + 1;
                        localValue_19c = localValue_19c + 0x94;
                      } while (localValue_190 < localValue_180.cControls);
                    }
                    Mem_Free(localValue_180.pamxctrl);
                    localValue_180.pamxctrl = (LPMIXERCONTROLA)0x0;
                  }
                }
              }
              localValue_188 = localValue_188 + 1;
            } while (localValue_188 < localValue_a8.cConnections);
          }
          if (((&globalData_00677084)[integerValue7 * 0xd9] != 0) && ((&globalData_00677118)[integerValue7 * 0xd9] != 0)) {
            localValue_1a8 = localValue_1a8 + 1;
          }
          integerValue4 = localValue_1a8;
        }
        localValue_194 = localValue_194 + 1;
      } while (localValue_194 < (uint32_t)(&globalData_00676e88)[integerValue7 * 0xd9]);
    }
    localValue_18c = localValue_18c + 1;
    integerValue7 = integerValue4;
    if ((int32_t)UVar2 <= (int32_t)localValue_18c) {
      globalData_005ca150 = integerValue4;
      return;
    }
  } while( true );
}
