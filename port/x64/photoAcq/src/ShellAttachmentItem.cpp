// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellAttachmentItem
#include "../types.h"

// ==========================================================================
// ShellAttachmentItem__dtor_ShellAttachmentItem
// Address: 180056e34   Size: 51 bytes
// Mangled: ??1ShellAttachmentItem@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ShellAttachmentItem__dtor_ShellAttachmentItem(void) __ptr64 */

void __thiscall ShellAttachmentItem__dtor_ShellAttachmentItem(ShellAttachmentItem *self)

{
  self->vftable = (ShellAttachmentItem_vtbl *)&_vftable_;
  ATL__CAtlArray__CPropVariantPropertyList_CPropVariantPropertyPair_ATL_CElementTraits_CPropVariantPropertyList_CPropVariantPropertyPair__dtor_CAtlArray__CPropVariantPropertyList_CPropVariantPropertyPair_ATL_CElementTraits_CPropVariantPropertyList_CPropVariantPropertyPair
            ((CAtlArray__CPropVariantPropertyList_CPropVariantPropertyPair_ATL_CElementTraits_CPropVariantPropertyList_CPropVariantPropertyPair
              *)&self->field_0x30);
  EnumeratedCameraItem__dtor_EnumeratedCameraItem((EnumeratedCameraItem *)&self->field_0x18);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&self->field_0x10);
  return;
}

// ==========================================================================
// ShellAttachmentItem__GhidraQ_vector_deleting_destructor
// Address: 180056f60   Size: 52 bytes
// Mangled: ??_EShellAttachmentItem@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ShellAttachmentItem::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
ShellAttachmentItem___vector_deleting_destructor_(ShellAttachmentItem *self,uint param_1)

{
  ShellAttachmentItem__dtor_ShellAttachmentItem(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x50);
  }
  return self;
}

// ==========================================================================
// ShellAttachmentItem__CanDelete
// Address: 180057020   Size: 261 bytes
// Mangled: ?CanDelete@ShellAttachmentItem@@UEAAJPEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellAttachmentItem__CanDelete(int * __ptr64) __ptr64 */

long __thiscall ShellAttachmentItem__CanDelete(ShellAttachmentItem *self,int *param_1)

{
  int iVar1;
  long lVar2;
  int iVar3;
  uint local_res10 [2];
  int local_res18 [2];
  longlong *local_res20;
  undefined8 local_38;
  undefined8 *puStack_30;
  undefined8 local_28;
  
  if (param_1 == (int *)0x0) {
    iVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = 0;
    local_res10[0] = 0x40020;
    iVar1 = (**(code **)(*(longlong *)self->field_0x10 + 0x48))
                      ((longlong *)self->field_0x10,1,&self->field_0x20,local_res10);
    if (((-1 < iVar1) && ((local_res10[0] & 0x20) != 0)) && ((local_res10[0] & 0x40000) == 0)) {
      local_38 = 0;
      puStack_30 = (undefined8 *)0x0;
      local_28 = 0;
      lVar2 = CPropVariantPropertyList__GetProperty
                        ((CPropVariantPropertyList *)&self->field_0x30,
                         (_tagpropertykey *)&PKEY_PhotoAcquire_ParentItem,
                         (tagPROPVARIANT *)&local_38);
      if (-1 < lVar2) {
        local_res20 = (longlong *)0x0;
        iVar3 = (**(code **)*puStack_30)
                          (puStack_30,&_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30,&local_res20);
        if (-1 < iVar3) {
          local_res18[0] = 0;
          iVar3 = (**(code **)(*local_res20 + 0x40))(local_res20,local_res18);
          if ((-1 < iVar3) && (local_res18[0] != 0)) {
            *param_1 = 1;
          }
        }
        ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                  ((CComPtrBase__IDestinationStreamFactory *)&local_res20);
      }
      PropVariantClear((PROPVARIANT *)&local_38);
    }
  }
  return iVar1;
}

// ==========================================================================
// ShellAttachmentItem__Delete
// Address: 180057210   Size: 13 bytes
// Mangled: ?Delete@ShellAttachmentItem@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ShellAttachmentItem__Delete(void) __ptr64 */

long __thiscall ShellAttachmentItem__Delete(ShellAttachmentItem *self)

{
  long lVar1;
  char *in_R8;
  
  lVar1 = AcquisitionHelpers__InvokeContextMenuVerb
                    ((IShellFolder *)self->field_0x10,(_ITEMID_CHILD *)self->field_0x20,in_R8);
  return lVar1;
}

// ==========================================================================
// ShellAttachmentItem__GetItemName
// Address: 180057290   Size: 24 bytes
// Mangled: ?GetItemName@ShellAttachmentItem@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ShellAttachmentItem__GetItemName(unsigned short * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall ShellAttachmentItem__GetItemName(ShellAttachmentItem *self,ushort **param_1)

