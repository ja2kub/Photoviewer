// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_>
#include "../../types.h"

// ==========================================================================
// ATL::CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_>::Create
// Address: 180075168   Size: 122 bytes
// Mangled: ?Create@?$CWindowImpl@VButtonEx@UIControls@@VCWindow@ATL@@V?$CWinTraits@$0FEABAAAA@$0A@@4@@ATL@@QEAAPEAUHWND__@@PEAU3@V_U_RECT@2@PEBGKKV_U_MENUorID@2@PEAX@Z
// ==========================================================================
/* public: struct HWND__ * __ptr64 __cdecl ATL::CWindowImpl<class UIControls::ButtonEx,class
   ATL::CWindow,class ATL::CWinTraits<1409351680,0> >::Create(struct HWND__ * __ptr64,class
   ATL::_U_RECT,unsigned short const * __ptr64,unsigned long,unsigned long,class
   ATL::_U_MENUorID,void * __ptr64) __ptr64 */

HWND__ * __thiscall
ATL::CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_>::Create
          (CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_> *this,
          undefined8 param_1,undefined8 param_3)

{
  ushort uVar1;
  HWND__ *pHVar2;
  undefined8 in_stack_00000038;
  
  if (DAT_1800cdb50 == 0) {
    DAT_1800cdb50 = 0;
  }
  uVar1 = AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
                    (this,param_1,&DAT_1800cdb00,&this->field_0x40);
  pHVar2 = CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::Create
                     ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> *)this,param_1,
                      param_3,0,0x54010000,0,in_stack_00000038,uVar1);
  return pHVar2;
}

