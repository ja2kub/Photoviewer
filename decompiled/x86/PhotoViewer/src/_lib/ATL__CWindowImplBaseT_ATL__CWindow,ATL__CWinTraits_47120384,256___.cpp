// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<47120384,256>_>
#include "../../types.h"

// ==========================================================================
// ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<47120384,256>_>::OnFinalMessage
// Address: 1000df00   Size: 3 bytes
// Mangled: ?OnFinalMessage@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@2@@ATL@@UAEXPAUHWND__@@@Z
// ==========================================================================
/* public: virtual void __thiscall ATL::CWindowImplBaseT<class ATL::CWindow,class
   ATL::CWinTraits<47120384,256> >::OnFinalMessage(struct HWND__ *) */

void ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<47120384,256>_>::OnFinalMessage
               (HWND__ *param_1)

{
  return;
}

// ==========================================================================
// ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<47120384,256>_>::Create
// Address: 10057083   Size: 147 bytes
// Mangled: ?Create@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@2@@ATL@@QAEPAUHWND__@@PAU3@V_U_RECT@2@PBGKKV_U_MENUorID@2@GPAX@Z
// ==========================================================================
/* public: struct HWND__ * __thiscall ATL::CWindowImplBaseT<class ATL::CWindow,class
   ATL::CWinTraits<47120384,256> >::Create(struct HWND__ *,class ATL::_U_RECT,unsigned short const
   *,unsigned long,unsigned long,class ATL::_U_MENUorID,unsigned short,void *) */

HWND__ * __thiscall
ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<47120384,256>_>::Create
          (CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this,undefined4 param_1,
          tagRECT *param_3,LPCWSTR param_4,uint param_5,DWORD param_6,
          CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<47120384,256>_> *param_7,ushort param_8)

{
  int iVar1;
  HWND pHVar2;
  CAtlWinModule *this_00;
  
  iVar1 = CWndProcThunk::Init((CWndProcThunk *)&this->field_0x8,
                              (_func_long_HWND___ptr_uint_uint_long *)0x0,(void *)0x0);
  if (iVar1 == 0) {
    SetLastError(0xe);
  }
  else if (param_8 != 0) {
    CAtlWinModule::AddCreateWndData(this_00,(_AtlCreateWndData *)&this->field_0x8,this);
    if ((param_7 == (CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<47120384,256>_> *)0x0) &&
       ((param_5 & 0x40000000) != 0)) {
      param_7 = this;
    }
    if (param_3 == (tagRECT *)0x0) {
      param_3 = &CWindow::rcDefault;
    }
    pHVar2 = _IsolationAwareCreateWindowExW_48
                       (param_6,(LPCWSTR)(uint)param_8,param_4,param_5,param_3->left,param_3->top,
                        param_3->right - param_3->left,param_3->bottom - param_3->top,(HWND)0x0,
                        (HMENU)param_7,(HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcb8);
    return pHVar2;
  }
  return (HWND__ *)0x0;
}

