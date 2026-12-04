// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireInternal
#include "../compat.h"

// ==========================================================================
// PhotoAcquireInternal__GhidraQ_scalar_deleting_destructor
// Address: 1003a3a0   Size: 36 bytes
// Mangled: ??_GPhotoAcquireInternal@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoAcquireInternal__GhidraQ_scalar_deleting_destructor(unsigned__int) */

void * __thiscall__PhotoAcquireInternal___scalar_deleting_destructor_(PhotoAcquireInternal *self,uint param_1)

{
  dtor_PhotoAcquireInternal(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x6c);
  }
  return self;
}

// ==========================================================================
// PhotoAcquireInternal__dtor_PhotoAcquireInternal
// Address: 1003a3ca   Size: 378 bytes
// Mangled: ??1PhotoAcquireInternal@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PhotoAcquireInternal__dtor_PhotoAcquireInternal(void) */

void __thiscall PhotoAcquireInternal__dtor_PhotoAcquireInternal(PhotoAcquireInternal *self)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  _tagpropertykey *p_Var4;
  long lVar5;
  PhysicalID *pPVar6;
  uint uVar7;
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData *this_00;
  CInterfaceArray_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
  *unaff_EDI;
  ItemData *pIVar8;
  undefined *puVar9;
  undefined2 *puVar10;
  undefined2 local_44;
  undefined2 local_42;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
  local_34;
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData *local_24
  ;
  PhotoAcquireInternal *local_20;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008f636;
  local_10 = ExceptionList;
  p_Var4 = (_tagpropertykey *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_IPhotoAcquire__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_IPhotoProgressDialogCancelCB__;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_IPhotoAcquireFlagsEx__;
  *(undefined ***)((int)&self->field_0x8 + 4) = &GhidraVftable_vftable_for_IPhotoAcquirePrecache__;
  local_20 = self;
  AcquisitionHelpers_SafeFreeDupString((ushort **)p_Var4);
  this_00 = (CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData
             *)&self->field_0x48;
  local_44 = 1;
  local_42 = 0;
  local_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  local_18 = 0;
  local_24 = this_00;
  if (*(int *)((int)&self->field_0x48 + 4) != 0) {
    do {
      uVar7 = 0;
      GhidraSub(&(local_34), 0, 4) = 0;
      GhidraSub(&(local_34), 4, 4) = 0;
      GhidraSub(&(local_34), 8, 4) = 0;
      GhidraSub(&(local_34), 12, 4) = 0;
      if (*(uint *)((int)this_00->pad_0x0 + 4) <= local_18) {
        ATL__BaseAtlThrow(-0x7ff8ffa9);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      lVar5 = CreateItemArray((IPhotoAcquireItem *)p_Var4,unaff_EDI);
      if (-1 < lVar5) {
        local_1c = 0;
        if (GhidraSub(&(local_34), 4, 4) != 0) {
          do {
            Base_String_String((String *)&local_14);
            ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index(&local_34,uVar7);
            lVar5 = GetItemFilename((IPhotoAcquireItem *)&local_14,p_Var4,(String *)unaff_EDI);
            iVar3 = local_14;
            if (-1 < lVar5) {
              DeleteFileWithRetry((ushort *)0x0,(ulong)p_Var4,(uint)unaff_EDI);
              pPVar6 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index(&local_34,uVar7);
              puVar10 = &local_44;
              puVar9 = &_PKEY_PhotoAcquire_IntermediateFile;
              pIVar8 = *(ItemData **)pPVar6;
              iVar1 = *(int *)pIVar8;
              ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar8,0x10005aa8);
              (**(code **)(iVar1 + 0x18))(pIVar8,puVar9,puVar10);
            }
            ATL_CStringData_Release((CStringData *)(iVar3 + -0x10));
            uVar7 = uVar7 + 1;
          } while (uVar7 < (uint)GhidraSub(&(local_34), 4, 4));
          self = local_20;
          this_00 = local_24;
        }
      }
      ATL__CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30__dtor_CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30((CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
                  *)&local_34);
      local_18 = local_18 + 1;
    } while (local_18 < *(uint *)((int)&self->field_0x48 + 4));
  }
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__dtor_CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData(this_00)
  ;
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)(self->pad_0x40 + 4));
  ATL__CAtlArray_TransferPluginList_ActivePlugin_ATL_CElementTraits_TransferPluginList_ActivePlugin__dtor_CAtlArray_TransferPluginList_ActivePlugin_ATL_CElementTraits_TransferPluginList_ActivePlugin((CAtlArray_TransferPluginList_ActivePlugin_ATL_CElementTraits_TransferPluginList_ActivePlugin
              *)(self->pad_0x30 + 4));
  ATL__CAtlArray_Base_String_ATL_CElementTraits_Base_String__dtor_CAtlArray_Base_String_ATL_CElementTraits_Base_String((CAtlArray_Base_String_ATL_CElementTraits_Base_String *)
             ((int)&self->field_0x20 + 4));
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)&self->field_0x18);
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)(self->pad_0x10 + 4));
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// CreatePhotoSource
// Address: 1003a560   Size: 26 bytes
// Mangled: ?CreatePhotoSource@PhotoAcquireInternal@@UAGJPBGPAPAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireInternal_CreatePhotoSource(unsigned short const
   *,struct IPhotoAcquireSource * *) */

long PhotoAcquireInternal_CreatePhotoSource
               (PhotoAcquireInternal *self,ushort *param_2,IPhotoAcquireSource **param_3)

{
  long lVar1;
  ulong unaff_EBP;
  IPhotoAcquireSource **unaff_retaddr;
  
  lVar1 = AcquisitionHelpers_CreatePhotoSourceHelper((ushort *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// GetTempPathAndFileName
// Address: 1003a580   Size: 168 bytes
// Mangled: ?GetTempPathAndFileName@PhotoAcquireInternal@@CGJPAVPath@Base@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* private: static long __stdcall PhotoAcquireInternal_GetTempPathAndFileName(class Path *)
    */

long PhotoAcquireInternal_GetTempPathAndFileName(Path *param_1)

{
  uint uVar1;
  uint extraout_EAX;
  UINT UVar2;
  LPWSTR lpszLongPath;
  DWORD DVar3;
  int iVar4;
  long lVar5;
  CSimpleStringT_unsigned_short_0 *in_ECX;
  uint cchBuffer;
  ushort *puVar6;
  WCHAR local_428 [260];
  WCHAR local_220 [268];
  int local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x428;
  local_8 = 0;
  ATL__CSimpleStringT_unsigned_short_0__SetString(in_ECX,(ushort *)L"",0);
  cchBuffer = 0x104;
  puVar6 = (ushort *)0x104;
  uVar1 = GetTempPath2W(0x104,local_220);
  if (uVar1 != 0) goto LAB_1003a5be;
  while( true ) {
    Base__ThrowLastError();
    uVar1 = extraout_EAX;
LAB_1003a5be:
    if (cchBuffer <= uVar1) break;
    UVar2 = GetTempFileNameW(local_220,L"acq",0,local_428);
    if (UVar2 != 0) {
      lpszLongPath = (LPWSTR)ATL__CSimpleStringT_unsigned_short_0__GetBuffer(in_ECX,cchBuffer);
      DVar3 = GetLongPathNameW(local_428,lpszLongPath,cchBuffer);
      GhidraSub(&(local_8), 0, 1) = 1;
      iVar4 = ATL__CSimpleStringT_unsigned_short_0__StringLength(puVar6);
      ATL__CSimpleStringT_unsigned_short_0__SetLength(in_ECX,iVar4);
      local_8 = (uint)GhidraSub(&(local_8), 1, 3) << 8;
      if (DVar3 != 0) {
        lVar5 = __EH_epilog3_catch_GS();
        return lVar5;
      }
      cchBuffer = 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x7fff0001);
}

// ==========================================================================
// CreateTransferStream
// Address: 1003a657   Size: 417 bytes
// Mangled: ?CreateTransferStream@PhotoAcquireInternal@@AAEJPAUIPhotoAcquireItem@@PAPAUIStream@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: long __thiscall PhotoAcquireInternal_CreateTransferStream(struct IPhotoAcquireItem
   *,struct IStream * *) */

long __thiscall
PhotoAcquireInternal_CreateTransferStream
          (PhotoAcquireInternal *self,IPhotoAcquireItem *param_1,IStream **param_2)

{
  code *pcVar1;
  uint uVar2;
  LPWSTR pWVar3;
  BOOL BVar4;
  DWORD DVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  ItemData *This;
  Path *in_stack_fffffdb4;
  ushort *in_stack_fffffdb8;
  undefined4 local_23c;
  undefined4 uStack_238;
  WCHAR *local_234;
  undefined4 uStack_230;
  IStream **local_22c;
  LPCWSTR local_228;
  ItemData *local_224;
  LPCWSTR local_220;
  WCHAR local_21c [266];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x22c;
  local_8 = 0x1003a666;
  local_22c = param_2;
  Base_String_String((String *)&local_220);
  GhidraSub(&(local_8), 0, 1) = 0;
  GhidraSub(&(local_8), 1, 3) = 0;
  uVar2 = GetTempPathAndFileName(in_stack_fffffdb4);
  if (-1 < (int)uVar2) {
    local_228 = (LPCWSTR)0x0;
    GhidraSub(&(local_8), 0, 1) = 1;
    pcVar1 = *(code **)(*(int *)param_1 + 0xc);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,(uint)&local_228);
    uVar2 = (*pcVar1)();
    if (-1 < (int)uVar2) {
      uVar2 = StringCchCopyW((ushort *)local_220,(uint)in_stack_fffffdb4,in_stack_fffffdb8);
      if (-1 < (int)uVar2) {
        pWVar3 = PathFindExtensionW(local_228);
        uVar2 = StringCchCatW((ushort *)pWVar3,(uint)in_stack_fffffdb4,in_stack_fffffdb8);
        if (-1 < (int)uVar2) {
          BVar4 = MoveFileW(local_220,local_21c);
          if (BVar4 == 0) {
            DVar5 = GetLastError();
            uVar2 = DVar5 & 0xffff | 0x80070000;
          }
          else {
            uStack_238 = 0;
            uStack_230 = 0;
            local_23c = 0x1f;
            local_234 = local_21c;
            pcVar1 = *(code **)(*(int *)param_1 + 0x18);
            puVar7 = &local_23c;
            puVar6 = &_PKEY_PhotoAcquire_IntermediateFile;
            ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,0x10005aa8);
            uVar2 = (*pcVar1)(param_1,puVar6,puVar7);
            if (-1 < (int)uVar2) {
              local_224 = (ItemData *)0x0;
              GhidraSub(&(local_8), 0, 1) = 2;
              uVar2 = SHCreateStreamOnFileEx
                                (local_21c,0x1042,0x2002,1,(IStream *)0x0,(IStream **)&local_224);
              if (-1 < (int)uVar2) {
                *local_22c = (IStream *)local_224;
                pcVar1 = *(code **)(*(int *)local_224 + 4);
                This = local_224;
                ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_224,(uint)in_stack_fffffdb4);
                (*pcVar1)((IStream *)This);
              }
              ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                        ((CComPtrBase_IPhotoAcquisitionWizard *)&local_224);
            }
          }
        }
      }
    }
    SysFreeString(local_228);
  }
  ATL_CStringData_Release((CStringData *)(local_220 + -8));
  return uVar2;
}

// ==========================================================================
// ReadItemFromDevice
// Address: 1003a7fe   Size: 184 bytes
// Mangled: ?ReadItemFromDevice@PhotoAcquireInternal@@AAEJPAUIPhotoAcquireItem@@PAUIPhotoAcquireProgressCB@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: long __thiscall PhotoAcquireInternal_ReadItemFromDevice(struct IPhotoAcquireItem
   *,struct IPhotoAcquireProgressCB *) */

long __thiscall
PhotoAcquireInternal_ReadItemFromDevice
          (PhotoAcquireInternal *self,IPhotoAcquireItem *param_1,IPhotoAcquireProgressCB *param_2)

{
  code *pcVar1;
  int iVar2;
  PhotoAcquireInternal *this_00;
  IStream *pIVar3;
  IPhotoAcquireProgressCB *pIVar4;
  short *psVar5;
  short local_2c [4];
  IStream *local_24;
  undefined4 uStack_20;
  undefined4 local_18;
  IStream *local_14 [3];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x1c;
  local_18 = 0;
  local_8 = 0;
  uStack_7 = 0;
  pcVar1 = *(code **)(*(int *)param_1 + 0x1c);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,(uint)&local_18);
  iVar2 = (*pcVar1)();
  if (-1 < iVar2) {
    local_14[0] = (IStream *)0x0;
    local_8 = 1;
    iVar2 = CreateTransferStream(this_00,param_1,local_14);
    if (-1 < iVar2) {
      local_2c[0] = 0;
      local_2c[1] = 0;
      local_2c[2] = 0;
      local_2c[3] = 0;
      local_24 = (IStream *)0x0;
      uStack_20 = 0;
      local_8 = 2;
      pcVar1 = *(code **)(*(int *)param_1 + 0x14);
      psVar5 = local_2c;
      pIVar4 = (IPhotoAcquireProgressCB *)&_PKEY_PhotoAcquire_OptimalReadBlockSize;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,0x1000a204);
      iVar2 = (*pcVar1)();
      pIVar3 = (IStream *)0x8000;
      if ((-1 < iVar2) && (local_2c[0] == 0x13)) {
        pIVar3 = local_24;
      }
      iVar2 = WriteStreamToStream((IStream *)param_2,pIVar3,pIVar4,(ulong)psVar5);
      PropVariantClear((PROPVARIANT *)local_2c);
    }
    ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
              ((CComPtrBase_IPhotoAcquisitionWizard *)local_14);
  }
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)&local_18);
  return iVar2;
}

// ==========================================================================
// CreateFullPathNameAndStream
// Address: 1003a8bc   Size: 784 bytes
// Mangled: ?CreateFullPathNameAndStream@PhotoAcquireInternal@@AAEJPAUIPhotoAcquireSource@@PAUIPhotoAcquireItem@@PAGIHPAPAUIStream@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: long __thiscall PhotoAcquireInternal_CreateFullPathNameAndStream(struct
   IPhotoAcquireSource *,struct IPhotoAcquireItem *,unsigned short *,unsigned int,int,struct IStream
   * *) */

long __thiscall
PhotoAcquireInternal_CreateFullPathNameAndStream
          (PhotoAcquireInternal *self,IPhotoAcquireSource *param_1,IPhotoAcquireItem *param_2,
          ushort *param_3,uint param_4,int param_5,IStream **param_6)

{
  int iVar1;
  int iVar2;
  ItemData *pIVar3;
  uint uVar4;
  code *pcVar5;
  WCHAR *pWVar6;
  ushort *puVar7;
  BSTR pOVar8;
  IPhotoAcquireItem *pIVar9;
  undefined1 *puVar10;
  undefined *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  ItemData **ppIVar14;
  undefined2 *puVar15;
  short *psVar16;
  undefined4 uVar17;
  IStream **ppIVar18;
  short local_284 [4];
  int local_27c;
  undefined4 uStack_278;
  undefined2 local_274;
  undefined2 local_272;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 uStack_268;
  ushort *local_264;
  IStream **local_260;
  uint local_25c;
  ItemData *local_258;
  IPhotoAcquireItem *local_254;
  BSTR local_250;
  int local_24c;
  ItemData *local_248;
  WCHAR local_244 [286];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x274;
  local_248 = (ItemData *)0x0;
  local_254 = param_2;
  local_264 = param_3;
  local_260 = param_6;
  local_8 = 0;
  pcVar5 = *(code **)(*(int *)param_1 + 0x20);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,(uint)&local_248);
  iVar1 = (*pcVar5)();
  GhidraSub(&(local_8), 0, 1) = 1;
  local_258 = (ItemData *)0x0;
  if (local_248 != (ItemData *)0x0) {
    ppIVar14 = &local_258;
    puVar11 = &__GUID_5697bf8c_0154_47a9_b6db_352130862fd8;
    pcVar5 = (code *)**(undefined4 **)local_248;
    pIVar3 = local_248;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_248,0x1000b3a0);
    (*pcVar5)(pIVar3,puVar11,ppIVar14);
  }
  GhidraSub(&(local_8), 0, 1) = 2;
  if (iVar1 < 0) goto LAB_1003abac;
  local_274 = 0x40;
  local_272 = 0;
  local_270 = 0;
  local_26c = 0;
  uStack_268 = 0;
  pcVar5 = *(code **)(*(int *)local_248 + 0x3c);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_248,(uint)&local_26c);
  iVar1 = (*pcVar5)();
  if (iVar1 < 0) goto LAB_1003abac;
  pcVar5 = *(code **)(*(int *)local_254 + 0x18);
  puVar15 = &local_274;
  puVar11 = &_PKEY_DateAcquired;
  pIVar9 = local_254;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)local_254,0x10005b58);
  iVar1 = (*pcVar5)(pIVar9,puVar11,puVar15);
  if (iVar1 < 0) goto LAB_1003abac;
  local_24c = 0;
  local_284[0] = 0;
  local_284[1] = 0;
  local_284[2] = 0;
  local_284[3] = 0;
  local_27c = 0;
  uStack_278 = 0;
  GhidraSub(&(local_8), 0, 1) = 3;
  pcVar5 = *(code **)(*(int *)local_254 + 0x14);
  psVar16 = local_284;
  puVar11 = &_PKEY_PhotoAcquire_PerceivedType;
  pIVar9 = local_254;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)local_254,0x1000a1dc);
  iVar2 = (*pcVar5)(pIVar9,puVar11,psVar16);
  iVar1 = local_24c;
  if ((-1 < iVar2) && (local_284[0] == 0x13)) {
    if (local_27c == 4) {
      iVar1 = 1;
    }
  }
  local_250 = (BSTR)0x0;
  GhidraSub(&(local_8), 0, 1) = 4;
  if ((iVar1 == 0) || (local_258 == (ItemData *)0x0)) {
    pcVar5 = *(code **)(*(int *)local_248 + 0x2c);
    pIVar3 = local_248;
  }
  else {
    pcVar5 = *(code **)(*(int *)local_258 + 0x10);
    pIVar3 = local_258;
  }
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)&local_250);
  iVar1 = (*pcVar5)();
  if (-1 < iVar1) {
    pcVar5 = *(code **)(*(int *)local_248 + 0x30);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_248,(uint)&local_25c);
    iVar1 = (*pcVar5)();
    if (-1 < iVar1) {
      pcVar5 = *(code **)(*(int *)local_248 + 0x34);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_248,(uint)&local_24c);
      iVar1 = (*pcVar5)();
      if (-1 < iVar1) {
        pIVar3 = *(ItemData **)(self->pad_0x10 + 4);
        pcVar5 = *(code **)(*(int *)pIVar3 + 0x14);
        iVar1 = local_24c;
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,local_25c);
        iVar1 = (*pcVar5)(pIVar3,local_25c,iVar1);
        if (-1 < iVar1) {
          pIVar3 = *(ItemData **)(self->pad_0x10 + 4);
          uVar17 = 0;
          uVar12 = 0x118;
          pcVar5 = *(code **)(*(int *)pIVar3 + 0xc);
          pWVar6 = local_244;
          pOVar8 = local_250;
          pIVar9 = local_254;
          ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)local_250);
          iVar1 = (*pcVar5)(pIVar3,pOVar8,pIVar9,pWVar6,uVar12,uVar17);
          if (-1 < iVar1) {
            if (param_5 != 0) {
              if (*(int *)&self->field_0x20 != 0) {
                iVar1 = StrCmpICW(*(LPCWSTR *)&self->field_0x20,local_244);
                if (iVar1 == 0) goto LAB_1003ab31;
              }
              *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
            }
LAB_1003ab31:
            pIVar3 = *(ItemData **)(self->pad_0x10 + 4);
            pcVar5 = *(code **)(*(int *)pIVar3 + 0x10);
            uVar13 = 1;
            uVar4 = (uint)(param_5 == 0);
            puVar10 = (undefined1 *)((int)&self->field_0x18 + 4);
            uVar12 = *(undefined4 *)&self->field_0x18;
            pWVar6 = local_244;
            uVar17 = 0x104;
            puVar7 = local_264;
            ppIVar18 = local_260;
            ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)pWVar6);
            iVar1 = (*pcVar5)(pIVar3,pWVar6,puVar7,uVar17,uVar12,puVar10,uVar4,uVar13,ppIVar18);
            if ((-1 < iVar1) && (param_5 != 0)) {
              AcquisitionHelpers_SafeFreeDupString((ushort **)param_1);
              SHStrDupW(local_244,(LPWSTR *)&self->field_0x20);
            }
          }
        }
      }
    }
  }
  SysFreeString(local_250);
  PropVariantClear((PROPVARIANT *)local_284);
LAB_1003abac:
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)&local_258);
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)&local_248);
  return iVar1;
}

// ==========================================================================
// WriteStreamToStream
// Address: 1003abd2   Size: 483 bytes
// Mangled: ?WriteStreamToStream@PhotoAcquireInternal@@CGJPAUIStream@@0PAUIPhotoAcquireProgressCB@@K@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* private: static long __stdcall PhotoAcquireInternal_WriteStreamToStream(struct IStream *,struct
   IStream *,struct IPhotoAcquireProgressCB *,unsigned long) */

long PhotoAcquireInternal_WriteStreamToStream
               (IStream *param_1,IStream *param_2,IPhotoAcquireProgressCB *param_3,ulong param_4)

