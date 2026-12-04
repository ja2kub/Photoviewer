// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<ATL__CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL__CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray<ATL__CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL__CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>::~CAtlArray<ATL__CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL__CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
// Address: 18002ee80   Size: 47 bytes
// Mangled: ??1?$CAtlArray@V?$CComQIPtr@UIPhotoAcquireItem@@$1?_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIPhotoAcquireItem@@$1?_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30@@3U__s_GUID@@B@2@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlArray<class ATL__CComQIPtr<struct IPhotoAcquireItem,&struct __s_GUID
   const _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,class ATL__CComQIPtrElementTraits<struct
   IPhotoAcquireItem,&struct __s_GUID const _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
   >::~CAtlArray<class ATL__CComQIPtr<struct IPhotoAcquireItem,&struct __s_GUID const
   _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,class ATL__CComQIPtrElementTraits<struct
   IPhotoAcquireItem,&struct __s_GUID const _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30> >(void)
   __ptr64 */

void __thiscall
ATL__CAtlArray__ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30__dtor_CAtlArray__ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
          (CAtlArray__ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
           *self)

{
  if (*(CComQIPtr__IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
        **)self->pad_0x0 !=
      (CComQIPtr__IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
       *)0x0) {
    CallDestructors(*(CComQIPtr__IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
                      **)self->pad_0x0,self->field_0x8);
    _o_free(*(undefined8 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<ATL__CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL__CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>::Add
// Address: 18002f738   Size: 100 bytes
// Mangled: ?Add@?$CAtlArray@V?$CComQIPtr@UIPhotoAcquireItem@@$1?_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIPhotoAcquireItem@@$1?_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30@@3U__s_GUID@@B@2@@ATL@@QEAA_KPEAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* public: unsigned __int64 __cdecl ATL__CAtlArray<class ATL__CComQIPtr<struct
   IPhotoAcquireItem,&struct __s_GUID const _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,class
   ATL__CComQIPtrElementTraits<struct IPhotoAcquireItem,&struct __s_GUID const
   _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30> >::Add(struct IPhotoAcquireItem * __ptr64) __ptr64 */

__uint64 __thiscall
ATL__CAtlArray__ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30__Add(CAtlArray__ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
      *self,IPhotoAcquireItem *param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  __uint64 _Var4;
  
  uVar1 = self->field_0x8;
  if ((ulonglong)self->field_0x10 <= uVar1) {
    bVar3 = CAtlArray__ATL_CComQIPtr_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046_ATL_CComQIPtrElementTraits_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046__GrowBuffer((CAtlArray__ATL_CComQIPtr_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046_ATL_CComQIPtrElementTraits_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046
                          *)self,uVar1 + 1);
    if (!bVar3) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      _Var4 = (*pcVar2)();
      return _Var4;
    }
  }
  CComPtrBase__IPhotoAcquireItem__CComPtrBase__IPhotoAcquireItem
            ((CComPtrBase__IPhotoAcquireItem *)(*(longlong *)self->pad_0x0 + uVar1 * 8),
             (IUnknown *)param_1);
  self->field_0x8 = self->field_0x8 + 1;
  return uVar1;
}

// ==========================================================================
// ATL__CAtlArray<ATL__CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL__CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>::CallDestructors
// Address: 18002f928   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$CComQIPtr@UIPhotoAcquireItem@@$1?_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIPhotoAcquireItem@@$1?_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30@@3U__s_GUID@@B@2@@ATL@@CAXPEAV?$CComQIPtr@UIPhotoAcquireItem@@$1?_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30@@3U__s_GUID@@B@2@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<class ATL__CComQIPtr<struct IPhotoAcquireItem,&struct
   __s_GUID const _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,class
   ATL__CComQIPtrElementTraits<struct IPhotoAcquireItem,&struct __s_GUID const
   _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30> >::CallDestructors(class ATL__CComQIPtr<struct
   IPhotoAcquireItem,&struct __s_GUID const _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30> *
   __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30__CallDestructors(CComQIPtr__IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
                  *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    do {
      CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)param_1);
      param_1 = param_1 + 8;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

