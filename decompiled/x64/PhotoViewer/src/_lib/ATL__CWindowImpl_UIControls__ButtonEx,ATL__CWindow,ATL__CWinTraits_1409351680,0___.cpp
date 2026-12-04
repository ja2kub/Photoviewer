// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_>
#include "../../types.h"

// ==========================================================================
// ATL::CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_>::Create
// Address: 18002d688   Size: 139 bytes
// Mangled: ?Create@?$CWindowImpl@VButtonEx@UIControls@@VCWindow@ATL@@V?$CWinTraits@$0FEABAAAA@$0A@@4@@ATL@@QEAAPEAUHWND__@@PEAU3@V_U_RECT@2@PEBGKKV_U_MENUorID@2@PEAX@Z
// ==========================================================================
/* public: struct HWND__ * __ptr64 __cdecl ATL::CWindowImpl<class UIControls::ButtonEx,class
   ATL::CWindow,class ATL::CWinTraits<1409351680,0> >::Create(struct HWND__ * __ptr64,class
   ATL::_U_RECT,unsigned short const * __ptr64,unsigned long,unsigned long,class
   ATL::_U_MENUorID,void * __ptr64) __ptr64 */

HWND__ * __thiscall
ATL::CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_>::Create
          (CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_> *this,
          undefined8 param_1,undefined8 param_3,undefined8 param_4,int param_5,undefined8 param_6,
          undefined8 param_7)

{
  ushort uVar1;
  HWND__ *pHVar2;
  int iVar3;
  
  if (DAT_1800ad2a0 == 0) {
    DAT_1800ad2a0 = 0;
  }
  uVar1 = AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
                    (this,param_1,&DAT_1800ad250,&this->field_0x40);
  iVar3 = 0x54010000;
  if (param_5 != 0) {
    iVar3 = param_5;
  }
  pHVar2 = CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1409351680,0>_>::Create
                     ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1409351680,0>_> *)this,param_1,
                      param_3,0,iVar3,0,param_7,uVar1);
  return pHVar2;
}