{
  code *pcVar1;
  _func_5242 *p_Var2;
  ULARGE_INTEGER libOffset;
  ULARGE_INTEGER libOffset_00;
  void *pvVar3;
  long lVar4;
  ItemData *in_ECX;
  ItemData *in_EDX;
  bool bVar5;
  ItemData *pIVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  void *pvVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  IStream *pIVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  uint *puVar16;
  DWORD DVar17;
  undefined4 *puVar18;
  IPhotoAcquireProgressCB *in_stack_ffffff54;
  ULARGE_INTEGER in_stack_ffffff58;
  DWORD in_stack_ffffff60;
  undefined4 local_88;
  uint local_84;
  int local_80;
  uint local_7c;
  ItemData *local_78;
  ItemData *local_74;
  uint local_70;
  uint local_6c;
  ItemData *local_68;
  undefined1 local_64 [8];
  uint local_5c;
  uint local_58;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x8c;
  local_68 = (ItemData *)param_1;
  local_8 = 0;
  local_78 = in_EDX;
  local_74 = in_ECX;
  pvVar3 = BasePrivate__New((uint)param_2,true);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  if (pvVar3 == (void *)0x0) {
    iVar14 = -0x7ff8fff2;
  }
  else {
    uVar15 = 0;
    uVar10 = 0;
    uVar8 = 0;
    pcVar1 = *(code **)(*(int *)in_ECX + 0x14);
    uVar7 = 0;
    pIVar6 = local_74;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_74,0);
    iVar14 = (*pcVar1)(pIVar6,uVar7,uVar8,uVar10,uVar15);
    if (-1 < iVar14) {
      uVar15 = 0;
      uVar10 = 0;
      uVar8 = 0;
      uVar7 = 0;
      pcVar1 = *(code **)(*(int *)local_78 + 0x14);
      pIVar6 = local_78;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_78,0);
      iVar14 = (*pcVar1)(pIVar6,uVar7,uVar8,uVar10,uVar15);
      if (-1 < iVar14) {
        local_7c = 0;
        local_70 = 0;
        if (local_68 != (ItemData *)0x0) {
          memset(local_64,0,0x48);
          uVar7 = 1;
          pcVar1 = *(code **)(*(int *)local_74 + 0x30);
          puVar11 = local_64;
          pIVar6 = local_74;
          ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_74,(uint)puVar11);
          iVar14 = (*pcVar1)(pIVar6,puVar11,uVar7);
          if (-1 < iVar14) {
            local_7c = local_5c;
            local_70 = local_58;
          }
        }
        local_84 = 0;
        local_80 = 0;
        while ((local_68 == (ItemData *)0x0 ||
               (iVar14 = AcquisitionHelpers_IsCancelled(in_stack_ffffff54), -1 < iVar14))) {
          do {
            local_6c = 0;
            pcVar1 = *(code **)(*(int *)local_74 + 0xc);
            puVar16 = &local_6c;
            pIVar6 = local_74;
            pvVar9 = pvVar3;
            pIVar12 = param_2;
            ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_74,(uint)pvVar3);
            iVar14 = (*pcVar1)(pIVar6,pvVar9,pIVar12,puVar16);
            if (iVar14 < 0) goto LAB_1003ac1d;
            if (local_6c == 0) {
              if ((local_68 != (ItemData *)0x0) && (local_7c != 0 || local_70 != 0)) {
                DVar17 = 0x45;
                pcVar1 = *(code **)(*(int *)local_68 + 0x28);
                pIVar6 = local_68;
                ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_68,0);
                libOffset.s.HighPart = (DWORD)in_stack_ffffff54;
                libOffset.s.LowPart = DVar17;
                (*pcVar1)((IStream *)pIVar6,libOffset,in_stack_ffffff58,in_stack_ffffff60);
              }
              pcVar1 = *(code **)(*(int *)local_78 + 0x20);
              ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_78,0);
              iVar14 = (*pcVar1)();
              if (-1 < iVar14) {
                BasePrivate__Delete(pvVar3);
                lVar4 = FUN_1003add9();
                return lVar4;
              }
              goto LAB_1003ac1d;
            }
            local_88 = 0;
            pcVar1 = *(code **)(*(int *)local_78 + 0x10);
            puVar18 = &local_88;
            pIVar6 = local_78;
            pvVar9 = pvVar3;
            uVar13 = local_6c;
            ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_78,(uint)pvVar3);
            iVar14 = (*pcVar1)(pIVar6,pvVar9,uVar13,puVar18);
            if (iVar14 < 0) goto LAB_1003ac1d;
          } while (local_68 == (ItemData *)0x0);
          if (local_7c != 0 || local_70 != 0) {
            bVar5 = CARRY4(local_84,local_6c);
            local_84 = local_84 + local_6c;
            local_80 = local_80 + (uint)bVar5;
            p_Var2 = 0;
            DVar17 = GetPartialPercentComplete((void *)0x0,local_7c,local_70,local_84,local_80);
            pIVar6 = local_68;
            ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_68,0);
            libOffset_00.s.HighPart = (DWORD)in_stack_ffffff54;
            libOffset_00.s.LowPart = DVar17;
            (*p_Var2)((IStream *)pIVar6,libOffset_00,in_stack_ffffff58,in_stack_ffffff60);
          }
        }
      }
    }
  }
LAB_1003ac1d:
                    /* WARNING: Subroutine does not return */
  Base__Throw(iVar14);
}

// ==========================================================================
// RotateImage
// Address: 1003ade9   Size: 328 bytes
// Mangled: ?RotateImage@PhotoAcquireInternal@@AAEJPAUIPhotoAcquireItem@@PBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: long __thiscall PhotoAcquireInternal_RotateImage(struct IPhotoAcquireItem *,unsigned
   short const *) */

long __thiscall
PhotoAcquireInternal_RotateImage
          (PhotoAcquireInternal *self,IPhotoAcquireItem *param_1,ushort *param_2)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  Path *extraout_ECX;
  ushort *extraout_ECX_00;
  IPhotoAcquireItem *pIVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  Path *pPVar8;
  IPhotoAcquireItem *pIVar9;
  undefined1 uVar10;
  BSTR *ppOVar11;
  undefined4 local_40;
  undefined4 uStack_3c;
  int local_38;
  undefined4 uStack_34;
  PhotoAcquireInternal *local_24;
  int local_20;
  BSTR local_1c;
  int local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x30;
  local_1c = (BSTR)0x0;
  local_8 = 0;
  pcVar1 = *(code **)(*(int *)param_1 + 0xc);
  ppOVar11 = &local_1c;
  pIVar9 = param_1;
  local_24 = self;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,(uint)ppOVar11);
  iVar3 = (*pcVar1)();
  if ((-1 < iVar3) && (bVar2 = AcquisitionHelpers_HasJpegExtension((ushort *)pIVar9), !bVar2)) {
    SysFreeString(local_1c);
    return 0;
  }
  local_40 = 0;
  uStack_3c = 0;
  local_38 = 0;
  uStack_34 = 0;
  GhidraSub(&(local_8), 0, 1) = 1;
  pcVar1 = *(code **)(*(int *)param_1 + 0x14);
  puVar7 = &local_40;
  puVar6 = &_PKEY_Photo_Orientation;
  pIVar5 = param_1;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,0x10005bf8);
  iVar3 = (*pcVar1)(pIVar5,puVar6,puVar7);
  if (-1 < iVar3) {
    if (local_38 == 3) {
      pPVar8 = (Path *)0x2;
    }
    else if (local_38 == 6) {
      pPVar8 = (Path *)0x1;
    }
    else {
      if (local_38 != 8) goto LAB_1003af2e;
      pPVar8 = (Path *)0x3;
    }
    Base_String_String((String *)local_18);
    GhidraSub(&(local_8), 0, 1) = 3;
    lVar4 = GetTempPathAndFileName((Path *)pIVar9);
    if (lVar4 < 0) {
LAB_1003aea0:
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar4);
    }
    Base_String_String((String *)&local_20,param_2);
    lVar4 = CodecUtil_CopyImageWithRotation
                      (pPVar8,extraout_ECX,(WICBitmapTransformOptions)(intptr_t)pIVar9,(bool *)ppOVar11);
    uVar10 = SUB41(ppOVar11,0);
    ATL_CStringData_Release((CStringData *)(local_20 + -0x10));
    if (-1 < lVar4) {
      lVar4 = MoveFileWithRetry(extraout_ECX_00,extraout_ECX_00,0,(uint)pIVar9,(bool)uVar10);
      if (lVar4 < 0) goto LAB_1003aea0;
      pcVar1 = *(code **)(*(int *)*(ItemData **)&local_24->field_0x18 + 0x60);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)&local_24->field_0x18,(uint)param_1);
      (*pcVar1)();
    }
    ATL_CStringData_Release((CStringData *)(local_18[0] + -0x10));
  }
LAB_1003af2e:
  PropVariantClear((PROPVARIANT *)&local_40);
  SysFreeString(local_1c);
  return 0;
}

// ==========================================================================
// SaveItemToDisk
// Address: 1003af51   Size: 348 bytes
// Mangled: ?SaveItemToDisk@PhotoAcquireInternal@@AAEJPAUIPhotoAcquireSource@@PAUIPhotoAcquireItem@@HPAGI@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: long __thiscall PhotoAcquireInternal_SaveItemToDisk(struct IPhotoAcquireSource *,struct
   IPhotoAcquireItem *,int,unsigned short *,unsigned int) */

long __thiscall
PhotoAcquireInternal_SaveItemToDisk
          (PhotoAcquireInternal *self,IPhotoAcquireSource *param_1,IPhotoAcquireItem *param_2,
          int param_3,ushort *param_4,uint param_5)

{
  code *pcVar1;
  PhotoAcquireInternal *this_00;
  bool bVar2;
  long lVar3;
  uint extraout_ECX;
  ushort *extraout_ECX_00;
  ushort *puVar4;
  ItemData *pIVar5;
  undefined4 uVar6;
  undefined *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  _tagpropertykey *in_stack_ffffffc4;
  String *in_stack_ffffffc8;
  undefined4 local_2c;
  undefined4 uStack_28;
  ushort *local_24;
  undefined4 uStack_20;
  ushort *local_1c;
  PhotoAcquireInternal *local_18;
  ItemData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x1c;
  local_8 = 0x1003af5d;
  *param_4 = 0;
  local_18 = self;
  Base_String_String((String *)&local_1c);
  local_8 = 0;
  lVar3 = GetItemFilename((IPhotoAcquireItem *)&local_1c,in_stack_ffffffc4,in_stack_ffffffc8);
  if (lVar3 < 0) goto LAB_1003b09b;
  local_14[0] = (ItemData *)0x0;
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  lVar3 = CreateFullPathNameAndStream
                    (local_18,param_1,param_2,param_4,extraout_ECX,param_3,(IStream **)local_14);
  this_00 = local_18;
  if (-1 < lVar3) {
    uVar8 = 0x50;
    uVar6 = 0;
    pIVar5 = *(ItemData **)&local_18->field_0x18;
    pcVar1 = *(code **)(*(int *)pIVar5 + 0x28);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar5,0);
    (*pcVar1)(pIVar5,uVar6,uVar8);
    bVar2 = AcquisitionHelpers_IsTransferFlagSet
                      ((IPhotoAcquireSource *)in_stack_ffffffc4,(ulong)in_stack_ffffffc8);
    if (bVar2) {
LAB_1003aff9:
      pIVar5 = local_14[0];
      GhidraSub(&(local_8), 0, 1) = 2;
      puVar4 = (ushort *)0x0;
      if (local_14[0] != (ItemData *)0x0) {
        local_14[0] = (ItemData *)0x0;
        pcVar1 = *(code **)(*(int *)pIVar5 + 8);
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar5,(uint)in_stack_ffffffc4);
        (*pcVar1)((IStream *)pIVar5);
        puVar4 = extraout_ECX_00;
      }
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
      lVar3 = MoveFileWithRetry(puVar4,puVar4,1,(uint)in_stack_ffffffc4,SUB41(in_stack_ffffffc8,0));
      if (-1 < lVar3) {
        uStack_28 = 0;
        uStack_20 = 0;
        local_2c = 0x1f;
        local_24 = param_4;
        pcVar1 = *(code **)(*(int *)param_2 + 0x18);
        puVar9 = &local_2c;
        puVar7 = &_PKEY_PhotoAcquire_FinalFilename;
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_2,0x10005a44);
        lVar3 = (*pcVar1)(param_2,puVar7,puVar9);
        if (-1 < lVar3) {
          uVar8 = 0x59;
          uVar6 = 0;
          pIVar5 = *(ItemData **)&local_18->field_0x18;
          pcVar1 = *(code **)(*(int *)pIVar5 + 0x28);
          ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar5,0);
          (*pcVar1)(pIVar5,uVar6,uVar8);
          goto LAB_1003b093;
        }
      }
    }
    else {
      lVar3 = RotateImage(this_00,param_2,local_1c);
      if (-1 < lVar3) goto LAB_1003aff9;
    }
    DeleteFileWithRetry((ushort *)0xa,(ulong)in_stack_ffffffc4,(uint)in_stack_ffffffc8);
  }
LAB_1003b093:
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)local_14);
LAB_1003b09b:
  ATL_CStringData_Release((CStringData *)(local_1c + -8));
  return lVar3;
}

// ==========================================================================
// IsKeywordInList
// Address: 1003b0b3   Size: 57 bytes
// Mangled: ?IsKeywordInList@PhotoAcquireInternal@@CG_NABV?$CAtlArray@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@PBG@Z
// ==========================================================================
/* private: static bool __stdcall PhotoAcquireInternal_IsKeywordInList(class ATL__CAtlArray<class
   String,class ATL__CElementTraits<class String> > const &,unsigned short const *) */

bool PhotoAcquireInternal_IsKeywordInList
               (CAtlArray_Base_String_ATL_CElementTraits_Base_String *param_1,ushort *param_2)

{
  int iVar1;
  int *in_ECX;
  PCNZWCH in_EDX;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    if ((uint)in_ECX[1] <= uVar2) {
      return false;
    }
    iVar1 = CompareStringW(0x400,1,in_EDX,-1,*(PCNZWCH *)(*in_ECX + uVar2 * 4),-1);
    if (iVar1 == 2) break;
    uVar2 = uVar2 + 1;
  }
  return true;
}

// ==========================================================================
// WritePostAcquirePropertiesToFinalFile
// Address: 1003b0f2   Size: 496 bytes
// Mangled: ?WritePostAcquirePropertiesToFinalFile@PhotoAcquireInternal@@AAEJPAUIPropertyStore@@PBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: long __thiscall PhotoAcquireInternal_WritePostAcquirePropertiesToFinalFile(struct
   IPropertyStore *,unsigned short const *) */

long __thiscall
PhotoAcquireInternal_WritePostAcquirePropertiesToFinalFile
          (PhotoAcquireInternal *self,IPropertyStore *param_1,ushort *param_2)

{
  code *pcVar1;
  IPropertyStore *pIVar2;
  int iVar3;
  uint uVar4;
  ItemData *pIVar5;
  undefined4 uVar6;
  IPropertyStore *pIVar7;
  undefined *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  ItemData **ppIVar11;
  undefined4 *puVar12;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  LPCWSTR local_4c;
  IPropertyStore *local_48;
  LPCITEMIDLIST local_44;
  LPCITEMIDLIST local_40;
  IShellFolder *local_3c;
  ItemData *local_38;
  ItemData *local_34;
  uint local_30;
  ItemData *local_2c;
  undefined1 local_28 [32];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x4c;
  uVar4 = 0;
  local_48 = param_1;
  local_4c = (LPCWSTR)param_2;
  local_40 = (LPCITEMIDLIST)0x0;
  local_8 = 0;
  uStack_7 = 0;
  iVar3 = SHParseDisplayName(param_2,0,&local_40,0,0);
  if (iVar3 < 0) goto LAB_1003b2cf;
  local_3c = (IShellFolder *)0x0;
  local_8 = 1;
  local_44 = (LPCITEMIDLIST)0x0;
  iVar3 = SHBindToParent(local_40,(IID *)&__GUID_000214e6_0000_0000_c000_000000000046,&local_3c,
                         &local_44);
  if (-1 < iVar3) {
    local_8 = 2;
    local_38 = (ItemData *)0x0;
    iVar3 = SHCreateItemWithParent
                      ((LPCITEMIDLIST)0x0,local_3c,local_44,
                       (IID *)&__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,&local_38);
    if (-1 < iVar3) {
      local_34 = (ItemData *)0x0;
      local_8 = 3;
      pcVar1 = (code *)**(undefined4 **)local_38;
      ppIVar11 = &local_34;
      puVar8 = &__GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93;
      pIVar5 = local_38;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_38,0x1000b4b0);
      iVar3 = (*pcVar1)(pIVar5,puVar8,ppIVar11);
      if (-1 < iVar3) {
        local_2c = (ItemData *)0x0;
        local_8 = 4;
        pcVar1 = *(code **)(*(int *)local_34 + 0x20);
        ppIVar11 = &local_2c;
        puVar8 = &__GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99;
        uVar6 = 2;
        pIVar5 = local_34;
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_34,2);
        iVar3 = (*pcVar1)(pIVar5,uVar6,puVar8,ppIVar11);
        if (-1 < iVar3) {
          local_30 = 0;
          pcVar1 = *(code **)(*(int *)param_1 + 0xc);
          ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,(uint)&local_30);
          iVar3 = (*pcVar1)();
          if (-1 < iVar3) {
            if (local_30 != 0) {
              do {
                if (iVar3 < 0) goto LAB_1003b2af;
                pcVar1 = *(code **)(*(int *)param_1 + 0x10);
                puVar10 = local_28;
                pIVar5 = (ItemData *)param_1;
                uVar9 = uVar4;
                ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,uVar4);
                iVar3 = (*pcVar1)(pIVar5,uVar9,puVar10);
                pIVar2 = local_48;
                if (-1 < iVar3) {
                  local_5c = 0;
                  uStack_58 = 0;
                  uStack_54 = 0;
                  uStack_50 = 0;
                  _local_8 = CONCAT31(uStack_7,5);
                  pcVar1 = *(code **)(*(int *)local_48 + 0x14);
                  puVar12 = &local_5c;
                  puVar10 = local_28;
                  pIVar7 = local_48;
                  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)local_48,(uint)puVar10);
                  iVar3 = (*pcVar1)(pIVar7,puVar10,puVar12);
                  if (-1 < iVar3) {
                    pcVar1 = *(code **)(*(int *)local_2c + 0x18);
                    puVar12 = &local_5c;
                    puVar10 = local_28;
                    pIVar5 = local_2c;
                    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_2c,(uint)puVar10);
                    iVar3 = (*pcVar1)(pIVar5,puVar10,puVar12);
                  }
                  local_8 = 4;
                  PropVariantClear((PROPVARIANT *)&local_5c);
                  param_1 = pIVar2;
                }
                uVar4 = uVar4 + 1;
              } while (uVar4 < local_30);
              if (iVar3 < 0) goto LAB_1003b2af;
            }
            pcVar1 = *(code **)(*(int *)local_2c + 0x1c);
            ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_2c,(uint)param_2);
            iVar3 = (*pcVar1)();
            SetFileAttributesW(local_4c,0x2002);
          }
        }
LAB_1003b2af:
        ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                  ((CComPtrBase_IPhotoAcquisitionWizard *)&local_2c);
      }
      ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                ((CComPtrBase_IPhotoAcquisitionWizard *)&local_34);
    }
    ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
              ((CComPtrBase_IPhotoAcquisitionWizard *)&local_38);
  }
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)&local_3c);
LAB_1003b2cf:
  CoTaskMemFree(local_40);
  return iVar3;
}

// ==========================================================================
// CallPlugins
// Address: 1003b2e8   Size: 199 bytes
// Mangled: ?CallPlugins@PhotoAcquireInternal@@AAEJKPAUIPhotoAcquireItem@@PAUIStream@@PBGPAUIPropertyStore@@@Z
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* private: long __thiscall PhotoAcquireInternal_CallPlugins(unsigned long,struct IPhotoAcquireItem
   *,struct IStream *,unsigned short const *,struct IPropertyStore *) */

long __thiscall
PhotoAcquireInternal_CallPlugins
          (PhotoAcquireInternal *self,ulong param_1,IPhotoAcquireItem *param_2,IStream *param_3,
          ushort *param_4,IPropertyStore *param_5)

{
  uint uVar1;
  code *pcVar2;
  void *this_00;
  ActivePlugin *pAVar3;
  int iVar4;
  int iVar5;
  ItemData *pIVar6;
  undefined4 uVar7;
  ulong uVar8;
  IPhotoAcquireItem *pIVar9;
  IStream *pIVar10;
  ushort *puVar11;
  IPropertyStore *pIVar12;
  int local_28;
  uint local_20;
  void *local_14;
  
  this_00 = (void *)0x3;
  if (param_1 == 0) {
    this_00 = (void *)0x1;
  }
  local_28 = 0;
  uVar1 = *(uint *)&self->field_0x38;
  local_20 = 0;
  while (local_20 < uVar1) {
    pAVar3 = ATL__CAtlArray_TransferPluginList_ActivePlugin_ATL_CElementTraits_TransferPluginList_ActivePlugin__operator_index((CAtlArray_TransferPluginList_ActivePlugin_ATL_CElementTraits_TransferPluginList_ActivePlugin
                           *)(self->pad_0x30 + 4),local_20);
    pIVar6 = *(ItemData **)pAVar3;
    pcVar2 = *(code **)(*(int *)pIVar6 + 0x10);
    uVar8 = param_1;
    pIVar9 = param_2;
    pIVar10 = param_3;
    puVar11 = param_4;
    pIVar12 = param_5;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar6,param_1);
    iVar4 = (*pcVar2)(pIVar6,uVar8,pIVar9,pIVar10,puVar11,pIVar12);
    if (iVar4 < 0) {
      local_28 = iVar4;
    }
    pIVar6 = *(ItemData **)&self->field_0x18;
    local_20 = local_20 + 1;
    iVar4 = *(int *)pIVar6;
    iVar5 = GetPartialPercentComplete(this_00,uVar1,0,local_20,0);
    uVar7 = 0;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar6,0);
    (**(code **)(iVar4 + 0x28))(pIVar6,uVar7,iVar5);
  }
  ExceptionList = local_14;
  return local_28;
}

// ==========================================================================
// PrePopulateThumbnail
// Address: 1003b3cf   Size: 221 bytes
// Mangled: ?PrePopulateThumbnail@PhotoAcquireInternal@@AAEJPBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: long __thiscall PhotoAcquireInternal_PrePopulateThumbnail(unsigned short const *) */

