// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellPhotoAcquireItem
#include "../types.h"

// ==========================================================================
// ShellPhotoAcquireItem__dtor_ShellPhotoAcquireItem
// Address: 180057a20   Size: 181 bytes
// Mangled: ??1ShellPhotoAcquireItem@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ShellPhotoAcquireItem__dtor_ShellPhotoAcquireItem(void) __ptr64 */

void __thiscall ShellPhotoAcquireItem__dtor_ShellPhotoAcquireItem(ShellPhotoAcquireItem *self)

{
  undefined8 *this_00;
  undefined8 *this_01;
  int in_R8D;
  
  *(undefined ***)self->pad_0x0 = &_vftable__for__IPhotoAcquireItem__;
  self->field_0x8 = &_vftable__for__IPhotoAcquireItemGetThumbnailEx__;
  this_00 = &self->field_0x18;
  if (*this_00 != 0) {
    ATL__AtlComPtrAssign((IUnknown **)this_00,(IUnknown *)0x0);
  }
  this_01 = &self->field_0x60;
  if ((CComQIPtr__IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
       *)*this_01 !=
      (CComQIPtr__IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
       *)0x0) {
    ATL__CAtlArray__ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30__CallDestructors((CComQIPtr__IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
                       *)*this_01,self->field_0x68);
    _o_free(*this_01);
    *this_01 = 0;
  }
  self->field_0x68 = 0;
  self->field_0x70 = 0;
  ATL__CAtlArray__CPropVariantPropertyList_CPropVariantPropertyPair_ATL_CElementTraits_CPropVariantPropertyList_CPropVariantPropertyPair__SetCount((CAtlArray__CPropVariantPropertyList_CPropVariantPropertyPair_ATL_CElementTraits_CPropVariantPropertyList_CPropVariantPropertyPair
              *)&self->field_0x38,0,in_R8D);
  ATL__CAtlArray__ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30__dtor_CAtlArray__ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
            ((CAtlArray__ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
              *)this_01);
  ATL__CAtlArray__CPropVariantPropertyList_CPropVariantPropertyPair_ATL_CElementTraits_CPropVariantPropertyList_CPropVariantPropertyPair__dtor_CAtlArray__CPropVariantPropertyList_CPropVariantPropertyPair_ATL_CElementTraits_CPropVariantPropertyList_CPropVariantPropertyPair
            ((CAtlArray__CPropVariantPropertyList_CPropVariantPropertyPair_ATL_CElementTraits_CPropVariantPropertyList_CPropVariantPropertyPair
              *)&self->field_0x38);
  EnumeratedCameraItem__dtor_EnumeratedCameraItem((EnumeratedCameraItem *)&self->field_0x20);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)this_00);
  return;
}

// ==========================================================================
// ShellPhotoAcquireItem__GhidraQ_vector_deleting_destructor
// Address: 180057b20   Size: 52 bytes
// Mangled: ??_EShellPhotoAcquireItem@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ShellPhotoAcquireItem::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ShellPhotoAcquireItem___vector_deleting_destructor_(ShellPhotoAcquireItem *self,uint param_1)

{
  ShellPhotoAcquireItem__dtor_ShellPhotoAcquireItem(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x88);
  }
  return self;
}

// ==========================================================================
// ShellPhotoAcquireItem__AddWpdAttachments
// Address: 180057b5c   Size: 1259 bytes
// Mangled: ?AddWpdAttachments@ShellPhotoAcquireItem@@AEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: long __cdecl ShellPhotoAcquireItem__AddWpdAttachments(void) __ptr64 */

long __thiscall ShellPhotoAcquireItem__AddWpdAttachments(ShellPhotoAcquireItem *self)

{
  ushort *puVar1;
  int iVar2;
  HRESULT HVar3;
  long lVar4;
  CAtlStringMgr *pCVar5;
  longlong lVar6;
  ushort *puVar7;
  _tagpropertykey *p_Var8;
  uint uVar9;
  undefined1 auStackY_118[32];
  uint local_e8 [2];
  IPortableDevice *local_e0;
  longlong *local_d8;
  longlong *local_d0;
  longlong *local_c8;
  longlong *local_c0;
  IPhotoAcquireItem *local_b8;
  ushort *local_b0;
  longlong *local_a8;
  longlong local_a0;
  longlong *local_98;
  ushort *local_90;
  undefined1 local_88[24];
  undefined8 local_70;
  ushort *puStack_68;
  undefined8 local_60;
  _tagpropertykey local_48;
  _GUID local_30;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStackY_118;
  local_e0 = (IPortableDevice *)0x0;
  iVar2 = (**(code **)(*(longlong *)self->field_0x18 + 0x28))
                    ((longlong *)self->field_0x18,self->field_0x28,0,
                     &_GUID_625e2df8_6392_4cf0_9ad1_3cfa5f17775c);
  if (-1 < iVar2) {
    local_70 = 0;
    puStack_68 = (ushort *)0x0;
    local_60 = 0;
    iVar2 = (**(code **)(*(longlong *)self->pad_0x0 + 0x28))
                      (self,&WPD_OBJECT_PERSISTENT_UNIQUE_ID,&local_70);
    if (-1 < iVar2) {
      local_c0 = (longlong *)0x0;
      iVar2 = (**(code **)(*(longlong *)local_e0 + 0x28))();
      if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar2);
      }
      local_c8 = (longlong *)0x0;
      HVar3 = CoCreateInstance((IID *)&CLSID_PortableDevicePropVariantCollection,(LPUNKNOWN)0x0,1,
                               (IID *)&_GUID_89b2e422_4f1b_4316_bcef_a44afea83eb3,&local_c8);
      if (HVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(HVar3);
      }
      iVar2 = (**(code **)(*local_c8 + 0x28))(local_c8,&local_70);
      if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar2);
      }
      local_98 = (longlong *)0x0;
      iVar2 = (**(code **)(*local_c0 + 0x48))(local_c0,local_c8,&local_98);
      if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar2);
      }
      GhidraSub((void *)&(local_88), 0, 4) = 0;
      GhidraSub((void *)&(local_88), 4, 2) = 0;
      GhidraSub((void *)&(local_88), 6, 2) = 0;
      local_88[8] = '\0';
      local_88[9] = '\0';
      local_88[10] = '\0';
      local_88[0xb] = '\0';
      local_88[0xc] = '\0';
      local_88[0xd] = '\0';
      local_88[0xe] = '\0';
      local_88[0xf] = '\0';
      GhidraSub((void *)&(local_88), 16, 8) = 0;
      p_Var8 = (_tagpropertykey *)local_88;
      iVar2 = (**(code **)(*local_98 + 0x20))(local_98,0);
      if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar2);
      }
      if ((GhidraSub((void *)&(local_88), 0, 2) != 0x1f) && (GhidraSub((void *)&(local_88), 0, 2) != 8)) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7fff0001);
      }
      pCVar5 = Base__String__GetBaseStringManager();
      ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
                ((CSimpleStringT__unsigned_short_0 *)&local_a0,(IAtlStringMgr *)pCVar5);
      lVar4 = GetWpdStringValue(local_e0,(ushort *)GhidraSub((void *)&(local_88), 8, 8),p_Var8,(String *)&local_a0);
      if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(lVar4);
      }
      local_d0 = (longlong *)0x0;
      iVar2 = (**(code **)(*local_c0 + 0x28))(local_c0,&local_d0);
      if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar2);
      }
      local_d8 = (longlong *)0x0;
      iVar2 = (**(code **)(*local_d0 + 0x18))(local_d0,GhidraSub((void *)&(local_88), 8, 8),&local_d8);
      if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar2);
      }
      local_e8[0] = 0;
      iVar2 = (**(code **)(*local_d8 + 0x18))(local_d8,local_e8);
      if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar2);
      }
      for (uVar9 = 0; uVar9 < local_e8[0]; uVar9 = uVar9 + 1) {
        local_48.fmtid.Data1 = 0;
        local_48.fmtid.Data2 = 0;
        local_48.fmtid.Data3 = 0;
        local_48.fmtid.Data4[0] = '\0';
        local_48.fmtid.Data4[1] = '\0';
        local_48.fmtid.Data4[2] = '\0';
        local_48.fmtid.Data4[3] = '\0';
        local_48.fmtid.Data4[4] = '\0';
        local_48.fmtid.Data4[5] = '\0';
        local_48.fmtid.Data4[6] = '\0';
        local_48.fmtid.Data4[7] = '\0';
        local_48.pid = 0;
        iVar2 = (**(code **)(*local_d8 + 0x20))(local_d8,uVar9,&local_48);
        if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(iVar2);
        }
        lVar6 = GhidraSub((void *)&(local_48.fmtid), 0, 8) + -0x48e085b13bc13982;
        if (lVar6 == 0) {
          lVar6 = (longlong)local_48.fmtid.Data4 + -0x17e16bd03a8da695;
        }
        if (lVar6 == 0) {
          local_a8 = (longlong *)0x0;
          iVar2 = (**(code **)(*local_d0 + 0x20))(local_d0,GhidraSub((void *)&(local_88), 8, 8),&local_48,&local_a8);
          if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
            Base__Throw(iVar2);
          }
          local_30.Data1 = 0;
          local_30.Data2 = 0;
          local_30.Data3 = 0;
          local_30.Data4[0] = '\0';
          local_30.Data4[1] = '\0';
          local_30.Data4[2] = '\0';
          local_30.Data4[3] = '\0';
          local_30.Data4[4] = '\0';
          local_30.Data4[5] = '\0';
          local_30.Data4[6] = '\0';
          local_30.Data4[7] = '\0';
          iVar2 = (**(code **)(*local_a8 + 0xe0))(local_a8,&WPD_RESOURCE_ATTRIBUTE_FORMAT,&local_30)
          ;
          if (iVar2 == 0) {
            pCVar5 = Base__String__GetBaseStringManager();
            ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
                      ((CSimpleStringT__unsigned_short_0 *)&local_b0,(IAtlStringMgr *)pCVar5);
            lVar4 = GetWpdAttachmentExtension(&local_30,(String *)&local_b0);
            if (lVar4 < 0) {
              puVar7 = local_b0;
            }
            else {
              ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                        ((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                          *)&local_90,
                         (CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                          *)&local_a0);
              puVar7 = local_b0;
              Base__Path__RenameExtension((Path *)&local_90,local_b0);
              puVar1 = local_90;
              local_b8 = (IPhotoAcquireItem *)0x0;
              lVar4 = WpdAttachmentItem_CreateInstance
                                (local_e0,puStack_68,local_90,&local_48,&local_b8);
              if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
                Base__Throw(lVar4);
              }
              ATL__CAtlArray__ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30__Add((CAtlArray__ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
                     *)&self->field_0x60,local_b8);
              ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                        ((CComPtrBase__IDestinationStreamFactory *)&local_b8);
              ATL__CStringData__Release((CStringData *)(puVar1 + -0xc));
            }
            ATL__CStringData__Release((CStringData *)(puVar7 + -0xc));
          }
          ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                    ((CComPtrBase__IDestinationStreamFactory *)&local_a8);
        }
      }
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)&local_d8);
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)&local_d0);
      ATL__CStringData__Release((CStringData *)(local_a0 + -0x18));
      PropVariantClear((PROPVARIANT *)local_88);
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)&local_98);
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)&local_c8);
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)&local_c0);
    }
    PropVariantClear((PROPVARIANT *)&local_70);
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_e0);
  return 0;
}

