// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WpdAttachmentItem
#include "../types.h"

// ==========================================================================
// WpdAttachmentItem__GetSubItemCount
// Address: 1800574c0   Size: 20 bytes
// Mangled: ?GetSubItemCount@WpdAttachmentItem@@UEAAJPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl WpdAttachmentItem__GetSubItemCount(unsigned int * __ptr64) __ptr64
    */

long __thiscall WpdAttachmentItem__GetSubItemCount(WpdAttachmentItem *self,uint *param_1)

{
  if (param_1 == (uint *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = 0;
  return -0x7fffbfff;
}

// ==========================================================================
// WpdAttachmentItem__dtor_WpdAttachmentItem
// Address: 18006356c   Size: 68 bytes
// Mangled: ??1WpdAttachmentItem@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl WpdAttachmentItem__dtor_WpdAttachmentItem(void) __ptr64 */

void __thiscall WpdAttachmentItem__dtor_WpdAttachmentItem(WpdAttachmentItem *self)

{
  self->vftable = (WpdAttachmentItem_vtbl *)&_vftable_;
  ATL__CAtlArray__CPropVariantPropertyList_CPropVariantPropertyPair_ATL_CElementTraits_CPropVariantPropertyList_CPropVariantPropertyPair__dtor_CAtlArray__CPropVariantPropertyList_CPropVariantPropertyPair_ATL_CElementTraits_CPropVariantPropertyList_CPropVariantPropertyPair
            ((CAtlArray__CPropVariantPropertyList_CPropVariantPropertyPair_ATL_CElementTraits_CPropVariantPropertyList_CPropVariantPropertyPair
              *)&self->field_0x40);
  ATL__CStringData__Release((CStringData *)(self->field_0x20 + -0x18));
  ATL__CStringData__Release((CStringData *)(self->field_0x18 + -0x18));
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&self->field_0x10);
  return;
}

// ==========================================================================
// WpdAttachmentItem__GhidraQ_vector_deleting_destructor
// Address: 180063600   Size: 52 bytes
// Mangled: ??_EWpdAttachmentItem@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl WpdAttachmentItem::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
WpdAttachmentItem___vector_deleting_destructor_(WpdAttachmentItem *self,uint param_1)

{
  WpdAttachmentItem__dtor_WpdAttachmentItem(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x60);
  }
  return self;
}

// ==========================================================================
// WpdAttachmentItem__GetItemName
// Address: 1800636c0   Size: 24 bytes
// Mangled: ?GetItemName@WpdAttachmentItem@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl WpdAttachmentItem__GetItemName(unsigned short * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall WpdAttachmentItem__GetItemName(WpdAttachmentItem *self,ushort **param_1)

{
  long lVar1;
  
  if (param_1 == (ushort **)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = (ushort *)0x0;
  lVar1 = AcquisitionHelpers__SysAllocString((ushort *)self->field_0x20,param_1);
  return lVar1;
}

// ==========================================================================
// WpdAttachmentItem__GetProperty
// Address: 1800636e0   Size: 229 bytes
// Mangled: ?GetProperty@WpdAttachmentItem@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl WpdAttachmentItem__GetProperty(struct _tagpropertykey const &
   __ptr64,struct tagPROPVARIANT * __ptr64) __ptr64 */

