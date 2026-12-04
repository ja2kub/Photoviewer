// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CBreakOnFailureT<CEmptyType>
#include "../types.h"

// ==========================================================================
// CBreakOnFailureT__CEmptyType__CheckToBreakOnFailure
// Address: 18007f1d4   Size: 25 bytes
// Mangled: ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
// ==========================================================================
/* public: static void __cdecl CBreakOnFailureT__class_CEmptyType__CheckToBreakOnFailure(long) */

void __cdecl CBreakOnFailureT__CEmptyType__CheckToBreakOnFailure(long param_1)

{
  code *pcVar1;
  
  if (((g_hResultToBreakOn == 0) || (-1 < param_1)) ||
     ((g_hResultToBreakOn != param_1 && (g_hResultToBreakOn != -1)))) {
    return;
  }
  pcVar1 = (code *)swi(3);
  (((code *)pcVar1))();
  return;
}

