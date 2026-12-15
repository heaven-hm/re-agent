/*
 * Project I.G.I. (2000) - decompiled function 004C48E0
 *
 * Name      : RigidDynCubeObj_ParseConfigFile
 * Module    : anim
 * Signature : uint32_t RigidDynCubeObj_ParseConfigFile(uint32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t RigidDynCubeObj_ParseConfigFile(uint32_t arg1)
{
  int32_t iVal1;

  iVal1 = Unresolved_004A5BB0(arg1,string_vssver_00547fb8);
  if (iVal1 == 0) {
    iVal1 = Script_Load(arg1);
    if (iVal1 == 0) {
      Error_Show(string_RigidDynCubeObj_ParseConfigFile_00547f7c,arg1);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    Script_Run(iVal1);
    Script_Free(iVal1);
  }
  return;
}
