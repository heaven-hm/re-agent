/*
 * Project I.G.I. (2000) - decompiled function 00495640
 *
 * Name      : Mixer_Init
 * Module    : misc
 * Signature : uint32_t Mixer_Init(void)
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

uint32_t Mixer_Init(void)
{
  LPHMIXER phmx;
  uint8_t bVal1;
  HMIXEROBJ hmxobj;
  UINT UVar2;
  MMRESULT MVar3;
  int32_t iVal4;
  int32_t iVal5;
  uint32_t * uPtr6;
  int32_t iVal7;
  CHAR * pCVar8;
  tagMIXERLINEA * ptrVal9;
  LPHMIXER ppHVar10;
  uint8_t * bPtr11;
  char * cPtr12;
  DWORD * pDVar13;
  uint32_t * uPtr14;
  bool bVal15;
  int32_t local_1a8;
  DWORD * local_1a4;
  uint32_t * local_1a0;
  int32_t local_19c;
  uint32_t * local_198;
  uint32_t local_194;
  uint32_t local_190;
  UINT local_18c;
  uint32_t local_188;
  tagMIXERLINECONTROLSA local_180;
  tMIXERCONTROLDETAILS local_168;
  tagMIXERLINEA local_150;
  tagMIXERLINEA local_a8;

  iVal7 = 0;
  local_1a8 = 0;
  UVar2 = mixerGetNumDevs();
  local_18c = 0;
  if ((int32_t)UVar2 < 1) {
    globalData_005ca150 = 0;
    return;
  }
  do {
    phmx = (LPHMIXER)(&globalData_00676e58 + iVal7 * 0xd9);
    ppHVar10 = phmx;
    for (iVal4 = 0xd9; iVal4 != 0; iVal4 = iVal4 + -1) {
      *ppHVar10 = (HMIXER)0x0;
      ppHVar10 = ppHVar10 + 1;
    }
    MVar3 = mixerOpen(phmx,local_18c,0,0,0);
    iVal4 = iVal7;
    if (((MVar3 == 0) &&
        (MVar3 = mixerGetDevCapsA((UINT_PTR)*phmx,(LPMIXERCAPSA)(&globalData_00676e5c + iVal7 * 0xd9),0x30)
        , MVar3 == 0)) && (local_194 = 0, (&globalData_00676e88)[iVal7 * 0xd9] != 0)) {
      do {
        hmxobj = (HMIXEROBJ)*phmx;
        ptrVal9 = &local_a8;
        for (iVal5 = 0x2a; iVal5 != 0; iVal5 = iVal5 + -1) {
          ptrVal9->cbStruct = 0;
          ptrVal9 = (tagMIXERLINEA *)&ptrVal9->dwDestination;
        }
        local_a8.cbStruct = 0xa8;
        local_a8.dwSource = 0;
        local_a8.dwDestination = local_194;
        MVar3 = mixerGetLineInfoA(hmxobj,&local_a8,0x80000000);
        if ((MVar3 == 0) && ((local_a8.Target.dwType == 1 || (local_a8.Target.dwType == 5)))) {
          ptrVal9 = &local_a8;
          pDVar13 = &globalData_00676e8c + iVal7 * 0xd9;
          for (iVal4 = 0x2a; iVal4 != 0; iVal4 = iVal4 + -1) {
            *pDVar13 = ptrVal9->cbStruct;
            ptrVal9 = (tagMIXERLINEA *)&ptrVal9->dwDestination;
            pDVar13 = pDVar13 + 1;
          }
          local_188 = 0;
          if (local_a8.cConnections != 0) {
            do {
              ptrVal9 = &local_150;
              for (iVal4 = 0x2a; iVal4 != 0; iVal4 = iVal4 + -1) {
                ptrVal9->cbStruct = 0;
                ptrVal9 = (tagMIXERLINEA *)&ptrVal9->dwDestination;
              }
              local_150.cbStruct = 0xa8;
              local_150.dwDestination = local_194;
              local_150.dwSource = local_188;
              MVar3 = mixerGetLineInfoA((HMIXEROBJ)*phmx,&local_150,0x80000001);
              if (MVar3 == 0) {
                uPtr6 = (uint32_t *)0x0;
                local_1a4 = (DWORD *)0x0;
                local_1a0 = (uint32_t *)0x0;
                local_198 = (uint32_t *)0x0;
                if (local_150.dwComponentType == 0x1008) {
label_004957ce:
                  local_1a4 = &globalData_00676f34 + iVal7 * 0xd9;
                  local_1a0 = &globalData_006771ac + iVal7 * 0xd9;
                  local_198 = &globalData_006771b0 + iVal7 * 0xd9;
                  uPtr6 = &globalData_00677084 + iVal7 * 0xd9;
                }
                else {
                  bPtr11 = &globalData_005439f8;
                  pCVar8 = local_150.szName;
                  do {
                    bVal1 = *pCVar8;
                    bVal15 = bVal1 < *bPtr11;
                    if (bVal1 != *bPtr11) {
label_004957c5:
                      iVal4 = (1 - (uint32_t)bVal15) - (uint32_t)(bVal15 != 0);
                      goto label_004957ca;
                    }
                    if (bVal1 == 0) break;
                    bVal1 = pCVar8[1];
                    bVal15 = bVal1 < bPtr11[1];
                    if (bVal1 != bPtr11[1]) goto label_004957c5;
                    pCVar8 = pCVar8 + 2;
                    bPtr11 = bPtr11 + 2;
                  } while (bVal1 != 0);
                  iVal4 = 0;
label_004957ca:
                  if (iVal4 == 0) goto label_004957ce;
                }
                if ((local_150.dwComponentType == 0x1009) || (local_150.dwComponentType == 0x1005))
                {
label_0049583f:
                  if (globalData_006840e8 != '\0') {
                    local_1a4 = &globalData_00676fdc + iVal7 * 0xd9;
                    local_1a0 = &globalData_006771b4 + iVal7 * 0xd9;
                    local_198 = &globalData_006771b8 + iVal7 * 0xd9;
                    uPtr6 = &globalData_00677118 + iVal7 * 0xd9;
                  }
                }
                else {
                  cPtr12 = string_CD_Audio_005439ec;
                  pCVar8 = local_150.szName;
                  do {
                    bVal1 = *pCVar8;
                    bVal15 = bVal1 < (uint8_t)*cPtr12;
                    if (bVal1 != *cPtr12) {
label_00495836:
                      iVal4 = (1 - (uint32_t)bVal15) - (uint32_t)(bVal15 != 0);
                      goto label_0049583b;
                    }
                    if (bVal1 == 0) break;
                    bVal1 = pCVar8[1];
                    bVal15 = bVal1 < (uint8_t)cPtr12[1];
                    if (bVal1 != cPtr12[1]) goto label_00495836;
                    pCVar8 = pCVar8 + 2;
                    cPtr12 = cPtr12 + 2;
                  } while (bVal1 != 0);
                  iVal4 = 0;
label_0049583b:
                  if (iVal4 == 0) goto label_0049583f;
                }
                if (uPtr6 != (uint32_t *)0x0) {
                  local_180.dwLineID = local_150.dwLineID;
                  local_180.cbStruct = 0x18;
                  local_180.cControls = local_150.cControls;
                  local_180.cbmxctrl = 0x94;
                  local_180.pamxctrl = (LPMIXERCONTROLA)Mem_Alloc(local_150.cControls * 0x94,4);
                  MVar3 = mixerGetLineControlsA((HMIXEROBJ)*phmx,&local_180,0x80000000);
                  if (MVar3 == 0) {
                    local_190 = 0;
                    if (local_180.cControls != 0) {
                      local_19c = 0;
                      do {
                        if (*(int32_t *)(uintptr_t)(int64_t)(((local_180.pamxctrl)->szShortName + local_19c + -0x14 + 8)) ==
                            0x50030001) {
                          ptrVal9 = &local_150;
                          pDVar13 = local_1a4;
                          for (iVal4 = 0x2a; iVal4 != 0; iVal4 = iVal4 + -1) {
                            *pDVar13 = ptrVal9->cbStruct;
                            ptrVal9 = (tagMIXERLINEA *)&ptrVal9->dwDestination;
                            pDVar13 = pDVar13 + 1;
                          }
                          pCVar8 = (local_180.pamxctrl)->szShortName + local_19c + -0x14;
                          uPtr14 = uPtr6;
                          for (iVal4 = 0x25; iVal4 != 0; iVal4 = iVal4 + -1) {
                            *uPtr14 = *(uint32_t *)pCVar8;
                            pCVar8 = pCVar8 + 4;
                            uPtr14 = uPtr14 + 1;
                          }
                          local_168.dwControlID = uPtr6[1];
                          local_168.u.hwndOwner = (HWND)uPtr6[4];
                          local_168.cbStruct = 0x18;
                          local_168.cChannels = local_1a4[7];
                          local_168.cbDetails = 4;
                          local_168.paDetails = (LPVOID)Mem_Alloc(local_168.cChannels << 2,4);
                          MVar3 = mixerGetControlDetailsA((HMIXEROBJ)*phmx,&local_168,0x80000000);
                          if (MVar3 == 0) {
                            if (local_1a4[7] != 0) {
                              *local_1a0 = *(uint32_t *)(uintptr_t)(int64_t)(local_168.paDetails);
                            }
                            if (1 < local_1a4[7]) {
                              *local_198 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)local_168.paDetails + 4));
                            }
                          }
                          Mem_Free(local_168.paDetails);
                          local_1a8 = local_1a8 + 1;
                          local_168.paDetails = (LPVOID)0x0;
                        }
                        local_190 = local_190 + 1;
                        local_19c = local_19c + 0x94;
                      } while (local_190 < local_180.cControls);
                    }
                    Mem_Free(local_180.pamxctrl);
                    local_180.pamxctrl = (LPMIXERCONTROLA)0x0;
                  }
                }
              }
              local_188 = local_188 + 1;
            } while (local_188 < local_a8.cConnections);
          }
          if (((&globalData_00677084)[iVal7 * 0xd9] != 0) && ((&globalData_00677118)[iVal7 * 0xd9] != 0)) {
            local_1a8 = local_1a8 + 1;
          }
          iVal4 = local_1a8;
        }
        local_194 = local_194 + 1;
      } while (local_194 < (uint32_t)(&globalData_00676e88)[iVal7 * 0xd9]);
    }
    local_18c = local_18c + 1;
    iVal7 = iVal4;
    if ((int32_t)UVar2 <= (int32_t)local_18c) {
      globalData_005ca150 = iVal4;
      return;
    }
  } while( true );
}