long __thiscall__PhotoAcquireInternal_PrePopulateThumbnail(PhotoAcquireInternal *self,ushort *param_1)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_28;
  LPCITEMIDLIST local_24;
  LPCITEMIDLIST local_20;
  IShellFolder *local_1c;
  void *local_18 [4];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x24;
  if (*(int *)(self->pad_0x40 + 4) == 0) {
    return 0;
  }
  local_20 = (LPCITEMIDLIST)0x0;
  local_8 = 1;
  uStack_7 = 0;
  lVar2 = SHParseDisplayName(param_1,0,&local_20,0,0);
  if (-1 < lVar2) {
    local_1c = (IShellFolder *)0x0;
    local_8 = 2;
    local_24 = (LPCITEMIDLIST)0x0;
    lVar2 = SHBindToParent(local_20,(IID *)&__GUID_000214e6_0000_0000_c000_000000000046,&local_1c,
                           &local_24);
    if (-1 < lVar2) {
      local_8 = 3;
      local_18[0] = (void *)0x0;
      lVar2 = SHCreateItemWithParent
                        ((LPCITEMIDLIST)0x0,local_1c,local_24,
                         (IID *)&__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,local_18);
      if (-1 < lVar2) {
        local_28 = 0;
        local_8 = 4;
        pIVar3 = *(ItemData **)(self->pad_0x40 + 4);
        uVar9 = 0;
        uVar8 = 0;
        pcVar1 = *(code **)(*(int *)pIVar3 + 0xc);
        puVar7 = &local_28;
        uVar6 = 0;
        uVar5 = 0x100;
        pvVar4 = local_18[0];
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)local_18[0]);
        lVar2 = (*pcVar1)(pIVar3,pvVar4,uVar5,uVar6,puVar7,uVar8,uVar9);
        if (-1 < lVar2) {
          ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                    ((CComPtrBase_IPhotoAcquisitionWizard *)&local_28);
          ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                    ((CComPtrBase_IPhotoAcquisitionWizard *)local_18);
          ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                    ((CComPtrBase_IPhotoAcquisitionWizard *)&local_1c);
          CoTaskMemFree(local_20);
          return 0;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar2);
}

// ==========================================================================
// UpdateFiletimes
// Address: 1003b4ca   Size: 160 bytes
// Mangled: ?UpdateFiletimes@PhotoAcquireInternal@@CGJPAUIPhotoAcquireItem@@PBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* private: static long __stdcall PhotoAcquireInternal_UpdateFiletimes(struct IPhotoAcquireItem
   *,unsigned short const *) */

long PhotoAcquireInternal_UpdateFiletimes(IPhotoAcquireItem *param_1,ushort *param_2)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  ItemData *in_ECX;
  LPCWSTR in_EDX;
  short local_34 [4];
  FILETIME local_2c [2];
  LPCWSTR local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x24;
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = 0;
  local_34[3] = 0;
  local_2c[0].dwLowDateTime = 0;
  local_2c[0].dwHighDateTime = 0;
  local_8 = 1;
  pcVar1 = *(code **)(*(int *)in_ECX + 0x14);
  local_18[0] = in_EDX;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(in_ECX,0x1000a27c);
  iVar2 = (*pcVar1)();
  if (-1 < iVar2) {
    if (local_34[0] == 0x40) {
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
      local_18[0] = CreateFileW(local_18[0],0x40000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,
                                (HANDLE)0x0);
      if (local_18[0] != (LPCWSTR)0xffffffff) {
        SetFileTime(local_18[0],local_2c,local_2c,local_2c);
        Base_FileHandle_Close((FileHandle *)local_18);
        PropVariantClear((PROPVARIANT *)local_34);
        lVar3 = FUN_1003b582();
        return lVar3;
      }
      iVar2 = AcquisitionHelpers_GetKnownLastError();
    }
    else {
      iVar2 = -0x7fff0001;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(iVar2);
}

// ==========================================================================
// CreateItemArray
// Address: 1003b590   Size: 161 bytes
// Mangled: ?CreateItemArray@PhotoAcquireInternal@@CGJPAUIPhotoAcquireItem@@PAV?$CInterfaceArray@UIPhotoAcquireItem@@$1?_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30@@3U__s_GUID@@B@ATL@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: static long __stdcall PhotoAcquireInternal_CreateItemArray(struct IPhotoAcquireItem
   *,class ATL__CInterfaceArray<struct IPhotoAcquireItem,&struct __s_GUID const
   _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30> *) */

long PhotoAcquireInternal_CreateItemArray
               (IPhotoAcquireItem *param_1,
               CInterfaceArray_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
               *param_2)

{
  code *pcVar1;
  int iVar2;
  IPhotoAcquireItem *in_ECX;
  CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
  *in_EDX;
  uint uVar3;
  IPhotoAcquireItem *pIVar4;
  uint uVar5;
  IPhotoAcquireItem **ppIVar6;
  uint local_1c;
  IPhotoAcquireItem *local_18 [4];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x20;
  local_8 = 0;
  uStack_7 = 0;
  ATL__CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30__Add(in_EDX,in_ECX);
  local_1c = 0;
  pcVar1 = *(code **)(*(int *)in_ECX + 0x28);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)in_ECX,(uint)&local_1c);
  iVar2 = (*pcVar1)();
  if (-1 < iVar2) {
    for (uVar3 = 0; uVar3 < local_1c; uVar3 = uVar3 + 1) {
      local_18[0] = (IPhotoAcquireItem *)0x0;
      local_8 = 1;
      pcVar1 = *(code **)(*(int *)in_ECX + 0x2c);
      ppIVar6 = local_18;
      pIVar4 = in_ECX;
      uVar5 = uVar3;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)in_ECX,uVar3);
      iVar2 = (*pcVar1)(pIVar4,uVar5,ppIVar6);
      if (iVar2 < 0) goto LAB_1003b5cf;
      ATL__CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30__Add(in_EDX,local_18[0]);
      local_8 = 0;
      ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                ((CComPtrBase_IPhotoAcquisitionWizard *)local_18);
    }
    if (*(int *)(in_EDX->pad_0x0 + 4) != 0) {
      return 0;
    }
    iVar2 = -0x7fff0001;
  }
LAB_1003b5cf:
                    /* WARNING: Subroutine does not return */
  Base__Throw(iVar2);
}

// ==========================================================================
// TransferItem
// Address: 1003b64f   Size: 1080 bytes
// Mangled: ?TransferItem@PhotoAcquireInternal@@AAEJPAUIPhotoAcquireSource@@PAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* private: long __thiscall PhotoAcquireInternal_TransferItem(struct IPhotoAcquireSource *,struct
   IPhotoAcquireItem *) */

long __thiscall
PhotoAcquireInternal_TransferItem
          (PhotoAcquireInternal *self,IPhotoAcquireSource *param_1,IPhotoAcquireItem *param_2)

{
  undefined4 uVar1;
  _tagpropertykey *p_Var2;
  PhotoAcquireInternal *pPVar3;
  bool bVar4;
  long lVar5;
  HRESULT HVar6;
  PhysicalID *pPVar7;
  undefined4 *puVar8;
  int extraout_ECX;
  int extraout_ECX_00;
  PhotoAcquireInternal *this_00;
  int extraout_ECX_01;
  int iVar9;
  int extraout_ECX_02;
  IPhotoAcquireSource *pIVar10;
  uint uVar11;
  ushort *puVar12;
  _tagpropertykey *in_stack_fffffd54;
  _tagpropertykey *p_Var13;
  IPhotoAcquireSource *in_stack_fffffd58;
  ushort *puVar14;
  IPhotoAcquireSource *in_stack_fffffd5c;
  ulong in_stack_fffffd60;
  CAtlArray_Base_String_ATL_CElementTraits_Base_String local_274;
  PhotoAcquireInternal *local_264;
  _tagpropertykey *local_260;
  long local_25c;
  CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
  local_258;
  _tagpropertykey *local_248;
  IPhotoAcquireSource *local_244;
  PhotoAcquireInternal *local_240;
  _tagpropertykey *local_23c;
  IPhotoAcquireSource *local_238;
  _tagpropertykey *local_234;
  _EVENT_DATA_DESCRIPTOR local_230;
  ushort local_220;
  undefined1 local_21e [534];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x28c;
  local_8 = 0x1003b65e;
  local_244 = param_1;
  local_264 = self;
  local_240 = self;
  if ((_Microsoft_Windows_PhotoAcqEnableBits & 1) != 0) {
    _McGenEventWrite_EventWriteTransfer_20
              (self,(PCEVENT_DESCRIPTOR)&_TransferItemStart,self,self,&local_230);
  }
  GhidraSub(&(local_258), 0, 4) = 0;
  GhidraSub(&(local_258), 4, 4) = 0;
  GhidraSub(&(local_258), 8, 4) = 0;
  GhidraSub(&(local_258), 12, 4) = 0;
  GhidraSub(&(local_8), 0, 1) = 1;
  GhidraSub(&(local_8), 1, 3) = 0;
  lVar5 = CreateItemArray((IPhotoAcquireItem *)in_stack_fffffd54,
                          (CInterfaceArray_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
                           *)in_stack_fffffd58);
  if (lVar5 < 0) {
LAB_1003b6ca:
  }
  else {
    GhidraSub(&(local_8), 0, 1) = 2;
    ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index(&local_258,0);
    local_25c = GetItemFilename((IPhotoAcquireItem *)0x0,in_stack_fffffd54,
                                (String *)in_stack_fffffd58);
    iVar9 = extraout_ECX;
    if (local_25c == -0x7ff8fb70) {
      local_25c = ImportTempFolder(local_240,local_244,param_2,
                                   *(IPhotoAcquireProgressCB **)&local_240->field_0x18);
      iVar9 = extraout_ECX_00;
    }
    if (-1 < local_25c) {
      if (local_25c == 0) {
        for (uVar11 = 0; uVar11 < (uint)GhidraSub(&(local_258), 4, 4); uVar11 = uVar11 + 1) {
          Base_String_String((String *)&local_238);
          GhidraSub(&(local_8), 0, 1) = 3;
          ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index(&local_258,uVar11);
          lVar5 = GetItemFilename((IPhotoAcquireItem *)&local_238,in_stack_fffffd54,
                                  (String *)in_stack_fffffd58);
          if (lVar5 < 0) goto LAB_1003b6ca;
          GhidraSub(&(local_8), 0, 1) = 4;
          local_23c = (_tagpropertykey *)0x0;
          HVar6 = CoCreateInstance((IID *)&_CLSID_InMemoryPropertyStore,(LPUNKNOWN)0x0,1,
                                   (IID *)&__GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,&local_23c);
          if (HVar6 < 0) {
LAB_1003b86d:
            pIVar10 = local_238;
          }
          else {
            ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index(&local_258,uVar11);
            lVar5 = MergeAndAddTags((IPhotoAcquireItem *)in_stack_fffffd54,
                                    (IPropertyStore *)in_stack_fffffd58);
            pIVar10 = local_238;
            if (lVar5 < 0) goto LAB_1003b86d;
            if (*(int *)&local_240->field_0x38 != 0) {
              local_234 = (_tagpropertykey *)0x0;
              local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),5);
              in_stack_fffffd54 = (_tagpropertykey *)0x0;
              HVar6 = SHCreateStreamOnFileEx
                                ((LPCWSTR)local_238,0x20,0x80,0,(IStream *)0x0,
                                 (IStream **)&local_234);
              if (-1 < HVar6) {
                local_260 = local_23c;
                local_248 = local_234;
                pPVar7 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index(&local_258,uVar11);
                in_stack_fffffd54 = (_tagpropertykey *)0x0;
                CallPlugins(local_240,0,*(IPhotoAcquireItem **)pPVar7,(IStream *)local_248,
                            (ushort *)0x0,(IPropertyStore *)local_260);
              }
              GhidraSub(&(local_8), 0, 1) = 4;
              ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                        ((CComPtrBase_IPhotoAcquisitionWizard *)&local_234);
            }
            in_stack_fffffd58 = (IPhotoAcquireSource *)0x1003b85b;
            bVar4 = AcquisitionHelpers_IsTransferFlagSet(in_stack_fffffd5c,in_stack_fffffd60);
            if (!bVar4) {
              in_stack_fffffd54 = local_23c;
              in_stack_fffffd58 = pIVar10;
              WritePostAcquirePropertiesToFinalFile
                        (this_00,(IPropertyStore *)local_23c,(ushort *)pIVar10);
            }
          }
          ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                    ((CComPtrBase_IPhotoAcquisitionWizard *)&local_23c);
          ATL_CStringData_Release((CStringData *)(pIVar10 + -0x10));
          iVar9 = extraout_ECX_01;
        }
        GhidraSub(&(local_274), 0, 4) = 0;
        GhidraSub(&(local_274), 4, 4) = 0;
        GhidraSub(&(local_274), 8, 4) = 0;
        GhidraSub(&(local_274), 12, 4) = 0;
        GhidraSub(&(local_8), 0, 1) = 6;
        for (uVar11 = 0; pPVar3 = local_240, uVar1 = GhidraSub(&(local_274), 4, 4),
            uVar11 < (uint)GhidraSub(&(local_258), 4, 4); uVar11 = uVar11 + 1) {
          local_220 = 0;
          memset(local_21e,0,0x206);
          pPVar7 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index(&local_258,uVar11);
          pPVar3 = local_240;
          lVar5 = SaveItemToDisk(local_240,local_244,*(IPhotoAcquireItem **)pPVar7,
                                 (uint)(uVar11 == 0),&local_220,(uint)pPVar7);
          if (lVar5 < 0) goto LAB_1003b6ca;
          pPVar7 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index(&local_258,uVar11);
          CallPlugins(pPVar3,1,*(IPhotoAcquireItem **)pPVar7,(IStream *)0x0,&local_220,
                      (IPropertyStore *)0x0);
          ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index(&local_258,uVar11);
          puVar12 = (ushort *)0x1003b944;
          UpdateFiletimes((IPhotoAcquireItem *)in_stack_fffffd54,(ushort *)in_stack_fffffd58);
          puVar14 = (ushort *)0x1003b954;
          bVar4 = AcquisitionHelpers_IsTransferFlagSet(in_stack_fffffd5c,in_stack_fffffd60);
          if (bVar4) {
            puVar14 = &local_220;
            in_stack_fffffd54 = (_tagpropertykey *)0x1003b966;
            PrePopulateThumbnail(pPVar3,puVar14);
          }
          lVar5 = SetFileAttributesWithRetry
                            (puVar12,(ulong)in_stack_fffffd54,(ulong)puVar14,
                             (ulong)in_stack_fffffd5c,in_stack_fffffd60);
          if (lVar5 < 0) goto LAB_1003b6ca;
          puVar8 = (undefined4 *)Base_String_String((String *)&local_248,&local_220);
          GhidraSub(&(local_8), 0, 1) = 7;
          ATL__CAtlArray_Base_String_ATL_CElementTraits_Base_String__Add
                    (&local_274,(ushort *)*puVar8);
          ATL_CStringData_Release((CStringData *)&local_248[-1].fmtid.Data2);
          in_stack_fffffd54 = (_tagpropertykey *)0x1003b9be;
          in_stack_fffffd58 = local_244;
          ATL__CComQIPtr_IPhotoAcquireDuplicateTrackingSession_struct_s_GUID_const_GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389__CComQIPtr_IPhotoAcquireDuplicateTrackingSession_struct_s_GUID_const_GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389((CComQIPtr_IPhotoAcquireDuplicateTrackingSession_struct_s_GUID_const_GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389
                      *)&local_234,(IUnknown *)local_244);
          p_Var13 = local_234;
          GhidraSub(&(local_8), 0, 1) = 8;
          if (local_234 != (_tagpropertykey *)0x0) {
            local_260 = *(_tagpropertykey **)((local_234->fmtid).Data1 + 0xc);
            pPVar7 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index(&local_258,uVar11);
            p_Var2 = local_260;
            in_stack_fffffd58 = *(IPhotoAcquireSource **)pPVar7;
            ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)p_Var13,(uint)in_stack_fffffd58);
            ((code)p_Var2)();
            in_stack_fffffd54 = p_Var13;
          }
          GhidraSub(&(local_8), 0, 1) = 6;
          ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                    ((CComPtrBase_IPhotoAcquisitionWizard *)&local_234);
          iVar9 = extraout_ECX_02;
        }
        local_248 = *(_tagpropertykey **)&local_240->field_0x28;
        bVar4 = ATL__CAtlArray_Base_String_ATL_CElementTraits_Base_String__SetCount
                          ((CAtlArray_Base_String_ATL_CElementTraits_Base_String *)
                           ((int)&local_240->field_0x20 + 4),
                           (int)local_248 + GhidraSub(&(local_274), 4, 4),iVar9);
        if (!bVar4) {
          ATL__BaseAtlThrow(-0x7ff8fff2);
        }
        local_248 = (_tagpropertykey *)(*(int *)((int)&pPVar3->field_0x20 + 4) + (int)local_248 * 4)
        ;
        for (uVar11 = 0; uVar11 < (uint)uVar1; uVar11 = uVar11 + 1) {
          ATL__CSimpleStringT_unsigned_short_0__operator_assign((CSimpleStringT_unsigned_short_0 *)
                     ((local_248->fmtid).Data4 + uVar11 * 4 + -8),
                     (CSimpleStringT_unsigned_short_0 *)(GhidraSub(&(local_274), 0, 4) + uVar11 * 4));
        }
        ATL__CAtlArray_Base_String_ATL_CElementTraits_Base_String__dtor_CAtlArray_Base_String_ATL_CElementTraits_Base_String(&local_274);
      }
      local_8 = 1;
      lVar5 = FUN_1003bac5(1,(String *)in_stack_fffffd58);
      return lVar5;
    }
    lVar5 = local_25c;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar5);
}

// ==========================================================================
// InitializeSession
// Address: 1003be06   Size: 159 bytes
// Mangled: ?InitializeSession@PhotoAcquireInternal@@AAEJPAUHWND__@@PAUIPhotoAcquireProgressCB@@PAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: long __thiscall PhotoAcquireInternal_InitializeSession(struct HWND__ *,struct
   IPhotoAcquireProgressCB *,struct IPhotoAcquireSource *) */

long __thiscall
PhotoAcquireInternal_InitializeSession
          (PhotoAcquireInternal *self,HWND__ *param_1,IPhotoAcquireProgressCB *param_2,
          IPhotoAcquireSource *param_3)

{
  code *pcVar1;
  int iVar2;
  IPhotoAcquireSource *extraout_ECX;
  PhotoAcquireInternal *pPVar3;
  IPhotoAcquireProgressCB2 **ppIVar4;
  undefined4 *puVar5;
  IUnknown **in_stack_ffffffdc;
  IUnknown *in_stack_ffffffe0;
  undefined4 local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x1003be12;
  if (*(int *)&self->field_0x18 != 0) {
    ATL_AtlComPtrAssign(in_stack_ffffffdc,in_stack_ffffffe0);
  }
  if (*(int *)(self->pad_0x10 + 4) != 0) {
    ATL_AtlComPtrAssign(in_stack_ffffffdc,in_stack_ffffffe0);
  }
  local_14[0] = 0;
  local_8 = 0;
  pcVar1 = (code *)**(undefined4 **)self->pad_0x0;
  puVar5 = local_14;
  ppIVar4 = (IPhotoAcquireProgressCB2 **)&__GUID_00f2f5f8_9840_4db2_be88_cd20f62a9efb;
  pPVar3 = self;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)self,0x1000b4c0);
  iVar2 = (*pcVar1)(pPVar3,ppIVar4,puVar5);
  if (-1 < iVar2) {
    iVar2 = DefaultPhotoAcquireProgressCB_CreateInstance
                      ((IPhotoAcquireProgressCB *)param_1,extraout_ECX,(HWND__ *)&self->field_0x18,
                       (IPhotoProgressDialogCancelCB *)pPVar3,ppIVar4);
    if (-1 < iVar2) {
      iVar2 = PathnameFromTemplate_CreateInstance((IPathnameFromTemplate **)pPVar3);
    }
  }
  CoCreateInstance((IID *)&_CLSID_LocalThumbnailCache,(LPUNKNOWN)0x0,0x15,
                   (IID *)&__GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                   (LPVOID *)(self->pad_0x40 + 4));
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)local_14);
  return iVar2;
}

// ==========================================================================
// ConstructErrorString
// Address: 1003beab   Size: 260 bytes
// Mangled: ?ConstructErrorString@PhotoAcquireInternal@@AAEJJPAUIPhotoAcquireItem@@IIPAVString@Base@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* private: long __thiscall PhotoAcquireInternal_ConstructErrorString(long,struct IPhotoAcquireItem
   *,unsigned int,unsigned int,class String *) */

long __thiscall
PhotoAcquireInternal_ConstructErrorString
          (PhotoAcquireInternal *self,long param_1,IPhotoAcquireItem *param_2,uint param_3,
          uint param_4,String *param_5)

{
  code *pcVar1;
  DWORD DVar2;
  long lVar3;
  PhotoAcquireInternal *extraout_ECX;
  PhotoAcquireInternal *this_00;
  CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *this_01;
  int local_20;
  BSTR local_1c;
  HLOCAL local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x1c;
  local_1c = (BSTR)0x0;
  local_8 = 1;
  if ((param_4 != 0) && (self = (PhotoAcquireInternal *)0x0, param_2 != (IPhotoAcquireItem *)0x0)) {
    pcVar1 = *(code **)(*(int *)param_2 + 0xc);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_2,(uint)&local_1c);
    (*pcVar1)();
    self = extraout_ECX;
  }
  local_18[0] = (HLOCAL)0x0;
  GhidraSub(&(local_8), 0, 1) = 2;
  if (param_1 != -0x7fffbffb) {
    DVar2 = FormatMessageW(0x1300,(LPCVOID)0x0,param_1,0x400,(LPWSTR)local_18,0,(va_list *)0x0);
    self = this_00;
    if (DVar2 != 0) {
      if ((local_1c == (BSTR)0x0) || (*local_1c == L'\0')) {
        ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Format((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                *)this_00,(uint)param_5,param_3,local_18[0]);
      }
      else {
        ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Format((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                *)this_00,(uint)param_5,param_4,local_1c,local_18[0]);
      }
      goto LAB_1003bf98;
    }
  }
  Base_ResourceStringFormat_ResourceStringFormat
            ((ResourceStringFormat *)self,(uint)&local_20,0x12d,param_1);
  GhidraSub(&(local_8), 0, 1) = 3;
  if ((local_1c == (BSTR)0x0) || (*local_1c == L'\0')) {
    ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Format(this_01,(uint)param_5,param_3,local_20);
  }
  else {
    ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Format(this_01,(uint)param_5,param_4,local_1c,local_20);
  }
  ATL_CStringData_Release((CStringData *)(local_20 + -0x10));
LAB_1003bf98:
  LocalFree(local_18[0]);
  local_18[0] = (HLOCAL)0x0;
  SysFreeString(local_1c);
  lVar3 = FUN_1003bfc7();
  return lVar3;
}

