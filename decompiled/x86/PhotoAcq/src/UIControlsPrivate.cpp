// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControlsPrivate
#include "../types.h"

// ==========================================================================
// UIControlsPrivate::EndIMEComposition
// Address: 10075657   Size: 204 bytes
// Mangled: ?EndIMEComposition@UIControlsPrivate@@YGXPAUHWND__@@_N@Z
// ==========================================================================
/* void __stdcall UIControlsPrivate::EndIMEComposition(struct HWND__ *,bool) */

void UIControlsPrivate::EndIMEComposition(HWND__ *param_1,bool param_2)

{
  uint uVar1;
  HMODULE hModule;
  FARPROC pFVar2;
  FARPROC pFVar3;
  ItemData *pIVar4;
  ItemData *in_ECX;
  undefined4 uVar5;
  char in_DL;
  ItemData *pIVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100949e0;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  hModule = GetModuleHandleW(L"IMM32");
  if (hModule != (HMODULE)0x0) {
    pFVar2 = GetProcAddress(hModule,"ImmGetContext");
    pFVar3 = GetProcAddress(hModule,"ImmReleaseContext");
    if ((pFVar2 != (FARPROC)0x0) && (pFVar3 != (FARPROC)0x0)) {
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(in_ECX,uVar1);
      pIVar4 = (ItemData *)(*pFVar2)();
      if (pIVar4 != (ItemData *)0x0) {
        pFVar2 = GetProcAddress(hModule,"ImmNotifyIME");
        if (pFVar2 != (FARPROC)0x0) {
          uVar8 = 0;
          uVar5 = 1;
          if (in_DL != '\0') {
            uVar5 = 4;
          }
          uVar7 = 0x15;
          pIVar6 = pIVar4;
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(pIVar4,0x15);
          (*pFVar2)(pIVar6,uVar7,uVar5,uVar8);
        }
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(in_ECX,(uint)pIVar4);
        (*pFVar3)();
      }
    }
  }
  ExceptionList = local_10;
  return;
}

