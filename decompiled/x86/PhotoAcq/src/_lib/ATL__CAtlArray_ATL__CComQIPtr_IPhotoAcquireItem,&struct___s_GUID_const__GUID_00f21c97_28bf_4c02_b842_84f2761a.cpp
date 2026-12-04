// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct::_s_GUID_const::GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct::_s_GUID_const::GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>::Add
// Address: 1003ee4f   Size: 91 bytes
// Mangled: ?Add@?$CAtlArray@V?$CComQIPtr@UIPhotoAcquireItem@@$1?_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIPhotoAcquireItem@@$1?_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30@@3U__s_GUID@@B@2@@ATL@@QAEIPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: unsigned int __thiscall ATL::CAtlArray<class ATL::CComQIPtr<struct
   IPhotoAcquireItem,&struct __s_GUID const _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,class
   ATL::CComQIPtrElementTraits<struct IPhotoAcquireItem,&struct __s_GUID const
   _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30> >::Add(struct IPhotoAcquireItem *) */

uint __thiscall
ATL::
CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
::Add(CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
      *this,IPhotoAcquireItem *param_1)

{
  uint uVar1;
  code *pcVar2;
  bool bVar3;
  uint in_stack_ffffffe0;
  
  uVar1 = *(uint *)(this->pad_0x0 + 4);
  if (*(uint *)&this->field_0x8 <= uVar1) {
    bVar3 = CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
            ::GrowBuffer((CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
                          *)this,uVar1 + 1);
    if (!bVar3) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
    }
  }
  *(IPhotoAcquireItem **)(*(int *)this->pad_0x0 + uVar1 * 4) = param_1;
  if (param_1 != (IPhotoAcquireItem *)0x0) {
    pcVar2 = *(code **)(*(int *)param_1 + 4);
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)param_1,in_stack_ffffffe0);
    (*pcVar2)();
  }
  *(int *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) + 1;
  return uVar1;
}

// ==========================================================================
// ATL::CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>::~CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
// Address: 1003eeb5   Size: 30 bytes
// Mangled: ??1?$CAtlArray@V?$CComQIPtr@UIPhotoAcquireItem@@$1?_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIPhotoAcquireItem@@$1?_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30@@3U__s_GUID@@B@2@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlArray<class ATL::CComQIPtr<struct IPhotoAcquireItem,&struct __s_GUID
   const _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,class ATL::CComQIPtrElementTraits<struct
   IPhotoAcquireItem,&struct __s_GUID const _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
   >::~CAtlArray<class ATL::CComQIPtr<struct IPhotoAcquireItem,&struct __s_GUID const
   _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,class ATL::CComQIPtrElementTraits<struct
   IPhotoAcquireItem,&struct __s_GUID const _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30> >(void) */

void __thiscall
ATL::
CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
::
~CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
          (CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
           *this)

{
  CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
  *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)this->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>::CallDestructors
// Address: 1003f123   Size: 30 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$CComQIPtr@UIPhotoAcquireItem@@$1?_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIPhotoAcquireItem@@$1?_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30@@3U__s_GUID@@B@2@@ATL@@CGXPAV?$CComQIPtr@UIPhotoAcquireItem@@$1?_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30@@3U__s_GUID@@B@2@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<class ATL::CComQIPtr<struct
   IPhotoAcquireItem,&struct __s_GUID const _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,class
   ATL::CComQIPtrElementTraits<struct IPhotoAcquireItem,&struct __s_GUID const
   _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30> >::CallDestructors(class ATL::CComQIPtr<struct
   IPhotoAcquireItem,&struct __s_GUID const _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30> *,unsigned
   int) */

void ATL::
     CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
     ::CallDestructors(CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
                       *param_1,uint param_2)

{
  CComPtrBase<IPhotoAcquisitionWizard> *in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>(in_ECX);
    in_ECX = in_ECX + 4;
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>::RemoveAll
// Address: 1005d5ac   Size: 89 bytes
// Mangled: ?RemoveAll@?$CAtlArray@V?$CComQIPtr@UIPhotoAcquireItem@@$1?_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIPhotoAcquireItem@@$1?_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30@@3U__s_GUID@@B@2@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL::CAtlArray<class ATL::CComQIPtr<struct IPhotoAcquireItem,&struct
   __s_GUID const _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,class
   ATL::CComQIPtrElementTraits<struct IPhotoAcquireItem,&struct __s_GUID const
   _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30> >::RemoveAll(void) */

void __thiscall
ATL::
CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
::RemoveAll(CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
            *this)

{
  uint unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d673;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)this->pad_0x0 != 0) {
    CallDestructors((CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
                     *)(___security_cookie ^ (int)register0x00000010 - 4U),unaff_EDI);
    o_free(*(undefined4 *)this->pad_0x0);
    *(undefined4 *)this->pad_0x0 = 0;
  }
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  ExceptionList = local_10;
  return;
}