// ==========================================================================
// DisplayErrorMessage
// Address: 1003bfd7   Size: 191 bytes
// Mangled: ?DisplayErrorMessage@PhotoAcquireInternal@@AAEJJPAUIPhotoAcquireItem@@IIW4tagERROR_ADVISE_MESSAGE_TYPE@@PAW4tagERROR_ADVISE_RESULT@@_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: long __thiscall PhotoAcquireInternal_DisplayErrorMessage(long,struct IPhotoAcquireItem
   *,unsigned int,unsigned int,enum tagERROR_ADVISE_MESSAGE_TYPE,enum tagERROR_ADVISE_RESULT *,bool)
    */

long __thiscall
PhotoAcquireInternal_DisplayErrorMessage
          (PhotoAcquireInternal *self,long param_1,IPhotoAcquireItem *param_2,uint param_3,
          uint param_4,tagERROR_ADVISE_MESSAGE_TYPE param_5,tagERROR_ADVISE_RESULT *param_6,
          bool param_7)

{
  code *pcVar1;
  long lVar2;
  PhotoAcquireInternal *this_00;
  ItemData *pIVar3;
  int iVar4;
  tagERROR_ADVISE_RESULT *ptVar5;
  tagERROR_ADVISE_RESULT local_20;
  PhotoAcquireInternal *local_1c;
  int local_18;
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  local_8 = 0x1003bfe3;
  if (param_6 != (tagERROR_ADVISE_RESULT *)0x0) {
    *param_6 = 6;
  }
  local_1c = self;
  Base_String_String((String *)local_14);
  local_8 = 0;
  lVar2 = ConstructErrorString(this_00,param_1,param_2,param_3,param_4,(String *)local_14);
  if (-1 < lVar2) {
    local_18 = 0;
    pcVar1 = *(code **)(*(int *)*(ItemData **)&local_1c->field_0x18 + 0xc);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)&local_1c->field_0x18,(uint)&local_18);
    lVar2 = (*pcVar1)();
    if ((-1 < lVar2) && ((local_18 == 0 || (param_7)))) {
      local_20 = 6;
      pIVar3 = *(ItemData **)&local_1c->field_0x18;
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x50);
      ptVar5 = &local_20;
      iVar4 = local_14[0];
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,param_1);
      lVar2 = (*pcVar1)(pIVar3,param_1,iVar4,param_5,ptVar5);
      if ((-1 < lVar2) && (param_6 != (tagERROR_ADVISE_RESULT *)0x0)) {
        *param_6 = local_20;
      }
    }
  }
  ATL_CStringData_Release((CStringData *)(local_14[0] + -0x10));
  return lVar2;
}

// ==========================================================================
// Enumerate
// Address: 1003c09c   Size: 225 bytes
// Mangled: ?Enumerate@PhotoAcquireInternal@@AAEJPAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: long __thiscall PhotoAcquireInternal_Enumerate(struct IPhotoAcquireSource *) */

long __thiscall__PhotoAcquireInternal_Enumerate(PhotoAcquireInternal *self,IPhotoAcquireSource *param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  PhotoAcquireInternal *pPVar3;
  int iVar4;
  long lVar5;
  ItemData *pIVar6;
  IPhotoAcquireSource *pIVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  PhotoAcquireInternal *pPVar10;
  int *piVar11;
  undefined1 *puVar12;
  IPhotoAcquireProgressCB *in_stack_ffffffbc;
  undefined1 local_28 [4];
  undefined8 *local_24;
  ItemData *local_20;
  PhotoAcquireInternal *local_1c;
  int local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x24;
  local_8 = 0x1003c0a8;
  local_18[0] = 0;
  puVar1 = &self->field_0x18;
  local_24 = puVar1;
  local_1c = self;
  do {
    pcVar2 = *(code **)(*(int *)param_1 + 0x14);
    piVar11 = local_18;
    uVar8 = *(undefined4 *)puVar1;
    uVar9 = 0;
    pIVar7 = param_1;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,0);
    iVar4 = (*pcVar2)(pIVar7,uVar9,uVar8,piVar11);
    if (-1 < iVar4) {
      if (local_18[0] == 0) {
        local_8 = 0;
        local_20 = *(ItemData **)puVar1;
        lVar5 = -0x7fffbffc;
        pcVar2 = *(code **)(*(int *)local_20 + 0x50);
        Base_String_String((String *)&local_1c);
        GhidraSub(&(local_8), 0, 1) = 1;
        ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                     *)&local_1c,0x72);
        pPVar3 = local_1c;
        puVar12 = local_28;
        local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
        uVar9 = 3;
        uVar8 = 0x80070002;
        pIVar6 = local_20;
        pPVar10 = local_1c;
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_20,0x80070002);
        (*pcVar2)(pIVar6,uVar8,pPVar10,uVar9,puVar12);
        ATL_CStringData_Release((CStringData *)pPVar3[-1].pad_0x40);
      }
      else {
        lVar5 = AcquisitionHelpers_IsCancelled(in_stack_ffffffbc);
      }
      return lVar5;
    }
    if (iVar4 == -0x7fffbffc) {
      return -0x7fffbffc;
    }
    lVar5 = DisplayErrorMessage(local_1c,iVar4,(IPhotoAcquireItem *)0x0,0x130,0,1,
                                (tagERROR_ADVISE_RESULT *)&local_20,false);
    if (lVar5 < 0) {
      return iVar4;
    }
  } while (local_20 == (ItemData *)0x5);
  return iVar4;
}

// ==========================================================================
// Transfer
// Address: 1003c1a2   Size: 585 bytes
// Mangled: ?Transfer@PhotoAcquireInternal@@AAEJPAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: long __thiscall PhotoAcquireInternal_Transfer(struct IPhotoAcquireSource *) */

long __thiscall__PhotoAcquireInternal_Transfer(PhotoAcquireInternal *self,IPhotoAcquireSource *param_1)

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  PhotoAcquireInternal *this_00;
  PhotoAcquireInternal *this_01;
  ItemData *pIVar7;
  IPhotoAcquireSource *pIVar8;
  undefined4 uVar9;
  IPhotoAcquireItem *pIVar10;
  IPhotoAcquireItem **ppIVar11;
  uint uVar12;
  IPhotoAcquireSource *pIVar13;
  IPhotoAcquireProgressCB *in_stack_ffffffac;
  PrivateAutoPerfTrace local_44;
  tagERROR_ADVISE_RESULT local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  IPhotoAcquireItem *local_18;
  char local_11;
  uint local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x34;
  local_8 = 0x1003c1ae;
  WPP_PrivateAutoPerfTrace_PrivateAutoPerfTrace
            (&local_44,*(__uint64 *)(_WPP_GLOBAL_Control + 0x38),(_GUID *)self,3);
  local_8 = 0;
  uVar3 = AcquisitionHelpers_IsCancelled(in_stack_ffffffac);
  if (-1 < (int)uVar3) {
    pcVar1 = *(code **)(*(int *)*(ItemData **)&self->field_0x18 + 0x1c);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)&self->field_0x18,(uint)param_1);
    uVar3 = (*pcVar1)();
    if ((int)uVar3 < 0) {
      if (uVar3 != 0x80004004) {
        DisplayErrorMessage(self,uVar3,(IPhotoAcquireItem *)0x0,0x7b,0,3,
                            (tagERROR_ADVISE_RESULT *)0x0,false);
      }
    }
    else {
      local_24 = 0;
      pcVar1 = *(code **)(*(int *)param_1 + 0x18);
      pIVar13 = param_1;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,(uint)&local_24);
      uVar3 = (*pcVar1)();
      if ((int)uVar3 < 0) {
        if (uVar3 != 0x80004004) {
          DisplayErrorMessage(self,uVar3,(IPhotoAcquireItem *)0x0,0x7b,0,3,
                              (tagERROR_ADVISE_RESULT *)0x0,false);
        }
      }
      else {
        local_28 = 0;
        uVar3 = GetItemCountToTransfer(this_00,param_1,&local_28);
        if (-1 < (int)uVar3) {
          local_20 = 0;
          local_1c = 0;
          do {
            if (local_24 <= local_1c) break;
            local_18 = (IPhotoAcquireItem *)0x0;
            local_11 = '\0';
            local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
            pcVar1 = *(code **)(*(int *)param_1 + 0x1c);
            ppIVar11 = &local_18;
            pIVar8 = param_1;
            uVar3 = local_1c;
            ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,local_1c);
            uVar3 = (*pcVar1)(pIVar8,uVar3,ppIVar11);
            if ((-1 < (int)uVar3) && (bVar2 = ShouldTransferItem(this_01,local_18), bVar2)) {
              uVar3 = AcquisitionHelpers_IsCancelled((IPhotoAcquireProgressCB *)pIVar13);
              if ((int)uVar3 < 0) {
LAB_1003c315:
                if ((uVar3 != 0x80004004) &&
                   (lVar6 = DisplayErrorMessage(self,uVar3,local_18,300,0x131,0,&local_2c,false),
                   -1 < lVar6)) {
                  if ((local_2c == 3) || (local_2c == 4)) {
                    uVar3 = 0;
                  }
                  else {
                    if (local_2c == 5) {
                      local_11 = '\x01';
                      uVar3 = 0;
                      goto LAB_1003c367;
                    }
                    if (local_2c == 6) {
                      uVar3 = 0x80004004;
                    }
                  }
                }
              }
              else {
                pIVar7 = *(ItemData **)&self->field_0x18;
                pcVar1 = *(code **)(*(int *)pIVar7 + 0x28);
                iVar4 = MulDiv(local_20,100,local_28);
                uVar9 = 1;
                ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar7,1);
                uVar3 = (*pcVar1)(pIVar7,uVar9,iVar4);
                if ((int)uVar3 < 0) goto LAB_1003c315;
                pIVar7 = *(ItemData **)&self->field_0x18;
                pcVar1 = *(code **)(*(int *)pIVar7 + 0x20);
                uVar3 = local_1c;
                pIVar10 = local_18;
                ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar7,local_1c);
                uVar3 = (*pcVar1)(pIVar7,uVar3,pIVar10);
                if ((int)uVar3 < 0) goto LAB_1003c315;
                uVar3 = TransferItem(self,param_1,local_18);
                pIVar7 = *(ItemData **)&self->field_0x18;
                pcVar1 = *(code **)(*(int *)pIVar7 + 0x2c);
                uVar5 = local_1c;
                pIVar10 = local_18;
                uVar12 = uVar3;
                ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar7,local_1c);
                uVar5 = (*pcVar1)(pIVar7,uVar5,pIVar10,uVar12);
                if ((int)uVar3 < 0) goto LAB_1003c315;
                if ((int)uVar5 < 0) {
                  uVar3 = uVar5;
                  goto LAB_1003c315;
                }
              }
              local_20 = local_20 + 1;
            }
LAB_1003c367:
            local_8 = local_8 & 0xffffff00;
            ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                      ((CComPtrBase_IPhotoAcquisitionWizard *)&local_18);
            uVar5 = local_1c + 1;
            if (local_11 != '\0') {
              uVar5 = local_1c;
            }
            local_1c = uVar5;
          } while (-1 < (int)uVar3);
        }
      }
      pcVar1 = *(code **)(*(int *)*(ItemData **)&self->field_0x18 + 0x30);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)&self->field_0x18,uVar3);
      (*pcVar1)();
    }
  }
  WPP__PrivateAutoPerfTrace__dtor_PrivateAutoPerfTrace(&local_44);
  return uVar3;
}

// ==========================================================================
// DeleteItem
// Address: 1003c3f1   Size: 191 bytes
// Mangled: ?DeleteItem@PhotoAcquireInternal@@AAEJPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: long __thiscall PhotoAcquireInternal_DeleteItem(struct IPhotoAcquireItem *) */

long __thiscall__PhotoAcquireInternal_DeleteItem(PhotoAcquireInternal *self,IPhotoAcquireItem *param_1)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  PhysicalID *pPVar4;
  int iVar5;
  PhotoAcquireInternal *this_00;
  int iVar6;
  uint uVar7;
  IPhotoAcquireItem *in_stack_ffffffb4;
  CInterfaceArray_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
  *in_stack_ffffffb8;
  PrivateAutoPerfTrace local_3c;
  CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
  local_24;
  uint local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x2c;
  local_8 = 0x1003c3fd;
  WPP_PrivateAutoPerfTrace_PrivateAutoPerfTrace
            (&local_3c,*(__uint64 *)(_WPP_GLOBAL_Control + 0x38),(_GUID *)self,8);
  local_8 = 0;
  lVar3 = AcquisitionHelpers_IsCancelled((IPhotoAcquireProgressCB *)in_stack_ffffffb4);
  if (-1 < lVar3) {
    GhidraSub(&(local_24), 0, 4) = 0;
    GhidraSub(&(local_24), 4, 4) = 0;
    GhidraSub(&(local_24), 8, 4) = 0;
    GhidraSub(&(local_24), 12, 4) = 0;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
    lVar3 = CreateItemArray(in_stack_ffffffb4,in_stack_ffffffb8);
    if ((-1 < lVar3) && (GhidraSub(&(local_24), 4, 4) != 0)) {
      local_14 = GhidraSub(&(local_24), 4, 4) - 1;
      iVar6 = GhidraSub(&(local_24), 4, 4);
      do {
        uVar7 = local_14;
        pPVar4 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index(&local_24,local_14);
        bVar2 = ShouldDeleteSubItem(this_00,*(IPhotoAcquireItem **)pPVar4);
        if (bVar2) {
          pPVar4 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index(&local_24,uVar7);
          pcVar1 = *(code **)(*(int *)*(ItemData **)pPVar4 + 0x24);
          ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)pPVar4,(uint)in_stack_ffffffb4);
          iVar5 = (*pcVar1)();
          uVar7 = local_14;
          if (iVar5 < 0) {
            lVar3 = iVar5;
          }
        }
        local_14 = uVar7 - 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    ATL__CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30__dtor_CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30((CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
                *)&local_24);
  }
  WPP__PrivateAutoPerfTrace__dtor_PrivateAutoPerfTrace(&local_3c);
  return lVar3;
}

// ==========================================================================
// DeleteTransferredItems
// Address: 1003c4b6   Size: 524 bytes
// Mangled: ?DeleteTransferredItems@PhotoAcquireInternal@@AAEJPAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: long __thiscall PhotoAcquireInternal_DeleteTransferredItems(struct IPhotoAcquireSource
   *) */

long __thiscall
PhotoAcquireInternal_DeleteTransferredItems
          (PhotoAcquireInternal *self,IPhotoAcquireSource *param_1)

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  PhotoAcquireInternal *this_00;
  PhotoAcquireInternal *this_01;
  ItemData *pIVar6;
  IPhotoAcquireSource *pIVar7;
  IPhotoAcquireItem *pIVar8;
  IPhotoAcquireItem **ppIVar9;
  uint uVar10;
  IPhotoAcquireSource *pIVar11;
  IPhotoAcquireProgressCB *in_stack_ffffffac;
  PrivateAutoPerfTrace local_44;
  tagERROR_ADVISE_RESULT local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  IPhotoAcquireItem *local_18;
  char local_11;
  uint local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x34;
  local_8 = 0x1003c4c2;
  WPP_PrivateAutoPerfTrace_PrivateAutoPerfTrace
            (&local_44,*(__uint64 *)(_WPP_GLOBAL_Control + 0x38),(_GUID *)self,7);
  local_8 = 0;
  uVar3 = AcquisitionHelpers_IsCancelled(in_stack_ffffffac);
  if (-1 < (int)uVar3) {
    pcVar1 = *(code **)(*(int *)*(ItemData **)&self->field_0x18 + 0x34);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)&self->field_0x18,(uint)param_1);
    uVar3 = (*pcVar1)();
    if (-1 < (int)uVar3) {
      local_24 = 0;
      pcVar1 = *(code **)(*(int *)param_1 + 0x18);
      pIVar11 = param_1;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,(uint)&local_24);
      uVar3 = (*pcVar1)();
      if (-1 < (int)uVar3) {
        local_28 = 0;
        uVar3 = GetItemCountToDelete(this_00,param_1,&local_28);
        if (-1 < (int)uVar3) {
          local_20 = 1;
          local_1c = 0;
          do {
            if (local_24 <= local_1c) break;
            local_18 = (IPhotoAcquireItem *)0x0;
            local_11 = '\0';
            local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
            pcVar1 = *(code **)(*(int *)param_1 + 0x1c);
            ppIVar9 = &local_18;
            pIVar7 = param_1;
            uVar3 = local_1c;
            ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,local_1c);
            uVar3 = (*pcVar1)(pIVar7,uVar3,ppIVar9);
            if (-1 < (int)uVar3) {
              bVar2 = ShouldDeleteItem(this_01,local_18);
              if (bVar2) {
                uVar3 = AcquisitionHelpers_IsCancelled((IPhotoAcquireProgressCB *)pIVar11);
                if ((int)uVar3 < 0) {
LAB_1003c627:
                  if (uVar3 != 0x80004004) {
                    lVar5 = DisplayErrorMessage(self,uVar3,local_18,0x73,0x82,0,&local_2c,false);
                    if (-1 < lVar5) {
                      if ((local_2c == 3) || (local_2c == 4)) {
                        uVar3 = 0;
                      }
                      else {
                        if (local_2c == 5) {
                          local_11 = '\x01';
                          uVar3 = 0;
                          goto LAB_1003c676;
                        }
                        if (local_2c == 6) {
                          uVar3 = 0x80004004;
                        }
                      }
                    }
                  }
                }
                else {
                  pIVar6 = *(ItemData **)&self->field_0x18;
                  pcVar1 = *(code **)(*(int *)pIVar6 + 0x3c);
                  uVar3 = MulDiv(local_20,100,local_28);
                  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar6,uVar3);
                  uVar3 = (*pcVar1)();
                  if ((int)uVar3 < 0) goto LAB_1003c627;
                  pIVar6 = *(ItemData **)&self->field_0x18;
                  pcVar1 = *(code **)(*(int *)pIVar6 + 0x38);
                  uVar3 = local_1c;
                  pIVar8 = local_18;
                  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar6,local_1c);
                  uVar3 = (*pcVar1)(pIVar6,uVar3,pIVar8);
                  if ((int)uVar3 < 0) goto LAB_1003c627;
                  uVar3 = DeleteItem(self,local_18);
                  pIVar6 = *(ItemData **)&self->field_0x18;
                  pcVar1 = *(code **)(*(int *)pIVar6 + 0x40);
                  uVar4 = local_1c;
                  pIVar8 = local_18;
                  uVar10 = uVar3;
                  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar6,local_1c);
                  uVar4 = (*pcVar1)(pIVar6,uVar4,pIVar8,uVar10);
                  if ((int)uVar3 < 0) goto LAB_1003c627;
                  if ((int)uVar4 < 0) {
                    uVar3 = uVar4;
                    goto LAB_1003c627;
                  }
                }
                local_20 = local_20 + 1;
              }
            }
LAB_1003c676:
            local_8 = local_8 & 0xffffff00;
            ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                      ((CComPtrBase_IPhotoAcquisitionWizard *)&local_18);
            uVar4 = local_1c + 1;
            if (local_11 != '\0') {
              uVar4 = local_1c;
            }
            local_1c = uVar4;
          } while (-1 < (int)uVar3);
        }
      }
      pcVar1 = *(code **)(*(int *)*(ItemData **)&self->field_0x18 + 0x44);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)&self->field_0x18,uVar3);
      (*pcVar1)();
    }
  }
  WPP__PrivateAutoPerfTrace__dtor_PrivateAutoPerfTrace(&local_44);
  return uVar3;
}

// ==========================================================================
// DeleteFileWithRetry
// Address: 1003c6c8   Size: 122 bytes
// Mangled: ?DeleteFileWithRetry@PhotoAcquireInternal@@CGJPBGKI@Z
// ==========================================================================
/* private: static long __stdcall PhotoAcquireInternal_DeleteFileWithRetry(unsigned short const
   *,unsigned long,unsigned int) */

long PhotoAcquireInternal_DeleteFileWithRetry(ushort *param_1,ulong param_2,uint param_3)

{
  DWORD DVar1;
  ushort *puVar2;
  LPCWSTR in_ECX;
  DWORD in_EDX;
  long lVar3;
  ushort *unaff_EDI;
  ushort *puVar4;
  
  lVar3 = 0;
  DVar1 = GetFileAttributesW(in_ECX);
  SetFileAttributesW(in_ECX,DVar1 & 0xfffffffe);
  puVar4 = (ushort *)0x0;
  puVar2 = (ushort *)0x1;
  if ((ushort *)0x1 < param_1) {
    puVar2 = param_1;
  }
  if (puVar2 != (ushort *)0x0) {
    do {
      lVar3 = AcquisitionHelpers_DeleteFileWrapper(unaff_EDI);
      if ((lVar3 != -0x7ff8fffb) && (lVar3 != -0x7ff8ffe0)) {
        if (lVar3 < 0) {
          return lVar3;
        }
        SHChangeNotify(4,5,in_ECX,(LPCVOID)0x0);
        return lVar3;
      }
      Sleep(in_EDX);
      puVar4 = (ushort *)((int)puVar4 + 1);
    } while (puVar4 < puVar2);
  }
  return lVar3;
}

// ==========================================================================
// MoveFileWithRetry
// Address: 1003c7dd   Size: 166 bytes
// Mangled: ?MoveFileWithRetry@PhotoAcquireInternal@@CGJPBG0KI_N@Z
// ==========================================================================
/* private: static long __stdcall PhotoAcquireInternal_MoveFileWithRetry(unsigned short const
   *,unsigned short const *,unsigned long,unsigned int,bool) */

long PhotoAcquireInternal_MoveFileWithRetry
               (ushort *param_1,ushort *param_2,ulong param_3,uint param_4,bool param_5)

{
  BOOL BVar1;
  DWORD DVar2;
  LPCWSTR in_ECX;
  LPWSTR in_EDX;
  uint uVar3;
  ushort *unaff_EDI;
  uint local_8;
  
  local_8 = 0;
  do {
    BVar1 = MoveFileExW(in_ECX,in_EDX,3);
    if (BVar1 != 0) {
      uVar3 = 0;
      goto LAB_1003c86d;
    }
    DVar2 = GetLastError();
    uVar3 = DVar2 & 0xffff | 0x80070000;
    if (uVar3 == 0x80071770) {
      uVar3 = 0;
      BVar1 = CopyFileExW(in_ECX,in_EDX,(LPPROGRESS_ROUTINE)0x0,(LPVOID)0x0,(LPBOOL)0x0,8);
      if (BVar1 != 0) {
        AcquisitionHelpers_DeleteFileWrapper(unaff_EDI);
        goto LAB_1003c86d;
      }
      DVar2 = GetLastError();
      uVar3 = DVar2 & 0xffff | 0x80070000;
    }
    if ((uVar3 != 0x80070005) && (uVar3 != 0x80070020)) break;
    Sleep(500);
    local_8 = local_8 + 1;
  } while (local_8 < 10);
  if (-1 < (int)uVar3) {
LAB_1003c86d:
    if ((char)param_3 != '\0') {
      ResetFileSecurityAfterMoveOperation(in_EDX);
    }
  }
  return uVar3;
}

