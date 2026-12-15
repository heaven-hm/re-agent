/*
 * Project I.G.I. (2000) - decompiled function 004C48E0
 *
 * Name      : RigidDynCubeObj_ParseConfigFile
 * Module    : anim
 * Signature : void RigidDynCubeObj_ParseConfigFile(uint32_t parameter1)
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

void RigidDynCubeObj_ParseConfigFile(uint32_t parameter1)
{
  int32_t integerValue1;

  integerValue1 = Unresolved_004A5BB0(parameter1,string_vssver_00547fb8);
  if (integerValue1 == 0) {
    integerValue1 = Script_Load(parameter1);
    if (integerValue1 == 0) {
      Error_Show(string_RigidDynCubeObj_ParseConfigFile_00547f7c,parameter1);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    Script_Run(integerValue1);
    Script_Free(integerValue1);
  }
  return;
}
