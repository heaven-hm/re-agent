/*
 * Project I.G.I. (2000) - decompiled function 0048F360
 *
 * Name      : AppMain_ParseCmdLineArgs
 * Module    : core
 * Signature : uint32_t AppMain_ParseCmdLineArgs(char * param1, CodePointer * param2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

/* Retail keeps the tokenized command line on its stack (0x0048F360 builds a
 * 512-byte copy); file scope keeps the address off the host stack, which the src
 * bridge safety gate requires. AppMain_WinMain parses its switches once per run. */
static char appMain_cmdLineBuf[512];

uint32_t AppMain_ParseCmdLineArgs(char * param1, CodePointer * param2)
{
  bool byteValue1;
  char charValue2;
  char * cmdLine;
  char charValue4;
  uint32_t uintValue5;
  uint32_t uintValue6;
  char * charPtr7;
  int32_t intValue8;
  char * charPtr9;

  cmdLine = (char *)AppContext_GetCmdLine();
  uintValue5 = 0xffffffff;
  do {
    charPtr7 = cmdLine;
    if (uintValue5 == 0) break;
    uintValue5 = uintValue5 - 1;
    charPtr7 = cmdLine + 1;
    charValue2 = *cmdLine;
    cmdLine = charPtr7;
  } while (charValue2 != '\0');
  uintValue5 = ~uintValue5;
  /* Retail: not ecx; sub edi, ecx (0x0048F37D). uintValue5 is unsigned, so
   * `+ -uintValue5` becomes a huge positive offset on a 64-bit host. */
  cmdLine = charPtr7 - uintValue5;
  charPtr7 = appMain_cmdLineBuf;
  for (uintValue6 = uintValue5 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
    *(uint32_t *)charPtr7 = *(uint32_t *)cmdLine;
    cmdLine = cmdLine + 4;
    charPtr7 = charPtr7 + 4;
  }
  for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *charPtr7 = *cmdLine;
    cmdLine = cmdLine + 1;
    charPtr7 = charPtr7 + 1;
  }
  cmdLine = (char *)Crt_StringToken(appMain_cmdLineBuf,&globalData_00541d6c);
  do {
    if (cmdLine == (char *)0x0) {
      return 0;
    }
    uintValue5 = 0xffffffff;
    charPtr7 = cmdLine;
    do {
      if (uintValue5 == 0) break;
      uintValue5 = uintValue5 - 1;
      charValue2 = *charPtr7;
      charPtr7 = charPtr7 + 1;
    } while (charValue2 != '\0');
    uintValue6 = 0xffffffff;
    charPtr7 = param1;
    do {
      if (uintValue6 == 0) break;
      uintValue6 = uintValue6 - 1;
      charValue2 = *charPtr7;
      charPtr7 = charPtr7 + 1;
    } while (charValue2 != '\0');
    if (~uintValue6 - 1 <= ~uintValue5 - 1) {
      uintValue5 = 0xffffffff;
      intValue8 = 0;
      byteValue1 = true;
      charPtr7 = param1;
      do {
        if (uintValue5 == 0) break;
        uintValue5 = uintValue5 - 1;
        charValue2 = *charPtr7;
        charPtr7 = charPtr7 + 1;
      } while (charValue2 != '\0');
      if (0 < (int32_t)(~uintValue5 - 1)) {
        charPtr7 = param1;
        do {
          if (!byteValue1) goto label_0048f458;
          charValue2 = charPtr7[(int32_t)cmdLine - (int32_t)param1];
          charValue4 = *charPtr7;
          if (('`' < charValue2) && (charValue2 < '{')) {
            charValue2 = charValue2 + -0x20;
          }
          if (('`' < charValue4) && (charValue4 < '{')) {
            charValue4 = charValue4 + -0x20;
          }
          if (charValue2 != charValue4) {
            byteValue1 = false;
          }
          intValue8 = intValue8 + 1;
          uintValue5 = 0xffffffff;
          charPtr7 = charPtr7 + 1;
          charPtr9 = param1;
          do {
            if (uintValue5 == 0) break;
            uintValue5 = uintValue5 - 1;
            charValue2 = *charPtr9;
            charPtr9 = charPtr9 + 1;
          } while (charValue2 != '\0');
        } while (intValue8 < (int32_t)(~uintValue5 - 1));
        if (!byteValue1) goto label_0048f458;
      }
      uintValue5 = 0xffffffff;
      charPtr7 = param1;
      do {
        if (uintValue5 == 0) break;
        uintValue5 = uintValue5 - 1;
        charValue2 = *charPtr7;
        charPtr7 = charPtr7 + 1;
      } while (charValue2 != '\0');
      (*param2)(cmdLine + (~uintValue5 - 1));
    }
label_0048f458:
    cmdLine = (char *)Crt_StringToken(0,&globalData_00541d6c);
  } while( true );
}
