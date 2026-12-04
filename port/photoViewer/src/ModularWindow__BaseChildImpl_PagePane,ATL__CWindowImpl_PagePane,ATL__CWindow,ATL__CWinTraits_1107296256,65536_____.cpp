// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModularWindow::BaseChildImpl_PagePane_ATL_CWindowImpl_PagePane_ATL_CWindow_ATL_CWinTraits_1107296256_65536
#include "../compat.h"

// ==========================================================================
// ModularWindow::BaseChildImpl_PagePane_ATL_CWindowImpl_PagePane_ATL_CWindow_ATL_CWinTraits_1107296256_65536::_GetEntries
// Address: 10041ae0   Size: 6 bytes
// Mangled: ?_GetEntries@?$BaseChildImpl@VPagePane@@V?$CWindowImpl@VPagePane@@VCWindow@ATL@@V?$CWinTraits@$0ECAAAAAA@$0BAAAA@@3@@ATL@@@ModularWindow@@SGPBU_ATL_INTMAP_ENTRY@ATL@@XZ
// ==========================================================================
/* public: static struct ATL___ATL_INTMAP_ENTRY const * __stdcall ModularWindow::BaseChildImpl<class
   PagePane,class ATL__CWindowImpl<class PagePane,class ATL__CWindow,class
   GhidraMethod__GetEntries(void) */

_ATL_INTMAP_ENTRY *
GhidraMethod_BaseChildImpl_PagePane_ATL_CWindowImpl_PagePane_ATL_CWindow_ATL_CWinTraits_1107296256_65536___GetEntries(void)

{
  return (_ATL_INTMAP_ENTRY *)
         &GhidraQ_public__static_struct_ATL___ATL_INTMAP_ENTRY_const____stdcall_ModularWindow__BaseChildImpl_PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0___GetEntries_void__entries;
}

// ==========================================================================
// ModularWindow::BaseChildImpl_PagePane_ATL_CWindowImpl_PagePane_ATL_CWindow_ATL_CWinTraits_1107296256_65536::BaseCreate
// Address: 10057219   Size: 233 bytes
// Mangled: ?BaseCreate@?$BaseChildImpl@VPagePane@@V?$CWindowImpl@VPagePane@@VCWindow@ATL@@V?$CWinTraits@$0ECAAAAAA@$0BAAAA@@3@@ATL@@@ModularWindow@@QAGJPAUHWND__@@@Z
// ==========================================================================
/* public: long __stdcall ModularWindow::BaseChildImpl<class PagePane,class ATL__CWindowImpl<class
   GhidraMethod_BaseCreate(struct HWND__
   *) */

long ModularWindow__BaseChildImpl_PagePane_ATL_CWindowImpl_PagePane_ATL_CWindow_ATL_CWinTraits_1107296256_65536__BaseCreate(HWND__ *param_1)

{
  code *pcVar1;
  HWND__ *pHVar2;
  DWORD DVar3;
  int *in_ECX;
  undefined4 in_EDX;
  uint uVar4;
  int *piVar5;
  uint uStack_30;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_10080729;
  local_10 = ExceptionList;
  uStack_30 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_30;
  ExceptionList = &local_10;
  uVar4 = 0;
  if (in_ECX[1] == 0) {
    Base_String_String((String *)&local_18);
    local_8 = 1;
    pcVar1 = *(code **)(*in_ECX + 0x10);
    piVar5 = &local_18;
    __empty_global_delete();
    (*pcVar1)(piVar5);
    local_8 = 0;
    if (DAT_1008f580 == 0) {
      DAT_1008f580 = 0;
    }
    ATL_AtlModuleRegisterWndClassInfoT_ATL_AtlModuleRegisterWndClassInfoParamW
              (&GhidraQ_public__static_struct_ATL___ATL_WNDCLASSINFOW____stdcall_ATL__CWindowImpl_PagePane_ATL__CWindow_ATL__CWinTraits_1107296256_65536_____GetWndClassInfo_void_wc,in_ECX + 8,in_EDX);
    pHVar2 = ATL__CWindowImplBaseT_WTL_CTrackBarCtrlT_ATL_CWindow_ATL_CWinTraits_1442840576_0__Create();
    if (pHVar2 == (HWND__ *)0x0) {
      DVar3 = GetLastError();
      uVar4 = DVar3 & 0xffff | 0x80070000;
    }
    ATL_CStringData_Release((CStringData *)(local_18 + -0x10));
  }
  else {
    uVar4 = 1;
  }
  ExceptionList = local_10;
  return uVar4;
}