// ==========================================================================
// SetFileAttributesWithRetry
// Address: 1003c889   Size: 133 bytes
// Mangled: ?SetFileAttributesWithRetry@PhotoAcquireInternal@@CGJPBGKKKI@Z
// ==========================================================================
/* private: static long __stdcall PhotoAcquireInternal_SetFileAttributesWithRetry(unsigned short
   const *,unsigned long,unsigned long,unsigned long,unsigned int) */

long PhotoAcquireInternal_SetFileAttributesWithRetry
               (ushort *param_1,ulong param_2,ulong param_3,ulong param_4,uint param_5)

{
  DWORD DVar1;
  DWORD DVar2;
  BOOL BVar3;
  LPCWSTR in_ECX;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0;
  while( true ) {
    uVar4 = 0;
    DVar1 = GetFileAttributesW(in_ECX);
    if (DVar1 == 0xffffffff) {
      DVar2 = GetLastError();
      uVar4 = DVar2 & 0xffff | 0x80070000;
    }
    if (-1 < (int)uVar4) {
      uVar4 = 0;
      BVar3 = SetFileAttributesW(in_ECX,DVar1 & 0xffffdffd);
      if (BVar3 == 0) {
        DVar1 = GetLastError();
        uVar4 = DVar1 & 0xffff | 0x80070000;
      }
    }
    if ((uVar4 != 0x80070005) && (uVar4 != 0x80070020)) break;
    Sleep(500);
    uVar5 = uVar5 + 1;
    if (9 < uVar5) {
      return uVar4;
    }
  }
  return uVar4;
}

// ==========================================================================
// CleanUpItem
// Address: 1003c914   Size: 227 bytes
// Mangled: ?CleanUpItem@PhotoAcquireInternal@@AAEJPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: long __thiscall PhotoAcquireInternal_CleanUpItem(struct IPhotoAcquireItem *) */

long __thiscall__PhotoAcquireInternal_CleanUpItem(PhotoAcquireInternal *self,IPhotoAcquireItem *param_1)

{
  code *pcVar1;
  int iVar2;
  IPhotoAcquireItem *pIVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  short *psVar7;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined2 local_38;
  undefined2 local_36;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  short local_28 [4];
  ushort *local_20;
  undefined4 uStack_1c;
  PhotoAcquireInternal *local_18;
  long local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x38;
  local_28[0] = 0;
  local_28[1] = 0;
  local_14 = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  local_20 = (ushort *)0x0;
  uStack_1c = 0;
  local_8 = 0;
  pcVar1 = *(code **)(*(int *)param_1 + 0x14);
  psVar7 = local_28;
  puVar6 = &_PKEY_PhotoAcquire_FinalFilename;
  pIVar3 = param_1;
  local_18 = self;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,0x10005a44);
  iVar2 = (*pcVar1)(pIVar3,puVar6,psVar7);
  if ((-1 < iVar2) && ((local_28[0] == 0x1f || (local_28[0] == 8)))) {
    CallPlugins(local_18,2,param_1,(IStream *)0x0,local_20,(IPropertyStore *)0x0);
    local_14 = DeleteFileWithRetry((ushort *)0xa,(ulong)pIVar3,(uint)puVar6);
    iVar2 = *(int *)param_1;
    local_38 = 1;
    local_36 = 0;
    local_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    puVar4 = &local_38;
    puVar6 = &_PKEY_PhotoAcquire_FinalFilename;
    pIVar3 = param_1;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,0x10005a44);
    (**(code **)(iVar2 + 0x18))(pIVar3,puVar6,puVar4);
  }
  uStack_44 = 0;
  uStack_3c = 0;
  puVar5 = &local_48;
  local_48 = 10;
  iVar2 = *(int *)param_1;
  puVar6 = &_PKEY_PhotoAcquire_TransferResult;
  local_40 = 0x80004004;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,0x10005a6c);
  (**(code **)(iVar2 + 0x18))(param_1,puVar6,puVar5);
  PropVariantClear((PROPVARIANT *)local_28);
  return local_14;
}

// ==========================================================================
// DeleteAllTargetFilesAndCleanUp
// Address: 1003c9fd   Size: 460 bytes
// Mangled: ?DeleteAllTargetFilesAndCleanUp@PhotoAcquireInternal@@AAEXPAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoAcquireInternal_DeleteAllTargetFilesAndCleanUp(struct
   IPhotoAcquireSource *) */

void __thiscall
PhotoAcquireInternal_DeleteAllTargetFilesAndCleanUp
          (PhotoAcquireInternal *self,IPhotoAcquireSource *param_1)

{
  code *pcVar1;
  PhotoAcquireInternal *pPVar2;
  PhotoAcquireInternal *pPVar3;
  int iVar4;
  long lVar5;
  PhysicalID *pPVar6;
  int iVar7;
  int extraout_ECX;
  uint uVar8;
  BSTR pOVar9;
  ItemData *pIVar10;
  IPhotoAcquireSource *pIVar11;
  BSTR *ppOVar12;
  BSTR pOVar13;
  undefined4 *puVar14;
  IPhotoAcquireSource *pIVar15;
  CInterfaceArray_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
  *pCVar16;
  CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
  local_3c;
  long local_2c;
  int local_28;
  ItemData *local_24;
  BSTR local_20;
  BSTR local_1c;
  undefined4 local_18;
  PhotoAcquireInternal *local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x2c;
  local_8 = 0x1003ca09;
  local_2c = 0;
  local_20 = (BSTR)0x0;
  pcVar1 = *(code **)(*(int *)param_1 + 0x18);
  pCVar16 = (CInterfaceArray_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
             *)&local_20;
  pIVar15 = param_1;
  local_14 = self;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,(uint)pCVar16);
  iVar4 = (*pcVar1)();
  if ((-1 < iVar4) && (local_1c = (BSTR)0x0, local_20 != (BSTR)0x0)) {
    do {
      pOVar9 = local_1c;
      local_18 = 0;
      local_8 = 0;
      pcVar1 = *(code **)(*(int *)param_1 + 0x1c);
      puVar14 = &local_18;
      pIVar11 = param_1;
      pOVar13 = local_1c;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,(uint)local_1c);
      iVar4 = (*pcVar1)(pIVar11,pOVar13,puVar14);
      if (-1 < iVar4) {
        GhidraSub(&(local_3c), 0, 4) = 0;
        GhidraSub(&(local_3c), 4, 4) = 0;
        GhidraSub(&(local_3c), 8, 4) = 0;
        GhidraSub(&(local_3c), 12, 4) = 0;
        local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
        lVar5 = CreateItemArray((IPhotoAcquireItem *)pIVar15,pCVar16);
        if (-1 < lVar5) {
          uVar8 = 0;
          if (GhidraSub(&(local_3c), 4, 4) != 0) {
            do {
              pPVar6 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index(&local_3c,uVar8);
              lVar5 = CleanUpItem(self,*(IPhotoAcquireItem **)pPVar6);
              if (lVar5 < 0) {
                local_2c = lVar5;
              }
              else {
                ATL__CComQIPtr_IPhotoAcquireDuplicateTrackingSession_struct_s_GUID_const_GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389__CComQIPtr_IPhotoAcquireDuplicateTrackingSession_struct_s_GUID_const_GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389((CComQIPtr_IPhotoAcquireDuplicateTrackingSession_struct_s_GUID_const_GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389
                            *)&local_24,(IUnknown *)param_1);
                pIVar10 = local_24;
                GhidraSub(&(local_8), 0, 1) = 2;
                if (local_24 != (ItemData *)0x0) {
                  pcVar1 = *(code **)(*(int *)local_24 + 0x10);
                  pPVar6 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index(&local_3c,uVar8);
                  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar10,*(uint *)pPVar6);
                  (*pcVar1)();
                  self = local_14;
                }
                local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
                ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                          ((CComPtrBase_IPhotoAcquisitionWizard *)&local_24);
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < (uint)GhidraSub(&(local_3c), 4, 4));
          }
          pOVar9 = local_1c;
        }
        ATL__CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30__dtor_CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30((CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
                    *)&local_3c);
      }
      local_8 = 0xffffffff;
      ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                ((CComPtrBase_IPhotoAcquisitionWizard *)&local_18);
      local_1c = (BSTR)((int)pOVar9 + 1);
    } while (local_1c < local_20);
  }
  local_28 = 0;
  pcVar1 = *(code **)(*(int *)*(ItemData **)&self->field_0x18 + 0x58);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)&self->field_0x18,(uint)&local_28);
  iVar7 = (*pcVar1)();
  pPVar2 = local_14;
  iVar4 = local_28;
  pPVar3 = local_14;
  if (-1 < iVar7) {
    while( true ) {
      self = pPVar3;
      local_14 = self;
      if (iVar4 == 0) break;
      local_1c = (LPCWSTR)0x0;
      local_8 = 3;
      pIVar10 = *(ItemData **)&pPVar2->field_0x18;
      pcVar1 = *(code **)(*(int *)pIVar10 + 0x5c);
      ppOVar12 = &local_1c;
      uVar8 = iVar4 - 1;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar10,uVar8);
      iVar7 = (*pcVar1)(pIVar10,uVar8,ppOVar12);
      if (-1 < iVar7) {
        RemoveDirectoryW(local_1c);
      }
      local_8 = 0xffffffff;
      SysFreeString(local_1c);
      iVar4 = iVar4 + -1;
      pPVar3 = local_14;
    }
  }
  if (local_2c < 0) {
    DisplayErrorMessage(self,local_2c,(IPhotoAcquireItem *)0x0,0x77,0,3,
                        (tagERROR_ADVISE_RESULT *)0x0,true);
  }
  SHChangeNotify(0,0x1000,(LPCVOID)0x0,(LPCVOID)0x0);
  local_8 = 4;
  ATL__CAtlArray_Base_String_ATL_CElementTraits_Base_String__SetCount
            ((CAtlArray_Base_String_ATL_CElementTraits_Base_String *)
             ((int)&self->field_0x20 + 4),0,extraout_ECX);
  return;
}

// ==========================================================================
// CallPluginTransferComplete
// Address: 1003cbcf   Size: 102 bytes
// Mangled: ?CallPluginTransferComplete@PhotoAcquireInternal@@AAEXJ@Z
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* private: void __thiscall PhotoAcquireInternal_CallPluginTransferComplete(long) */

void __thiscall__PhotoAcquireInternal_CallPluginTransferComplete(PhotoAcquireInternal *self,long param_1)

{
  uint uVar1;
  code *pcVar2;
  ActivePlugin *pAVar3;
  uint local_20;
  void *local_14;
  
  uVar1 = *(uint *)&self->field_0x38;
  for (local_20 = 0; local_20 < uVar1; local_20 = local_20 + 1) {
    pAVar3 = ATL__CAtlArray_TransferPluginList_ActivePlugin_ATL_CElementTraits_TransferPluginList_ActivePlugin__operator_index((CAtlArray_TransferPluginList_ActivePlugin_ATL_CElementTraits_TransferPluginList_ActivePlugin
                           *)(self->pad_0x30 + 4),local_20);
    pcVar2 = *(code **)(*(int *)*(ItemData **)pAVar3 + 0x14);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)pAVar3,param_1);
    (*pcVar2)();
  }
  ExceptionList = local_14;
  return;
}

// ==========================================================================
// Acquire
// Address: 1003cc60   Size: 1066 bytes
// Mangled: ?Acquire@PhotoAcquireInternal@@UAGJPAUIPhotoAcquireSource@@HPAUHWND__@@PBGPAUIPhotoAcquireProgressCB@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall PhotoAcquireInternal_Acquire(struct IPhotoAcquireSource
   *,int,struct HWND__ *,unsigned short const *,struct IPhotoAcquireProgressCB *) */

long PhotoAcquireInternal_Acquire
               (PhotoAcquireInternal *self,IPhotoAcquireSource *param_2,int param_3,HWND__ *param_4,
               ushort *param_5,IPhotoAcquireProgressCB *param_6)

{
  code *pcVar1;
  bool bVar2;
  UINT uMode;
  ItemData *pIVar3;
  HANDLE pvVar4;
  int iVar5;
  HWND__ HVar6;
  long lVar7;
  byte extraout_var;
  PhotoAcquireInternal *this_00;
  PhotoAcquireInternal *this_01;
  ItemData *pIVar8;
  undefined4 uVar9;
  IPhotoAcquireSource *pIVar10;
  HWND__ HVar11;
  undefined *puVar12;
  undefined4 uVar13;
  ItemData **ppIVar14;
  undefined4 *puVar15;
  undefined1 *puVar16;
  _GUID *p_Var17;
  IPhotoAcquireProgressCB *pIVar18;
  ulong *in_stack_ffffff94;
  undefined4 local_5c;
  undefined4 uStack_58;
  ItemData *local_54;
  undefined4 uStack_50;
  HWND__ local_3c;
  HWND__ local_38;
  HWND__ local_34;
  HWND__ local_30;
  undefined4 local_2c;
  UINT local_28;
  ItemData *local_24;
  ItemData *local_20;
  ItemData *local_1c;
  uint local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x4c;
  if (param_2 == (IPhotoAcquireSource *)0x0) {
    return -0x7fffbffd;
  }
  local_24 = (ItemData *)&self[1].field_0x8;
  *(undefined4 *)local_24 = 0;
  local_8 = 0;
  ATL__CAtlArray_Base_String_ATL_CElementTraits_Base_String__SetCount
            ((CAtlArray_Base_String_ATL_CElementTraits_Base_String *)
             ((int)&self->field_0x20 + 4),0,(int)local_24);
  uMode = SetErrorMode(1);
  GhidraSub(&(local_8), 0, 1) = 1;
  GhidraSub(&(local_8), 1, 3) = 0;
  local_28 = uMode;
  pIVar3 = (ItemData *)InitializeSession(self,param_4,param_6,param_2);
  if ((int)pIVar3 < 0) goto LAB_1003d082;
  pvVar4 = GetCurrentThread();
  local_2c = 0;
  *(HANDLE *)local_24 = pvVar4;
  GhidraSub(&(local_8), 0, 1) = 2;
  pcVar1 = *(code **)(*(int *)param_2 + 0x28);
  puVar15 = &local_2c;
  pIVar18 = (IPhotoAcquireProgressCB *)&__GUID_625e2df8_6392_4cf0_9ad1_3cfa5f17775c;
  p_Var17 = (_GUID *)param_2;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_2,0x1000a860);
  iVar5 = (*pcVar1)(p_Var17,pIVar18,puVar15);
  if (-1 < iVar5) {
    SyncObjects_RegisterInterfaceInGit
              ((IUnknown *)((int)&self[1].field_0x8 + 4),p_Var17,(ulong *)pIVar18);
  }
  if (param_3 == 0) {
    local_34.unused = 0;
    local_30.unused = 0;
    GhidraSub(&(local_8), 0, 1) = 3;
    pIVar3 = (ItemData *)
             AcquisitionHelpers_CheckDeviceInUseAndRegister
                       ((IPhotoAcquireSource *)param_5,&local_34,*(ushort **)&self->field_0x18,
                        (MutexAndApplicationData *)p_Var17,pIVar18);
    GhidraSub(&(local_8), 0, 1) = 2;
    pIVar18 = (IPhotoAcquireProgressCB *)0x1003cd39;
    MutexAndApplicationData__dtor_MutexAndApplicationData((MutexAndApplicationData *)&local_34);
    if (-1 < (int)pIVar3) goto LAB_1003cd41;
LAB_1003d020:
  }
  else {
LAB_1003cd41:
    pIVar3 = (ItemData *)Enumerate(self,param_2);
    if ((int)pIVar3 < 0) goto LAB_1003d020;
    bVar2 = AcquisitionHelpers_IsTransferFlagSet((IPhotoAcquireSource *)p_Var17,(ulong)pIVar18);
    if ((!bVar2) && (HVar6.unused = GetSystemMetrics(0x43), HVar6.unused == 0)) {
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),4);
      local_3c.unused = HVar6.unused;
      local_38.unused = HVar6.unused;
      local_34.unused = HVar6.unused;
      local_30.unused = HVar6.unused;
      lVar7 = TransferPluginList_Enumerate((TransferPluginList *)&local_3c);
      if (-1 < lVar7) {
        pIVar3 = (ItemData *)
                 TransferPluginList_CoCreateAndInitializeEnabledPlugins
                           ((TransferPluginList *)&local_3c,param_2,
                            *(IPhotoAcquireProgressCB **)&self->field_0x18,
                            (CAtlArray_TransferPluginList_ActivePlugin_ATL_CElementTraits_TransferPluginList_ActivePlugin
                             *)(self->pad_0x30 + 4));
      }
      GhidraSub(&(local_8), 0, 1) = 2;
      if (local_3c.unused != 0) {
        o_free(local_3c.unused);
      }
    }
    if (param_3 == 0) {
      local_18[0] = 0;
      pcVar1 = *(code **)(*(int *)param_2 + 0x18);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_2,(uint)local_18);
      pIVar3 = (ItemData *)(*pcVar1)();
      if (-1 < (int)pIVar3) {
        if (local_18[0] != 0) {
          local_24 = (ItemData *)0x0;
          GhidraSub(&(local_8), 0, 1) = 5;
          pcVar1 = *(code **)(*(int *)param_2 + 0x20);
          ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_2,(uint)&local_24);
          pIVar3 = (ItemData *)(*pcVar1)();
          if (-1 < (int)pIVar3) {
            local_20 = (ItemData *)0x0;
            GhidraSub(&(local_8), 0, 1) = 6;
            pcVar1 = *(code **)(*(int *)local_24 + 0x38);
            ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_24,(uint)&local_20);
            pIVar3 = (ItemData *)(*pcVar1)();
            if (-1 < (int)pIVar3) {
              local_30.unused = 0;
              uStack_58 = 0;
              uStack_50 = 0;
              local_5c = 0x1f;
              local_54 = local_20;
              do {
                if (local_18[0] <= (uint)local_30.unused) break;
                local_1c = (ItemData *)0x0;
                GhidraSub(&(local_8), 0, 1) = 7;
                pcVar1 = *(code **)(*(int *)param_2 + 0x1c);
                ppIVar14 = &local_1c;
                pIVar10 = param_2;
                HVar6.unused = local_30.unused;
                ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_2,local_30.unused);
                pIVar3 = (ItemData *)(*pcVar1)(pIVar10,HVar6.unused,ppIVar14);
                if (-1 < (int)pIVar3) {
                  pcVar1 = *(code **)(*(int *)local_1c + 0x18);
                  puVar15 = &local_5c;
                  puVar12 = &_PKEY_PhotoAcquire_GroupTag;
                  pIVar3 = local_1c;
                  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_1c,0x10005a58);
                  pIVar3 = (ItemData *)(*pcVar1)(pIVar3,puVar12,puVar15);
                }
                ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                          ((CComPtrBase_IPhotoAcquisitionWizard *)&local_1c);
                local_30.unused = local_30.unused + 1;
              } while (-1 < (int)pIVar3);
              uMode = local_28;
            }
            SysFreeString((BSTR)local_20);
          }
          GhidraSub(&(local_8), 0, 1) = 2;
          ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                    ((CComPtrBase_IPhotoAcquisitionWizard *)&local_24);
          goto LAB_1003ceca;
        }
        goto LAB_1003ced2;
      }
      goto LAB_1003d020;
    }
LAB_1003ceca:
    if ((int)pIVar3 < 0) goto LAB_1003d020;
LAB_1003ced2:
    pIVar3 = (ItemData *)Transfer(self,param_2);
    local_1c = pIVar3;
    if (-1 < (int)pIVar3) {
      local_30.unused = 0;
      pcVar1 = *(code **)(*(int *)*(ItemData **)&self->field_0x18 + 0x4c);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)&self->field_0x18,(uint)&local_30);
      pIVar3 = (ItemData *)(*pcVar1)();
      if (-1 < (int)pIVar3) {
        if (local_30.unused != 0) {
          pIVar3 = (ItemData *)DeleteTransferredItems(self,param_2);
        }
        local_24 = pIVar3;
        if (-1 < (int)pIVar3) {
          PlaySoundW((LPCWSTR)0x4453,(HMODULE)0x0,0x110001);
          if (param_4 == (HWND__ *)0x0) {
            if (*(int *)&self[1].field_0x18 != 0) {
              ShowSkippedItemsMessage(this_00);
            }
            pIVar3 = local_24;
            if (*(int *)&self->field_0x28 == 0) goto LAB_1003d020;
            PrepareAndDisplayPostAcquisitionFolder(self,param_2);
          }
          pIVar3 = local_24;
          goto LAB_1003d023;
        }
      }
      goto LAB_1003d020;
    }
    if ((pIVar3 == (ItemData *)0x80004004) && (*(int *)&self->field_0x28 != 0)) {
      local_20 = *(ItemData **)&self->field_0x18;
      local_24 = *(ItemData **)(*(int *)local_20 + 0x50);
      Base_String_String((String *)&local_30);
      GhidraSub(&(local_8), 0, 1) = 9;
      ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                     *)&local_30,0x74);
      HVar6.unused = local_30.unused;
      puVar16 = self[1].pad_0x10 + 4;
      GhidraSub(&(local_8), 0, 1) = 10;
      uVar13 = 2;
      uVar9 = 0;
      pIVar8 = local_20;
      HVar11.unused = local_30.unused;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_20,0);
      ((code)local_24)(pIVar8,uVar9,HVar11.unused,uVar13,puVar16);
      GhidraSub(&(local_30), 0, 1) = (String)(extraout_var >> 7 ^ 1);
      GhidraSub(&(local_30), 1, 3) = 0;
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),8);
      ATL_CStringData_Release((CStringData *)(HVar6.unused - 0x10));
      if ((GhidraSub(&(local_30), 0, 1) != (String)0x0) && (*(int *)(self[1].pad_0x10 + 4) == 0)) {
        DeleteAllTargetFilesAndCleanUp(self,param_2);
      }
      GhidraSub(&(local_8), 0, 1) = 2;
      GhidraSub(&(local_8), 1, 3) = 0;
      uMode = local_28;
    }
  }