// ==========================================================================
// ShellPhotoAcquireItem__CachePropertyStoreFromSourceItem
// Address: 180058094   Size: 204 bytes
// Mangled: ?CachePropertyStoreFromSourceItem@ShellPhotoAcquireItem@@AEAAJ_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl ShellPhotoAcquireItem__CachePropertyStoreFromSourceItem(bool) __ptr64 */

long __thiscall
ShellPhotoAcquireItem__CachePropertyStoreFromSourceItem(ShellPhotoAcquireItem *self,bool param_1)

{
  long lVar1;
  long lVar2;
  IPropertyStore *local_res18 [2];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  lVar2 = 1;
  if (param_1) {
    local_res18[0] = (IPropertyStore *)0x0;
    lVar1 = GetPropertyStoreFromFolderAndChild
                      (GhidraCast<GETPROPERTYSTOREFLAGS>(self),(IShellFolder *)self->field_0x18,
                       (_ITEMID_CHILD *)self->field_0x28,local_res18);
    if (-1 < lVar1) {
      local_28 = 0;
      uStack_20 = 0;
      local_18 = 0;
      lVar2 = (*(code *)**(undefined8 **)local_res18[0])
                        (local_res18[0],&_GUID_00000000_0000_0000_c000_000000000046,&uStack_20);
      if (-1 < lVar2) {
        local_28 = CONCAT62(GhidraSub((void *)&(local_28), 2, 6),0xd);
        lVar2 = CPropVariantPropertyList__SetProperty
                          ((CPropVariantPropertyList *)&self->field_0x38,
                           (_tagpropertykey *)&PKEY_PhotoAcquire_CachedSourcePropertyStore,
                           (tagPROPVARIANT *)&local_28);
      }
      PropVariantClear((PROPVARIANT *)&local_28);
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)local_res18);
  }
  else {
    lVar2 = CPropVariantPropertyList__SetProperty
                      ((CPropVariantPropertyList *)&self->field_0x38,
                       (_tagpropertykey *)&PKEY_PhotoAcquire_CachedSourcePropertyStore,
                       (tagPROPVARIANT *)&DAT_1800cf508);
  }
  return lVar2;
}

// ==========================================================================
// ShellPhotoAcquireItem__CachePropertyStoreFromTempItem
// Address: 180058168   Size: 287 bytes
// Mangled: ?CachePropertyStoreFromTempItem@ShellPhotoAcquireItem@@AEAAJ_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl ShellPhotoAcquireItem__CachePropertyStoreFromTempItem(bool) __ptr64 */

long __thiscall
ShellPhotoAcquireItem__CachePropertyStoreFromTempItem(ShellPhotoAcquireItem *self,bool param_1)

{
  undefined8 *this_00;
  long lVar1;
  undefined8 *puVar2;
  IPropertyStore *local_res18;
  IPropertyStore *local_res20;
  undefined8 local_28;
  ushort *puStack_20;
  undefined8 local_18;
  
  this_00 = &self->field_0x38;
  if (param_1) {
    local_res20 = (IPropertyStore *)0x0;
    local_28 = 0;
    puStack_20 = (ushort *)0x0;
    local_18 = 0;
    puVar2 = this_00;
    lVar1 = CPropVariantPropertyList__GetProperty
                      ((CPropVariantPropertyList *)this_00,
                       (_tagpropertykey *)&PKEY_PhotoAcquire_IntermediateFile,
                       (tagPROPVARIANT *)&local_28);
    if (-1 < lVar1) {
      lVar1 = GetPropertyStoreFromFile(GhidraCast<GETPROPERTYSTOREFLAGS>(puVar2),puStack_20,&local_res20);
    }
    PropVariantClear((PROPVARIANT *)&local_28);
    if (-1 < lVar1) {
      local_res18 = (IPropertyStore *)0x0;
      lVar1 = CopyPropertyStore(local_res20,&local_res18);
      if (-1 < lVar1) {
        local_28 = 0;
        puStack_20 = (ushort *)0x0;
        local_18 = 0;
        lVar1 = (*(code *)**(undefined8 **)local_res18)
                          (local_res18,&_GUID_00000000_0000_0000_c000_000000000046,&puStack_20);
        if (-1 < lVar1) {
          local_28 = CONCAT62(GhidraSub((void *)&(local_28), 2, 6),0xd);
          lVar1 = CPropVariantPropertyList__SetProperty
                            ((CPropVariantPropertyList *)this_00,
                             (_tagpropertykey *)&PKEY_PhotoAcquire_CachedTargetPropertyStore,
                             (tagPROPVARIANT *)&local_28);
        }
        PropVariantClear((PROPVARIANT *)&local_28);
      }
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)&local_res18);
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_res20);
  }
  else {
    lVar1 = CPropVariantPropertyList__SetProperty
                      ((CPropVariantPropertyList *)this_00,
                       (_tagpropertykey *)&PKEY_PhotoAcquire_CachedSourcePropertyStore,
                       (tagPROPVARIANT *)&DAT_1800cf4f0);
  }
  return lVar1;
}

