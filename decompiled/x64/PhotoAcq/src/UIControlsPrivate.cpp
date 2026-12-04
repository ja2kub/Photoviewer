// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControlsPrivate
#include "../types.h"

// ==========================================================================
// UIControlsPrivate::EndIMEComposition
// Address: 180077e7c   Size: 240 bytes
// Mangled: ?EndIMEComposition@UIControlsPrivate@@YAXPEAUHWND__@@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl UIControlsPrivate::EndIMEComposition(struct HWND__ * __ptr64,bool) */

void __cdecl UIControlsPrivate::EndIMEComposition(HWND__ *param_1,bool param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  FARPROC pFVar2;
  INT_PTR IVar3;
  
  hModule = GetModuleHandleW(L"IMM32");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"ImmGetContext");
    pFVar2 = GetProcAddress(hModule,"ImmReleaseContext");
    if ((pFVar1 != (FARPROC)0x0) && (pFVar2 != (FARPROC)0x0)) {
      IVar3 = (*pFVar1)(param_1);
      if (IVar3 != 0) {
        pFVar1 = GetProcAddress(hModule,"ImmNotifyIME");
        if (pFVar1 != (FARPROC)0x0) {
          (*pFVar1)(IVar3,0x15,(ulonglong)((-(uint)param_2 & 3) + 1));
        }
        (*pFVar2)(param_1,IVar3);
      }
    }
  }
  return;
}

