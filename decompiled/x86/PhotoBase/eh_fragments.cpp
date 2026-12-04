// PhotoBase.dll (x86) - kod poza funkcjami / code outside functions
// ---------------------------------------------------------------------------------------------
// Filtry SEH (sprawdzenie kodu wyjątku / __scrt_dllmain_exception_filter) i drobne bloki
// osiągalne tylko przez tabele zakresów, których Ghidra nie traktuje jako funkcji.
// 6 bloków / 111 B / 42 instrukcje; kod korzysta z ramki rodzica (unaff_EBP).
// Główny eksport w src/ pozostaje bez zmian.
// ---------------------------------------------------------------------------------------------
// ==========================================================================
// Fragment at 10001f75  body=4 bytes, 3 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
undefined4 FUN_10001f75(void)

{
  return 1;
}

// ==========================================================================
// Fragment at 1000225c  body=19 bytes, 7 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
bool FUN_1000225c(void)

{
  int unaff_EBP;
  
  return *(int *)**(undefined4 **)(unaff_EBP + -0x14) == -0x3fffffe9;
}

// ==========================================================================
// Fragment at 100065d6  body=19 bytes, 7 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
bool FUN_100065d6(void)

{
  int unaff_EBP;
  
  return *(int *)**(undefined4 **)(unaff_EBP + -0x14) == -0x3fffffe9;
}

// ==========================================================================
// Fragment at 10006a03  body=19 bytes, 7 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
bool FUN_10006a03(void)

{
  int unaff_EBP;
  
  return *(int *)**(undefined4 **)(unaff_EBP + -0x14) == -0x3fffffe9;
}

// ==========================================================================
// Fragment at 100071d2  body=31 bytes, 11 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
void FUN_100071d2(void)

{
  int unaff_EBP;
  
  ___scrt_dllmain_exception_filter
            (*(undefined4 *)(unaff_EBP + 8),*(int *)(unaff_EBP + 0xc),
             *(undefined4 *)(unaff_EBP + 0x10),dllmain_crt_dispatch,
             *(undefined4 *)**(undefined4 **)(unaff_EBP + -0x14),*(undefined4 **)(unaff_EBP + -0x14)
            );
  return;
}

// ==========================================================================
// Fragment at 100076e8  body=19 bytes, 7 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
bool FUN_100076e8(void)

{
  int unaff_EBP;
  
  return *(int *)**(undefined4 **)(unaff_EBP + -0x14) == -0x3ffffffb;
}

// SUMMARY created=6 skipped_inside_function=3 rejected=1 decompile_failed=0
