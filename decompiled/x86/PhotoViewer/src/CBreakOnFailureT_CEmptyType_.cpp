// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CBreakOnFailureT<CEmptyType>
#include "../types.h"

// ==========================================================================
// CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure
// Address: 1007238b   Size: 24 bytes
// Mangled: ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SGXJ@Z
// ==========================================================================
/* public: static void __stdcall CBreakOnFailureT<class CEmptyType>::CheckToBreakOnFailure(long) */

void CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(long param_1)

{
  code *pcVar1;
  int in_ECX;
  
  if (((g_hResultToBreakOn == 0) || (-1 < in_ECX)) ||
     ((g_hResultToBreakOn != in_ECX && (g_hResultToBreakOn != -1)))) {
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

