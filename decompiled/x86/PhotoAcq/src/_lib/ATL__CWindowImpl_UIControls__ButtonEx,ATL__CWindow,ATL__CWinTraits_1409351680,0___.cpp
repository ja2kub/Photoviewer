// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_>
#include "../../types.h"

// ==========================================================================
// ATL::CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_>::Create
// Address: 10075420   Size: 77 bytes
// Mangled: ?Create@?$CWindowImpl@VButtonEx@UIControls@@VCWindow@ATL@@V?$CWinTraits@$0FEABAAAA@$0A@@4@@ATL@@QAEPAUHWND__@@PAU3@V_U_RECT@2@PBGKKV_U_MENUorID@2@PAX@Z
// ==========================================================================
/* public: struct HWND__ * __thiscall ATL::CWindowImpl<class UIControls::ButtonEx,class
   ATL::CWindow,class ATL::CWinTraits<1409351680,0> >::Create(struct HWND__ *,class
   ATL::_U_RECT,unsigned short const *,unsigned long,unsigned long,class ATL::_U_MENUorID,void *) */

HWND__ * __thiscall
ATL::CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_>::Create
          (CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_> *this,
          undefined4 param_1,undefined4 param_3)

{
  ushort uVar1;
  HWND__ *pHVar2;
  undefined4 extraout_ECX;
  undefined4 in_stack_00000018;
  
  if (DAT_100a4618 == 0) {
    DAT_100a4618 = 0;
  }
  uVar1 = AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
                    (&DAT_100a45e8,&this->field_0x20,this);
  pHVar2 = CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442906112,0>_>::Create
                     ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442906112,0>_> *)this,param_1,
                      param_3,0,0x54010000,0,in_stack_00000018,uVar1,extraout_ECX);
  return pHVar2;
}