// ==========================================================================
// ShellPhotoAcquireItem__CopyPropertyStore
// Address: 1800582ac   Size: 352 bytes
// Mangled: ?CopyPropertyStore@ShellPhotoAcquireItem@@CAJPEAUIPropertyStore@@PEAPEAU2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: static long __cdecl ShellPhotoAcquireItem__CopyPropertyStore(struct IPropertyStore *
   __ptr64,struct IPropertyStore * __ptr64 * __ptr64) */

long __cdecl
ShellPhotoAcquireItem__CopyPropertyStore(IPropertyStore *param_1,IPropertyStore **param_2)

{
  IPropertyStore *pIVar1;
  int iVar2;
  HRESULT HVar3;
  uint uVar4;
  undefined1 auStackY_98[32];
  uint local_68 [2];
  IPropertyStore *local_60 [2];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStackY_98;
  *param_2 = (IPropertyStore *)0x0;
  local_68[0] = 0;
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1,local_68);
  if (iVar2 < 0) {
    return iVar2;
  }
  local_60[0] = (IPropertyStore *)0x0;
  HVar3 = CoCreateInstance((IID *)&CLSID_InMemoryPropertyStore,(LPUNKNOWN)0x0,1,
                           (IID *)&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,local_60);
  if (-1 < HVar3) {
    uVar4 = 0;
    if (local_68[0] != 0) {
      do {
        if (HVar3 < 0) goto LAB_1800583dd;
        local_38 = 0;
        uStack_30 = 0;
        local_28 = 0;
        HVar3 = (**(code **)(*(longlong *)param_1 + 0x20))(param_1,uVar4,&local_38);
        if (-1 < HVar3) {
          local_50 = 0;
          uStack_48 = 0;
          local_40 = 0;
          HVar3 = (**(code **)(*(longlong *)param_1 + 0x28))(param_1,&local_38,&local_50);
          if (-1 < HVar3) {
            HVar3 = (**(code **)(*(longlong *)local_60[0] + 0x30))(local_60[0],&local_38,&local_50);
          }
          PropVariantClear((PROPVARIANT *)&local_50);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < local_68[0]);
      if (HVar3 < 0) goto LAB_1800583dd;
    }
    pIVar1 = local_60[0];
    local_60[0] = (IPropertyStore *)0x0;
    *param_2 = pIVar1;
  }
LAB_1800583dd:
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)local_60);
  return HVar3;
}

// ==========================================================================
// ShellPhotoAcquireItem__Delete
// Address: 1800584a0   Size: 13 bytes
// Mangled: ?Delete@ShellPhotoAcquireItem@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ShellPhotoAcquireItem__Delete(void) __ptr64 */

long __thiscall ShellPhotoAcquireItem__Delete(ShellPhotoAcquireItem *self)

{
  long lVar1;
  char *in_R8;
  
  lVar1 = AcquisitionHelpers__InvokeContextMenuVerb
                    ((IShellFolder *)self->field_0x18,(_ITEMID_CHILD *)self->field_0x28,in_R8);
  return lVar1;
}

// ==========================================================================
// ShellPhotoAcquireItem__GetItemName
// Address: 1800584c0   Size: 96 bytes
// Mangled: ?GetItemName@ShellPhotoAcquireItem@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ShellPhotoAcquireItem__GetItemName(unsigned short * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall ShellPhotoAcquireItem__GetItemName(ShellPhotoAcquireItem *self,ushort **param_1)

{
  long lVar1;
  _GUID *in_R8;
  PrivateAutoPerfTrace local_28;
  
  if (param_1 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    WPP__PrivateAutoPerfTrace__PrivateAutoPerfTrace
              (&local_28,*(__uint64 *)(WPP_GLOBAL_Control + 0x38),in_R8,5);
    *param_1 = (ushort *)0x0;
    lVar1 = AcquisitionHelpers__SysAllocString((ushort *)self->field_0x20,param_1);
    WPP__PrivateAutoPerfTrace__dtor_PrivateAutoPerfTrace(&local_28);
  }
  return lVar1;
}

// ==========================================================================
// ShellPhotoAcquireItem__GetPathFromPathProperty
// Address: 180058528   Size: 96 bytes
// Mangled: ?GetPathFromPathProperty@ShellPhotoAcquireItem@@AEAAJAEBU_tagpropertykey@@PEAVPath@Base@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl ShellPhotoAcquireItem__GetPathFromPathProperty(struct _tagpropertykey const
   & __ptr64,class Base__Path * __ptr64) __ptr64 */

long __thiscall
ShellPhotoAcquireItem__GetPathFromPathProperty
          (ShellPhotoAcquireItem *self,_tagpropertykey *param_1,Path *param_2)

{
  int iVar1;
  undefined8 local_28;
  ushort *puStack_20;
  undefined8 local_18;
  
  local_28 = 0;
  puStack_20 = (ushort *)0x0;
  local_18 = 0;
  iVar1 = (**(code **)(*(longlong *)self->pad_0x0 + 0x28))(0,param_1,&local_28);
  if (-1 < iVar1) {
    Base__String__operator_assign((String *)param_2,puStack_20);
  }
  PropVariantClear((PROPVARIANT *)&local_28);
  return iVar1;
}

// ==========================================================================
// ShellPhotoAcquireItem__GetProperty
// Address: 1800585a0   Size: 623 bytes
// Mangled: ?GetProperty@ShellPhotoAcquireItem@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellPhotoAcquireItem__GetProperty(struct _tagpropertykey const &
   __ptr64,struct tagPROPVARIANT * __ptr64) __ptr64 */

long __thiscall
ShellPhotoAcquireItem__GetProperty
          (ShellPhotoAcquireItem *self,_tagpropertykey *param_1,tagPROPVARIANT *param_2)

