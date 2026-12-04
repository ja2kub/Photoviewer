// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<IModularWindowUIControl,&struct::_s_GUID_const::GUID_066128bb_b234_49ed_8735_981ba9a7c488>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>::~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
// Address: 1000b3b0   Size: 5 bytes
// Mangled: ??1?$CComQIPtr@UIModularWindowUIControl@@$1?_GUID_066128bb_b234_49ed_8735_981ba9a7c488@@3U__s_GUID@@B@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CComQIPtr<struct IModularWindowUIControl,&struct __s_GUID const
   _GUID_066128bb_b234_49ed_8735_981ba9a7c488>::~CComQIPtr<struct IModularWindowUIControl,&struct
   __s_GUID const _GUID_066128bb_b234_49ed_8735_981ba9a7c488>(void) */

void __thiscall
ATL::
CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
::
~CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
          (CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
           *this)

{
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  void *pvStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  pvStack_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &pvStack_10;
  piVar3 = *(int **)this;
  if (piVar3 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar3 + 8);
    __empty_global_delete();
    (*pcVar1)(piVar3,uVar2);
  }
  ExceptionList = pvStack_10;
  return;
}

// ==========================================================================
// ATL::CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>::CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
// Address: 100568fc   Size: 90 bytes
// Mangled: ??0?$CComQIPtr@UIModularWindowUIControl@@$1?_GUID_066128bb_b234_49ed_8735_981ba9a7c488@@3U__s_GUID@@B@ATL@@QAE@PAUIUnknown@@@Z
// ==========================================================================
/* public: __thiscall ATL::CComQIPtr<struct IModularWindowUIControl,&struct __s_GUID const
   _GUID_066128bb_b234_49ed_8735_981ba9a7c488>::CComQIPtr<struct IModularWindowUIControl,&struct
   __s_GUID const _GUID_066128bb_b234_49ed_8735_981ba9a7c488>(struct IUnknown *) */

CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
* __thiscall
ATL::
CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
::
CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
          (CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
           *this,IUnknown *param_1)

{
  _func_5021 *p_Var1;
  IID *riid;
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  *ppvObject;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)this = 0;
  if (param_1 != (IUnknown *)0x0) {
    riid = (IID *)&__GUID_066128bb_b234_49ed_8735_981ba9a7c488;
    p_Var1 = param_1->lpVtbl->QueryInterface;
    ppvObject = this;
    __empty_global_delete();
    (*p_Var1)(param_1,riid,(void **)ppvObject);
  }
  ExceptionList = local_10;
  return this;
}