long __thiscall
WpdAttachmentItem__GetProperty
          (WpdAttachmentItem *self,_tagpropertykey *param_1,tagPROPVARIANT *param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  longlong *local_res18;
  short local_28 [4];
  undefined8 *puStack_20;
  undefined8 local_18;
  
  if (param_2 == (tagPROPVARIANT *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = CPropVariantPropertyList__GetProperty
                      ((CPropVariantPropertyList *)&self->field_0x40,param_1,param_2);
    if (lVar1 < 0) {
      local_28[0] = 0;
      local_28[1] = 0;
      local_28[2] = 0;
      local_28[3] = 0;
      puStack_20 = (undefined8 *)0x0;
      local_18 = 0;
      lVar2 = CPropVariantPropertyList__GetProperty
                        ((CPropVariantPropertyList *)&self->field_0x40,
                         (_tagpropertykey *)&PKEY_PhotoAcquire_ParentItem,(tagPROPVARIANT *)local_28
                        );
      if (-1 < lVar2) {
        local_res18 = (longlong *)0x0;
        if (((local_28[0] == 0xd) && (puStack_20 != (undefined8 *)0x0)) &&
           (iVar3 = (**(code **)*puStack_20)
                              (puStack_20,&_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30,&local_res18),
           -1 < iVar3)) {
          lVar1 = (**(code **)(*local_res18 + 0x28))(local_res18,param_1,param_2);
        }
        ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                  ((CComPtrBase__IDestinationStreamFactory *)&local_res18);
      }
      PropVariantClear((PROPVARIANT *)local_28);
    }
  }
  return lVar1;
}

// ==========================================================================
// WpdAttachmentItem__GetStream
// Address: 1800637d0   Size: 558 bytes
// Mangled: ?GetStream@WpdAttachmentItem@@UEAAJPEAPEAUIStream@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl WpdAttachmentItem__GetStream(struct IStream * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall WpdAttachmentItem__GetStream(WpdAttachmentItem *self,IStream **param_1)

{
  int iVar1;
  HRESULT HVar2;
  long lVar3;
  longlong *local_res10;
  longlong *local_res18;
  longlong *local_res20;
  longlong *local_68 [3];
  short local_50 [4];
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (param_1 == (IStream **)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    *param_1 = (IStream *)0x0;
    local_res18 = (longlong *)0x0;
    iVar1 = (**(code **)(*(longlong *)self->field_0x10 + 0x28))();
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar1);
    }
    local_res10 = (longlong *)0x0;
    HVar2 = CoCreateInstance((IID *)&CLSID_PortableDevicePropVariantCollection,(LPUNKNOWN)0x0,1,
                             (IID *)&_GUID_89b2e422_4f1b_4316_bcef_a44afea83eb3,&local_res10);
    if (HVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(HVar2);
    }
    local_28 = 0;
    local_38 = 0x1f;
    uStack_30 = self->field_0x18;
    iVar1 = (**(code **)(*local_res10 + 0x28))(local_res10,&local_38);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar1);
    }
    local_68[0] = (longlong *)0x0;
    iVar1 = (**(code **)(*local_res18 + 0x48))(local_res18,local_res10,local_68);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar1);
    }
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 0;
    uStack_48 = 0;
    local_40 = 0;
    iVar1 = (**(code **)(*local_68[0] + 0x20))(local_68[0],0,local_50);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar1);
    }
    if ((local_50[0] != 0x1f) && (local_50[0] != 8)) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fff0001);
    }
    local_res20 = (longlong *)0x0;
    iVar1 = (**(code **)(*local_res18 + 0x28))(local_res18,&local_res20);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar1);
    }
    iVar1 = (**(code **)(*local_res20 + 0x28))(local_res20,uStack_48,&self->field_0x28,0,0,param_1);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar1);
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_res20);
    PropVariantClear((PROPVARIANT *)local_50);
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)local_68);
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_res10);
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_res18);
    lVar3 = 0;
  }
  return lVar3;
}

// ==========================================================================
// WpdAttachmentItem__SetProperty
// Address: 180063a40   Size: 20 bytes
// Mangled: ?SetProperty@WpdAttachmentItem@@UEAAJAEBU_tagpropertykey@@PEBUtagPROPVARIANT@@@Z
// ==========================================================================
/* public: virtual long __cdecl WpdAttachmentItem__SetProperty(struct _tagpropertykey const &
   __ptr64,struct tagPROPVARIANT const * __ptr64) __ptr64 */

long __thiscall
WpdAttachmentItem__SetProperty
          (WpdAttachmentItem *self,_tagpropertykey *param_1,tagPROPVARIANT *param_2)

{
  long lVar1;
  
  if (param_2 == (tagPROPVARIANT *)0x0) {
    return -0x7fffbffd;
  }
  lVar1 = CPropVariantPropertyList__SetProperty
                    ((CPropVariantPropertyList *)&self->field_0x40,param_1,param_2);
  return lVar1;
}

