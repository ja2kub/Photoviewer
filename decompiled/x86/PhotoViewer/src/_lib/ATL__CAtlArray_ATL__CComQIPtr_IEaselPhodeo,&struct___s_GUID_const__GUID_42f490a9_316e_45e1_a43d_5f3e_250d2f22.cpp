// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct::_s_GUID_const::GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct::_s_GUID_const::GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>::SetCount
// Address: 10026002   Size: 132 bytes
// Mangled: ?SetCount@?$CAtlArray@V?$CComQIPtr@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@2@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL::CAtlArray<class ATL::CComQIPtr<class IEaselPhodeo,&struct __s_GUID
   const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,class ATL::CComQIPtrElementTraits<class
   IEaselPhodeo,&struct __s_GUID const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>
   >::SetCount(unsigned int,int) */

bool __thiscall
ATL::
CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
::SetCount(CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
           *this,uint param_1,int param_2)

{
  bool bVar1;
  PtrRef<IShellItemWatcherCookie> *unaff_EBX;
  uint unaff_ESI;
  CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>
  *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)this->pad_0x0 != 0) {
      CallDestructors(unaff_EDI,unaff_ESI);
      o_free(*(undefined4 *)this->pad_0x0);
      *(undefined4 *)this->pad_0x0 = 0;
    }
    *(undefined4 *)&this->field_0x8 = 0;
  }
  else if (*(uint *)&this->field_0x8 < param_1) {
    bVar1 = CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::GrowBuffer
                      ((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)this,param_1);
    if (!bVar1) {
      return bVar1;
    }
    CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
    ::CallConstructors((PtrRef<IShellItemWatcherCookie> *)unaff_EDI,unaff_ESI);
  }
  else if (*(uint *)(this->pad_0x0 + 4) < param_1) {
    CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
    ::CallConstructors(unaff_EBX,(uint)unaff_EDI);
  }
  else if (param_1 < *(uint *)(this->pad_0x0 + 4)) {
    CallDestructors((CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>
                     *)unaff_EBX,(uint)unaff_EDI);
  }
  *(uint *)(this->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// ATL::CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>::RemoveAt
// Address: 1002608c   Size: 109 bytes
// Mangled: ?RemoveAt@?$CAtlArray@V?$CComQIPtr@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@2@@ATL@@QAEXII@Z
// ==========================================================================
/* public: void __thiscall ATL::CAtlArray<class ATL::CComQIPtr<class IEaselPhodeo,&struct __s_GUID
   const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,class ATL::CComQIPtrElementTraits<class
   IEaselPhodeo,&struct __s_GUID const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>
   >::RemoveAt(unsigned int,unsigned int) */

void __thiscall
ATL::
CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
::RemoveAt(CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
           *this,uint param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  uint unaff_ESI;
  CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>
  *unaff_EDI;
  
  uVar1 = param_1 + param_2;
  if (((uVar1 < param_1) || (uVar1 < param_2)) || (*(uint *)(this->pad_0x0 + 4) < uVar1)) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar3 = *(uint *)(this->pad_0x0 + 4) - uVar1;
  CallDestructors(unaff_EDI,unaff_ESI);
  if (iVar3 != 0) {
    Checked::memmove_s((void *)(*(int *)this->pad_0x0 + uVar1 * 4),iVar3 * 4,unaff_EDI,unaff_ESI);
  }
  *(uint *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) - param_2;
  return;
}

// ==========================================================================
// ATL::CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>::~CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
// Address: 100260ff   Size: 30 bytes
// Mangled: ??1?$CAtlArray@V?$CComQIPtr@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@2@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlArray<class ATL::CComQIPtr<class IEaselPhodeo,&struct __s_GUID const
   _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,class ATL::CComQIPtrElementTraits<class
   IEaselPhodeo,&struct __s_GUID const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>
   >::~CAtlArray<class ATL::CComQIPtr<class IEaselPhodeo,&struct __s_GUID const
   _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,class ATL::CComQIPtrElementTraits<class
   IEaselPhodeo,&struct __s_GUID const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85> >(void) */

void __thiscall
ATL::
CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
::
~CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
          (CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
           *this)

{
  CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>
  *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)this->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>::CallDestructors
// Address: 10027b40   Size: 30 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$CComQIPtr@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@2@@ATL@@CGXPAV?$CComQIPtr@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@2@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<class ATL::CComQIPtr<class IEaselPhodeo,&struct
   __s_GUID const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,class
   ATL::CComQIPtrElementTraits<class IEaselPhodeo,&struct __s_GUID const
   _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85> >::CallDestructors(class ATL::CComQIPtr<class
   IEaselPhodeo,&struct __s_GUID const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85> *,unsigned int)
    */

void ATL::
     CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
     ::CallDestructors(CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>
                       *param_1,uint param_2)

{
  CComPtrBase<IEngine> *in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    CComPtrBase<IEngine>::~CComPtrBase<IEngine>(in_ECX);
    in_ECX = in_ECX + 4;
  }
  return;
}