LAB_1003d023:
  CallPluginTransferComplete(self,(long)pIVar3);
  if (((pIVar3 == (ItemData *)0x80004004) && (*(int *)(self[1].pad_0x10 + 4) == 1)) &&
     (param_4 == (HWND__ *)0x0)) {
    if (*(int *)&self[1].field_0x18 != 0) {
      ShowSkippedItemsMessage(this_01);
    }
    if (*(int *)&self->field_0x28 != 0) {
      PrepareAndDisplayPostAcquisitionFolder(self,param_2);
    }
  }
  pcVar1 = *(code **)(*(int *)*(ItemData **)&self->field_0x18 + 0x48);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)&self->field_0x18,(uint)pIVar3);
  (*pcVar1)();
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)&local_2c);
  local_24 = (ItemData *)&self[1].field_0x8;
LAB_1003d082:
  if (*(int *)((int)&self[1].field_0x8 + 4) != 0) {
    SyncObjects_SafeRevokeInterfaceFromGit(in_stack_ffffff94);
  }
  *(undefined4 *)local_24 = 0;
  SetErrorMode(uMode);
  return (long)pIVar3;
}

// ==========================================================================
// LaunchSearchFolderNotIndexed
// Address: 1003d0b7   Size: 1336 bytes
// Mangled: ?LaunchSearchFolderNotIndexed@PhotoAcquireInternal@@AAEJKPAPAU_ITEMIDLIST_ABSOLUTE@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: long __thiscall PhotoAcquireInternal_LaunchSearchFolderNotIndexed(unsigned long,struct
   _ITEMIDLIST_ABSOLUTE * *) */

long __thiscall
PhotoAcquireInternal_LaunchSearchFolderNotIndexed
          (PhotoAcquireInternal *self,ulong param_1,_ITEMIDLIST_ABSOLUTE **param_2)

{
  code *pcVar1;
  ULONG UVar2;
  UINT UVar3;
  BOOL BVar4;
  HRESULT HVar5;
  int iVar6;
  undefined4 *puVar7;
  ItemData *pIVar8;
  wchar_t *riid;
  undefined *puVar9;
  undefined4 *puVar10;
  void **ppvVar11;
  ItemData **ppIVar12;
  undefined4 uVar13;
  IWebBrowser2 *in_stack_fffffee8;
  _ITEMIDLIST_ABSOLUTE **pp_Var14;
  IID *pIVar15;
  MSG local_ec;
  VARIANTARG local_d0;
  void *local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  DWORD local_b0;
  int local_ac;
  IUnknown *local_a8;
  ItemData *local_a4;
  ItemData *local_a0;
  LPCITEMIDLIST local_9c;
  ItemData *local_98;
  ItemData *local_94;
  IID local_90;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_5c [5];
  undefined4 local_48;
  ItemData *local_30;
  ItemData *local_2c [9];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xdc;
  local_8 = 0x1003d0c6;
  memset(&local_90,0,0x7c);
  local_9c = (LPCITEMIDLIST)0x0;
  Base_String_String((String *)&local_ac);
  local_8 = 0;
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)&local_ac,0x518);
  local_8 = 0;
  local_94 = (ItemData *)0x0;
  local_90.Data2 = (undefined2)local_ac;
  local_90.Data3 = GhidraSub(&(local_ac), 2, 2);
  local_90.Data4[0] = 'X';
  local_90.Data4[1] = '\x0e';
  local_90.Data4[2] = 'i';
  local_90.Data4[3] = 0xb3;
  local_90.Data4[4] = 'a';
  local_90.Data4[5] = 0xe9;
  local_90.Data4[6] = ';';
  local_90.Data4[7] = 'B';
  uStack_80 = 0x6e3887b6;
  uStack_7c = 0x3932d8bf;
  local_6c = 3;
  local_68 = 0x10;
  puVar10 = &_PKEY_ItemFolderPathDisplayNarrow;
  puVar7 = local_5c;
  for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar7 = puVar7 + 1;
  }
  local_48 = 1;
  local_70 = 1;
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  pp_Var14 = (_ITEMIDLIST_ABSOLUTE **)0x1003d168;
  UVar2 = CoCreateInstance((IID *)&__GUID_6746c347_576b_4f73_9012_cdfeea251bc4,(LPUNKNOWN)0x0,1,
                           (IID *)&__GUID_54410b83_6787_4418_9735_5aaaabe83a9a,&local_94);
  if (-1 < (int)UVar2) {
    pcVar1 = *(code **)(*(int *)local_94 + 0xc);
    ppIVar12 = local_2c;
    pIVar15 = (IID *)&__GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798;
    pIVar8 = local_94;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_94,0x1000b460);
    UVar2 = (*pcVar1)((IUnknown *)pIVar8,pIVar15,ppIVar12);
    if (-1 < (int)UVar2) {
      pcVar1 = *(code **)(*(int *)local_94 + 0x14);
      pIVar8 = local_94;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_94,param_1);
      UVar2 = (*pcVar1)((IUnknown *)pIVar8);
      in_stack_fffffee8 = (IWebBrowser2 *)param_1;
      pp_Var14 = param_2;
    }
  }
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)&local_94);
  local_94 = (ItemData *)0x0;
  local_98 = (ItemData *)0x0;
  GhidraSub(&(local_8), 0, 1) = 4;
  if ((-1 < (int)UVar2) &&
     (UVar2 = CoCreateInstance((IID *)&__GUID_1c1800c1_3258_44c2_be80_3deadb6c5e39,(LPUNKNOWN)0x0,1,
                               (IID *)&__GUID_fdada2fa_894d_47d8_ae78_adf1fd7f28df,&local_94),
     -1 < (int)UVar2)) {
    pcVar1 = *(code **)(*(int *)local_94 + 0xc);
    ppvVar11 = (void **)&__GUID_1d17905d_aeb6_4ac9_8cd5_2c103f186212;
    riid = L"item";
    pIVar8 = local_94;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_94,0x1000b390);
    UVar2 = (*pcVar1)((IUnknown *)pIVar8,(IID *)riid,ppvVar11);
    if (-1 < (int)UVar2) {
      pcVar1 = *(code **)(*(int *)local_94 + 0x10);
      pIVar8 = local_94;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_94,(uint)local_98);
      UVar2 = (*pcVar1)((IUnknown *)pIVar8);
    }
  }
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)&local_98);
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)&local_94);
  local_94 = (ItemData *)0x0;
  local_98 = (ItemData *)0x0;
  GhidraSub(&(local_8), 0, 1) = 6;
  if ((-1 < (int)UVar2) &&
     (UVar2 = CoCreateInstance((IID *)&__GUID_6e682784_1eca_4cf2_988d_96b6e89e9a4d,(LPUNKNOWN)0x0,1,
                               (IID *)&__GUID_c0a6c367_c264_4385_a704_9088bdc3640e,&local_94),
     -1 < (int)UVar2)) {
    pcVar1 = *(code **)(*(int *)local_94 + 0xc);
    ppvVar11 = (void **)&__GUID_607c87f7_0696_4558_a368_de5e59cfe456;
    pIVar15 = &local_90;
    pIVar8 = local_94;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_94,(uint)pIVar15);
    UVar2 = (*pcVar1)((IUnknown *)pIVar8,pIVar15,ppvVar11);
    if (-1 < (int)UVar2) {
      pcVar1 = *(code **)(*(int *)local_94 + 0x14);
      pIVar8 = local_94;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_94,(uint)local_98);
      UVar2 = (*pcVar1)((IUnknown *)pIVar8);
    }
  }
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)&local_98);
  GhidraSub(&(local_8), 0, 1) = 1;
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)&local_94);
  if (-1 < (int)UVar2) {
    local_94 = (ItemData *)0x0;
    UVar2 = CoCreateInstance((IID *)&_CLSID_ShellBrowserWindow,(LPUNKNOWN)0x0,4,
                             (IID *)&__GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e,&local_94);
    if (-1 < (int)UVar2) {
      CoAllowSetForegroundWindow((IUnknown *)local_94,(LPVOID)0x0);
      UVar3 = ILGetSize(local_9c);
      UVar2 = InitVariantFromBuffer(local_9c,UVar3,&local_d0);
      if (-1 < (int)UVar2) {
        local_a8 = (IUnknown *)0x0;
        GhidraSub(&(local_8), 0, 1) = 8;
        UVar2 = CPhotoAcqWebBrowserEventSink_CreateInstance
                          (in_stack_fffffee8,(IDispatch **)pp_Var14);
        if (-1 < (int)UVar2) {
          local_b0 = 0;
          UVar2 = ConnectToConnectionPoint
                            (local_a8,(IID *)&_DIID_DWebBrowserEvents2,1,(IUnknown *)local_94,
                             &local_b0,(IConnectionPoint **)0x0);
          if (-1 < (int)UVar2) {
            local_c0 = (void *)0x0;
            uStack_bc = 0;
            uStack_b8 = 0;
            uStack_b4 = 0;
            pcVar1 = *(code **)(*(int *)local_94 + 0xd0);
            ppvVar11 = &local_c0;
            pIVar8 = local_94;
            ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_94,(uint)&local_d0);
            UVar2 = (*pcVar1)((IUnknown *)pIVar8);
            if (-1 < (int)UVar2) {
              while ((BVar4 = GetMessageW(&local_ec,(HWND)0x0,0,0), BVar4 != 0 &&
                     (local_ec.message != 0x8200))) {
                TranslateMessage(&local_ec);
                DispatchMessageW(&local_ec);
              }
              local_a4 = (ItemData *)0x0;
              GhidraSub(&(local_8), 0, 1) = 9;
              HVar5 = IUnknown_QueryService
                                ((IUnknown *)local_94,(GUID *)&_SID_STopLevelBrowser,
                                 (IID *)&__GUID_000214e2_0000_0000_c000_000000000046,&local_a4);
              if (-1 < HVar5) {
                local_a0 = (ItemData *)0x0;
                GhidraSub(&(local_8), 0, 1) = 10;
                pcVar1 = *(code **)(*(int *)local_a4 + 0x3c);
                ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_a4,(uint)&local_a0);
                iVar6 = (*pcVar1)();
                if (-1 < iVar6) {
                  local_98 = (ItemData *)0x0;
                  GhidraSub(&(local_8), 0, 1) = 0xb;
                  pcVar1 = (code *)**(undefined4 **)local_a0;
                  ppIVar12 = &local_98;
                  puVar9 = &__GUID_1af3a467_214f_4298_908e_06b03e0b39f9;
                  pIVar8 = local_a0;
                  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_a0,0x1000b3c0);
                  iVar6 = (*pcVar1)(pIVar8,puVar9,ppIVar12);
                  if (-1 < iVar6) {
                    uVar13 = 1;
                    puVar10 = &_PKEY_ItemFolderPathDisplayNarrow;
                    pcVar1 = *(code **)(*(int *)local_98 + 0x44);
                    pIVar8 = local_98;
                    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_98,0x10005b94);
                    (*pcVar1)(pIVar8,puVar10,uVar13);
                  }
                  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                            ((CComPtrBase_IPhotoAcquisitionWizard *)&local_98);
                }
                GhidraSub(&(local_8), 0, 1) = 9;
                ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                          ((CComPtrBase_IPhotoAcquisitionWizard *)&local_a0);
              }
              ConnectToConnectionPoint
                        ((IUnknown *)0x0,(IID *)&_DIID_DWebBrowserEvents2,0,(IUnknown *)local_94,
                         &local_b0,(IConnectionPoint **)0x0);
              pIVar15 = (IID *)0xffffffff;
              pcVar1 = *(code **)(*(int *)local_94 + 0xa4);
              pIVar8 = local_94;
              ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_94,0xffffffff);
              UVar2 = (*pcVar1)((IUnknown *)pIVar8);
              pcVar1 = *(code **)(*(int *)local_94 + 0x38);
              pIVar8 = local_94;
              ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_94,(uint)pIVar15);
              (*pcVar1)((IUnknown *)pIVar8);
              pcVar1 = *(code **)(*(int *)local_94 + 0x30);
              pIVar8 = local_94;
              ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_94,(uint)pIVar15);
              (*pcVar1)((IUnknown *)pIVar8,pIVar15,ppvVar11);
              ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                        ((CComPtrBase_IPhotoAcquisitionWizard *)&local_a4);
            }
          }
        }
        VariantClear(&local_d0);
        ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                  ((CComPtrBase_IPhotoAcquisitionWizard *)&local_a8);
      }
    }
    GhidraSub(&(local_8), 0, 1) = 1;
    ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
              ((CComPtrBase_IPhotoAcquisitionWizard *)&local_94);
  }
  CoTaskMemFree(local_9c);
  if (local_2c[0] != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)local_2c[0] + 8);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_2c[0],(uint)in_stack_fffffee8);
    (*pcVar1)();
  }
  if (local_30 != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)local_30 + 8);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_30,(uint)in_stack_fffffee8);
    (*pcVar1)();
  }
  ATL_CStringData_Release((CStringData *)(local_ac + -0x10));
  return UVar2;
}

// ==========================================================================
// DisplayPostAcquisitionShellFolder
// Address: 1003d5f5   Size: 465 bytes
// Mangled: ?DisplayPostAcquisitionShellFolder@PhotoAcquireInternal@@AAEJXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* private: long __thiscall PhotoAcquireInternal_DisplayPostAcquisitionShellFolder(void) */

long __thiscall PhotoAcquireInternal_DisplayPostAcquisitionShellFolder(PhotoAcquireInternal *self)

{
  CStringData *pCVar1;
  CStringData *this_00;
  CNode *pCVar2;
  _ITEMIDLIST_ABSOLUTE **pp_Var3;
  PhotoAcquireInternal *pPVar4;
  int iVar5;
  long lVar6;
  int extraout_ECX;
  PhotoAcquireInternal *extraout_ECX_00;
  PhotoAcquireInternal *pPVar7;
  ulong uVar8;
  CStringData *in_stack_ffffff74;
  undefined1 local_7c [12];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  uint local_40;
  uint local_3c;
  CNode *local_38;
  CStringData *local_34;
  PhotoAcquireInternal *local_30;
  PhotoAcquireInternal *local_2c;
  undefined4 local_28;
  ulong local_24;
  _ITEMIDLIST_ABSOLUTE **local_20;
  PhotoAcquireInternal *local_1c;
  PhotoAcquireInternal *local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x6c;
  uVar8 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = (_ITEMIDLIST_ABSOLUTE **)0x0;
  local_8 = 0;
  local_64 = 0xffffffff;
  GhidraSub(&(local_7c), 0, 4) = 0;
  GhidraSub(&(local_7c), 4, 4) = 0;
  GhidraSub(&(local_7c), 8, 4) = &DAT_00000011;
  local_60 = 0;
  local_5c = 0;
  local_58 = 10;
  local_54 = 0;
  local_50 = 0;
  local_70 = 0x3f400000;
  local_6c = 0x3e800000;
  local_68 = 0x40100000;
  local_2c = self;
  ATL__CAtlMap_int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__UpdateRehashThresholds((CAtlMap_int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
              *)local_7c);
  GhidraSub(&(local_8), 0, 1) = 2;
  local_30 = *(PhotoAcquireInternal **)&self->field_0x28;
  for (local_1c = (PhotoAcquireInternal *)0x0; local_1c < local_30;
      local_1c = (PhotoAcquireInternal *)(local_1c->pad_0x0 + 1)) {
    ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                  *)((int)&self->field_0x20 + 4),(uint)local_1c);
    pCVar1 = ATL__CSimpleStringT_unsigned_short_0__CloneData(in_stack_ffffff74);
    local_18[0] = (PhotoAcquireInternal *)(pCVar1 + 0x10);
    GhidraSub(&(local_8), 0, 1) = 3;
    Base_Path_RemoveFileSpec((Path *)local_18);
    this_00 = ATL__CSimpleStringT_unsigned_short_0__CloneData(in_stack_ffffff74);
    pCVar1 = this_00 + 0x10;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),5);
    local_34 = pCVar1;
    ATL_CStringData_Release((CStringData *)local_18[0][-1].pad_0x40);
    pCVar2 = ATL__CAtlMap_Base_String_int_ATL_CStringElementTraitsI_Base_String_ATL_CDefaultCharTraits_unsigned_short_ATL_CElementTraits_int__GetNode((CAtlMap_Base_String_int_ATL_CStringElementTraitsI_Base_String_ATL_CDefaultCharTraits_unsigned_short_ATL_CElementTraits_int
                        *)local_7c,(ushort *)pCVar1,&local_40,&local_3c,&local_38);
    if (pCVar2 == (CNode *)0x0) {
      ATL__CAtlMap_Base_String_int_ATL_CStringElementTraitsI_Base_String_ATL_CDefaultCharTraits_unsigned_short_ATL_CElementTraits_int__SetAt((CAtlMap_Base_String_int_ATL_CStringElementTraitsI_Base_String_ATL_CDefaultCharTraits_unsigned_short_ATL_CElementTraits_int
               *)local_7c,(ushort *)pCVar1,extraout_ECX);
    }
    GhidraSub(&(local_8), 0, 1) = 2;
    ATL_CStringData_Release(this_00);
    self = local_2c;
  }
  pp_Var3 = BasePrivate__New(-(uint)((int)((ulonglong)(uint)GhidraSub(&(local_7c), 4, 4) * 4 >> 0x20) != 0) |
                             (uint)((ulonglong)(uint)GhidraSub(&(local_7c), 4, 4) * 4),true);
  local_20 = pp_Var3;
  if (pp_Var3 == (_ITEMIDLIST_ABSOLUTE **)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fff2);
  }
  memset(pp_Var3,0,GhidraSub(&(local_7c), 4, 4) << 2);
  pPVar7 = extraout_ECX_00;
  if (GhidraSub(&(local_7c), 4, 4) != 0) {
    pPVar7 = (PhotoAcquireInternal *)0x0;
    if ((PhotoAcquireInternal *)GhidraSub(&(local_7c), 8, 4) != (PhotoAcquireInternal *)0x0) {
      do {
        pPVar4 = *(PhotoAcquireInternal **)(GhidraSub(&(local_7c), 0, 4) + (int)pPVar7 * 4);
        if (pPVar4 != (PhotoAcquireInternal *)0x0) goto LAB_1003d753;
        pPVar7 = (PhotoAcquireInternal *)(pPVar7->pad_0x0 + 1);
      } while (pPVar7 < (uint)GhidraSub(&(local_7c), 8, 4));
    }
  }
LAB_1003d7b5:
  LaunchSearchFolderNotIndexed(pPVar7,uVar8,pp_Var3);
  ATL__CAtlMap_Base_String_int_ATL_CStringElementTraitsI_Base_String_ATL_CDefaultCharTraits_unsigned_short_ATL_CElementTraits_int__dtor_CAtlMap_Base_String_int_ATL_CStringElementTraitsI_Base_String_ATL_CDefaultCharTraits_unsigned_short_ATL_CElementTraits_int((CAtlMap_Base_String_int_ATL_CStringElementTraitsI_Base_String_ATL_CDefaultCharTraits_unsigned_short_ATL_CElementTraits_int
              *)local_7c);
  lVar6 = FUN_1003d7ed();
  return lVar6;
LAB_1003d753:
  do {
    local_2c = *(PhotoAcquireInternal **)&pPVar4->field_0x8;
    if (*(PhotoAcquireInternal **)&pPVar4->field_0x8 == (PhotoAcquireInternal *)0x0) {
      pPVar7 = (PhotoAcquireInternal *)
               (*(uint *)((int)&pPVar4->field_0x8 + 4) % (uint)GhidraSub(&(local_7c), 8, 4));
      do {
        pPVar7 = (PhotoAcquireInternal *)(pPVar7->pad_0x0 + 1);
        local_2c = (PhotoAcquireInternal *)0x0;
        if ((uint)GhidraSub(&(local_7c), 8, 4) <= pPVar7) break;
        local_2c = *(PhotoAcquireInternal **)(GhidraSub(&(local_7c), 0, 4) + (int)pPVar7 * 4);
      } while (local_2c == (PhotoAcquireInternal *)0x0);
    }
    local_1c = (PhotoAcquireInternal *)0x0;
    local_30 = pPVar4;
    local_18[0] = local_2c;
    iVar5 = SHParseDisplayName(*(undefined4 *)pPVar4->pad_0x0,0,&local_1c,0,0);
    if (iVar5 < 0) {
      pPVar7 = local_2c;
    }
    else {
      pp_Var3[uVar8] = (_ITEMIDLIST_ABSOLUTE *)local_1c;
      uVar8 = uVar8 + 1;
      pPVar7 = local_18[0];
    }
    pPVar4 = local_18[0];
  } while (pPVar7 != (PhotoAcquireInternal *)0x0);
  pPVar7 = (PhotoAcquireInternal *)0x0;
  local_24 = uVar8;
  goto LAB_1003d7b5;
}

// ==========================================================================
// EnumResults
// Address: 1003d830   Size: 442 bytes
// Mangled: ?EnumResults@PhotoAcquireInternal@@UAGJPAPAUIEnumString@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall PhotoAcquireInternal_EnumResults(struct IEnumString * *) */

long PhotoAcquireInternal_EnumResults(PhotoAcquireInternal *self,IEnumString **param_2)

