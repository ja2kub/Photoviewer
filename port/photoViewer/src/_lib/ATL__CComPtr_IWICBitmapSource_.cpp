// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComPtr_IWICBitmapSource
#include "../../compat.h"

// ==========================================================================
// ATL__CComPtr_IWICBitmapSource__operator_assign<IWICBitmapFlipRotator>
// Address: 10076bf2   Size: 187 bytes
// Mangled: ??$?4UIWICBitmapFlipRotator@@@?$CComPtr@UIWICBitmapSource@@@ATL@@QAEPAUIWICBitmapSource@@ABV?$CComPtr@UIWICBitmapFlipRotator@@@1@@Z
// ==========================================================================
/* public: struct IWICBitmapSource * __thiscall ATL__CComPtr<struct
   IWICBitmapSource>::operator=<struct IWICBitmapFlipRotator>(class ATL__CComPtr<struct
   IWICBitmapFlipRotator> const &) */

IWICBitmapSource * __thiscall
GhidraTemplateCall(CComPtr_IWICBitmapSource *self,CComPtr_IWICBitmapFlipRotator *param_1)

{
  undefined4 *puVar1;
  IUnknown *pIVar2;
  IWICBitmapSource *pIVar3;
  _GUID *unaff_EDI;
  bool bVar4;
  undefined4 *puVar5;
  CComPtr_IWICBitmapSource **ppCVar6;
  undefined4 *puVar7;
  undefined *puVar8;
  CComPtr_IWICBitmapSource *local_18;
  CComPtr_IWICBitmapSource *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008030c;
  local_10 = ExceptionList;
  pIVar2 = (IUnknown *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  puVar5 = *(undefined4 **)param_1;
  local_8 = 0;
  puVar7 = *(undefined4 **)self;
  local_18 = self;
  local_14 = self;
  if (puVar7 == (undefined4 *)0x0) {
    if (puVar5 == (undefined4 *)0x0) {
LAB_10076c86:
      ExceptionList = local_10;
      return *(IWICBitmapSource **)self;
    }
  }
  else if (puVar5 != (undefined4 *)0x0) {
    ppCVar6 = &local_18;
    local_18 = (CComPtr_IWICBitmapSource *)0x0;
    local_14 = (CComPtr_IWICBitmapSource *)0x0;
    puVar1 = (undefined4 *)*puVar7;
    puVar8 = &__GUID_00000000_0000_0000_c000_000000000046;
    __empty_global_delete();
    ((code)*puVar1)(puVar7,puVar8,ppCVar6);
    puVar7 = (undefined4 *)*puVar5;
    ppCVar6 = &local_14;
    puVar8 = &__GUID_00000000_0000_0000_c000_000000000046;
    __empty_global_delete();
    ((code)*puVar7)(puVar5,puVar8,ppCVar6);
    bVar4 = local_18 == local_14;
    CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_14);
    CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_18);
    if (bVar4) goto LAB_10076c86;
  }
  pIVar3 = (IWICBitmapSource *)
           AtlComQIPtrAssign((IUnknown **)&__GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,pIVar2,
                             unaff_EDI);
  ExceptionList = local_10;
  return pIVar3;
}


