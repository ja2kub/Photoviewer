// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<ATL__CComQIPtr<IEaselPhodeo,&struct::_s_GUID_const::GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL__CComQIPtrElementTraits<IEaselPhodeo,&struct::_s_GUID_const::GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlArray_ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85::SetCount
// Address: 10026002   Size: 132 bytes
// Mangled: ?SetCount@?$CAtlArray@V?$CComQIPtr@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@2@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL__CAtlArray<class ATL__CComQIPtr<class IEaselPhodeo,&struct __s_GUID
   const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,class ATL__CComQIPtrElementTraits<class
   IEaselPhodeo,&struct __s_GUID const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>
   >::SetCount(unsigned int,int) */

bool __thiscall
ATL__CAtlArray_ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__SetCount(CAtlArray_ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
           *self,uint param_1,int param_2)

{
  bool bVar1;
  PtrRef_IShellItemWatcherCookie *unaff_EBX;
  uint unaff_ESI;
  CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
  *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)self->pad_0x0 != 0) {
      CallDestructors(unaff_EDI,unaff_ESI);
      o_free(*(undefined4 *)self->pad_0x0);
      *(undefined4 *)self->pad_0x0 = 0;
    }
    *(undefined4 *)&self->field_0x8 = 0;
  }
  else if (*(uint *)&self->field_0x8 < param_1) {
    bVar1 = CAtlArray_unsigned_int_ATL_CElementTraits_unsigned_int__GrowBuffer
                      ((CAtlArray_unsigned_int_ATL_CElementTraits_unsigned_int *)self,param_1);
    if (!bVar1) {
      return bVar1;
    }
    CAtlArray_Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie__CallConstructors((PtrRef_IShellItemWatcherCookie *)unaff_EDI,unaff_ESI);
  }
  else if (*(uint *)(self->pad_0x0 + 4) < param_1) {
    CAtlArray_Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie__CallConstructors(unaff_EBX,(uint)unaff_EDI);
  }
  else if (param_1 < *(uint *)(self->pad_0x0 + 4)) {
    CallDestructors((CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
                     *)unaff_EBX,(uint)unaff_EDI);
  }
  *(uint *)(self->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// ATL__CAtlArray_ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85::RemoveAt
// Address: 1002608c   Size: 109 bytes
// Mangled: ?RemoveAt@?$CAtlArray@V?$CComQIPtr@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@2@@ATL@@QAEXII@Z
// ==========================================================================
/* public: void __thiscall ATL__CAtlArray<class ATL__CComQIPtr<class IEaselPhodeo,&struct __s_GUID
   const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,class ATL__CComQIPtrElementTraits<class
   IEaselPhodeo,&struct __s_GUID const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>
   >::RemoveAt(unsigned int,unsigned int) */

void __thiscall
ATL__CAtlArray_ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__RemoveAt(CAtlArray_ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
           *self,uint param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  uint unaff_ESI;
  CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
  *unaff_EDI;
  
  uVar1 = param_1 + param_2;
  if (((uVar1 < param_1) || (uVar1 < param_2)) || (*(uint *)(self->pad_0x0 + 4) < uVar1)) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar3 = *(uint *)(self->pad_0x0 + 4) - uVar1;
  CallDestructors(unaff_EDI,unaff_ESI);
  if (iVar3 != 0) {
    Checked__memmove_s((void *)(*(int *)self->pad_0x0 + uVar1 * 4),iVar3 * 4,unaff_EDI,unaff_ESI);
  }
  *(uint *)(self->pad_0x0 + 4) = *(int *)(self->pad_0x0 + 4) - param_2;
  return;
}

// ==========================================================================
// (void (*)(void))0
// Address: 100260ff   Size: 30 bytes
// Mangled: ??1?$CAtlArray@V?$CComQIPtr@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@2@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlArray<class ATL__CComQIPtr<class IEaselPhodeo,&struct __s_GUID const
   _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,class ATL__CComQIPtrElementTraits<class
   IEaselPhodeo,&struct __s_GUID const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>
   >::dtor_CAtlArray<class ATL__CComQIPtr<class IEaselPhodeo,&struct __s_GUID const
   _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,class ATL__CComQIPtrElementTraits<class
   IEaselPhodeo,&struct __s_GUID const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85> >(void) */

void __thiscall
ATL__CAtlArray_ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__dtor_CAtlArray_ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85(CAtlArray_ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
           *self)

{
  CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
  *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)self->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray_ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85::CallDestructors
// Address: 10027b40   Size: 30 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$CComQIPtr@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@2@@ATL@@CGXPAV?$CComQIPtr@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@2@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<class ATL__CComQIPtr<class IEaselPhodeo,&struct
   __s_GUID const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,class
   ATL__CComQIPtrElementTraits<class IEaselPhodeo,&struct __s_GUID const
   GhidraMethod_CallDestructors(class ATL__CComQIPtr<class
   IEaselPhodeo,&struct __s_GUID const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85> *,unsigned int)
    */

void ATL__CAtlArray_ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__CallDestructors(CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
                       *param_1,uint param_2)

{
  CComPtrBase_IEngine *in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    CComPtrBase_IEngine__dtor_CComPtrBase_IEngine(in_ECX);
    in_ECX = in_ECX + 4;
  }
  return;
}