{
  _ITEMID_CHILD *p_Var1;
  IShellFolder *pIVar2;
  bool bVar3;
  long lVar4;
  INT IVar5;
  BOOL BVar6;
  longlong lVar7;
  CAtlStringMgr *pCVar8;
  ShellPhotoAcquireItem *this_00;
  undefined1 auStack_78[32];
  bool local_58 [8];
  _FILETIME local_50;
  _FILETIME local_48;
  _SYSTEMTIME local_40;
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStack_78;
  if (param_2 == (tagPROPVARIANT *)0x0) {
    return -0x7fffbffd;
  }
  *(undefined8 *)param_2 = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  if (param_1->pid == 0xc) {
    lVar7 = *(longlong *)&param_1->fmtid + -0x426c3b4c00f21ed3;
    if (lVar7 == 0) {
      lVar7 = *(longlong *)(param_1->fmtid).Data4 + 0x67bb319892c27f53;
    }
    if (lVar7 == 0) {
      if (*(int *)&self->field_0x80 == 1) {
        lVar4 = (**(code **)(*(longlong *)self->pad_0x0 + 0x28))
                          (0,&WPDNSE_OBJECT_OPTIMAL_READ_BLOCK_SIZE);
        return lVar4;
      }
      *(undefined2 *)param_2 = 0x13;
      *(undefined4 *)(param_2 + 8) = 0x100000;
      return 0;
    }
  }
  lVar4 = CPropVariantPropertyList__GetProperty
                    ((CPropVariantPropertyList *)&self->field_0x38,param_1,param_2);
  if (-1 < lVar4) goto LAB_1800587e1;
  lVar7 = 0x4b7a7ac600f23377 - *(longlong *)&param_1->fmtid;
  if (lVar7 == 0) {
    lVar7 = 0x7aa51f735e344384 - *(longlong *)(param_1->fmtid).Data4;
  }
  if (lVar7 == 0) {
    return lVar4;
  }
  lVar7 = 0x426c3b4c00f21ed3 - *(longlong *)&param_1->fmtid;
  if (lVar7 == 0) {
    lVar7 = -0x67bb319892c27f53 - *(longlong *)(param_1->fmtid).Data4;
  }
  if (lVar7 == 0) {
    return lVar4;
  }
  local_58[0] = false;
  lVar4 = ReadCachedProperty(self,param_1,param_2,local_58);
  if (-1 < lVar4) goto LAB_1800587e1;
  if (local_58[0] != false) {
    return lVar4;
  }
  p_Var1 = (_ITEMID_CHILD *)self->field_0x28;
  pIVar2 = (IShellFolder *)self->field_0x18;
  *(undefined8 *)param_2 = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  lVar4 = GetPropertyFromGetDetailsEx(pIVar2,p_Var1,param_1,param_2);
  if (-1 < lVar4) {
    if (*(int *)&self->field_0x80 == 2) {
      if (*(short *)param_2 == 7) {
        local_50.dwLowDateTime = 0;
        local_50.dwHighDateTime = 0;
        local_40.wYear = 0;
        local_40.wMonth = 0;
        local_40.wDayOfWeek = 0;
        local_40.wDay = 0;
        local_40.wHour = 0;
        local_40.wMinute = 0;
        local_40.wSecond = 0;
        local_40.wMilliseconds = 0;
        IVar5 = VariantTimeToSystemTime(*(DOUBLE *)(param_2 + 8),&local_40);
        if ((IVar5 != 0) && (BVar6 = SystemTimeToFileTime(&local_40,&local_50), BVar6 != 0)) {
          *(undefined2 *)param_2 = 0x40;
          *(_FILETIME *)(param_2 + 8) = local_50;
        }
      }
      if (*(short *)param_2 == 0x40) {
        local_48.dwLowDateTime = 0;
        local_48.dwHighDateTime = 0;
        bVar3 = LocalFileTimeToUTCFileTime((_FILETIME *)(param_2 + 8),&local_48);
        if (bVar3) {
          *(_FILETIME *)(param_2 + 8) = local_48;
        }
      }
    }
    lVar4 = 0;
    goto LAB_1800587e1;
  }
  if (1 < *(int *)&self->field_0x80 - 1U) {
    return lVar4;
  }
  pCVar8 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_50,(IAtlStringMgr *)pCVar8);
  this_00 = self;
  lVar4 = GetPathFromPathProperty
                    (self,(_tagpropertykey *)&PKEY_PhotoAcquire_FinalFilename,(Path *)&local_50);
  if (lVar4 < 0) {
    lVar4 = GetPathFromPathProperty
                      (self,(_tagpropertykey *)&PKEY_PhotoAcquire_IntermediateFile,(Path *)&local_50
                      );
    this_00 = self;
    if (-1 < lVar4) goto LAB_1800587a1;
  }
  else {
LAB_1800587a1:
    lVar4 = GetPropertyFromFile(this_00,GhidraCast<ushort*>(local_50),param_1,param_2);
  }
  ATL__CStringData__Release((CStringData *)((longlong)local_50 + -0x18));
  if (lVar4 < 0) {
    return lVar4;
  }
LAB_1800587e1:
  if (*(short *)param_2 == 0) {
    lVar4 = -0x7ff8fb70;
  }
  return lVar4;
}

// ==========================================================================
// ShellPhotoAcquireItem__GetPropertyFromFile
// Address: 180058818   Size: 270 bytes
// Mangled: ?GetPropertyFromFile@ShellPhotoAcquireItem@@AEAAJPEBGAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl ShellPhotoAcquireItem__GetPropertyFromFile(unsigned short const *
   __ptr64,struct _tagpropertykey const & __ptr64,struct tagPROPVARIANT * __ptr64) __ptr64 */

long __thiscall
ShellPhotoAcquireItem__GetPropertyFromFile
          (ShellPhotoAcquireItem *self,ushort *param_1,_tagpropertykey *param_2,
          tagPROPVARIANT *param_3)

{
  int iVar1;
  ShellPhotoAcquireItem *pSVar2;
  ShellPhotoAcquireItem *local_res8;
  _ITEMID_CHILD *local_28;
  IPropertyStore *local_20;
  LPCITEMIDLIST local_18 [2];
  
  local_18[0] = (LPCITEMIDLIST)0x0;
  local_res8 = self;
  iVar1 = SHParseDisplayName(param_1,0,local_18,0,0);
  if (-1 < iVar1) {
    local_res8 = (ShellPhotoAcquireItem *)0x0;
    local_28 = (_ITEMID_CHILD *)0x0;
    iVar1 = SHBindToParent(local_18[0],(IID *)&_GUID_000214e6_0000_0000_c000_000000000046,
                           &local_res8,(LPCITEMIDLIST *)&local_28);
    if (-1 < iVar1) {
      *(undefined8 *)param_3 = 0;
      *(undefined8 *)(param_3 + 8) = 0;
      *(undefined8 *)(param_3 + 0x10) = 0;
      pSVar2 = local_res8;
      iVar1 = GetPropertyFromGetDetailsEx((IShellFolder *)local_res8,local_28,param_2,param_3);
      if (iVar1 < 0) {
        local_20 = (IPropertyStore *)0x0;
        iVar1 = GetPropertyStoreFromFolderAndChild
                          (GhidraCast<GETPROPERTYSTOREFLAGS>(pSVar2),(IShellFolder *)local_res8,local_28,
                           &local_20);
        if (-1 < iVar1) {
          iVar1 = (**(code **)(*(longlong *)local_20 + 0x28))(local_20,param_2,param_3);
        }
        ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                  ((CComPtrBase__IDestinationStreamFactory *)&local_20);
      }
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_res8);
  }
  CoTaskMemFree(local_18[0]);
  return iVar1;
}

// ==========================================================================
// ShellPhotoAcquireItem__GetPropertyFromGetDetailsEx
// Address: 180058930   Size: 199 bytes
// Mangled: ?GetPropertyFromGetDetailsEx@ShellPhotoAcquireItem@@CAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static long __cdecl ShellPhotoAcquireItem__GetPropertyFromGetDetailsEx(struct
   IShellFolder * __ptr64,struct _ITEMID_CHILD const __unaligned * __ptr64,struct _tagpropertykey
   const & __ptr64,struct tagPROPVARIANT * __ptr64) */

long __cdecl
ShellPhotoAcquireItem__GetPropertyFromGetDetailsEx
          (IShellFolder *param_1,_ITEMID_CHILD *param_2,_tagpropertykey *param_3,
          tagPROPVARIANT *param_4)

{
  HRESULT HVar1;
  longlong *local_res8;
  _union_2707 local_28;
  
  *(undefined8 *)param_4 = 0;
  *(undefined8 *)(param_4 + 8) = 0;
  *(undefined8 *)(param_4 + 0x10) = 0;
  local_res8 = (longlong *)0x0;
  HVar1 = (*param_1->lpVtbl->QueryInterface)
                    (param_1,(IID *)&_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,&local_res8);
  if (-1 < HVar1) {
    GhidraSub((void *)&(local_28), 0, 8) = 0;
    local_28.decVal.u2 = GhidraCast<_union_1719>(GhidraCast<_struct_1720>(0x0));
    GhidraSub((void *)&(local_28), 16, 8) = 0;
    HVar1 = (**(code **)(*local_res8 + 0x88))(local_res8,param_2,param_3,&local_28);
    if (-1 < HVar1) {
      HVar1 = VariantToPropVariant(&local_28,param_4);
      VariantClear((VARIANTARG *)&local_28.n2);
    }
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_res8);
  return HVar1;
}

