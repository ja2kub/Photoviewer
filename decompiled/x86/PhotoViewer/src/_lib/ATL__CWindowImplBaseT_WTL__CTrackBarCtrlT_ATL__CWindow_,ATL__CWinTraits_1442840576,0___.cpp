// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CWindowImplBaseT<WTL::CTrackBarCtrlT<ATL::CWindow>,ATL::CWinTraits<1442840576,0>_>
#include "../../types.h"

// ==========================================================================
// ATL::CWindowImplBaseT<WTL::CTrackBarCtrlT<ATL::CWindow>,ATL::CWinTraits<1442840576,0>_>::Create
// Address: 10041f9a   Size: 150 bytes
// Mangled: ?Create@?$CWindowImplBaseT@V?$CTrackBarCtrlT@VCWindow@ATL@@@WTL@@V?$CWinTraits@$0FGAAAAAA@$0A@@ATL@@@ATL@@QAEPAUHWND__@@PAU3@V_U_RECT@2@PBGKKV_U_MENUorID@2@GPAX@Z
// ==========================================================================
/* public: struct HWND__ * __thiscall ATL::CWindowImplBaseT<class WTL::CTrackBarCtrlT<class
   ATL::CWindow>,class ATL::CWinTraits<1442840576,0> >::Create(struct HWND__ *,class
   ATL::_U_RECT,unsigned short const *,unsigned long,unsigned long,class ATL::_U_MENUorID,unsigned
   short,void *) */

HWND__ * __thiscall
ATL::CWindowImplBaseT<WTL::CTrackBarCtrlT<ATL::CWindow>,ATL::CWinTraits<1442840576,0>_>::Create
          (CWindowImplBaseT<WTL::CTrackBarCtrlT<ATL::CWindow>,ATL::CWinTraits<1442840576,0>_> *this,
          HWND param_1,tagRECT *param_3,LPCWSTR param_4,uint param_5,DWORD param_6,
          CWindowImplBaseT<WTL::CTrackBarCtrlT<ATL::CWindow>,ATL::CWinTraits<1442840576,0>_>
          *param_7,ushort param_8)

{
  int iVar1;
  HWND__ *pHVar2;
  CAtlWinModule *this_00;
  
  iVar1 = CWndProcThunk::Init((CWndProcThunk *)&this->field_0x8,
                              (_func_long_HWND___ptr_uint_uint_long *)0x0,(void *)0x0);
  if (iVar1 == 0) {
    SetLastError(0xe);
    pHVar2 = (HWND__ *)0x0;
  }
  else if (param_8 == 0) {
    pHVar2 = (HWND__ *)0x0;
  }
  else {
    CAtlWinModule::AddCreateWndData(this_00,(_AtlCreateWndData *)&this->field_0x8,this);
    if ((param_7 ==
         (CWindowImplBaseT<WTL::CTrackBarCtrlT<ATL::CWindow>,ATL::CWinTraits<1442840576,0>_> *)0x0)
       && ((param_5 & 0x40000000) != 0)) {
      param_7 = this;
    }
    if (param_3 == (tagRECT *)0x0) {
      param_3 = &CWindow::rcDefault;
    }
    pHVar2 = _IsolationAwareCreateWindowExW_48
                       (param_6,(LPCWSTR)(uint)param_8,param_4,param_5,param_3->left,param_3->top,
                        param_3->right - param_3->left,param_3->bottom - param_3->top,param_1,
                        (HMENU)param_7,(HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcb8);
  }
  return pHVar2;
}

