// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_>
#include "../../types.h"

// ==========================================================================
// ATL::CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_>::Create
// Address: 18007624c   Size: 122 bytes
// Mangled: ?Create@?$CWindowImpl@VStaticTextEx@UIControls@@VCWindow@ATL@@V?$CWinTraits@$0FEAAAAAA@$0A@@4@@ATL@@QEAAPEAUHWND__@@PEAU3@V_U_RECT@2@PEBGKKV_U_MENUorID@2@PEAX@Z
// ==========================================================================
/* public: struct HWND__ * __ptr64 __cdecl ATL::CWindowImpl<class UIControls::StaticTextEx,class
   ATL::CWindow,class ATL::CWinTraits<1409286144,0> >::Create(struct HWND__ * __ptr64,class
   ATL::_U_RECT,unsigned short const * __ptr64,unsigned long,unsigned long,class
   ATL::_U_MENUorID,void * __ptr64) __ptr64 */

HWND__ * __thiscall
ATL::CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_>::Create
          (CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_> *this,
          undefined8 param_1,undefined8 param_3)

{
  ushort uVar1;
  HWND__ *pHVar2;
  undefined8 in_stack_00000038;
  
  if (DAT_1800ad1a0 == 0) {
    DAT_1800ad1a0 = 0;
  }
  uVar1 = AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
                    (this,param_1,
                     &`public:_static_struct_ATL::_ATL_WNDCLASSINFOW&___ptr64___cdecl_UIControls::StaticTextEx::GetWndClassInfo(void)'
                      ::__l2::wc,&this->field_0x40);
  pHVar2 = CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>::Create
                     ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1107296256,65536>_> *)this,
                      param_1,param_3,0,0x50000000,0,in_stack_00000038,uVar1);
  return pHVar2;
}