// ==========================================================================
// ShellPhotoAcquireItem__GetPropertyStoreFromFile
// Address: 180058a00   Size: 172 bytes
// Mangled: ?GetPropertyStoreFromFile@ShellPhotoAcquireItem@@CAJW4GETPROPERTYSTOREFLAGS@@PEBGPEAPEAUIPropertyStore@@@Z
// ==========================================================================
/* private: static long __cdecl ShellPhotoAcquireItem__GetPropertyStoreFromFile(enum
   GETPROPERTYSTOREFLAGS,unsigned short const * __ptr64,struct IPropertyStore * __ptr64 * __ptr64)
    */

long __cdecl
ShellPhotoAcquireItem__GetPropertyStoreFromFile
          (GETPROPERTYSTOREFLAGS param_1,ushort *param_2,IPropertyStore **param_3)

{
  int iVar1;
  LPCITEMIDLIST pIVar2;
  IShellFolder *local_res18;
  LPCITEMIDLIST local_res20;
  _ITEMID_CHILD *local_18 [2];
  
  *param_3 = (IPropertyStore *)0x0;
  local_res20 = (LPCITEMIDLIST)0x0;
  iVar1 = SHParseDisplayName(param_2,0,&local_res20,0,0);
  if (-1 < iVar1) {
    local_res18 = (IShellFolder *)0x0;
    local_18[0] = (_ITEMID_CHILD *)0x0;
    pIVar2 = local_res20;
    iVar1 = SHBindToParent(local_res20,(IID *)&_GUID_000214e6_0000_0000_c000_000000000046,
                           &local_res18,(LPCITEMIDLIST *)local_18);
    if (-1 < iVar1) {
      iVar1 = GetPropertyStoreFromFolderAndChild
                        (GhidraCast<GETPROPERTYSTOREFLAGS>(pIVar2),local_res18,local_18[0],param_3);
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_res18);
  }
  CoTaskMemFree(local_res20);
  return iVar1;
}

// ==========================================================================
// ShellPhotoAcquireItem__GetPropertyStoreFromFolderAndChild
// Address: 180058ab4   Size: 170 bytes
// Mangled: ?GetPropertyStoreFromFolderAndChild@ShellPhotoAcquireItem@@CAJW4GETPROPERTYSTOREFLAGS@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUIPropertyStore@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static long __cdecl ShellPhotoAcquireItem__GetPropertyStoreFromFolderAndChild(enum
   GETPROPERTYSTOREFLAGS,struct IShellFolder * __ptr64,struct _ITEMID_CHILD const __unaligned *
   __ptr64,struct IPropertyStore * __ptr64 * __ptr64) */

long __cdecl
ShellPhotoAcquireItem__GetPropertyStoreFromFolderAndChild
          (GETPROPERTYSTOREFLAGS param_1,IShellFolder *param_2,_ITEMID_CHILD *param_3,
          IPropertyStore **param_4)

{
  long lVar1;
  longlong *local_res20;
  IShellItem *local_18;
  undefined8 local_10;
  
  *param_4 = (IPropertyStore *)0x0;
  local_18 = (IShellItem *)0x0;
  lVar1 = AcquisitionHelpers__GetShellItemFromParentAndChild(param_2,param_3,&local_18);
  if (-1 < lVar1) {
    local_res20 = (longlong *)0x0;
    lVar1 = (*(code *)**(undefined8 **)local_18)
                      (local_18,&_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,&local_res20);
    if (-1 < lVar1) {
      local_10 = 0;
      lVar1 = (**(code **)(*local_res20 + 0x40))
                        (local_res20,0,&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,param_4);
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)&local_10);
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_res20);
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_18);
  return lVar1;
}

// ==========================================================================
// ShellPhotoAcquireItem__GetStream
// Address: 180058b70   Size: 63 bytes
// Mangled: ?GetStream@ShellPhotoAcquireItem@@UEAAJPEAPEAUIStream@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellPhotoAcquireItem__GetStream(struct IStream * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall ShellPhotoAcquireItem__GetStream(ShellPhotoAcquireItem *self,IStream **param_1)

