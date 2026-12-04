// ImagingEngine.dll (x86) - kod poza funkcjami / code outside functions
// ---------------------------------------------------------------------------------------------
// Bloki osiągalne wyłącznie przez tabele zakresów wyjątków (SEH) albo wspólne skoki, których
// Ghidra nie traktuje jako samodzielnych funkcji. Każdy blok został utworzony jako funkcja
// w kopii projektu (_tools/projects_x86eh) i zdekompilowany; kod korzysta z ramki rodzica
// (unaff_EBP), bo to fragment, a nie funkcja z własnym prologiem.
// 220 bloków / 6 812 B / 2 640 instrukcji: 217 x sprzątanie wyjątków (FPUStateSaver::~FPUStateSaver
// + przywrócenie ExceptionList), 2 x przywrócenie ExceptionList, 1 x LeaveCriticalSection.
// Główny eksport w src/ pozostaje bez zmian - te bloki nie są osobnymi funkcjami z PDB.
// ---------------------------------------------------------------------------------------------
// ==========================================================================
// Fragment at 10038097  body=23 bytes, 10 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_10038097(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 10039e36  body=29 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_10039e36(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x1c));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 10039fa6  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_10039fa6(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x1c));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 1003a18a  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1003a18a(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x20));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x1c);
}

// ==========================================================================
// Fragment at 1003a332  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1003a332(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x20));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x1c);
}

// ==========================================================================
// Fragment at 1003a52e  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1003a52e(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x20));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x1c);
}

// ==========================================================================
// Fragment at 1003a6f2  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1003a6f2(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x20));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x1c);
}

// ==========================================================================
// Fragment at 1003a882  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1003a882(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x20));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x1c);
}

// ==========================================================================
// Fragment at 1003aa46  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1003aa46(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x20));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x1c);
}

// ==========================================================================
// Fragment at 1003ab40  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1003ab40(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 1003ac0d  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1003ac0d(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 1003ad02  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1003ad02(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 1003ae48  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1003ae48(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x20));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x1c);
}

// ==========================================================================
// Fragment at 1003b068  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1003b068(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x1c));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 1003b218  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1003b218(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x20));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x1c);
}

// ==========================================================================
// Fragment at 1003b3f4  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1003b3f4(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x24));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x20);
}

// ==========================================================================
// Fragment at 1003b551  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1003b551(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x1c));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 1003b6b2  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1003b6b2(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x1c));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 1003b77d  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1003b77d(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 1003b917  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1003b917(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 1003ba5d  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1003ba5d(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 1003bb8d  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1003bb8d(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 1003bd11  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1003bd11(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 1003be3a  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1003be3a(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 1003bf92  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1003bf92(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 1003c298  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1003c298(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 1004090c  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1004090c(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 10045cf5  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_10045cf5(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 10045ed0  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_10045ed0(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x1c));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 10046195  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_10046195(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x1c));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 1004638e  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1004638e(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 10046560  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_10046560(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 10046707  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_10046707(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x1c));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 10046809  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_10046809(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 10048c42  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_10048c42(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x1c);
}

// ==========================================================================
// Fragment at 10048dca  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_10048dca(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 10048f40  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_10048f40(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x1c));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 10049066  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_10049066(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100491f3  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100491f3(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 1004933e  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1004933e(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 1004958c  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1004958c(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 1004968e  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1004968e(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100498e6  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100498e6(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 10049a7e  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_10049a7e(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x1c));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 1004c89f  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1004c89f(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x1c));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 1004c9dc  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1004c9dc(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x1c));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 1004cbf4  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1004cbf4(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 1004cd95  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1004cd95(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 1004ce63  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1004ce63(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 1004d08f  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1004d08f(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 1004d1ab  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1004d1ab(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 1004d26d  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1004d26d(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100500cd  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100500cd(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x1c));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 10050202  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_10050202(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 10050368  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_10050368(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 10050494  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_10050494(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100506e8  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100506e8(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100507db  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100507db(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 10050a26  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_10050a26(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 10050bbd  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_10050bbd(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x1c));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 10050da5  body=29 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_10050da5(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 10055e43  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_10055e43(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 1005755b  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1005755b(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100576d5  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100576d5(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x1c));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100577f8  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100577f8(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 10057930  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_10057930(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 10057a9b  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_10057a9b(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 10057bc6  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_10057bc6(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 10057d11  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_10057d11(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 10057e1b  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_10057e1b(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 10057fa4  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_10057fa4(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x20));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x1c);
}

// ==========================================================================
// Fragment at 1005814d  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1005814d(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x20));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x1c);
}