{
  long lVar1;
  
  if (param_1 == (ushort **)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = (ushort *)0x0;
  lVar1 = AcquisitionHelpers__SysAllocString((ushort *)self->field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// ShellAttachmentItem__GetProperty
// Address: 180057360   Size: 231 bytes
// Mangled: ?GetProperty@ShellAttachmentItem@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellAttachmentItem__GetProperty(struct _tagpropertykey const &
   __ptr64,struct tagPROPVARIANT * __ptr64) __ptr64 */

long __thiscall
ShellAttachmentItem__GetProperty
          (ShellAttachmentItem *self,_tagpropertykey *param_1,tagPROPVARIANT *param_2)

{
  long lVar1;
  long lVar2;
  longlong *local_res18;
  short local_28 [4];
  undefined8 *puStack_20;
  undefined8 local_18;
  
  if (param_2 == (tagPROPVARIANT *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = CPropVariantPropertyList__GetProperty
                      ((CPropVariantPropertyList *)&self->field_0x30,param_1,param_2);
    if (lVar1 < 0) {
      local_28[0] = 0;
      local_28[1] = 0;
      local_28[2] = 0;
      local_28[3] = 0;
      puStack_20 = (undefined8 *)0x0;
      local_18 = 0;
      lVar2 = CPropVariantPropertyList__GetProperty
                        ((CPropVariantPropertyList *)&self->field_0x30,
                         (_tagpropertykey *)&PKEY_PhotoAcquire_ParentItem,(tagPROPVARIANT *)local_28
                        );
      if (((-1 < lVar2) && (local_28[0] == 0xd)) && (puStack_20 != (undefined8 *)0x0)) {
        local_res18 = (longlong *)0x0;
        lVar1 = (**(code **)*puStack_20)
                          (puStack_20,&_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30,&local_res18);
        if (-1 < lVar1) {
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
// ShellAttachmentItem__GetStream
// Address: 180057450   Size: 63 bytes
// Mangled: ?GetStream@ShellAttachmentItem@@UEAAJPEAPEAUIStream@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellAttachmentItem__GetStream(struct IStream * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall ShellAttachmentItem__GetStream(ShellAttachmentItem *self,IStream **param_1)

{
  long lVar1;
  
  if (param_1 == (IStream **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (IStream *)0x0;
    lVar1 = (**(code **)(*(longlong *)self->field_0x10 + 0x28))
                      ((longlong *)self->field_0x10,self->field_0x20,0,
                       &_GUID_0000000c_0000_0000_c000_000000000046,param_1);
  }
  return lVar1;
}

// ==========================================================================
// ShellAttachmentItem__GetThumbnail
// Address: 1800574a0   Size: 21 bytes
// Mangled: ?GetThumbnail@ShellAttachmentItem@@UEAAJUtagSIZE@@PEAPEAUHBITMAP__@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellAttachmentItem__GetThumbnail(struct tagSIZE,struct HBITMAP__ *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ShellAttachmentItem__GetThumbnail(ShellAttachmentItem *self,tagSIZE param_1,HBITMAP__ **param_2)

{
  if (param_2 == (HBITMAP__ **)0x0) {
    return -0x7fffbffd;
  }
  *param_2 = (HBITMAP__ *)0x0;
  return -0x7fffbfff;
}

// ==========================================================================
// ShellAttachmentItem__Initialize
// Address: 1800575bc   Size: 70 bytes
// Mangled: ?Initialize@ShellAttachmentItem@@QEAAJPEAUIShellFolder@@AEBVEnumeratedCameraItem@@@Z
// ==========================================================================
/* public: long __cdecl ShellAttachmentItem__Initialize(struct IShellFolder * __ptr64,class
   EnumeratedCameraItem const & __ptr64) __ptr64 */

long __thiscall
ShellAttachmentItem__Initialize
          (ShellAttachmentItem *self,IShellFolder *param_1,EnumeratedCameraItem *param_2)

{
  if ((IShellFolder *)self->field_0x10 != param_1) {
    ATL__AtlComPtrAssign((IUnknown **)&self->field_0x10,(IUnknown *)param_1);
  }
  EnumeratedCameraItem__operator_assign((EnumeratedCameraItem *)&self->field_0x18,param_2);
  return 0;
}

// ==========================================================================
// ShellAttachmentItem__SetProperty
// Address: 180057920   Size: 20 bytes
// Mangled: ?SetProperty@ShellAttachmentItem@@UEAAJAEBU_tagpropertykey@@PEBUtagPROPVARIANT@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellAttachmentItem__SetProperty(struct _tagpropertykey const &
   __ptr64,struct tagPROPVARIANT const * __ptr64) __ptr64 */

long __thiscall
ShellAttachmentItem__SetProperty
          (ShellAttachmentItem *self,_tagpropertykey *param_1,tagPROPVARIANT *param_2)

{
  long lVar1;
  
  if (param_2 == (tagPROPVARIANT *)0x0) {
    return -0x7fffbffd;
  }
  lVar1 = CPropVariantPropertyList__SetProperty
                    ((CPropVariantPropertyList *)&self->field_0x30,param_1,param_2);
  return lVar1;
}