{
  long lVar1;
  
  if (param_1 == (IStream **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (IStream *)0x0;
    lVar1 = (**(code **)(*(longlong *)self->field_0x18 + 0x28))
                      ((longlong *)self->field_0x18,self->field_0x28,0,
                       &_GUID_0000000c_0000_0000_c000_000000000046,param_1);
  }
  return lVar1;
}

// ==========================================================================
// ShellPhotoAcquireItem__GetSubItemAt
// Address: 180058bc0   Size: 86 bytes
// Mangled: ?GetSubItemAt@ShellPhotoAcquireItem@@UEAAJIPEAPEAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellPhotoAcquireItem__GetSubItemAt(unsigned int,struct
   IPhotoAcquireItem * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ShellPhotoAcquireItem__GetSubItemAt
          (ShellPhotoAcquireItem *self,uint param_1,IPhotoAcquireItem **param_2)

{
  long lVar1;
  String *pSVar2;
  
  if (param_2 == (IPhotoAcquireItem **)0x0) {
    return -0x7fffbffd;
  }
  *param_2 = (IPhotoAcquireItem *)0x0;
  if ((ulonglong)param_1 < (ulonglong)self->field_0x68) {
    pSVar2 = ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__operator_index
                       ((CAtlArray__Base_String_ATL_CElementTraits_Base_String *)
                        &self->field_0x60,(ulonglong)param_1);
    lVar1 = (**(code **)**(undefined8 **)pSVar2)
                      (*(undefined8 **)pSVar2,&_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30,param_2);
    return lVar1;
  }
  return -0x7ff8ffa9;
}

// ==========================================================================
// ShellPhotoAcquireItem__GetSubItemCount
// Address: 180058c20   Size: 48 bytes
// Mangled: ?GetSubItemCount@ShellPhotoAcquireItem@@UEAAJPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl ShellPhotoAcquireItem__GetSubItemCount(unsigned int * __ptr64)
   __ptr64 */

long __thiscall ShellPhotoAcquireItem__GetSubItemCount(ShellPhotoAcquireItem *self,uint *param_1)

{
  ulonglong uVar1;
  uint uVar2;
  
  if (param_1 == (uint *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = 0;
  uVar2 = 0xffffffff;
  if ((ulonglong)self->field_0x68 < 0x100000000) {
    uVar2 = *(uint *)&self->field_0x68;
  }
  uVar1 = self->field_0x68;
  *param_1 = uVar2;
  return -(uint)(0xffffffff < uVar1) & 0x80070216;
}

// ==========================================================================
// ShellPhotoAcquireItem__GetThumbnail
// Address: 180058c60   Size: 77 bytes
// Mangled: ?GetThumbnail@ShellPhotoAcquireItem@@UEAAJUtagSIZE@@PEAPEAUHBITMAP__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellPhotoAcquireItem__GetThumbnail(struct tagSIZE,struct HBITMAP__
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ShellPhotoAcquireItem__GetThumbnail(ShellPhotoAcquireItem *self,tagSIZE param_1,HBITMAP__ **param_2)

{
  long lVar1;
  undefined4 local_res18 [4];
  
  if ((param_2 == (HBITMAP__ **)0x0) ||
     ((*param_2 = (HBITMAP__ *)0x0, param_1.cx == 0 && (param_1.cy == 0)))) {
    lVar1 = -0x7fffbffd;
  }
  else {
    local_res18[0] = 0;
    lVar1 = (**(code **)(self->field_0x8 + 0x18))(&self->field_0x8,param_1.cx,0,param_2,local_res18)
    ;
  }
  return lVar1;
}

// ==========================================================================
// ShellPhotoAcquireItem__GetThumbnailEx
// Address: 180058cc0   Size: 91 bytes
// Mangled: ?GetThumbnailEx@ShellPhotoAcquireItem@@UEAAJUtagSIZE@@HPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellPhotoAcquireItem__GetThumbnailEx(struct tagSIZE,int,struct
   HBITMAP__ * __ptr64 * __ptr64,enum WTS_ALPHATYPE * __ptr64) __ptr64 */

long __thiscall
ShellPhotoAcquireItem__GetThumbnailEx
          (ShellPhotoAcquireItem *self,tagSIZE param_1,int param_2,HBITMAP__ **param_3,
          WTS_ALPHATYPE *param_4)

{
  long lVar1;
  HBITMAP__ *pHVar2;
  
  lVar1 = GetThumbnailHBITMAP((ShellPhotoAcquireItem *)&self[-1].field_0x80,param_1,param_2,param_3,
                              param_4);
  if (-1 < lVar1) {
    pHVar2 = ThumbnailUtil__ConvertDdb2Dib(*param_3,param_4);
    if ((pHVar2 != (HBITMAP__ *)0x0) && (pHVar2 != *param_3)) {
      DeleteObject(*param_3);
      *param_3 = pHVar2;
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ShellPhotoAcquireItem__GetThumbnailHBITMAP
// Address: 180058d24   Size: 562 bytes
// Mangled: ?GetThumbnailHBITMAP@ShellPhotoAcquireItem@@AEAAJUtagSIZE@@HPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl ShellPhotoAcquireItem__GetThumbnailHBITMAP(struct tagSIZE,int,struct
   HBITMAP__ * __ptr64 * __ptr64,enum WTS_ALPHATYPE * __ptr64) __ptr64 */

long __thiscall
ShellPhotoAcquireItem__GetThumbnailHBITMAP
          (ShellPhotoAcquireItem *self,tagSIZE param_1,int param_2,HBITMAP__ **param_3,
          WTS_ALPHATYPE *param_4)

{
  long lVar1;
  long lVar2;
  int iVar3;
  HRESULT HVar4;
  int iVar5;
  HBITMAP__ *pHVar6;
  longlong *plVar7;
  long lVar8;
  undefined4 in_register_00000084;
  WTS_ALPHATYPE local_res20 [2];
  longlong *local_98;
  IShellItem *local_90;
  HBITMAP__ *local_88;
  HBITMAP__ *local_80;
  HBITMAP__ *local_78;
  short local_70 [12];
  PrivateAutoPerfTrace local_58;
  
  WPP__PrivateAutoPerfTrace__PrivateAutoPerfTrace
            (&local_58,*(__uint64 *)(WPP_GLOBAL_Control + 0x38),
             (_GUID *)CONCAT44(in_register_00000084,param_2),4);
  lVar8 = 0;
  if (param_3 != (HBITMAP__ **)0x0) {
    *param_3 = (HBITMAP__ *)0x0;
    if (param_4 != (WTS_ALPHATYPE *)0x0) {
      *param_4 = 0;
      if (*(int *)&self->field_0x80 == 1) {
        local_70[0] = 0;
        local_70[1] = 0;
        local_70[2] = 0;
        local_70[3] = 0;
        local_70[4] = 0;
        local_70[5] = 0;
        local_70[6] = 0;
        local_70[7] = 0;
        local_70[8] = 0;
        local_70[9] = 0;
        local_70[10] = 0;
        local_70[0xb] = 0;
        lVar1 = GetPropertyFromGetDetailsEx
                          ((IShellFolder *)self->field_0x18,(_ITEMID_CHILD *)self->field_0x28,
                           (_tagpropertykey *)&WPDNSE_OBJECT_HAS_THUMBNAIL,
                           (tagPROPVARIANT *)local_70);
        if (((-1 < lVar1) && (local_70[0] == 0xb)) && (local_70[4] == -1)) {
          PropVariantClear((PROPVARIANT *)local_70);
          goto LAB_180058dda;
        }
        PropVariantClear((PROPVARIANT *)local_70);
LAB_180058e41:
        lVar8 = -0x7ff8fffe;
      }
      else {
LAB_180058dda:
        local_90 = (IShellItem *)0x0;
        lVar1 = AcquisitionHelpers__GetShellItemFromParentAndChild
                          ((IShellFolder *)self->field_0x18,(_ITEMID_CHILD *)self->field_0x28,
                           &local_90);
        if (lVar1 < 0) {
LAB_180058e4b:
          local_98 = (longlong *)0x0;
          plVar7 = (longlong *)self->field_0x18;
          iVar5 = (**(code **)(*plVar7 + 0x50))();
          if (iVar5 < 0) {
LAB_180058ebb:
            if (param_2 != 0) {
              if (-1 < lVar1) {
                local_res20[0] = 0;
                local_80 = (HBITMAP__ *)0x0;
                HVar4 = GetThumbnailUsingThumbnailProvider
                                  (plVar7,GhidraCast<ulonglong>(param_1),(undefined8 *)&local_80,(undefined4 *)local_res20);
                if (HVar4 < 0) goto LAB_180058eee;
                *param_3 = local_80;
                *param_4 = local_res20[0];
                goto LAB_180058ead;
              }
LAB_180058eee:
              if (-1 < iVar5) {
                local_78 = (HBITMAP__ *)0x0;
                iVar5 = GetThumbnailUsingExtractImage(local_98,GhidraCast<undefined8>(param_1),'\x01',(undefined8 *)&local_78);
                if (-1 < iVar5) {
                  pHVar6 = local_78;
                  goto LAB_180058ea8;
                }
              }
            }
            ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                      ((CComPtrBase__IDestinationStreamFactory *)&local_98);
            ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                      ((CComPtrBase__IDestinationStreamFactory *)&local_90);
            goto LAB_180058e41;
          }
          local_88 = (HBITMAP__ *)0x0;
          plVar7 = local_98;
          iVar3 = GetThumbnailUsingExtractImage(local_98,GhidraCast<undefined8>(param_1),'\0',(undefined8 *)&local_88);
          if (iVar3 < 0) goto LAB_180058ebb;
          pHVar6 = local_88;
LAB_180058ea8:
          *param_3 = pHVar6;
          *param_4 = 0;
LAB_180058ead:
          ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                    ((CComPtrBase__IDestinationStreamFactory *)&local_98);
        }
        else {
          local_88 = (HBITMAP__ *)0x0;
          local_res20[0] = 0;
          lVar2 = ThumbnailUtil__FastExtractThumbnail(local_90,&local_88,local_res20);
          if ((lVar2 < 0) || (local_88 == (HBITMAP__ *)0x0)) goto LAB_180058e4b;
          *param_3 = local_88;
          *param_4 = local_res20[0];
        }
        ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                  ((CComPtrBase__IDestinationStreamFactory *)&local_90);
      }
      goto LAB_180058f30;
    }
  }
  lVar8 = -0x7fffbffd;
LAB_180058f30:
  WPP__PrivateAutoPerfTrace__dtor_PrivateAutoPerfTrace(&local_58);
  return lVar8;
}

// ==========================================================================
// ShellPhotoAcquireItem__GetWpdAttachmentExtension
// Address: 1800590f8   Size: 377 bytes
// Mangled: ?GetWpdAttachmentExtension@ShellPhotoAcquireItem@@CAJAEBU_GUID@@PEAVString@Base@@@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: static long __cdecl ShellPhotoAcquireItem__GetWpdAttachmentExtension(struct _GUID const
   & __ptr64,class Base__String * __ptr64) */

long __cdecl ShellPhotoAcquireItem__GetWpdAttachmentExtension(_GUID *param_1,String *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  
  if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4)
       < DAT_1800cf668) && (_Init_thread_header(&DAT_1800cf668), DAT_1800cf668 == -1)) {
    DAT_1800cf460 = 0x4804ae6c30040000;
    DAT_1800cf468 = 0xe75f96467bc5ba98;
    DAT_1800cf470 = L".txt";
    _DAT_1800cf478 = 0x4804ae6c30050000;
    uRam00000001800cf480 = 0xe75f96467bc5ba98;
    _DAT_1800cf488 = L".htm";
    _DAT_1800cf490 = 0x4804ae6c30070000;
    uRam00000001800cf498 = 0xe75f96467bc5ba98;
    _DAT_1800cf4a0 = L".aiff";
    _DAT_1800cf4a8 = 0x4804ae6c30080000;
    uRam00000001800cf4b0 = 0xe75f96467bc5ba98;
    _DAT_1800cf4b8 = L".wav";
    _DAT_1800cf4c0 = 0x4804ae6c30090000;
    uRam00000001800cf4c8 = 0xe75f96467bc5ba98;
    _DAT_1800cf4d0 = L".mp3";
    _DAT_1800cf4d8 = 0x4804ae6cb9010000;
    uRam00000001800cf4e0 = 0xe75f96467bc5ba98;
    _DAT_1800cf4e8 = L".wma";
    _Init_thread_footer(&DAT_1800cf668);
  }
  Base__String__operator_assign(param_2,(ushort *)L"");
  iVar3 = 0;
  while( true ) {
    uVar1 = (ulonglong)iVar3;
    if (5 < uVar1) {
      return -0x7ff8fffe;
    }
    lVar2 = (&DAT_1800cf460)[uVar1 * 3] - *(longlong *)param_1;
    if (lVar2 == 0) {
      lVar2 = (&DAT_1800cf468)[uVar1 * 3] - *(longlong *)param_1->Data4;
    }
    if (lVar2 == 0) break;
    iVar3 = iVar3 + 1;
  }
  Base__String__operator_assign(param_2,(ushort *)(&DAT_1800cf470)[uVar1 * 3]);
  return 0;
}

