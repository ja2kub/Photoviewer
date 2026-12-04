// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<ATL__CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL__CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30__Add
// Address: 1003ee4f   Size: 91 bytes
// Mangled: ?Add@?$CAtlArray@V?$CComQIPtr@UIPhotoAcquireItem@@$1?_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIPhotoAcquireItem@@$1?_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30@@3U__s_GUID@@B@2@@ATL@@QAEIPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: unsigned int __thiscall ATL__CAtlArray<class ATL__CComQIPtr<struct
   IPhotoAcquireItem,&struct __s_GUID const _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,class
   ATL__CComQIPtrElementTraits<struct IPhotoAcquireItem,&struct __s_GUID const
   _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30> >Add(struct IPhotoAcquireItem *) */

uint __thiscall__ATL__CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30__Add(CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
      *self,IPhotoAcquireItem *param_1)

{
  uint uVar1;
  code *pcVar2;
  bool bVar3;
  uint in_stack_ffffffe0;
  
  uVar1 = *(uint *)(self->pad_0x0 + 4);
  if (*(uint *)&self->field_0x8 <= uVar1) {
    bVar3 = CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap__GrowBuffer((CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap
                          *)self,uVar1 + 1);
    if (!bVar3) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
    }
  }
  *(IPhotoAcquireItem **)(*(int *)self->pad_0x0 + uVar1 * 4) = param_1;
  if (param_1 != (IPhotoAcquireItem *)0x0) {
    pcVar2 = *(code **)(*(int *)param_1 + 4);
    CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,in_stack_ffffffe0);
    (*pcVar2)();
  }
  *(int *)(self->pad_0x0 + 4) = *(int *)(self->pad_0x0 + 4) + 1;
  return uVar1;
}

// ==========================================================================
// ATL__CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30__dtor_CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
// Address: 1003eeb5   Size: 30 bytes
// Mangled: ??1?$CAtlArray@V?$CComQIPtr@UIPhotoAcquireItem@@$1?_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIPhotoAcquireItem@@$1?_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30@@3U__s_GUID@@B@2@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlArray<class ATL__CComQIPtr<struct IPhotoAcquireItem,&struct __s_GUID
   const _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,class ATL__CComQIPtrElementTraits<struct
   IPhotoAcquireItem,&struct __s_GUID const _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
   >dtor_CAtlArray<class ATL__CComQIPtr<struct IPhotoAcquireItem,&struct __s_GUID const
   _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,class ATL__CComQIPtrElementTraits<struct
   IPhotoAcquireItem,&struct __s_GUID const _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30> >(void) */

void __thiscall__ATL__CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30__dtor_CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30(CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
           *self)

{
  CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
  *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)self->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// CallDestructors
// Address: 1003f123   Size: 30 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$CComQIPtr@UIPhotoAcquireItem@@$1?_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIPhotoAcquireItem@@$1?_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30@@3U__s_GUID@@B@2@@ATL@@CGXPAV?$CComQIPtr@UIPhotoAcquireItem@@$1?_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30@@3U__s_GUID@@B@2@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<class ATL__CComQIPtr<struct
   IPhotoAcquireItem,&struct __s_GUID const _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,class
   ATL__CComQIPtrElementTraits<struct IPhotoAcquireItem,&struct __s_GUID const
   _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30> >CallDestructors(class ATL__CComQIPtr<struct
   IPhotoAcquireItem,&struct __s_GUID const _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30> *,unsigned__int) */

void ATL__CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30__CallDestructors(CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
                       *param_1,uint param_2)

{
  CComPtrBase_IPhotoAcquisitionWizard *in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard(in_ECX);
    in_ECX = in_ECX + 4;
  }
  return;
}

// ==========================================================================
// RemoveAll
// Address: 1005d5ac   Size: 89 bytes
// Mangled: ?RemoveAll@?$CAtlArray@V?$CComQIPtr@UIPhotoAcquireItem@@$1?_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIPhotoAcquireItem@@$1?_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30@@3U__s_GUID@@B@2@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL__CAtlArray<class ATL__CComQIPtr<struct IPhotoAcquireItem,&struct
   __s_GUID const _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,class
   ATL__CComQIPtrElementTraits<struct IPhotoAcquireItem,&struct __s_GUID const
   _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30> >RemoveAll(void) */

void __thiscall__ATL__CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30__RemoveAll(CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
            *self)

{
  uint unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d673;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)self->pad_0x0 != 0) {
    CallDestructors((CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
                     *)(___security_cookie ^ (int)register0x00000010 - 4U),unaff_EDI);
    o_free(*(undefined4 *)self->pad_0x0);
    *(undefined4 *)self->pad_0x0 = 0;
  }
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  ExceptionList = local_10;
  return;
}