// ==========================================================================
// Fragment at 100582ad  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100582ad(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 10058389  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_10058389(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 1005a47e  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1005a47e(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 1005a671  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1005a671(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 1005a7e1  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1005a7e1(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 1005a9e7  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1005a9e7(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 1005de1a  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1005de1a(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 1005df7f  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1005df7f(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 10073ee8  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_10073ee8(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 10074067  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_10074067(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100741d6  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100741d6(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 1007430c  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1007430c(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 1009db59  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1009db59(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 1009dcff  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1009dcff(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 1009de1c  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1009de1c(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 1009df39  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1009df39(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 1009e049  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1009e049(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 1009e120  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1009e120(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 1009e25e  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1009e25e(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 1009e3f5  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1009e3f5(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 1009fc79  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1009fc79(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 1009fe32  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_1009fe32(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100a0dfc  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100a0dfc(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100a0ee7  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100a0ee7(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100a11a7  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100a11a7(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100a2199  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100a2199(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100a267f  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100a267f(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100a2774  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100a2774(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100a3cea  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100a3cea(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100a3e38  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100a3e38(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100a6315  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100a6315(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100a6431  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100a6431(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100a6565  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100a6565(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100a6677  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100a6677(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100a67e7  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100a67e7(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100a6998  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100a6998(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100a7ddf  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100a7ddf(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100a9fb9  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100a9fb9(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100b715c  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100b715c(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100b72b6  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100b72b6(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100bc5df  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100bc5df(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100bd4b2  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100bd4b2(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100bd644  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100bd644(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100bd77f  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100bd77f(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100bd89f  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100bd89f(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100bd9c6  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100bd9c6(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100bda90  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100bda90(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100bdba3  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100bdba3(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100bdd06  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100bdd06(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100bf49c  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100bf49c(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100bf5b9  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100bf5b9(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100bf691  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100bf691(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100bf7f2  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100bf7f2(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x1c));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100bf8f5  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100bf8f5(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100c1501  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100c1501(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100c15f2  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100c15f2(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100c1f4d  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100c1f4d(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100c203a  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100c203a(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100c36d0  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100c36d0(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100c37fd  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100c37fd(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100c38f5  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100c38f5(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100c3ad7  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100c3ad7(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x1c));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100c3bee  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100c3bee(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100c3d29  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100c3d29(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100c404a  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100c404a(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x1c));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100c54fd  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100c54fd(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100c55ea  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100c55ea(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100c56cd  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100c56cd(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100c57f7  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100c57f7(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100c6702  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100c6702(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100c692a  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100c692a(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100c6b46  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100c6b46(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100c7da2  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100c7da2(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100c8024  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100c8024(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100c8262  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100c8262(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100c8339  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100c8339(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100c8572  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100c8572(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100c86c4  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100c86c4(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100c8814  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100c8814(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100c890e  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100c890e(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100c89f4  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100c89f4(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100c8af6  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100c8af6(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100c8bf6  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100c8bf6(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100d084f  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100d084f(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100d09cc  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100d09cc(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100d0ab4  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100d0ab4(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100d0bd7  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100d0bd7(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100d0d2f  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100d0d2f(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100e386f  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100e386f(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100e5727  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100e5727(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100e585c  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100e585c(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100e6921  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100e6921(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100e6aa9  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100e6aa9(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100e6b97  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100e6b97(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100e6ca9  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100e6ca9(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100e6d97  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100e6d97(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100e8824  body=35 bytes, 14 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined1 FUN_100e8824(void)

{
  int unaff_EBP;
  
  if (*(char *)(unaff_EBP + -0x14) != '\0') {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EBP + -0x18));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return 0;
}

// ==========================================================================
// Fragment at 100edaaf  body=23 bytes, 10 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100edaaf(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100efac6  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100efac6(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x24));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x20);
}

// ==========================================================================
// Fragment at 100efbfe  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100efbfe(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100efd53  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100efd53(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100eff0a  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100eff0a(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x1c));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100f00b9  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100f00b9(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x1c));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100f038d  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100f038d(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x1c));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100f051d  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100f051d(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x1c));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100f1213  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100f1213(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100f2ed6  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100f2ed6(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100f2fbf  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100f2fbf(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100f3239  body=39 bytes, 14 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100f3239(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  Base::PtrArray<ImagingEngine::RenderInputInternal>::~PtrArray<ImagingEngine::RenderInputInternal>
            ((PtrArray<ImagingEngine::RenderInputInternal> *)(unaff_EBP + -0x1c));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100f33aa  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100f33aa(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x1c));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100f3494  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100f3494(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100f3582  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100f3582(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100f3672  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100f3672(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100f3757  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100f3757(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100f3857  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100f3857(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100f395f  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100f395f(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100f3a5a  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100f3a5a(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100f3b57  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100f3b57(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100f3c57  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100f3c57(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100f3d59  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100f3d59(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100f3e60  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100f3e60(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100f3f5f  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100f3f5f(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100f4057  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100f4057(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100f415f  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100f415f(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100f425f  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100f425f(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100f435f  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100f435f(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100f445f  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100f445f(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100f455f  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100f455f(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100f465f  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100f465f(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100f475f  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100f475f(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100f485f  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100f485f(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100f495f  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100f495f(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100f4a5f  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100f4a5f(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100fbead  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100fbead(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x1c));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100fc076  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100fc076(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x1c));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100fc252  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100fc252(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x20));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x1c);
}

// ==========================================================================
// Fragment at 100fc437  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100fc437(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100fc54e  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100fc54e(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100fc9fe  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100fc9fe(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100fcb1d  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100fcb1d(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100fcefd  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100fcefd(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100fcffb  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100fcffb(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100fd0eb  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100fd0eb(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100fd232  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100fd232(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x18));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

// ==========================================================================
// Fragment at 100fdbc3  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100fdbc3(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100fdcf1  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100fdcf1(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100fe6e9  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100fe6e9(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x20));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// ==========================================================================
// Fragment at 100fe7f6  body=31 bytes, 12 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_100fe7f6(void)

{
  int unaff_EBP;
  
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

// SUMMARY created=220 skipped_inside_function=3 rejected=15 decompile_failed=0