// ==========================================================================
// ShellPhotoAcquireItem__GetWpdStringValue
// Address: 18005927c   Size: 410 bytes
// Mangled: ?GetWpdStringValue@ShellPhotoAcquireItem@@CAJPEAUIPortableDevice@@PEBGAEBU_tagpropertykey@@PEAVString@Base@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static long __cdecl ShellPhotoAcquireItem__GetWpdStringValue(struct IPortableDevice *
   __ptr64,unsigned short const * __ptr64,struct _tagpropertykey const & __ptr64,class Base__String
   * __ptr64) */

long __cdecl
ShellPhotoAcquireItem__GetWpdStringValue
          (IPortableDevice *param_1,ushort *param_2,_tagpropertykey *param_3,String *param_4)

{
  int iVar1;
  HRESULT HVar2;
  longlong *local_res8;
  _tagpropertykey *local_res18;
  longlong *local_38;
  longlong *local_30;
  longlong *local_28 [4];
  
  local_28[0] = (longlong *)0x0;
  local_res18 = param_3;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x28))(param_1,local_28);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  local_30 = (longlong *)0x0;
  iVar1 = (**(code **)(*local_28[0] + 0x20))();
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  local_res8 = (longlong *)0x0;
  HVar2 = CoCreateInstance((IID *)&CLSID_PortableDeviceKeyCollection,(LPUNKNOWN)0x0,1,
                           (IID *)&_GUID_dada2357_e0ad_492e_98db_dd61c53ba353,&local_res8);
  if (HVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(HVar2);
  }
  iVar1 = (**(code **)(*local_res8 + 0x28))(local_res8,&WPD_OBJECT_ORIGINAL_FILE_NAME);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  local_38 = (longlong *)0x0;
  iVar1 = (**(code **)(*local_30 + 0x28))(local_30,param_2,local_res8,&local_38);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  local_res18 = (_tagpropertykey *)0x0;
  iVar1 = (**(code **)(*local_38 + 0x40))(local_38,&WPD_OBJECT_ORIGINAL_FILE_NAME,&local_res18);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  Base__String__operator_assign(param_4,(ushort *)local_res18);
  CoTaskMemFree(local_res18);
  local_res18 = (_tagpropertykey *)0x0;
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_38);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_res8);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_30);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)local_28);
  return 0;
}

// ==========================================================================
// ShellPhotoAcquireItem__Initialize
// Address: 180059444   Size: 547 bytes
// Mangled: ?Initialize@ShellPhotoAcquireItem@@QEAAJPEAUIShellFolder@@AEBV?$CAtlArray@VEnumeratedCameraItem@@V?$CElementTraits@VEnumeratedCameraItem@@@ATL@@@ATL@@W4tagPhotoAcquireNamespaceType@@W4tagPERCEIVED@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Enum "tagPERCEIVED": Some values do not have unique names */
/* public: long __cdecl ShellPhotoAcquireItem__Initialize(struct IShellFolder * __ptr64,class
   ATL__CAtlArray__class_EnumeratedCameraItem_class_ATL_CElementTraits_class_EnumeratedCameraItem
   const & __ptr64,enum tagPhotoAcquireNamespaceType,enum tagPERCEIVED) __ptr64 */

long __thiscall
ShellPhotoAcquireItem__Initialize
          (ShellPhotoAcquireItem *self,IShellFolder *param_1,
          CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem *param_2,
          tagPhotoAcquireNamespaceType param_3,tagPERCEIVED param_4)

{
  ShellAttachmentItem *pSVar1;
  HRESULT HVar2;
  long lVar3;
  int iVar4;
  EnumeratedCameraItem *pEVar5;
  String *pSVar6;
  ulonglong uVar7;
  IPhotoAcquireItem *local_res8;
  SFGAOF local_res20 [2];
  ShellAttachmentItem *local_78 [3];
  undefined8 local_60;
  ShellPhotoAcquireItem *pSStack_58;
  undefined8 local_50;
  undefined8 local_48;
  ulonglong uStack_40;
  undefined8 local_38;
  
  *(tagPhotoAcquireNamespaceType *)&self->field_0x80 = param_3;
  pEVar5 = ATL__CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem__operator_index(param_2,0);
  EnumeratedCameraItem__operator_assign((EnumeratedCameraItem *)&self->field_0x20,pEVar5);
  local_res20[0] = 0x40020;
  HVar2 = (*param_1->lpVtbl->GetAttributesOf)
                    (param_1,1,(LPCITEMIDLIST *)&self->field_0x28,local_res20);
  if (HVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(HVar2);
  }
  *(uint *)&self->field_0x58 = (uint)((local_res20[0] & 0x40020) == 0x20);
  if ((IShellFolder *)self->field_0x18 != param_1) {
    ATL__AtlComPtrAssign((IUnknown **)&self->field_0x18,(IUnknown *)param_1);
  }
  uVar7 = 1;
  while( true ) {
    if ((ulonglong)param_2->field_0x8 <= uVar7) {
      if (*(int *)&self->field_0x80 == 1) {
        lVar3 = AddWpdAttachments(self);
        if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(lVar3);
        }
      }
      local_50 = 0;
      local_60 = 0xd;
      local_38 = 0;
      local_48 = 0x13;
      uStack_40 = (ulonglong)(uint)param_4;
      uVar7 = 0;
      pSStack_58 = self;
      while( true ) {
        if ((ulonglong)self->field_0x68 <= uVar7) {
          return 0;
        }
        pSVar6 = ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__operator_index
                           ((CAtlArray__Base_String_ATL_CElementTraits_Base_String *)
                            &self->field_0x60,uVar7);
        iVar4 = (**(code **)(**(longlong **)pSVar6 + 0x30))
                          (*(longlong **)pSVar6,&PKEY_PhotoAcquire_ParentItem,&local_60);
        if (iVar4 < 0) break;
        pSVar6 = ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__operator_index
                           ((CAtlArray__Base_String_ATL_CElementTraits_Base_String *)
                            &self->field_0x60,uVar7);
        (**(code **)(**(longlong **)pSVar6 + 0x30))
                  (*(longlong **)pSVar6,&PKEY_PhotoAcquire_PerceivedType,&local_48);
        uVar7 = uVar7 + 1;
      }
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar4);
    }
    local_res8 = (IPhotoAcquireItem *)0x0;
    pEVar5 = ATL__CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem__operator_index(param_2,uVar7);
    local_res8 = (IPhotoAcquireItem *)0x0;
    local_78[0] = (ShellAttachmentItem *)0x0;
    lVar3 = ATL__CComObject__ShellAttachmentItem__CreateInstance
                      ((CComObject__class_ShellAttachmentItem **)local_78);
    pSVar1 = local_78[0];
    if (lVar3 < 0) break;
    lVar3 = ShellAttachmentItem__Initialize(local_78[0],param_1,pEVar5);
    if (lVar3 < 0) break;
    lVar3 = (*(*(code **)((char *)(pSVar1->vftable) + 0)))
                      (pSVar1,&_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30,&local_res8);
    if (lVar3 < 0) break;
    ATL__CAtlArray__ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30__Add((CAtlArray__ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
           *)&self->field_0x60,local_res8);
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_res8);
    uVar7 = uVar7 + 1;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar3);
}

