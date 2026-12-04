// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModularWindow::BaseChildImpl_PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0
#include "../compat.h"

// ==========================================================================
// ModularWindow::BaseChildImpl_PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0::BaseCreate
// Address: 100418b3   Size: 187 bytes
// Mangled: ?BaseCreate@?$BaseChildImpl@VPhotoMediaHandlerCanvas@@V?$CWindowImpl@VPhotoMediaHandlerCanvas@@VCWindow@ATL@@V?$CWinTraits@$0ECAAAAAA@$0A@@3@@ATL@@@ModularWindow@@QAGJPAUHWND__@@@Z
// ==========================================================================
/* public: long __stdcall ModularWindow::BaseChildImpl<class PhotoMediaHandlerCanvas,class
   ATL__CWindowImpl<class PhotoMediaHandlerCanvas,class ATL__CWindow,class
   GhidraMethod_BaseCreate(struct HWND__ *) */

long ModularWindow__BaseChildImpl_PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0__BaseCreate(HWND__ *param_1)

{
  code *pcVar1;
  HWND__ *pHVar2;
  DWORD DVar3;
  int *in_ECX;
  uint uVar4;
  int *piVar5;
  uint uStack_30;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007e60c;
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
    pHVar2 = ATL__CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0__Create();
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

// ==========================================================================
// ModularWindow::BaseChildImpl_PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0::GhidraQ_scalar_deleting_destructor
// Address: 10042ac0   Size: 36 bytes
// Mangled: ??_G?$BaseChildImpl@VPhotoMediaHandlerCanvas@@V?$CWindowImpl@VPhotoMediaHandlerCanvas@@VCWindow@ATL@@V?$CWinTraits@$0ECAAAAAA@$0A@@3@@ATL@@@ModularWindow@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ModularWindow::BaseChildImpl<class
   PhotoMediaHandlerCanvas,class ATL__CWindowImpl<class PhotoMediaHandlerCanvas,class
   GhidraMethod_GhidraQ_scalar_deleting_destructor(unsigned int)
    */

void * __thiscall
GhidraMethod_BaseChildImpl_PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0___scalar_deleting_destructor_(BaseChildImpl_PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0
           *self,uint param_1)

{
  BaseChildImpl_NavigationPane_ATL_CWindowImpl_NavigationPane_ATL_CWindow_ATL_CWinTraits_1107296256_65536__dtor_BaseChildImpl_NavigationPane_ATL_CWindowImpl_NavigationPane_ATL_CWindow_ATL_CWinTraits_1107296256_65536((BaseChildImpl_NavigationPane_ATL_CWindowImpl_NavigationPane_ATL_CWindow_ATL_CWinTraits_1107296256_65536
              *)self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x4c);
  }
  return self;
}


