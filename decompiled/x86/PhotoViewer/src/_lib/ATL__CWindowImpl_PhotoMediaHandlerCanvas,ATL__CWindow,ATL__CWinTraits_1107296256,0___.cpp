// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>
#include "../../types.h"

// ==========================================================================
// ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>::Create
// Address: 10041aec   Size: 90 bytes
// Mangled: ?Create@?$CWindowImpl@VPhotoMediaHandlerCanvas@@VCWindow@ATL@@V?$CWinTraits@$0ECAAAAAA@$0A@@3@@ATL@@QAEPAUHWND__@@PAU3@V_U_RECT@2@PBGKKV_U_MENUorID@2@PAX@Z
// ==========================================================================
/* public: struct HWND__ * __thiscall ATL::CWindowImpl<class PhotoMediaHandlerCanvas,class
   ATL::CWindow,class ATL::CWinTraits<1107296256,0> >::Create(struct HWND__ *,class
   ATL::_U_RECT,unsigned short const *,unsigned long,unsigned long,class ATL::_U_MENUorID,void *) */

HWND__ * __thiscall
ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>::Create
          (CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_> *this,
          undefined4 param_1,undefined4 param_3,int param_4,undefined4 param_5,undefined4 param_6,
          undefined4 param_7)

{
  ushort uVar1;
  _ATL_WNDCLASSINFOW *p_Var2;
  int iVar3;
  HWND__ *pHVar4;
  undefined4 extraout_ECX;
  
  p_Var2 = PhotoMediaHandlerCanvas::GetWndClassInfo();
  if (*(int *)(p_Var2 + 0x30) == 0) {
    p_Var2 = PhotoMediaHandlerCanvas::GetWndClassInfo();
    *(undefined4 *)(p_Var2 + 0x30) = 0;
  }
  p_Var2 = PhotoMediaHandlerCanvas::GetWndClassInfo();
  uVar1 = AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
                    (p_Var2,&this->field_0x20,this);
  iVar3 = 0;
  if (param_4 != 0) {
    iVar3 = param_4;
  }
  pHVar4 = CWindowImplBaseT<WTL::CTrackBarCtrlT<ATL::CWindow>,ATL::CWinTraits<1442840576,0>_>::
           Create((CWindowImplBaseT<WTL::CTrackBarCtrlT<ATL::CWindow>,ATL::CWinTraits<1442840576,0>_>
                   *)this,param_1,param_3,iVar3,0x42000000,0,param_7,uVar1,extraout_ECX);
  return pHVar4;
}

