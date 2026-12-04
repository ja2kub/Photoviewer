// ImagingDevices.exe (x86) - kod poza funkcjami / code outside functions
// ---------------------------------------------------------------------------------------------
// Dwa bloki SEH: wywołanie __seh_filter_exe i sprawdzenie kodu wyjątku.
// 2 bloki / 39 B / 17 instrukcji; kod korzysta z ramki rodzica (unaff_EBP).
// Główny eksport w src/ pozostaje bez zmian.
// ---------------------------------------------------------------------------------------------
// ==========================================================================
// Fragment at 004021f9  body=20 bytes, 10 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
void FUN_004021f9(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)**(undefined4 **)(unaff_EBP + -0x14);
  *(undefined4 *)(unaff_EBP + -0x20) = uVar1;
  __o__seh_filter_exe(uVar1,*(undefined4 **)(unaff_EBP + -0x14));
  return;
}

// ==========================================================================
// Fragment at 0040243f  body=19 bytes, 7 instructions  (code not reached by calls; EH handler or shared tail)
// ==========================================================================
bool FUN_0040243f(void)

{
  int unaff_EBP;
  
  return *(int *)**(undefined4 **)(unaff_EBP + -0x14) == -0x3ffffffb;
}

// SUMMARY created=2 skipped_inside_function=0 rejected=0 decompile_failed=0