{
  int iVar1;
  code *pcVar2;
  CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel_vtbl
  *pCVar3;
  long lVar4;
  CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
  *pCVar5;
  CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel
  *pCVar6;
  CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
  *pCVar7;
  undefined *puVar8;
  void *pvVar9;
  uint in_stack_ffffffb8;
  ushort *in_stack_ffffffbc;
  Exception aEStack_38 [4];
  undefined4 uStack_34;
  size_t local_2c;
  CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel
  *local_28;
  CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
  *local_24;
  CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
  *local_20;
  long local_1c;
  CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel
  *local_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x28;
  if (param_2 == (IEnumString **)0x0) {
    return -0x7fffbffd;
  }
  pCVar5 = (CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
            *)0x0;
  *param_2 = (IEnumString *)0x0;
  local_1c = 0;
  local_20 = *(CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
               **)&self->field_0x28;
  local_8 = 0;
  local_28 = BasePrivate__New(-(uint)((int)(ZEXT48(local_20) * 4 >> 0x20) != 0) |
                              (uint)(ZEXT48(local_20) * 4),false);
  local_8 = 0xffffffff;
  if (local_28 ==
      (CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel
       *)0x0) {
    return -0x7ff8fff2;
  }
  local_2c = (int)local_20 << 2;
  local_18 = local_28;
  memset(local_28,0,local_2c);
  lVar4 = 0;
  for (local_24 = (CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
                   *)0x0; pCVar7 = local_24, local_24 < local_20;
      local_24 = (CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
                  *)(local_24->pad_0x0 + 1)) {
    if (lVar4 < 0) goto LAB_1003d9dd;
    local_8 = 1;
    if (*(CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
          **)&self->field_0x28 <= local_24) {
      ATL__BaseAtlThrow(-0x7ff8ffa9);
      local_1c = uStack_34;
      Base__Exception__dtor_Exception(aEStack_38);
      return 0x1003d8e7;
    }
    iVar1 = *(int *)((int)&self->field_0x20 + 4);
    local_1c = *(int *)(*(int *)(iVar1 + (int)local_24 * 4) + -0xc);
    pCVar3 = CoTaskMemAlloc(local_1c * 2 + 2);
    (&local_18->vftable)[(int)pCVar7] = pCVar3;
    if (pCVar3 == (CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel_vtbl
                   *)0x0) {
      local_1c = -0x7ff8fff2;
    }
    else {
      local_1c = StringCchCopyW(*(ushort **)(iVar1 + (int)pCVar7 * 4),in_stack_ffffffb8,
                                in_stack_ffffffbc);
    }
    local_8 = 0xffffffff;
    lVar4 = local_1c;
  }
  if (-1 < lVar4) {
    pvVar9 = (void *)0x0;
    local_8 = 3;
    local_28 = BasePrivate__New(0x20,false);
    local_8 = 0xffffffff;
    if ((local_28 ==
         (CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel
          *)0x0) ||
       (local_24 = (CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
                    *)ATL__CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel__CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel(local_28,pvVar9), pCVar6 = local_18,
       local_24 ==
       (CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
        *)0x0)) {
      lVar4 = -0x7ff8fff2;
      local_1c = -0x7ff8fff2;
    }
    else {
      lVar4 = ATL__CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short__Init(local_24,(ushort **)local_18,(ushort **)((int)&local_18->vftable + local_2c),
                     (IUnknown *)0x0,3);
      local_1c = lVar4;
      if (lVar4 < 0) goto LAB_1003d9e0;
      puVar8 = &__GUID_00000101_0000_0000_c000_000000000046;
      pcVar2 = (code *)**(undefined4 **)local_24->pad_0x0;
      pCVar7 = local_24;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)local_24,0x1000b368);
      lVar4 = (*pcVar2)(pCVar7,puVar8,param_2);
      local_1c = lVar4;
      if (lVar4 < 0) {
        pcVar2 = *(code **)(*(int *)local_24->pad_0x0 + 8);
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)local_24,in_stack_ffffffb8);
        (*pcVar2)();
      }
    }
  }
LAB_1003d9dd:
  pCVar6 = local_18;
LAB_1003d9e0:
  pCVar7 = local_20;
  if (local_20 !=
      (CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
       *)0x0) {
    do {
      CoTaskMemFree((&pCVar6->vftable)[(int)pCVar5]);
      pCVar5 = (CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
                *)(pCVar5->pad_0x0 + 1);
    } while (pCVar5 < pCVar7);
    lVar4 = local_1c;
  }
  BasePrivate__Delete(pCVar6);
  return lVar4;
}

// ==========================================================================
// GetPropertyStoreFromTempFile
// Address: 1003da1e   Size: 334 bytes
// Mangled: ?GetPropertyStoreFromTempFile@PhotoAcquireInternal@@CGJPAUIPhotoAcquireItem@@ABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* private: static long __stdcall PhotoAcquireInternal_GetPropertyStoreFromTempFile(struct
   IPhotoAcquireItem *,struct _GUID const &,void * *) */

long PhotoAcquireInternal_GetPropertyStoreFromTempFile
               (IPhotoAcquireItem *param_1,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  undefined4 uVar4;
  undefined *puVar5;
  ItemData **ppIVar6;
  _tagpropertykey *in_stack_ffffffb4;
  String *in_stack_ffffffb8;
  LPCITEMIDLIST local_30;
  int local_2c;
  IShellFolder *local_28;
  ItemData *local_24;
  ItemData *local_20;
  ItemData *local_1c;
  LPCITEMIDLIST local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x2c;
  local_8 = 0;
  *(undefined4 *)param_1 = 0;
  Base_String_String((String *)&local_2c);
  GhidraSub(&(local_8), 0, 1) = 1;
  lVar2 = GetItemFilename((IPhotoAcquireItem *)&local_2c,in_stack_ffffffb4,in_stack_ffffffb8);
  if (-1 < lVar2) {
    local_18[0] = (LPCITEMIDLIST)0x0;
    GhidraSub(&(local_8), 0, 1) = 2;
    lVar2 = SHParseDisplayName(local_2c,0,local_18,0,0);
    if (-1 < lVar2) {
      local_28 = (IShellFolder *)0x0;
      GhidraSub(&(local_8), 0, 1) = 3;
      local_30 = (LPCITEMIDLIST)0x0;
      lVar2 = SHBindToParent(local_18[0],(IID *)&__GUID_000214e6_0000_0000_c000_000000000046,
                             &local_28,&local_30);
      if (-1 < lVar2) {
        GhidraSub(&(local_8), 0, 1) = 4;
        local_24 = (ItemData *)0x0;
        lVar2 = SHCreateItemWithParent
                          ((LPCITEMIDLIST)0x0,local_28,local_30,
                           (IID *)&__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,&local_24);
        if (-1 < lVar2) {
          local_20 = (ItemData *)0x0;
          GhidraSub(&(local_8), 0, 1) = 5;
          pcVar1 = (code *)**(undefined4 **)local_24;
          ppIVar6 = &local_20;
          puVar5 = (undefined1 *)&__GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93;
          pIVar3 = local_24;
          ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_24,0x1000b4b0);
          lVar2 = (*pcVar1)(pIVar3,puVar5,ppIVar6);
          if (-1 < lVar2) {
            local_1c = (ItemData *)0x0;
            GhidraSub(&(local_8), 0, 1) = 6;
            pcVar1 = *(code **)(*(int *)local_20 + 0x20);
            ppIVar6 = &local_1c;
            puVar5 = (undefined1 *)&__GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99;
            uVar4 = 0;
            pIVar3 = local_20;
            ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_20,0);
            lVar2 = (*pcVar1)(pIVar3,uVar4,puVar5,ppIVar6);
            if (-1 < lVar2) {
              puVar5 = (undefined1 *)&__GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99;
              pcVar1 = (code *)**(undefined4 **)local_1c;
              pIVar3 = local_1c;
              ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_1c,0x1000b4a0);
              lVar2 = (*pcVar1)(pIVar3,puVar5,param_1);
              if (-1 < lVar2) {
                ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                          ((CComPtrBase_IPhotoAcquisitionWizard *)&local_1c);
                ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                          ((CComPtrBase_IPhotoAcquisitionWizard *)&local_20);
                ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                          ((CComPtrBase_IPhotoAcquisitionWizard *)&local_24);
                ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                          ((CComPtrBase_IPhotoAcquisitionWizard *)&local_28);
                CoTaskMemFree(local_18[0]);
                local_18[0] = (LPCITEMIDLIST)0x0;
                ATL_CStringData_Release((CStringData *)(local_2c + -0x10));
                lVar2 = FUN_1003db84();
                return lVar2;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar2);
}

// ==========================================================================
// GetExistingKeywords
// Address: 1003db94   Size: 120 bytes
// Mangled: ?GetExistingKeywords@PhotoAcquireInternal@@CGJPAUIPropertyStore@@PAV?$CAtlArray@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* private: static long __stdcall PhotoAcquireInternal_GetExistingKeywords(struct IPropertyStore
   *,class ATL__CAtlArray<class String,class ATL__CElementTraits<class String> > *) */

long PhotoAcquireInternal_GetExistingKeywords
               (IPropertyStore *param_1,
               CAtlArray_Base_String_ATL_CElementTraits_Base_String *param_2)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  ItemData *in_ECX;
  CAtlArray_Base_String_ATL_CElementTraits_Base_String *in_EDX;
  uint uVar4;
  short local_34 [4];
  uint local_2c;
  int local_28;
  CAtlArray_Base_String_ATL_CElementTraits_Base_String *local_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x24;
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = 0;
  local_34[3] = 0;
  local_2c = 0;
  local_28 = 0;
  local_8 = 1;
  pcVar1 = *(code **)(*(int *)in_ECX + 0x14);
  local_18 = in_EDX;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(in_ECX,0x10005ba8);
  iVar2 = (*pcVar1)();
  if ((-1 < iVar2) && ((local_34[0] == 0x1008 || (local_34[0] == 0x101f)))) {
    for (uVar4 = 0; uVar4 < local_2c; uVar4 = uVar4 + 1) {
      ATL__CAtlArray_Base_String_ATL_CElementTraits_Base_String__Add
                (local_18,*(ushort **)(local_28 + uVar4 * 4));
    }
  }
  PropVariantClear((PROPVARIANT *)local_34);
  lVar3 = FUN_1003dc24();
  return lVar3;
}

// ==========================================================================
// GetItemFilename
// Address: 1003dc32   Size: 130 bytes
// Mangled: ?GetItemFilename@PhotoAcquireInternal@@CGJPAUIPhotoAcquireItem@@ABU_tagpropertykey@@PAVString@Base@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: static long __stdcall PhotoAcquireInternal_GetItemFilename(struct IPhotoAcquireItem
   *,struct _tagpropertykey const &,class String *) */

long PhotoAcquireInternal_GetItemFilename
               (IPhotoAcquireItem *param_1,_tagpropertykey *param_2,String *param_3)

{
  code *pcVar1;
  int iVar2;
  ItemData *in_ECX;
  uint in_EDX;
  short local_28 [4];
  ushort *local_20;
  undefined4 uStack_1c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  local_20 = (ushort *)0x0;
  uStack_1c = 0;
  local_8 = 0;
  pcVar1 = *(code **)(*(int *)in_ECX + 0x14);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(in_ECX,in_EDX);
  iVar2 = (*pcVar1)();
  if (-1 < iVar2) {
    if ((local_28[0] == 0x1f) || (local_28[0] == 8)) {
      if (param_1 != (IPhotoAcquireItem *)0x0) {
        Base_String_operator((String *)param_1,local_20);
      }
    }
    else if ((local_28[0] == 0) || (local_28[0] == 1)) {
      iVar2 = -0x7ff8fb70;
    }
    else {
      iVar2 = -0x7fff0001;
    }
  }
  PropVariantClear((PROPVARIANT *)local_28);
  return iVar2;
}

// ==========================================================================
// GetItemTotalSize
// Address: 1003dcba   Size: 262 bytes
// Mangled: ?GetItemTotalSize@PhotoAcquireInternal@@CGJPAUIPhotoAcquireItem@@PA_K@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: static long __stdcall PhotoAcquireInternal_GetItemTotalSize(struct IPhotoAcquireItem
   *,unsigned __int64 *) */

long PhotoAcquireInternal_GetItemTotalSize(IPhotoAcquireItem *param_1,__uint64 *param_2)

{
  code *pcVar1;
  long lVar2;
  PhysicalID *pPVar3;
  uint *in_EDX;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  ItemData *pIVar7;
  undefined *puVar8;
  short *psVar9;
  IPhotoAcquireItem *in_stack_ffffffac;
  CInterfaceArray_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
  *in_stack_ffffffb0;
  short local_44 [4];
  uint local_3c;
  int local_38;
  CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
  local_34;
  uint *local_24;
  uint local_20;
  uint local_1c;
  uint uStack_18;
  int local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x34;
  local_1c = 0;
  uStack_18 = 0;
  GhidraSub(&(local_34), 0, 4) = 0;
  GhidraSub(&(local_34), 4, 4) = 0;
  GhidraSub(&(local_34), 8, 4) = 0;
  GhidraSub(&(local_34), 12, 4) = 0;
  local_8 = 0;
  local_24 = in_EDX;
  lVar2 = CreateItemArray(in_stack_ffffffac,in_stack_ffffffb0);
  uVar4 = uStack_18;
  uVar5 = local_1c;
  if ((-1 < lVar2) && (local_20 = 0, GhidraSub(&(local_34), 4, 4) != 0)) {
    uStack_18 = local_1c;
    do {
      if (lVar2 < 0) break;
      local_44[0] = 0;
      local_44[1] = 0;
      local_44[2] = 0;
      local_44[3] = 0;
      local_3c = 0;
      local_38 = 0;
      GhidraSub(&(local_8), 0, 1) = 1;
      pPVar3 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index(&local_34,local_20);
      pIVar7 = *(ItemData **)pPVar3;
      pcVar1 = *(code **)(*(int *)pIVar7 + 0x14);
      psVar9 = local_44;
      puVar8 = &_PKEY_Size;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar7,0x10005bd0);
      lVar2 = (*pcVar1)(pIVar7,puVar8,psVar9);
      if (-1 < lVar2) {
        if ((local_44[0] == 0x15) && (local_3c != 0 || local_38 != 0)) {
          bVar6 = CARRY4(uStack_18,local_3c);
          uStack_18 = uStack_18 + local_3c;
          uVar4 = uVar4 + local_38 + (uint)bVar6;
        }
        else {
          lVar2 = -0x7fff0001;
          uStack_18 = 0;
          uVar4 = uStack_18;
          local_1c = 0;
          uStack_18 = 0;
        }
      }
      uVar5 = uStack_18;
      local_8 = (uint)GhidraSub(&(local_8), 1, 3) << 8;
      PropVariantClear((PROPVARIANT *)local_44);
      local_20 = local_20 + 1;
    } while (local_20 < (uint)GhidraSub(&(local_34), 4, 4));
  }
  *local_24 = uVar5;
  local_24[1] = uVar4;
  ATL__CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30__dtor_CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30((CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
              *)&local_34);
  return lVar2;
}

// ==========================================================================
// MergeAndAddTags
// Address: 1003ddc6   Size: 555 bytes
// Mangled: ?MergeAndAddTags@PhotoAcquireInternal@@CGJPAUIPhotoAcquireItem@@PAUIPropertyStore@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* private: static long __stdcall PhotoAcquireInternal_MergeAndAddTags(struct IPhotoAcquireItem
   *,struct IPropertyStore *) */

long PhotoAcquireInternal_MergeAndAddTags(IPhotoAcquireItem *param_1,IPropertyStore *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  ushort *puVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  CSimpleStringT_unsigned_short_0 *pCVar7;
  SIZE_T cb;
  CAtlArray_Base_String_ATL_CElementTraits_Base_String *in_ECX;
  ItemData *in_EDX;
  uint uVar8;
  undefined *puVar9;
  _GUID *in_stack_ffffff84;
  undefined4 *puVar10;
  void **in_stack_ffffff88;
  CAtlArray_Base_String_ATL_CElementTraits_Base_String *pCVar11;
  IPropertyStore *in_stack_ffffff8c;
  ushort **ppuVar12;
  CAtlArray_Base_String_ATL_CElementTraits_Base_String *in_stack_ffffff90;
  short *psVar13;
  short local_6c [4];
  ushort *local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  uint local_54;
  LPVOID local_50;
  CAtlArray_Base_String_ATL_CElementTraits_Base_String local_4c;
  ItemData *local_30;
  LPVOID local_2c;
  CAtlArray_Base_String_ATL_CElementTraits_Base_String *local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  ushort *local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x5c;
  GhidraSub(&(local_4c), 0, 4) = 0;
  GhidraSub(&(local_4c), 4, 4) = 0;
  GhidraSub(&(local_4c), 8, 4) = 0;
  GhidraSub(&(local_4c), 12, 4) = 0;
  local_1c = 0;
  local_8 = 2;
  local_30 = in_EDX;
  local_28 = in_ECX;
  lVar5 = GetPropertyStoreFromTempFile
                    ((IPhotoAcquireItem *)&local_1c,in_stack_ffffff84,in_stack_ffffff88);
  if (-1 < lVar5) {
    GetExistingKeywords(in_stack_ffffff8c,in_stack_ffffff90);
  }
  local_6c[0] = 0;
  local_6c[1] = 0;
  local_6c[2] = 0;
  local_6c[3] = 0;
  local_64 = (ushort *)0x0;
  uStack_60 = 0;
  GhidraSub(&(local_8), 0, 1) = 3;
  pcVar1 = *(code **)(*(int *)in_ECX->pad_0x0 + 0x14);
  psVar13 = local_6c;
  ppuVar12 = (ushort **)&_PKEY_PhotoAcquire_AdditionalTags;
  pCVar11 = local_28;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)local_28,0x1000a1f0);
  iVar6 = (*pcVar1)(pCVar11,ppuVar12,psVar13);
  if ((((-1 < iVar6) && (local_6c[0] == 0x1f)) && (local_64 != (ushort *)0x0)) && (*local_64 != 0))
  {
    Base_String_String((String *)&local_24,local_64);
    Base_String_String((String *)local_18);
    GhidraSub(&(local_8), 0, 1) = 5;
    local_20 = 0;
    do {
      pCVar7 = (CSimpleStringT_unsigned_short_0 *)
               ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Tokenize((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                           *)&local_24,(ushort *)&local_2c,(int *)L";");
      GhidraSub(&(local_8), 0, 1) = 6;
      ATL__CSimpleStringT_unsigned_short_0__operator_assign((CSimpleStringT_unsigned_short_0 *)local_18,pCVar7);
      GhidraSub(&(local_8), 0, 1) = 5;
      ATL_CStringData_Release((CStringData *)((int)local_2c + -0x10));
      bVar4 = AcquisitionHelpers_MakeKeywordValid((String *)pCVar11);
      puVar3 = local_18[0];
      if ((bVar4) && (bVar4 = IsKeywordInList(pCVar11,(ushort *)ppuVar12), !bVar4)) {
        ATL__CAtlArray_Base_String_ATL_CElementTraits_Base_String__Add(&local_4c,puVar3);
      }
    } while (0 < local_20);
    ATL_CStringData_Release((CStringData *)(puVar3 + -8));
    GhidraSub(&(local_8), 0, 1) = 3;
    ATL_CStringData_Release((CStringData *)(local_24 + -0x10));
  }
  uVar2 = GhidraSub(&(local_4c), 4, 4);
  if (GhidraSub(&(local_4c), 4, 4) == 0) {
LAB_1003dfcd:
    PropVariantClear((PROPVARIANT *)local_6c);
    ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
              ((CComPtrBase_IPhotoAcquisitionWizard *)&local_1c);
    ATL__CAtlArray_Base_String_ATL_CElementTraits_Base_String__dtor_CAtlArray_Base_String_ATL_CElementTraits_Base_String(&local_4c);
    lVar5 = FUN_1003e009();
    return lVar5;
  }
  local_5c = 0;
  uStack_58 = 0;
  local_54 = 0;
  local_50 = (LPVOID)0x0;
  GhidraSub(&(local_8), 0, 1) = 7;
  cb = (SIZE_T)((ulonglong)(uint)GhidraSub(&(local_4c), 4, 4) * 4);
  if ((int)((ulonglong)(uint)GhidraSub(&(local_4c), 4, 4) * 4 >> 0x20) == 0) {
    local_50 = CoTaskMemAlloc(cb);
    if (local_50 != (LPVOID)0x0) {
      memset(local_50,0,cb);
    }
    lVar5 = -0x7ff8fff2;
    if (local_50 != (LPVOID)0x0) {
      lVar5 = 0;
    }
    if (-1 < lVar5) {
      local_54 = uVar2;
      local_5c = CONCAT22(GhidraSub(&(local_5c), 2, 2),0x101f);
      for (uVar8 = 0; uVar8 < (uint)uVar2; uVar8 = uVar8 + 1) {
        local_2c = (LPVOID)((int)local_50 + uVar8 * 4);
        ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                      *)&local_4c,uVar8);
        lVar5 = AcquisitionHelpers_CoTaskMemStringDup((ushort *)pCVar11,ppuVar12);
        if (lVar5 < 0) goto LAB_1003df7a;
      }
      pcVar1 = *(code **)(*(int *)local_30 + 0x18);
      puVar10 = &local_5c;
      puVar9 = &_PKEY_Keywords;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_30,0x10005ba8);
      lVar5 = (*pcVar1)(local_30,puVar9,puVar10);
      if (-1 < lVar5) {
        pcVar1 = *(code **)(*(int *)local_28->pad_0x0 + 0x18);
        puVar10 = &local_5c;
        puVar9 = &_PKEY_Keywords;
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)local_28,0x10005ba8);
        lVar5 = (*pcVar1)(local_28,puVar9,puVar10);
        if (-1 < lVar5) {
          PropVariantClear((PROPVARIANT *)&local_5c);
          goto LAB_1003dfcd;
        }
      }
    }
  }
  else {
    lVar5 = -0x7ff8fdea;
  }
LAB_1003df7a:
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar5);
}

// ==========================================================================
// ShowSkippedItemsMessage
// Address: 1003e017   Size: 109 bytes
// Mangled: ?ShowSkippedItemsMessage@PhotoAcquireInternal@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoAcquireInternal_ShowSkippedItemsMessage(void) */

void __thiscall PhotoAcquireInternal_ShowSkippedItemsMessage(PhotoAcquireInternal *self)

{
  ushort *in_stack_ffffffd8;
  uint in_stack_ffffffdc;
  int local_18;
  HWND__ *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x1003e023;
  Base_String_String((String *)local_14);
  local_8 = 0;
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)local_14,0x519);
  local_8 = 1;
  Base_String_String((String *)&local_18);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)&local_18,0x51a);
  AcquisitionHelpers_CenteredMessageBox
            (local_14[0],(ushort *)0x30,in_stack_ffffffd8,in_stack_ffffffdc);
  ATL_CStringData_Release((CStringData *)(local_18 + -0x10));
  ATL_CStringData_Release((CStringData *)(local_14[0] + -4));
  return;
}

// ==========================================================================
// PrepareAndDisplayPostAcquisitionFolder
// Address: 1003e08a   Size: 123 bytes
// Mangled: ?PrepareAndDisplayPostAcquisitionFolder@PhotoAcquireInternal@@AAEXPAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoAcquireInternal_PrepareAndDisplayPostAcquisitionFolder(struct
   IPhotoAcquireSource *) */