// ==========================================================================
// ShellPhotoAcquireItem__ReadCachedProperty
// Address: 180059770   Size: 226 bytes
// Mangled: ?ReadCachedProperty@ShellPhotoAcquireItem@@AEAAJAEBU_tagpropertykey@@0PEAUtagPROPVARIANT@@PEA_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl ShellPhotoAcquireItem__ReadCachedProperty(struct _tagpropertykey const &
   __ptr64,struct _tagpropertykey const & __ptr64,struct tagPROPVARIANT * __ptr64,bool * __ptr64)
   __ptr64 */

long __thiscall
ShellPhotoAcquireItem__ReadCachedProperty
          (ShellPhotoAcquireItem *self,_tagpropertykey *param_1,_tagpropertykey *param_2,
          tagPROPVARIANT *param_3,bool *param_4)

{
  bool *pbVar1;
  long lVar2;
  int iVar3;
  short local_28 [4];
  undefined8 *puStack_20;
  undefined8 local_18;
  
  pbVar1 = param_4;
  *param_4 = false;
  iVar3 = -0x7fffbffb;
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  puStack_20 = (undefined8 *)0x0;
  local_18 = 0;
  lVar2 = CPropVariantPropertyList__GetProperty
                    ((CPropVariantPropertyList *)&self->field_0x38,param_1,
                     (tagPROPVARIANT *)local_28);
  if ((-1 < lVar2) && (local_28[0] == 0xd)) {
    param_4 = (bool *)0x0;
    iVar3 = (**(code **)*puStack_20)
                      (puStack_20,&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,&param_4);
    if (-1 < iVar3) {
      *pbVar1 = true;
      iVar3 = (**(code **)(*(longlong *)param_4 + 0x28))(param_4,param_2,param_3);
      if ((-1 < iVar3) && (*(short *)param_3 == 0)) {
        iVar3 = -0x7ff8fb70;
      }
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&param_4);
  }
  PropVariantClear((PROPVARIANT *)local_28);
  return iVar3;
}

// ==========================================================================
// ShellPhotoAcquireItem__ReadCachedProperty
// Address: 18005985c   Size: 154 bytes
// Mangled: ?ReadCachedProperty@ShellPhotoAcquireItem@@AEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEA_N@Z
// ==========================================================================
/* private: long __cdecl ShellPhotoAcquireItem__ReadCachedProperty(struct _tagpropertykey const &
   __ptr64,struct tagPROPVARIANT * __ptr64,bool * __ptr64) __ptr64 */

long __thiscall
ShellPhotoAcquireItem__ReadCachedProperty
          (ShellPhotoAcquireItem *self,_tagpropertykey *param_1,tagPROPVARIANT *param_2,
          bool *param_3)

{
  long lVar1;
  bool local_res20 [8];
  bool local_18 [16];
  
  *param_3 = false;
  local_res20[0] = false;
  lVar1 = ReadCachedProperty(self,(_tagpropertykey *)&PKEY_PhotoAcquire_CachedSourcePropertyStore,
                             param_1,param_2,local_res20);
  if (lVar1 < 0) {
    local_18[0] = false;
    lVar1 = ReadCachedProperty(self,(_tagpropertykey *)&PKEY_PhotoAcquire_CachedTargetPropertyStore,
                               param_1,param_2,local_18);
    if ((local_res20[0] != false) && ((*(int *)&self->field_0x80 != 1 || (local_18[0] != false)))) {
      *param_3 = true;
    }
  }
  return lVar1;
}

// ==========================================================================
// ShellPhotoAcquireItem__SetProperty
// Address: 180059990   Size: 236 bytes
// Mangled: ?SetProperty@ShellPhotoAcquireItem@@UEAAJAEBU_tagpropertykey@@PEBUtagPROPVARIANT@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellPhotoAcquireItem__SetProperty(struct _tagpropertykey const &
   __ptr64,struct tagPROPVARIANT const * __ptr64) __ptr64 */

long __thiscall
ShellPhotoAcquireItem__SetProperty
          (ShellPhotoAcquireItem *self,_tagpropertykey *param_1,tagPROPVARIANT *param_2)

{
  int iVar1;
  long lVar2;
  longlong lVar3;
  
  if (param_2 == (tagPROPVARIANT *)0x0) {
    return -0x7fffbffd;
  }
  if (param_1->pid == 8) {
    lVar3 = *(longlong *)&param_1->fmtid + -0x426c3b4c00f21ed3;
    if (lVar3 == 0) {
      lVar3 = *(longlong *)(param_1->fmtid).Data4 + 0x67bb319892c27f53;
    }
    if (lVar3 == 0) {
      lVar3 = *(longlong *)&param_1->fmtid + -0x426c3b4c00f21ed3;
      if (lVar3 == 0) {
        lVar3 = *(longlong *)(param_1->fmtid).Data4 + 0x67bb319892c27f53;
      }
      if (lVar3 != 0) {
        return -0x7fffbffb;
      }
      iVar1 = CachePropertyStoreFromSourceItem(self,*(short *)(param_2 + 8) == -1);
LAB_180059a5a:
      if ((iVar1 == -0x7fffbffe) || (iVar1 == -0x7767d0b0)) {
        return 0;
      }
      return iVar1;
    }
  }
  else if (param_1->pid == 9) {
    lVar3 = *(longlong *)&param_1->fmtid + -0x426c3b4c00f21ed3;
    if (lVar3 == 0) {
      lVar3 = *(longlong *)(param_1->fmtid).Data4 + 0x67bb319892c27f53;
    }
    if (lVar3 == 0) {
      lVar3 = *(longlong *)&param_1->fmtid + -0x426c3b4c00f21ed3;
      if (lVar3 == 0) {
        lVar3 = *(longlong *)(param_1->fmtid).Data4 + 0x67bb319892c27f53;
      }
      if (lVar3 != 0) {
        return -0x7fffbffb;
      }
      if (*(int *)&self->field_0x80 != 1) {
        return 0;
      }
      iVar1 = CachePropertyStoreFromTempItem(self,*(short *)(param_2 + 8) == -1);
      goto LAB_180059a5a;
    }
  }
  lVar2 = CPropVariantPropertyList__SetProperty
                    ((CPropVariantPropertyList *)&self->field_0x38,param_1,param_2);
  return lVar2;
}

