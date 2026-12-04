// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_>
#include "../../types.h"

// ==========================================================================
// ATL::CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_>::Create
// Address: 10049394   Size: 86 bytes
// Mangled: ?Create@?$CWindowImpl@VStaticTextEx@UIControls@@VCWindow@ATL@@V?$CWinTraits@$0FEAAAAAA@$0A@@4@@ATL@@QAEPAUHWND__@@PAU3@V_U_RECT@2@PBGKKV_U_MENUorID@2@PAX@Z
// ==========================================================================
/* public: struct HWND__ * __thiscall ATL::CWindowImpl<class UIControls::StaticTextEx,class
   ATL::CWindow,class ATL::CWinTraits<1409286144,0> >::Create(struct HWND__ *,class
   ATL::_U_RECT,unsigned short const *,unsigned long,unsigned long,class ATL::_U_MENUorID,void *) */

HWND__ * __thiscall
ATL::CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_>::Create
          (CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_> *this,
          undefined4 param_1,undefined4 param_3,undefined4 param_4,int param_5,undefined4 param_6,
          undefined4 param_7)

{
  ushort uVar1;
  HWND__ *pHVar2;
  undefined4 extraout_ECX;
  
  if (DAT_100a4300 == 0) {
    DAT_100a4300 = 0;
  }
  uVar1 = AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
                    (&`public:_static_struct_ATL::_ATL_WNDCLASSINFOW&___stdcall_UIControls::StaticTextEx::GetWndClassInfo(void)'
                      ::__l2::wc,&this->field_0x20,this);
  if (param_5 == 0) {
    param_5 = 0x54000000;
  }
  pHVar2 = CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442906112,0>_>::Create
                     ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442906112,0>_> *)this,param_1,
                      param_3,0,param_5,0,param_7,uVar1,extraout_ECX);
  return pHVar2;
}