void __thiscall
PhotoAcquireInternal_PrepareAndDisplayPostAcquisitionFolder
          (PhotoAcquireInternal *self,IPhotoAcquireSource *param_1)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  undefined *puVar4;
  ItemData **ppIVar5;
  int local_18;
  ItemData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_14[0] = (ItemData *)0x0;
  local_8 = 0;
  pcVar1 = (code *)**(undefined4 **)param_1;
  ppIVar5 = local_14;
  puVar4 = &__GUID_06de5481_cf1a_a347_d9a6_1bd18333c087;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,0x1000a09c);
  iVar3 = (*pcVar1)(param_1,puVar4,ppIVar5);
  if (iVar3 < 0) {
LAB_1003e0e0:
    bVar2 = AcquisitionHelpers_IsTransferFlagSet(param_1,(ulong)puVar4);
    if (bVar2) goto LAB_1003e0f5;
  }
  else {
    pcVar1 = *(code **)(*(int *)local_14[0] + 0x2c);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_14[0],(uint)&local_18);
    iVar3 = (*pcVar1)();
    if ((iVar3 < 0) || (local_18 != 2)) goto LAB_1003e0e0;
  }
  DisplayPostAcquisitionShellFolder(self);
LAB_1003e0f5:
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)local_14);
  return;
}

// ==========================================================================
// PhotoAcquireInternal__Cancel
// Address: 1003e110   Size: 115 bytes
// Mangled: ?Cancel@PhotoAcquireInternal@@UAGJXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall PhotoAcquireInternal_Cancel(void) */

long PhotoAcquireInternal_Cancel(PhotoAcquireInternal *self)

{
  code *pcVar1;
  long lVar2;
  BOOL BVar3;
  DWORD DVar4;
  _GUID *in_stack_ffffffdc;
  void **in_stack_ffffffe0;
  ItemData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x1003e11c;
  if (*(int *)&self[1].field_0x8 != 0) {
    local_14[0] = (ItemData *)0x0;
    local_8 = 0;
    lVar2 = SyncObjects_GetInterfaceFromGit((ulong)local_14,in_stack_ffffffdc,in_stack_ffffffe0);
    if (-1 < lVar2) {
      pcVar1 = *(code **)(*(int *)local_14[0] + 0x1c);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_14[0],(uint)in_stack_ffffffdc);
      (*pcVar1)();
    }
    ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
              ((CComPtrBase_IPhotoAcquisitionWizard *)local_14);
  }
  if ((*(int *)(self[1].pad_0x0 + 4) == 0) ||
     (BVar3 = CancelSynchronousIo(*(HANDLE *)(self[1].pad_0x0 + 4)), BVar3 != 0)) {
    return 0;
  }
  DVar4 = GetLastError();
  return DVar4 & 0xffff | 0x80070000;
}

// ==========================================================================
// GetItemCountToTransfer
// Address: 1003e189   Size: 170 bytes
// Mangled: ?GetItemCountToTransfer@PhotoAcquireInternal@@AAEJPAUIPhotoAcquireSource@@PAI@Z
// ==========================================================================
/* private: long __thiscall PhotoAcquireInternal_GetItemCountToTransfer(struct IPhotoAcquireSource
   *,unsigned int *) */

long __thiscall
PhotoAcquireInternal_GetItemCountToTransfer
          (PhotoAcquireInternal *self,IPhotoAcquireSource *param_1,uint *param_2)

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  PhotoAcquireInternal *this_00;
  uint uVar6;
  IPhotoAcquireSource *pIVar7;
  uint uVar8;
  PhotoAcquireInternal **ppPVar9;
  uint *puVar10;
  uint local_18;
  PhotoAcquireInternal *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbcf;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  uVar6 = 0;
  local_18 = 0;
  *param_2 = 0;
  pcVar1 = *(code **)(*(int *)param_1 + 0x18);
  puVar10 = &local_18;
  pIVar7 = param_1;
  local_14 = self;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,(uint)puVar10);
  lVar4 = (*pcVar1)(pIVar7,puVar10,uVar3);
  if (-1 < lVar4) {
    uVar3 = 0;
    if (local_18 != 0) {
      do {
        local_14 = (PhotoAcquireInternal *)0x0;
        pcVar1 = *(code **)(*(int *)param_1 + 0x1c);
        ppPVar9 = &local_14;
        pIVar7 = param_1;
        uVar8 = uVar3;
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,uVar3);
        iVar5 = (*pcVar1)(pIVar7,uVar8,ppPVar9);
        if (-1 < iVar5) {
          bVar2 = ShouldTransferItem(this_00,(IPhotoAcquireItem *)local_14);
          if (bVar2) {
            uVar6 = uVar6 + 1;
          }
        }
        ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                  ((CComPtrBase_IPhotoAcquisitionWizard *)&local_14);
        uVar3 = uVar3 + 1;
      } while (uVar3 < local_18);
    }
    *param_2 = uVar6;
    lVar4 = 0;
  }
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ShouldTransferItem
// Address: 1003e23e   Size: 147 bytes
// Mangled: ?ShouldTransferItem@PhotoAcquireInternal@@AAE_NPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* private: bool __thiscall PhotoAcquireInternal_ShouldTransferItem(struct IPhotoAcquireItem *) */

bool __thiscall__PhotoAcquireInternal_ShouldTransferItem(PhotoAcquireInternal *self,IPhotoAcquireItem *param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  undefined *puVar5;
  short *psVar6;
  short local_20 [8];
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008ddde;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(local_20 + 0xe);
  ExceptionList = &local_10;
  local_8 = 0;
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  local_20[3] = 0;
  local_20[4] = 0;
  local_20[5] = 0;
  local_20[6] = 0;
  local_20[7] = 0;
  pcVar1 = *(code **)(*(int *)param_1 + 0x14);
  psVar6 = local_20;
  puVar5 = &_PKEY_PhotoAcquire_SkipImport;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,0x10005abc);
  iVar3 = (*pcVar1)(param_1,puVar5,psVar6,uVar2);
  bVar4 = true;
  if ((-1 < iVar3) && (bVar4 = true, local_20[0] == 0xb)) {
    bVar4 = true;
    if (local_20[4] == -1) {
      bVar4 = false;
    }
  }
  PropVariantClear((PROPVARIANT *)local_20);
  ExceptionList = local_10;
  return bVar4;
}

// ==========================================================================
// GetItemCountToDelete
// Address: 1003e2dc   Size: 170 bytes
// Mangled: ?GetItemCountToDelete@PhotoAcquireInternal@@AAEJPAUIPhotoAcquireSource@@PAI@Z
// ==========================================================================
/* private: long __thiscall PhotoAcquireInternal_GetItemCountToDelete(struct IPhotoAcquireSource
   *,unsigned int *) */

long __thiscall
PhotoAcquireInternal_GetItemCountToDelete
          (PhotoAcquireInternal *self,IPhotoAcquireSource *param_1,uint *param_2)

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  PhotoAcquireInternal *this_00;
  uint uVar6;
  IPhotoAcquireSource *pIVar7;
  uint uVar8;
  PhotoAcquireInternal **ppPVar9;
  uint *puVar10;
  uint local_18;
  PhotoAcquireInternal *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbcf;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  uVar6 = 0;
  local_18 = 0;
  *param_2 = 0;
  pcVar1 = *(code **)(*(int *)param_1 + 0x18);
  puVar10 = &local_18;
  pIVar7 = param_1;
  local_14 = self;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,(uint)puVar10);
  lVar4 = (*pcVar1)(pIVar7,puVar10,uVar3);
  if (-1 < lVar4) {
    uVar3 = 0;
    if (local_18 != 0) {
      do {
        local_14 = (PhotoAcquireInternal *)0x0;
        pcVar1 = *(code **)(*(int *)param_1 + 0x1c);
        ppPVar9 = &local_14;
        pIVar7 = param_1;
        uVar8 = uVar3;
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,uVar3);
        iVar5 = (*pcVar1)(pIVar7,uVar8,ppPVar9);
        if (-1 < iVar5) {
          bVar2 = ShouldDeleteItem(this_00,(IPhotoAcquireItem *)local_14);
          if (bVar2) {
            uVar6 = uVar6 + 1;
          }
        }
        ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                  ((CComPtrBase_IPhotoAcquisitionWizard *)&local_14);
        uVar3 = uVar3 + 1;
      } while (uVar3 < local_18);
    }
    *param_2 = uVar6;
    lVar4 = 0;
  }
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ShouldDeleteItem
// Address: 1003e391   Size: 136 bytes
// Mangled: ?ShouldDeleteItem@PhotoAcquireInternal@@AAE_NPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* private: bool __thiscall PhotoAcquireInternal_ShouldDeleteItem(struct IPhotoAcquireItem *) */

bool __thiscall__PhotoAcquireInternal_ShouldDeleteItem(PhotoAcquireInternal *self,IPhotoAcquireItem *param_1)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  PhysicalID *pPVar4;
  PhotoAcquireInternal *this_00;
  bool bVar5;
  CInterfaceArray_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
  *unaff_ESI;
  CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
  local_20;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008e4b3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  bVar5 = false;
  GhidraSub(&(local_20), 0, 4) = 0;
  GhidraSub(&(local_20), 4, 4) = 0;
  GhidraSub(&(local_20), 8, 4) = 0;
  GhidraSub(&(local_20), 12, 4) = 0;
  lVar3 = CreateItemArray((IPhotoAcquireItem *)(___security_cookie ^ (int)register0x00000010 - 4U),
                          unaff_ESI);
  iVar1 = GhidraSub(&(local_20), 4, 4);
  if (-1 < lVar3) {
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      pPVar4 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index(&local_20,iVar1 - 1);
      bVar2 = ShouldDeleteSubItem(this_00,*(IPhotoAcquireItem **)pPVar4);
      if (bVar2) {
        bVar5 = true;
        break;
      }
    }
  }
  ATL__CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30__dtor_CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30((CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
              *)&local_20);
  ExceptionList = local_10;
  return bVar5;
}

// ==========================================================================
// ShouldDeleteSubItem
// Address: 1003e424   Size: 161 bytes
// Mangled: ?ShouldDeleteSubItem@PhotoAcquireInternal@@AAE_NPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* private: bool __thiscall PhotoAcquireInternal_ShouldDeleteSubItem(struct IPhotoAcquireItem *) */

bool __thiscall__PhotoAcquireInternal_ShouldDeleteSubItem(PhotoAcquireInternal *self,IPhotoAcquireItem *param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  IPhotoAcquireItem *pIVar5;
  undefined *puVar6;
  short *psVar7;
  short local_24 [4];
  int local_1c;
  undefined4 uStack_18;
  int local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008fec9;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(local_24 + 0x10);
  ExceptionList = &local_10;
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_1c = 0;
  uStack_18 = 0;
  pcVar1 = *(code **)(*(int *)param_1 + 0x14);
  psVar7 = local_24;
  puVar6 = &_PKEY_PhotoAcquire_TransferResult;
  pIVar5 = param_1;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,0x10005a6c);
  iVar3 = (*pcVar1)(pIVar5,puVar6,psVar7,uVar2);
  bVar4 = false;
  if (((-1 < iVar3) && (local_24[0] == 10)) && (local_1c == 0)) {
    local_14 = 0;
    pcVar1 = *(code **)(*(int *)param_1 + 0x20);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,(uint)&local_14);
    iVar3 = (*pcVar1)();
    if ((-1 < iVar3) && (local_14 != 0)) {
      bVar4 = true;
    }
  }
  PropVariantClear((PROPVARIANT *)local_24);
  ExceptionList = local_10;
  return bVar4;
}

// ==========================================================================
// PhotoAcquireInternal__SetAcquisitionFlagsEx
// Address: 1003e4d0   Size: 35 bytes
// Mangled: ?SetAcquisitionFlagsEx@PhotoAcquireInternal@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireInternal_SetAcquisitionFlagsEx(unsigned long) */

long PhotoAcquireInternal_SetAcquisitionFlagsEx(PhotoAcquireInternal *self,ulong param_2)

{
  long lVar1;
  
  if ((param_2 & 0xfffffffe) == 0) {
    *(ulong *)&self[1].field_0x8 = param_2;
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// PhotoAcquireInternal__GetAcquisitionFlagsEx
// Address: 1003e500   Size: 33 bytes
// Mangled: ?GetAcquisitionFlagsEx@PhotoAcquireInternal@@UAGJPAK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireInternal_GetAcquisitionFlagsEx(unsigned long *) */

long PhotoAcquireInternal_GetAcquisitionFlagsEx(PhotoAcquireInternal *self,ulong *param_2)

{
  long lVar1;
  
  if (param_2 == (ulong *)0x0) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    *param_2 = *(ulong *)&self[1].field_0x8;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImportTempFolder
// Address: 1003e527   Size: 605 bytes
// Mangled: ?ImportTempFolder@PhotoAcquireInternal@@AAEJPAUIPhotoAcquireSource@@PAUIPhotoAcquireItem@@PAUIPhotoAcquireProgressCB@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Removing unreachable block (ram,0x1003e673) */
/* WARNING: Removing unreachable block (ram,0x1003e688) */
/* WARNING: Removing unreachable block (ram,0x1003e691) */
/* WARNING: Removing unreachable block (ram,0x1003e6bd) */
/* WARNING: Removing unreachable block (ram,0x1003e6f2) */
/* WARNING: Removing unreachable block (ram,0x1003e6f6) */
/* WARNING: Removing unreachable block (ram,0x1003e75a) */
/* WARNING: Removing unreachable block (ram,0x1003e79c) */
/* private: long __thiscall PhotoAcquireInternal_ImportTempFolder(struct IPhotoAcquireSource
   *,struct IPhotoAcquireItem *,struct IPhotoAcquireProgressCB *) */

long __thiscall
PhotoAcquireInternal_ImportTempFolder
          (PhotoAcquireInternal *self,IPhotoAcquireSource *param_1,IPhotoAcquireItem *param_2,
          IPhotoAcquireProgressCB *param_3)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  PhysicalID *pPVar4;
  PhotoAcquireInternal *this_00;
  IPhotoAcquireProgressCB *pIVar5;
  ItemData *pIVar6;
  ItemData *pIVar7;
  undefined4 *puVar8;
  undefined2 *puVar9;
  IPhotoAcquireItem *in_stack_ffffff80;
  CInterfaceArray_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
  *in_stack_ffffff84;
  undefined2 local_60;
  undefined2 local_5e;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined1 local_4c [4];
  ItemData *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_24;
  ItemData *local_20;
  PhotoAcquireInternal *local_1c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x60;
  local_24 = 0;
  memset(local_4c, 0, 4);
  local_48 = (ItemData *)0x0;
  local_44 = 0;
  local_40 = 0;
  local_8 = 1;
  local_1c = self;
  lVar3 = CreateItemArray(in_stack_ffffff80,in_stack_ffffff84);
  if (lVar3 < 0) {
LAB_1003e55f:
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar3);
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  pIVar6 = (ItemData *)0x0;
  do {
    local_20 = pIVar6;
    if (local_48 <= pIVar6) {
LAB_1003e665:
      local_8 = 1;
      ATL__CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30__dtor_CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30((CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
                  *)local_4c);
      lVar3 = FUN_1003e7c1();
      return lVar3;
    }
    local_60 = 0xb;
    local_5e = 0;
    local_5c = 0;
    uStack_54 = 0;
    local_58 = 0xffff;
    if (pIVar6 == (ItemData *)0x0) {
      pPVar4 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                             *)local_4c,0);
      pIVar7 = *(ItemData **)pPVar4;
      pcVar1 = *(code **)(*(int *)pIVar7 + 0x18);
      puVar9 = &local_60;
      puVar8 = &_PKEY_PhotoAcquire_SetSourcePropertyStoreCache;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar7,0x1000a254);
      (*pcVar1)(pIVar7,puVar8,puVar9);
    }
    this_00 = (PhotoAcquireInternal *)
              ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                            *)local_4c,(uint)pIVar6);
    pIVar5 = (IPhotoAcquireProgressCB *)0x0;
    if (pIVar6 == (ItemData *)0x0) {
      pIVar5 = param_3;
    }
    lVar3 = ReadItemFromDevice(this_00,*(IPhotoAcquireItem **)this_00->pad_0x0,pIVar5);
    if (lVar3 < 0) goto LAB_1003e55f;
    if (pIVar6 == (ItemData *)0x0) {
      pPVar4 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                             *)local_4c,0);
      pIVar7 = *(ItemData **)pPVar4;
      pcVar1 = *(code **)(*(int *)pIVar7 + 0x18);
      puVar9 = &local_60;
      puVar8 = &_PKEY_PhotoAcquire_SetTargetPropertyStoreCache;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar7,0x1000a240);
      (*pcVar1)(pIVar7,puVar8,puVar9);
      ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                    *)local_4c,0);
      bVar2 = AcquisitionHelpers_IsTranscodedForSync(in_stack_ffffff80);
      if (bVar2) {
        ATL__CComQIPtr_IPhotoAcquireDuplicateTrackingSession_struct_s_GUID_const_GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389__CComQIPtr_IPhotoAcquireDuplicateTrackingSession_struct_s_GUID_const_GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389((CComQIPtr_IPhotoAcquireDuplicateTrackingSession_struct_s_GUID_const_GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389
                    *)&local_20,(IUnknown *)param_1);
        pIVar6 = local_20;
        local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
        if (local_20 != (ItemData *)0x0) {
          pcVar1 = *(code **)(*(int *)local_20 + 0xc);
          pPVar4 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                                 *)local_4c,0);
          ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar6,*(uint *)pPVar4);
          (*pcVar1)();
        }
        local_24 = 1;
        *(int *)&local_1c[1].field_0x18 = *(int *)&local_1c[1].field_0x18 + 1;
        ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                  ((CComPtrBase_IPhotoAcquisitionWizard *)&local_20);
        goto LAB_1003e665;
      }
    }
    pIVar6 = pIVar6 + 1;
  } while( true );
}

// ==========================================================================
// PhotoAcquireInternal__PrecacheItem
// Address: 1003e7e0   Size: 416 bytes
// Mangled: ?PrecacheItem@PhotoAcquireInternal@@UAGJPAUIPhotoAcquireSource@@PAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireInternal_PrecacheItem(struct IPhotoAcquireSource
   *,struct IPhotoAcquireItem *) */

long PhotoAcquireInternal_PrecacheItem
               (PhotoAcquireInternal *self,IPhotoAcquireSource *param_2,IPhotoAcquireItem *param_3)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  BOOL BVar5;
  DWORD DVar6;
  long lVar7;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint uVar8;
  undefined4 extraout_ECX_01;
  undefined4 unaff_EBX;
  IPhotoAcquireSource *unaff_ESI;
  _tagpropertykey *p_Var9;
  String *pSVar10;
  undefined1 *puVar11;
  ULARGE_INTEGER UStack_24c;
  IPhotoAcquireItem *local_244;
  int iStack_23c;
  undefined1 local_238 [4];
  _EVENT_DATA_DESCRIPTOR _Stack_234;
  WCHAR aWStack_224 [262];
  uint uStack_18;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)&UStack_24c;
  UStack_24c.s.HighPart = (DWORD)param_2;
  local_244 = param_3;
  pcVar1 = *(code **)(*(int *)param_3 + 0x14);
  puVar11 = local_238;
  pSVar10 = (String *)&_PKEY_PhotoAcquire_PerceivedType;
  p_Var9 = (_tagpropertykey *)param_3;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_3,0x1000a1dc);
  iVar3 = (*pcVar1)(p_Var9,pSVar10,puVar11);
  if ((((iVar3 < 0) || ((short)local_244 != 0x13)) || (iStack_23c != 2)) ||
     (lVar7 = GetItemFilename((IPhotoAcquireItem *)0x0,p_Var9,pSVar10), lVar7 != -0x7ff8fb70))
  goto LAB_1003e967;
  uVar4 = GetTempPath2W(0x104,aWStack_224);
  if (uVar4 == 0) {
LAB_1003e8a2:
    DVar6 = GetLastError();
    uVar4 = DVar6 & 0xffff | 0x80070000;
    uVar8 = extraout_ECX;
  }
  else {
    if (0x103 < uVar4) goto LAB_1003e967;
    BVar5 = GetDiskFreeSpaceExW(aWStack_224,&UStack_24c,(PULARGE_INTEGER)0x0,(PULARGE_INTEGER)0x0);
    if (BVar5 == 0) goto LAB_1003e8a2;
    uVar4 = GetItemTotalSize((IPhotoAcquireItem *)p_Var9,(__uint64 *)pSVar10);
    uVar8 = extraout_ECX_00;
    if (((-1 < (int)uVar4) &&
        (uVar8 = UStack_24c.s.LowPart - GhidraSub(&(_Stack_234), 0, 4),
        UStack_24c.s.HighPart - GhidraSub(&(_Stack_234), 4, 4) ==
        (uint)(UStack_24c.s.LowPart < GhidraSub(&(_Stack_234), 0, 4)))) && (uVar8 < 0x40000000))
    goto LAB_1003e967;
  }
  if (uVar4 == 0) {
    if ((_Microsoft_Windows_PhotoAcqEnableBits & 1) != 0) {
      _McGenEventWrite_EventWriteTransfer_20
                (uVar8,(PCEVENT_DESCRIPTOR)&_PrecacheItemStart,uVar8,uVar8,&_Stack_234);
    }
    lVar7 = ImportTempFolder((PhotoAcquireInternal *)(self[-1].pad_0x40 + 4),unaff_ESI,param_3,
                             (IPhotoAcquireProgressCB *)0x0);
    if ((_Microsoft_Windows_PhotoAcqEnableBits & 1) != 0) {
      _McGenEventWrite_EventWriteTransfer_20
                (extraout_ECX_01,(PCEVENT_DESCRIPTOR)&_PrecacheItemStop,extraout_ECX_01,
                 extraout_ECX_01,&_Stack_234);
    }
    if (-1 < lVar7) {
      uVar4 = *(uint *)self->pad_0x40;
      if ((*(uint *)(self->pad_0x40 + 4) <= uVar4) &&
         (bVar2 = ATL__CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap__GrowBuffer((CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap
                                *)((int)&self->field_0x38 + 4),uVar4 + 1), !bVar2)) {
        ATL__BaseAtlThrow(-0x7ff8fff2);
      }
      *(undefined4 *)(*(int *)((int)&self->field_0x38 + 4) + uVar4 * 4) = unaff_EBX;
      *(int *)self->pad_0x40 = *(int *)self->pad_0x40 + 1;
    }
  }
LAB_1003e967:
  lVar7 = __security_check_cookie(uStack_18 ^ (uint)(local_238 + -0x20));
  return lVar7;
}

