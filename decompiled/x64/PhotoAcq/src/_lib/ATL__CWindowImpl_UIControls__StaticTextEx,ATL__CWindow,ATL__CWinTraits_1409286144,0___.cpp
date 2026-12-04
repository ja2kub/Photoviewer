// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_>
#include "../../types.h"

// ==========================================================================
// ATL::CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_>::Create
// Address: 18003cd90   Size: 139 bytes
// Mangled: ?Create@?$CWindowImpl@VStaticTextEx@UIControls@@VCWindow@ATL@@V?$CWinTraits@$0FEAAAAAA@$0A@@4@@ATL@@QEAAPEAUHWND__@@PEAU3@V_U_RECT@2@PEBGKKV_U_MENUorID@2@PEAX@Z
// ==========================================================================
/* public: struct HWND__ * __ptr64 __cdecl ATL::CWindowImpl<class UIControls::StaticTextEx,class
   ATL::CWindow,class ATL::CWinTraits<1409286144,0> >::Create(struct HWND__ * __ptr64,class
   ATL::_U_RECT,unsigned short const * __ptr64,unsigned long,unsigned long,class
   ATL::_U_MENUorID,void * __ptr64) __ptr64 */

HWND__ * __thiscall
ATL::CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_>::Create
          (CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_> *this,
          undefined8 param_1,undefined8 param_3,undefined8 param_4,int param_5,undefined8 param_6,
          undefined8 param_7)

{
  ushort uVar1;
  HWND__ *pHVar2;
  int iVar3;
  
  if (DAT_1800cd590 == 0) {
    DAT_1800cd590 = 0;
  }
  uVar1 = AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
                    (this,param_1,
                     &`public:_static_struct_ATL::_ATL_WNDCLASSINFOW&___ptr64___cdecl_UIControls::StaticTextEx::GetWndClassInfo(void)'
                      ::__l2::wc,&this->field_0x40);
  iVar3 = 0x54000000;
  if (param_5 != 0) {
    iVar3 = param_5;
  }
  pHVar2 = CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::Create
                     ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> *)this,param_1,
                      param_3,0,iVar3,0,param_7,uVar1);
  return pHVar2;
}

