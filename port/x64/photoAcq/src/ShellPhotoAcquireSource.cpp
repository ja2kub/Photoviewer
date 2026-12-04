// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellPhotoAcquireSource
#include "../types.h"

// ==========================================================================
// ShellPhotoAcquireSource__InitializeProgressDialog
// Address: 180051120   Size: 6 bytes
// Mangled: ?InitializeProgressDialog@ShellPhotoAcquireSource@@UEAAJPEAPEAG0@Z
// ==========================================================================
/* public: virtual long __cdecl ShellPhotoAcquireSource__InitializeProgressDialog(unsigned short *
   __ptr64 * __ptr64,unsigned short * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ShellPhotoAcquireSource__InitializeProgressDialog
          (ShellPhotoAcquireSource *self,ushort **param_1,ushort **param_2)

{
  return -0x7fffbfff;
}

// ==========================================================================
// ShellPhotoAcquireSource__ShellPhotoAcquireSource
// Address: 180059b20   Size: 439 bytes
// Mangled: ??0ShellPhotoAcquireSource@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ShellPhotoAcquireSource__ShellPhotoAcquireSource(void) __ptr64 */

ShellPhotoAcquireSource * __thiscall
ShellPhotoAcquireSource__ShellPhotoAcquireSource(ShellPhotoAcquireSource *self)

{
  CAtlStringMgr *pCVar1;
  uint in_stack_fffffffffffffff0;
  
  *(undefined4 *)&self->field_0x18 = 0;
  *(undefined ***)self->pad_0x0 = &_vftable__for__IPhotoAcquireSource2__;
  self->field_0x8 = &_vftable__for__INamespaceWalkCB__;
  self->field_0x10 = &_vftable__for__IPhotoAcquireDuplicateTrackingSession__;
  self->field_0x20 = 0;
  self->field_0x230 = 0;
  self->field_0x238 = 0;
  self->field_0x240 = 0;
  *(undefined4 *)&self->field_0x248 = 0;
  *(undefined4 *)&self->field_0x250 = 1;
  self->field_0x258 = 0;
  self->field_0x260 = 0;
  self->field_0x268 = 0;
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x270,(IAtlStringMgr *)pCVar1);
  DuplicateDetector__DuplicateDetector((DuplicateDetector *)&self->field_0x278);
  *(undefined1 *)&self->field_0x2f0 = 0;
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x2f8,(IAtlStringMgr *)pCVar1);
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x300,(IAtlStringMgr *)pCVar1);
  self->field_0x308 = 0;
  self->field_0x310 = 0;
  self->field_0x318 = 0;
  *(undefined4 *)&self->field_0x320 = 0;
  self->field_0x328 = 0;
  *(undefined4 *)&self->field_0x330 = 0;
  ATL__CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
            ((CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
              *)&self->field_0x338,(uint)pCVar1,0.75,0.25,2.25,in_stack_fffffffffffffff0);
  self->field_0x380 = 0;
  self->field_0x388 = 0;
  self->field_0x390 = 0;
  self->field_0x398 = 0;
  *(undefined4 *)&self->field_0x3a0 = 0;
  self->field_0x3a8 = 0;
  self->field_0x3b0 = 0;
  self->field_0x3b8 = 0;
  *(undefined4 *)&self->field_0x3c0 = 0;
  self->field_0x3c8 = 0;
  *(undefined4 *)&self->field_0x3d0 = 0x100;
  *(undefined1 *)((longlong)&self->field_0x3d0 + 4) = 0;
  *(undefined4 *)&self->field_0x3d8 = 0;
  *(undefined4 *)((longlong)&self->field_0x3d8 + 4) = 1;
  *(undefined4 *)&self->field_0x3e0 = 1;
  *(undefined2 *)&self->field_0x28 = 0;
  return self;
}

// ==========================================================================
// ShellPhotoAcquireSource__dtor_ShellPhotoAcquireSource
// Address: 180059dd8   Size: 439 bytes
// Mangled: ??1ShellPhotoAcquireSource@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ShellPhotoAcquireSource__dtor_ShellPhotoAcquireSource(void) __ptr64 */

void __thiscall ShellPhotoAcquireSource__dtor_ShellPhotoAcquireSource(ShellPhotoAcquireSource *self)

{
  undefined8 *this_00;
  undefined8 *this_01;
  undefined8 *this_02;
  String *pSVar1;
  __uint64 _Var2;
  
  *(undefined ***)self->pad_0x0 = &_vftable__for__IPhotoAcquireSource2__;
  self->field_0x8 = &_vftable__for__INamespaceWalkCB__;
  self->field_0x10 = &_vftable__for__IPhotoAcquireDuplicateTrackingSession__;
  _Var2 = 0;
  if (self->field_0x238 != 0) {
    do {
      pSVar1 = ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__operator_index
                         ((CAtlArray__Base_String_ATL_CElementTraits_Base_String *)
                          &self->field_0x230,_Var2);
      ReleaseChildCircularReferences(*(IPhotoAcquireItem **)pSVar1);
      _Var2 = _Var2 + 1;
    } while ((_Var2 < *(ulonglong *)((char *)&self->field_0x238)));
  }
  _Var2 = 0;
  if (self->field_0x3b0 != 0) {
    do {
      pSVar1 = ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__operator_index
                         ((CAtlArray__Base_String_ATL_CElementTraits_Base_String *)
                          &self->field_0x3a8,_Var2);
      SysFreeString(*(BSTR *)pSVar1);
      _Var2 = _Var2 + 1;
    } while ((_Var2 < *(ulonglong *)((char *)&self->field_0x3b0)));
  }
  this_00 = &self->field_0x230;
  if ((CComQIPtr__IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
       *)*this_00 !=
      (CComQIPtr__IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
       *)0x0) {
    ATL__CAtlArray__ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30__CallDestructors((CComQIPtr__IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
                       *)*this_00,self->field_0x238);
    _o_free(*this_00);
    *this_00 = 0;
  }
  self->field_0x238 = 0;
  self->field_0x240 = 0;
  this_01 = &self->field_0x258;
  if (*this_01 != 0) {
    ATL__AtlComPtrAssign((IUnknown **)this_01,(IUnknown *)0x0);
  }
  this_02 = &self->field_0x268;
  if (*this_02 != 0) {
    ATL__AtlComPtrAssign((IUnknown **)this_02,(IUnknown *)0x0);
  }
  AcquisitionHelpers__SafeILFree__ITEMIDLIST_ABSOLUTE_ptr64
            ((_ITEMIDLIST_ABSOLUTE **)&self->field_0x20);
  ATL__CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__dtor_CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
            ((CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
              *)&self->field_0x3a8);
  ATL__CAtlArray__ATL_CComQIPtr_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046_ATL_CComQIPtrElementTraits_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046__dtor_CAtlArray__ATL_CComQIPtr_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046_ATL_CComQIPtrElementTraits_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046
            ((CAtlArray__ATL_CComQIPtr_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046_ATL_CComQIPtrElementTraits_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046
              *)&self->field_0x388);
  ATL__CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RemoveAll((CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
               *)&self->field_0x338);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&self->field_0x328);
  ATL__CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem__dtor_CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem
            ((CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem *)
             &self->field_0x308);
  ATL__CStringData__Release((CStringData *)(self->field_0x300 + -0x18));
  ATL__CStringData__Release((CStringData *)(self->field_0x2f8 + -0x18));
  DuplicateDetector__dtor_DuplicateDetector((DuplicateDetector *)&self->field_0x278);
  ATL__CStringData__Release((CStringData *)(self->field_0x270 + -0x18));
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)this_02);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&self->field_0x260);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)this_01);
  ATL__CAtlArray__ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30__dtor_CAtlArray__ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
            ((CAtlArray__ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
              *)this_00);
  return;
}

// ==========================================================================
// ShellPhotoAcquireSource__GhidraQ_scalar_deleting_destructor
// Address: 18005a070   Size: 52 bytes
// Mangled: ??_GShellPhotoAcquireSource@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ShellPhotoAcquireSource::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ShellPhotoAcquireSource___scalar_deleting_destructor_(ShellPhotoAcquireSource *self,uint param_1)

{
  ShellPhotoAcquireSource__dtor_ShellPhotoAcquireSource(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,1000);
  }
  return self;
}

// ==========================================================================
// ShellPhotoAcquireSource__AddItemToDuplicatesList
// Address: 18005a260   Size: 152 bytes
// Mangled: ?AddItemToDuplicatesList@ShellPhotoAcquireSource@@UEAAJPEAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellPhotoAcquireSource__AddItemToDuplicatesList(struct
   IPhotoAcquireItem * __ptr64) __ptr64 */

long __thiscall
ShellPhotoAcquireSource__AddItemToDuplicatesList
          (ShellPhotoAcquireSource *self,IPhotoAcquireItem *param_1)

{
  long lVar1;
  int iVar2;
  short local_28 [4];
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (param_1 == (IPhotoAcquireItem *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    if (*(char *)&self->field_0x2e0 != '\0') {
      local_28[0] = 0;
      local_28[1] = 0;
      local_28[2] = 0;
      local_28[3] = 0;
      uStack_20 = 0;
      local_18 = 0;
      iVar2 = (**(code **)(*(longlong *)param_1 + 0x28))
                        (param_1,&PKEY_PhotoAcquire_DuplicateDetectionID,local_28);
      if (-1 < iVar2) {
        if (local_28[0] != 3) {
          PropVariantClear((PROPVARIANT *)local_28);
          return -0x7fff0001;
        }
        DuplicateDetector__AddAcquiredItem((DuplicateDetector *)&self->field_0x268,(long)uStack_20);
      }
      PropVariantClear((PROPVARIANT *)local_28);
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ShellPhotoAcquireSource__BindToObject
// Address: 18005a3b0   Size: 24 bytes
// Mangled: ?BindToObject@ShellPhotoAcquireSource@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ShellPhotoAcquireSource__BindToObject(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ShellPhotoAcquireSource__BindToObject(ShellPhotoAcquireSource *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  if (param_2 == (void **)0x0) {
    return -0x7fffbffd;
  }
  *param_2 = (void *)0x0;
  lVar1 = AcquisitionHelpers__BindToObject((_ITEMIDLIST_ABSOLUTE *)self->field_0x20,param_1,param_2)
  ;
  return lVar1;
}

// ==========================================================================
// ShellPhotoAcquireSource__CalculateAcquisitionID
// Address: 18005a3d0   Size: 432 bytes
// Mangled: ?CalculateAcquisitionID@ShellPhotoAcquireSource@@CAJPEAUIPhotoAcquireItem@@PEAUtagPROPVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static long __cdecl ShellPhotoAcquireSource__CalculateAcquisitionID(struct
   IPhotoAcquireItem * __ptr64,struct tagPROPVARIANT * __ptr64) */

long __cdecl
ShellPhotoAcquireSource__CalculateAcquisitionID(IPhotoAcquireItem *param_1,tagPROPVARIANT *param_2)

{
  __uint64 _Var1;
  int iVar2;
  byte *pv;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  byte *pbVar7;
  BSTR local_res8;
  __uint64 local_res18;
  short local_48 [4];
  undefined8 uStack_40;
  undefined8 local_38;
  short local_30 [4];
  undefined8 uStack_28;
  undefined8 local_20;
  
  local_res8 = (BSTR)0x0;
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1,&local_res8);
  if (-1 < iVar2) {
    local_30[0] = 0;
    local_30[1] = 0;
    local_30[2] = 0;
    local_30[3] = 0;
    uStack_28 = 0;
    local_20 = 0;
    iVar2 = GetDateFromItem(param_1,(tagPROPVARIANT *)local_30);
    if (-1 < iVar2) {
      if (local_30[0] == 0x40) {
        local_48[0] = 0;
        local_48[1] = 0;
        local_48[2] = 0;
        local_48[3] = 0;
        uStack_40 = 0;
        local_38 = 0;
        iVar2 = (**(code **)(*(longlong *)param_1 + 0x28))(param_1,&PKEY_Size,local_48);
        if (-1 < iVar2) {
          if (local_48[0] == 0x15) {
            local_res18 = 0;
            iVar2 = StringCchLengthW((ushort *)local_res8,0x7fffffff,&local_res18);
            _Var1 = local_res18;
            if (-1 < iVar2) {
              uVar6 = (int)local_res18 * 2 + 0x12;
              uVar5 = (ulonglong)uVar6;
              pv = CoTaskMemAlloc((ulonglong)uVar6);
              if (pv == (byte *)0x0) {
                iVar2 = -0x7ff8fff2;
              }
              else {
                *(undefined8 *)pv = uStack_28;
                *(undefined8 *)(pv + 8) = uStack_40;
                iVar2 = StringCchCopyW((ushort *)(pv + 0x10),_Var1 + 1,(ushort *)local_res8);
                if (-1 < iVar2) {
                  *(undefined2 *)param_2 = 3;
                  uVar4 = 0xffffffff;
                  uVar3 = 0xffffffff;
                  if (uVar6 != 0) {
                    pbVar7 = pv;
                    do {
                      uVar3 = (uint)(uVar4 >> 8) ^
                              *(uint *)(&DAT_1800b2020 + ((ulonglong)*pbVar7 ^ uVar4 & 0xff) * 4);
                      uVar4 = (ulonglong)uVar3;
                      pbVar7 = pbVar7 + 1;
                      uVar5 = uVar5 - 1;
                    } while (uVar5 != 0);
                  }
                  *(uint *)(param_2 + 8) = ~uVar3;
                }
              }
              CoTaskMemFree(pv);
            }
          }
          else {
            iVar2 = -0x7fffbffb;
          }
        }
        PropVariantClear((PROPVARIANT *)local_48);
      }
      else {
        iVar2 = -0x7fffbffb;
      }
    }
    PropVariantClear((PROPVARIANT *)local_30);
  }
  SysFreeString(local_res8);
  return iVar2;
}

// ==========================================================================
// ShellPhotoAcquireSource__EnterFolder
// Address: 18005a6b0   Size: 453 bytes
// Mangled: ?EnterFolder@ShellPhotoAcquireSource@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl ShellPhotoAcquireSource__EnterFolder(struct IShellFolder *
   __ptr64,struct _ITEMID_CHILD const __unaligned * __ptr64) __ptr64 */

long __thiscall
ShellPhotoAcquireSource__EnterFolder
          (ShellPhotoAcquireSource *self,IShellFolder *param_1,_ITEMID_CHILD *param_2)

{
  undefined8 *pszPath;
  char *pcVar1;
  bool bVar2;
  long lVar3;
  _GUID *p_Var4;
  undefined1 auStackY_2c8[32];
  uint in_stack_fffffffffffffd58;
  IShellFolder *local_290;
  ShellPhotoAcquireSource *local_288;
  BSTR local_280;
  char *local_278;
  undefined8 *local_270;
  WCHAR local_248 [264];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_2c8;
  p_Var4 = (_GUID *)param_2;
  local_288 = self;
  lVar3 = AcquisitionHelpers__IsCancelled((IPhotoAcquireProgressCB *)self->field_0x250);
  if (-1 < lVar3) {
    ProcessFolder((ShellPhotoAcquireSource *)&self[-1].field_0x3e0);
    local_290 = (IShellFolder *)0x0;
    lVar3 = BindToFastShellFolder(param_1,(_ITEMIDLIST_RELATIVE *)param_2,p_Var4,&local_290);
    if (-1 < lVar3) {
      if ((IShellFolder *)self->field_0x320 != local_290) {
        ATL__AtlComPtrAssign((IUnknown **)&self->field_0x320,(IUnknown *)local_290);
      }
      lVar3 = AcquisitionHelpers__DisplayNameOf
                        (param_1,param_2,1,(ushort *)local_248,in_stack_fffffffffffffd58);
      if (-1 < lVar3) {
        pszPath = &self->field_0x20;
        pcVar1 = (char *)((longlong)&self->field_0x3c8 + 2);
        local_278 = pcVar1;
        local_270 = pszPath;
        if (*(short *)pszPath == 0) {
          StringCchCopyW((ushort *)pszPath,0x104,(ushort *)local_248);
          if (*pcVar1 != '\0') {
            *(undefined1 *)((longlong)&self->field_0x3c8 + 3) = 0;
          }
        }
        else {
          PathAppendW((LPWSTR)pszPath,local_248);
          if (*pcVar1 != '\0') {
            bVar2 = SkipSync((ShellPhotoAcquireSource *)&self[-1].field_0x3e0,(ushort *)local_248);
            if (!bVar2) {
              local_280 = SysAllocString((OLECHAR *)pszPath);
              if (local_280 == (BSTR)0x0) {
                lVar3 = -0x7ff8fff2;
              }
              else {
                ATL__CAtlArray__unsigned_short_ptr64_ATL_CElementTraits_unsigned_short_ptr64__Add((CAtlArray__unsigned_short_ptr64_ATL_CElementTraits_unsigned_short_ptr64
                     *)&self->field_0x3a0,(ushort **)&local_280);
                ATL__CAtlArray__ATL_CComQIPtr_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046_ATL_CComQIPtrElementTraits_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046__Add((CAtlArray__ATL_CComQIPtr_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046_ATL_CComQIPtrElementTraits_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046
                       *)&self->field_0x380,local_290);
              }
            }
          }
        }
        if ((*local_278 == '\0') && (*(int *)&self->field_0x3d8 != 0)) {
          (**(code **)(*(longlong *)self->field_0x258 + 0x20))
                    ((longlong *)self->field_0x258,local_270);
        }
      }
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_290);
  }
  return lVar3;
}

// ==========================================================================
// ShellPhotoAcquireSource__FoundItem
// Address: 18005a8a0   Size: 236 bytes
// Mangled: ?FoundItem@ShellPhotoAcquireSource@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl ShellPhotoAcquireSource__FoundItem(struct IShellFolder *
   __ptr64,struct _ITEMID_CHILD const __unaligned * __ptr64) __ptr64 */

long __thiscall
ShellPhotoAcquireSource__FoundItem
          (ShellPhotoAcquireSource *self,IShellFolder *param_1,_ITEMID_CHILD *param_2)

{
  long lVar1;
  undefined1 auStackY_298[32];
  uint in_stack_fffffffffffffd88;
  EnumeratedCameraItem local_260;
  ushort local_238 [264];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_298;
  lVar1 = AcquisitionHelpers__IsCancelled((IPhotoAcquireProgressCB *)self->field_0x250);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar1);
  }
  lVar1 = AcquisitionHelpers__DisplayNameOf
                    (param_1,param_2,0xc001,local_238,in_stack_fffffffffffffd88);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar1);
  }
  Base__String__String((String *)&local_260,local_238);
  local_260.field_0x8 = ILClone((LPCITEMIDLIST)param_2);
  GhidraSub((void *)&(local_260.field_0x10), 0, 4) = 0xffffffff;
  GhidraSub((void *)&(local_260.field_0x10), 4, 4) = 0;
  if (local_260.field_0x8 == (LPITEMIDLIST)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fff2);
  }
  ATL__CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem__Add
            ((CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem *)
             &self->field_0x300,&local_260);
  EnumeratedCameraItem__dtor_EnumeratedCameraItem(&local_260);
  return 0;
}

// ==========================================================================
// ShellPhotoAcquireSource__GetAppropriateContentFolders
// Address: 18005aa30   Size: 2578 bytes
// Mangled: ?GetAppropriateContentFolders@ShellPhotoAcquireSource@@AEAAJQEBU_ITEMIDLIST_ABSOLUTE@@PEAUINamespaceWalk@@PEAUINamespaceWalkCB@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* private: long __cdecl ShellPhotoAcquireSource__GetAppropriateContentFolders(struct
   _ITEMIDLIST_ABSOLUTE const * __ptr64 const,struct INamespaceWalk * __ptr64,struct
   INamespaceWalkCB * __ptr64) __ptr64 */

long __thiscall
ShellPhotoAcquireSource__GetAppropriateContentFolders
          (ShellPhotoAcquireSource *self,_ITEMIDLIST_ABSOLUTE *param_1,INamespaceWalk *param_2,
          INamespaceWalkCB *param_3)

{
  undefined8 *puVar1;
  ushort uVar2;
  undefined8 *puVar3;
  IEnumIDList IVar4;
  _func_13158 *p_Var5;
  bool bVar6;
  undefined8 uVar7;
  IShellFolder *This;
  HRESULT HVar8;
  long lVar9;
  int iVar10;
  ULONG UVar11;
  int iVar12;
  String *pSVar13;
  IEnumIDList IVar14;
  CAtlList__Base_String_ATL_CElementTraits_Base_String *this_00;
  IEnumIDList IVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  _GUID *p_Var19;
  CComPtrBase__IDestinationStreamFactory *ppenumIDList;
  undefined1 auStackY_4b8[32];
  bool local_478 [4];
  uint local_474;
  undefined1 local_470[16];
  IEnumIDListVtbl *local_460;
  IShellFolder *local_458;
  IPortableDevice *local_450;
  IEnumIDListVtbl *local_448;
  ushort *local_440;
  LPWSTR local_438;
  BSTR local_430;
  IPortableDeviceProperties *local_428;
  CAtlList__Base_String_ATL_CElementTraits_Base_String *local_420;
  IShellFolder *local_418;
  _GUID local_410;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 local_3f0;
  CAtlList__Base_String_ATL_CElementTraits_Base_String local_3e8;
  STRRET local_3a8;
  longlong local_298;
  longlong lStack_290;
  ulonglong local_288;
  undefined8 local_280 [5];
  WCHAR local_258 [264];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_4b8;
  bVar6 = true;
  iVar12 = 0;
  GhidraSub((void *)&(local_410), 0, 8) = (longlong *)0x0;
  p_Var19 = &local_410;
  GhidraArrFill((void *)&(local_410.Data4), (undefined8)param_3, 8);
  iVar18 = (*(code *)**(undefined8 **)self->field_0x268)
                     ((undefined8 *)self->field_0x268,&_GUID_5697bf8c_0154_47a9_b6db_352130862fd8);
  if (-1 < iVar18) {
    (**(code **)(*(longlong *)GhidraSub((void *)&(local_410), 0, 8) + 0x28))
              (GhidraSub((void *)&(local_410), 0, 8),(undefined1 *)((longlong)&self->field_0x3d8 + 4));
  }
  puVar3 = (undefined8 *)self->field_0x258;
  puVar1 = &self->field_0x260;
  if (puVar3 != (undefined8 *)0x0) {
    if (*puVar1 != 0) goto LAB_18005aaf3;
    p_Var19 = (_GUID *)puVar1;
    (**(code **)*puVar3)(puVar3,&_GUID_38bed4f3_cf2e_4adf_977f_74b72a61db87);
  }
  if (*puVar1 == 0) {
    bVar6 = false;
    *(undefined4 *)&self->field_0x3e0 = 0;
  }
LAB_18005aaf3:
  local_418 = (IShellFolder *)0x0;
  HVar8 = SHGetDesktopFolder(&local_418);
  if (HVar8 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(HVar8);
  }
  local_458 = (IShellFolder *)0x0;
  ppenumIDList = (CComPtrBase__IDestinationStreamFactory *)&local_458;
  lVar9 = BindToFastShellFolder
                    (local_418,(_ITEMIDLIST_RELATIVE *)param_1,p_Var19,(void **)ppenumIDList);
  if (lVar9 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar9);
  }
  local_450 = (IPortableDevice *)0x0;
  lVar9 = AcquisitionHelpers__BindToObject
                    (param_1,(_GUID *)&_GUID_625e2df8_6392_4cf0_9ad1_3cfa5f17775c,&local_450);
  if (-1 < lVar9) {
    GhidraArrFill((void *)&(local_3e8.pad_0x0), (undefined8)0x0, 8);
    local_3e8.field_0x8 = 0;
    local_3e8.field_0x10 = 0;
    local_3e8.field_0x18 = 0;
    local_3e8.field_0x20 = 0;
    GhidraSub((void *)&(local_3e8.field_0x28), 0, 4) = 10;
    local_420 = (CAtlList__Base_String_ATL_CElementTraits_Base_String *)0x0;
    iVar18 = (**(code **)(*(longlong *)local_450 + 0x28))(local_450,&local_420);
    if (iVar18 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar18);
    }
    local_428 = (IPortableDeviceProperties *)0x0;
    this_00 = local_420;
    iVar18 = (**(code **)(*(longlong *)local_420->pad_0x0 + 0x20))();
    if (iVar18 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar18);
    }
    local_280[0] = 0x4243a52aef2107d5;
    local_280[1] = 0x3766d17d4626ba2;
    local_280[2] = 0x45193d789261b03c;
    local_280[3] = 0xb90bf5e1c502e385;
    for (iVar18 = 0; (ulonglong)(longlong)iVar18 < 2; iVar18 = iVar18 + 1) {
      local_470[8] = '\0';
      local_470[9] = '\0';
      local_470[10] = '\0';
      local_470[0xb] = '\0';
      local_470[0xc] = '\0';
      local_470[0xd] = '\0';
      local_470[0xe] = '\0';
      local_470[0xf] = '\0';
      HVar8 = CoCreateInstance((IID *)&CLSID_PortableDeviceValues,(LPUNKNOWN)0x0,0x17,
                               (IID *)&_GUID_6848f6f2_3155_4f86_b6f5_263eeeab3143,
                               (LPVOID *)(local_470 + 8));
      if (HVar8 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(HVar8);
      }
      iVar10 = (**(code **)(*(longlong *)GhidraSub((void *)&(local_470), 8, 8) + 0xd8))
                         (GhidraSub((void *)&(local_470), 8, 8),&WPD_PROPERTY_COMMON_COMMAND_CATEGORY,
                          &WPD_COMMAND_DEVICE_HINTS_GET_CONTENT_LOCATION);
      if (iVar10 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar10);
      }
      iVar10 = (**(code **)(*(longlong *)GhidraSub((void *)&(local_470), 8, 8) + 0x48))
                         (GhidraSub((void *)&(local_470), 8, 8),&WPD_PROPERTY_COMMON_COMMAND_ID,2);
      if (iVar10 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar10);
      }
      iVar10 = (**(code **)(*(longlong *)GhidraSub((void *)&(local_470), 8, 8) + 0xd8))
                         (GhidraSub((void *)&(local_470), 8, 8),&WPD_PROPERTY_DEVICE_HINTS_CONTENT_TYPE,
                          local_280 + (longlong)iVar18 * 2);
      if (iVar10 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar10);
      }
      local_460 = (IEnumIDListVtbl *)0x0;
      ppenumIDList = (CComPtrBase__IDestinationStreamFactory *)&local_460;
      iVar10 = (**(code **)(*(longlong *)local_450 + 0x20))();
      if (iVar10 == 0) {
        GhidraSub((void *)&(local_470), 0, 8) = (LPITEMIDLIST)0x0;
        HVar8 = (*((IShellFolderVtbl *)local_460->QueryInterface)[2].CreateViewObject)
                          ((IShellFolder *)local_460,
                           (HWND)&WPD_PROPERTY_DEVICE_HINTS_CONTENT_LOCATIONS,(IID *)local_470,
                           (void **)ppenumIDList);
        if (HVar8 == 0) {
          *(undefined1 *)((longlong)&self->field_0x3d0 + 4) = 1;
          local_474 = 0;
          iVar10 = (**(code **)(*(longlong *)GhidraSub((void *)&(local_470), 0, 8) + 0x18))();
          if (iVar10 < 0) {
                    /* WARNING: Subroutine does not return */
            Base__Throw(iVar10);
          }
          for (uVar16 = 0; uVar16 < local_474; uVar16 = uVar16 + 1) {
            local_298 = 0;
            lStack_290 = 0;
            local_288 = 0;
            iVar10 = (**(code **)(*(longlong *)GhidraSub((void *)&(local_470), 0, 8) + 0x20))();
            if (iVar10 < 0) {
                    /* WARNING: Subroutine does not return */
              Base__Throw(iVar10);
            }
            if (((short)local_298 == 8) || ((short)local_298 == 0x1f)) {
              local_448 = (IEnumIDListVtbl *)0x0;
              ppenumIDList = (CComPtrBase__IDestinationStreamFactory *)&local_448;
              iVar10 = (**(code **)(*(longlong *)local_428 + 0x28))(local_428,lStack_290,0);
              if (iVar10 < 0) {
                    /* WARNING: Subroutine does not return */
                Base__Throw(iVar10);
              }
              local_440 = (ushort *)0x0;
              UVar11 = (*((IEnumIDListVtbl *)local_448->QueryInterface)[1].AddRef)
                                 ((IEnumIDList *)local_448);
              if ((int)UVar11 < 0) {
                    /* WARNING: Subroutine does not return */
                Base__Throw(UVar11);
              }
              Base__String__String((String *)&local_430,local_440);
              for (IVar14.lpVtbl = (IEnumIDListVtbl *)local_3e8.pad_0x0;
                  IVar14.lpVtbl != (IEnumIDListVtbl *)0x0;
                  IVar14.lpVtbl = (IEnumIDListVtbl *)(IVar14.lpVtbl)->QueryInterface) {
                IVar4.lpVtbl = ((IEnumIDList *)&(IVar14.lpVtbl)->Release)->lpVtbl;
                IVar15.lpVtbl = IVar4.lpVtbl;
                do {
                  uVar7 = &(IVar15.lpVtbl)->QueryInterface;
                  uVar2 = *(ushort *)
                           ((longlong)local_430 + ((longlong)IVar15.lpVtbl - (longlong)IVar4.lpVtbl)
                           );
                  ppenumIDList = (CComPtrBase__IDestinationStreamFactory *)(ulonglong)uVar2;
                  if (*(ushort *)uVar7 != uVar2) break;
                  IVar15.lpVtbl =
                       (IEnumIDListVtbl *)((longlong)&(IVar15.lpVtbl)->QueryInterface + 2);
                } while (uVar2 != 0);
                if (*(ushort *)uVar7 == uVar2) {
                  if (IVar14.lpVtbl != (IEnumIDListVtbl *)0x0) goto LAB_18005aee8;
                  break;
                }
              }
              ATL__CAtlList__Base_String_ATL_CElementTraits_Base_String__AddTail
                        (&local_3e8,(ushort *)local_430);
LAB_18005aee8:
              ATL__CStringData__Release((CStringData *)(local_430 + -0xc));
              CoTaskMemFree(local_440);
              local_440 = (ushort *)0x0;
              ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                        ((CComPtrBase__IDestinationStreamFactory *)&local_448);
            }
            PropVariantClear((PROPVARIANT *)&local_298);
          }
        }
        ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                  ((CComPtrBase__IDestinationStreamFactory *)local_470);
      }
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)&local_460);
      this_00 = (CAtlList__Base_String_ATL_CElementTraits_Base_String *)(local_470 + 8);
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)this_00);
    }
    local_448 = (IEnumIDListVtbl *)local_3e8.pad_0x0;
{
}
    if ((self->field_0x390 == 0) && (*(int *)((longlong)&self->field_0x3d8 + 4) != 0)) {
      local_440 = (ushort *)0x0;
      iVar18 = (**(code **)(*(longlong *)local_450 + 0x30))(local_450,&local_440);
      if (iVar18 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar18);
      }
      local_460 = (IEnumIDListVtbl *)0x0;
      iVar12 = (**(code **)(*(longlong *)local_440 + 0x40))
                         (local_440,&WPD_CONTENT_TYPE_VIDEO,&local_460);
      uVar16 = 0;
      if (iVar12 == 0) {
        do {
          local_400 = 0;
          uStack_3f8 = 0;
          local_3f0 = 0;
          HVar8 = (*((IShellFolderVtbl *)local_460->QueryInterface)->EnumObjects)
                            ((IShellFolder *)local_460,(HWND)(ulonglong)uVar16,(SHCONTF)&local_400,
                             (IEnumIDList **)ppenumIDList);
          if (HVar8 == 0) {
            GhidraSub((void *)&(local_470), 0, 8) = (LPITEMIDLIST)0x0;
            iVar18 = (**(code **)(*(longlong *)local_440 + 0x48))(local_440,uStack_3f8,local_470);
            if (-1 < iVar18) {
              local_474 = 0;
              iVar18 = (**(code **)(*(longlong *)GhidraSub((void *)&(local_470), 0, 8) + 0x18))
                                 (GhidraSub((void *)&(local_470), 0, 8),&local_474);
              if (-1 < iVar18) {
                for (uVar17 = 0; uVar17 < local_474; uVar17 = uVar17 + 1) {
                  local_298 = 0;
                  lStack_290 = 0;
                  local_288 = local_288 & 0xffffffff00000000;
                  (**(code **)(*(longlong *)GhidraSub((void *)&(local_470), 0, 8) + 0x20))
                            (GhidraSub((void *)&(local_470), 0, 8),uVar17,&local_298);
                  if ((((int)local_288 == 0x10) && (local_298 == 0x437a5cd8ef6b490d)) &&
                     (lStack_290 == 0x3c4aee608bdafcaf)) break;
                }
                if (uVar17 == local_474) {
                  *(undefined1 *)((longlong)&self->field_0x3d0 + 1) = 0;
                }
              }
            }
            ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                      ((CComPtrBase__IDestinationStreamFactory *)local_470);
          }
          PropVariantClear((PROPVARIANT *)&local_400);
          uVar16 = uVar16 + 1;
        } while ((HVar8 == 0) && (*(char *)((longlong)&self->field_0x3d0 + 1) != '\0'));
      }
      if (*(char *)((longlong)&self->field_0x3d0 + 1) == '\0') {
        *(undefined1 *)((longlong)&self->field_0x3d0 + 2) = 1;
        iVar18 = (**(code **)(*(longlong *)param_2 + 0x18))(param_2,local_458,0x140c,1);
        if (iVar18 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(iVar18);
        }
        *(undefined1 *)((longlong)&self->field_0x3d0 + 2) = 0;
      }
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)&local_460);
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)&local_440);
    }
    if (bVar6) {
      local_478[0] = false;
      IsMtpDevice(local_428,local_478);
      if (local_478[0] != false) {
        local_474 = 0;
        GetNumFolders(local_450,&local_474);
        *(uint *)&self->field_0x3c8 = local_474;
        if (local_474 != 0) {
          *(undefined1 *)&self->field_0x3d0 = 1;
          *(uint *)&self->field_0x3c8 = local_474 - *(int *)&self->field_0x3d8;
        }
      }
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_428);
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_420);
    ATL__CAtlList__Base_String_ATL_CElementTraits_Base_String__RemoveAll(&local_3e8);
  }
  if (self->field_0x390 == 0) {
    ATL__CAtlArray__ATL_CComQIPtr_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046_ATL_CComQIPtrElementTraits_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046__Add((CAtlArray__ATL_CComQIPtr_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046_ATL_CComQIPtrElementTraits_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046
           *)&self->field_0x388,local_458);
  }
  if (*(char *)&self->field_0x3d0 != '\0') {
    UpdateProgress(self);
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_450);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_458);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_418);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_410);
  return iVar12;
}

// ==========================================================================
// ShellPhotoAcquireSource__GetDateFromItem
// Address: 18005b4b0   Size: 645 bytes
// Mangled: ?GetDateFromItem@ShellPhotoAcquireSource@@CAJPEAUIPhotoAcquireItem@@PEAUtagPROPVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static long __cdecl ShellPhotoAcquireSource__GetDateFromItem(struct IPhotoAcquireItem *
   __ptr64,struct tagPROPVARIANT * __ptr64) */

long __cdecl
ShellPhotoAcquireSource__GetDateFromItem(IPhotoAcquireItem *param_1,tagPROPVARIANT *param_2)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  LONG LVar4;
  int iVar5;
  FILETIME FVar6;
  byte bVar7;
  ulong local_res18 [4];
  undefined8 local_88;
  FILETIME FStack_80;
  undefined8 local_78;
  undefined8 local_70;
  FILETIME FStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  *(undefined8 *)param_2 = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  bVar7 = 0;
  local_res18[0] = 0;
  lVar2 = AcquisitionHelpers__GetRegistryDWORD
                    ((HKEY__ *)param_1,
                     (ushort *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition",
                     (ushort *)L"ForceDateTakenDuringEnumeration",0,local_res18);
  if ((-1 < lVar2) && (local_res18[0] != 0)) goto LAB_18005b6b4;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  iVar5 = (**(code **)(*(longlong *)param_1 + 0x28))(param_1,&PKEY_DateCreated,&local_40);
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  iVar3 = (**(code **)(*(longlong *)param_1 + 0x28))(param_1,&PKEY_DateModified,&local_58);
  bVar1 = 0;
  if (iVar5 < 0) {
LAB_18005b620:
    bVar7 = bVar1;
    if (-1 < iVar3) {
      lVar2 = AcquisitionHelpers__GetFiletimeFromPropVariant((tagPROPVARIANT *)&local_58,param_2);
      bVar7 = (byte)((uint)lVar2 >> 0x1f) ^ 1;
      if (bVar7 != 0) goto LAB_18005b68e;
    }
    local_70 = 0;
    FStack_68.dwLowDateTime = 0;
    FStack_68.dwHighDateTime = 0;
    local_60 = 0;
    iVar5 = (**(code **)(*(longlong *)param_1 + 0x28))(param_1,&PKEY_DateAccessed,&local_70);
    if (-1 < iVar5) {
      lVar2 = AcquisitionHelpers__GetFiletimeFromPropVariant((tagPROPVARIANT *)&local_70,param_2);
      if (-1 < lVar2) {
        bVar7 = 1;
      }
    }
    PropVariantClear((PROPVARIANT *)&local_70);
  }
  else if (iVar3 < 0) {
LAB_18005b60a:
    lVar2 = AcquisitionHelpers__GetFiletimeFromPropVariant((tagPROPVARIANT *)&local_40,param_2);
    bVar7 = (byte)((uint)lVar2 >> 0x1f) ^ 1;
    bVar1 = bVar7;
    if (bVar7 == 0) goto LAB_18005b620;
  }
  else {
    local_70 = 0;
    FStack_68.dwLowDateTime = 0;
    FStack_68.dwHighDateTime = 0;
    local_60 = 0;
    local_88 = 0;
    FStack_80.dwLowDateTime = 0;
    FStack_80.dwHighDateTime = 0;
    local_78 = 0;
    lVar2 = AcquisitionHelpers__GetFiletimeFromPropVariant
                      ((tagPROPVARIANT *)&local_40,(tagPROPVARIANT *)&local_70);
    if ((-1 < lVar2) &&
       (lVar2 = AcquisitionHelpers__GetFiletimeFromPropVariant
                          ((tagPROPVARIANT *)&local_58,(tagPROPVARIANT *)&local_88), -1 < lVar2)) {
      LVar4 = CompareFileTime(&FStack_68,&FStack_80);
      FVar6 = FStack_80;
      if (LVar4 < 0) {
        FVar6 = FStack_68;
      }
      *(FILETIME *)(param_2 + 8) = FVar6;
      *(undefined2 *)param_2 = 0x40;
      bVar7 = 1;
    }
    PropVariantClear((PROPVARIANT *)&local_88);
    PropVariantClear((PROPVARIANT *)&local_70);
    if (bVar7 == 0) goto LAB_18005b60a;
  }
LAB_18005b68e:
  PropVariantClear((PROPVARIANT *)&local_58);
  PropVariantClear((PROPVARIANT *)&local_40);
  if (bVar7 != 0) {
    return 0;
  }
LAB_18005b6b4:
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  iVar5 = (**(code **)(*(longlong *)param_1 + 0x28))(param_1,&PKEY_Photo_DateTaken,&local_40);
  if ((iVar5 < 0) ||
     (iVar5 = AcquisitionHelpers__GetFiletimeFromPropVariant((tagPROPVARIANT *)&local_40,param_2),
     iVar5 < 0)) {
    PropVariantClear((PROPVARIANT *)&local_40);
    return iVar5;
  }
  PropVariantClear((PROPVARIANT *)&local_40);
  return 0;
}

// ==========================================================================
// ShellPhotoAcquireSource__GetDateTakenOrDateCreatedAndCacheIt
// Address: 18005b73c   Size: 216 bytes
// Mangled: ?GetDateTakenOrDateCreatedAndCacheIt@ShellPhotoAcquireSource@@CAJPEAUIPhotoAcquireItem@@PEAUtagPROPVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static long __cdecl ShellPhotoAcquireSource__GetDateTakenOrDateCreatedAndCacheIt(struct
   IPhotoAcquireItem * __ptr64,struct tagPROPVARIANT * __ptr64) */

long __cdecl
ShellPhotoAcquireSource__GetDateTakenOrDateCreatedAndCacheIt
          (IPhotoAcquireItem *param_1,tagPROPVARIANT *param_2)

{
  long lVar1;
  int iVar2;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  *(undefined8 *)param_2 = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  lVar1 = GetDateFromItem(param_1,param_2);
  if ((lVar1 < 0) ||
     (iVar2 = (**(code **)(*(longlong *)param_1 + 0x30))
                        (param_1,&PKEY_PhotoAcquire_DateCreated,param_2), iVar2 < 0)) {
    local_18 = 0;
    uStack_20 = 0xffff;
    local_28 = 0xb;
    (**(code **)(*(longlong *)param_1 + 0x30))
              (param_1,&PKEY_PhotoAcquire_UsedSynthesizedDate,&local_28);
    *(undefined2 *)param_2 = 0x40;
    GetSystemTimeAsFileTime((LPFILETIME)(param_2 + 8));
    lVar1 = (**(code **)(*(longlong *)param_1 + 0x30))
                      (param_1,&PKEY_PhotoAcquire_DateCreated,param_2);
    PropVariantClear((PROPVARIANT *)&local_28);
    return lVar1;
  }
  return iVar2;
}

// ==========================================================================
// ShellPhotoAcquireSource__GetDeviceIcons
// Address: 18005b8e0   Size: 830 bytes
// Mangled: ?GetDeviceIcons@ShellPhotoAcquireSource@@UEAAJIPEAPEAUHICON__@@0@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellPhotoAcquireSource__GetDeviceIcons(unsigned int,struct HICON__
   * __ptr64 * __ptr64,struct HICON__ * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ShellPhotoAcquireSource__GetDeviceIcons
          (ShellPhotoAcquireSource *self,uint param_1,HICON__ **param_2,HICON__ **param_3)

{
  HRESULT HVar1;
  int iVar2;
  uint uVar3;
  CAtlStringMgr *pCVar4;
  LPWSTR pszIconFile;
  HMODULE hInst;
  HICON__ *pHVar5;
  ulonglong uVar6;
  undefined1 auStackY_2f8[32];
  undefined4 local_2b8;
  undefined4 uStack_2b4;
  undefined4 local_2b0;
  longlong *local_2a8;
  longlong *local_2a0;
  LPCITEMIDLIST local_298;
  PrivateAutoPerfTrace local_290;
  undefined1 local_268[528];
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStackY_2f8;
  WPP__PrivateAutoPerfTrace__PrivateAutoPerfTrace
            (&local_290,*(__uint64 *)(WPP_GLOBAL_Control + 0x38),(_GUID *)param_2,9);
  if (param_2 != (HICON__ **)0x0) {
    *param_2 = (HICON__ *)0x0;
  }
  if (param_3 != (HICON__ **)0x0) {
    *param_3 = (HICON__ *)0x0;
  }
  if ((param_2 == (HICON__ **)0x0) && (param_3 == (HICON__ **)0x0)) {
    HVar1 = 0;
    goto LAB_18005bbef;
  }
  if (*(int *)(self->field_0x300 + -0x10) == 0) {
    local_2a0 = (longlong *)0x0;
    local_298 = (LPCITEMIDLIST)0x0;
    HVar1 = SHBindToParent((LPCITEMIDLIST)self->field_0x20,
                           (IID *)&_GUID_000214e6_0000_0000_c000_000000000046,&local_2a0,&local_298)
    ;
    if (-1 < HVar1) {
      local_2a8 = (longlong *)0x0;
      HVar1 = (**(code **)(*local_2a0 + 0x50))(local_2a0,0,1,&local_298);
      if (-1 < HVar1) {
        memset(local_268,0,0x208);
        local_2b0 = 0;
        local_2b8 = 0;
        HVar1 = (**(code **)(*local_2a8 + 0x18))(local_2a8,3,local_268,0x104);
        if (HVar1 == 0) {
          HVar1 = (**(code **)(*local_2a8 + 0x20))(local_2a8,local_268,local_2b0,param_2);
        }
      }
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)&local_2a8);
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_2a0);
  }
  else {
    pCVar4 = Base__String__GetBaseStringManager();
    ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
              ((CSimpleStringT__unsigned_short_0 *)&local_2b8,(IAtlStringMgr *)pCVar4);
    HVar1 = AcquisitionHelpers__AssignBaseString((String *)&local_2b8,(ushort *)self->field_0x300);
    if (-1 < HVar1) {
      pszIconFile = (LPWSTR)ATL__CSimpleStringT__unsigned_short_0__GetBuffer
                                      ((CSimpleStringT__unsigned_short_0 *)&local_2b8);
      iVar2 = PathParseIconLocationW(pszIconFile);
      uVar3 = ocslen((ushort *)CONCAT44(uStack_2b4,local_2b8));
      uVar6 = (ulonglong)uVar3;
      ATL__CSimpleStringT__unsigned_short_0__SetLength
                ((CSimpleStringT__unsigned_short_0 *)&local_2b8,uVar3);
      if (iVar2 == 0) {
        HVar1 = -0x7ff8ffa9;
      }
      else {
        uVar3 = -iVar2;
        hInst = IsolationAwareLoadLibraryExW((LPCWSTR)CONCAT44(uStack_2b4,local_2b8),uVar6,2);
        if (hInst == (HMODULE)0x0) {
          HVar1 = AcquisitionHelpers__GetKnownLastError();
        }
        else {
          if (param_2 != (HICON__ **)0x0) {
            uVar3 = uVar3 & 0xffff;
            pHVar5 = LoadImageW(hInst,(LPCWSTR)(ulonglong)uVar3,1,param_1 & 0xffff,param_1 & 0xffff,
                                0);
            *param_2 = pHVar5;
          }
          if (param_3 != (HICON__ **)0x0) {
            pHVar5 = LoadImageW(hInst,(LPCWSTR)(ulonglong)(uVar3 & 0xffff),1,param_1 >> 0x10,
                                param_1 >> 0x10,0);
            *param_3 = pHVar5;
          }
          FreeLibrary(hInst);
        }
      }
    }
    ATL__CStringData__Release((CStringData *)(CONCAT44(uStack_2b4,local_2b8) + -0x18));
  }
  if (HVar1 < 0) goto LAB_18005bbef;
  if ((param_2 == (HICON__ **)0x0) || (*param_2 != (HICON__ *)0x0)) {
    if ((param_3 == (HICON__ **)0x0) || (*param_3 != (HICON__ *)0x0)) goto LAB_18005bbef;
    if ((param_2 != (HICON__ **)0x0) && (*param_2 != (HICON)0x0)) {
      DestroyIcon(*param_2);
      *param_2 = (HICON__ *)0x0;
    }
LAB_18005bbd3:
    if (*param_3 != (HICON)0x0) {
      DestroyIcon(*param_3);
      *param_3 = (HICON__ *)0x0;
    }
  }
  else if (param_3 != (HICON__ **)0x0) goto LAB_18005bbd3;
  HVar1 = -0x7fffbffb;
LAB_18005bbef:
  WPP__PrivateAutoPerfTrace__dtor_PrivateAutoPerfTrace(&local_290);
  return HVar1;
}

// ==========================================================================
// ShellPhotoAcquireSource__GetDeviceId
// Address: 18005bc30   Size: 23 bytes
// Mangled: ?GetDeviceId@ShellPhotoAcquireSource@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ShellPhotoAcquireSource__GetDeviceId(unsigned short * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall ShellPhotoAcquireSource__GetDeviceId(ShellPhotoAcquireSource *self,ushort **param_1)

{
  long lVar1;
  
  if (param_1 == (ushort **)0x0) {
    return -0x7fffbffd;
  }
  lVar1 = AcquisitionHelpers__SysAllocString((ushort *)self->field_0x270,param_1);
  return lVar1;
}

// ==========================================================================
// ShellPhotoAcquireSource__GetDeviceType
// Address: 18005be70   Size: 22 bytes
// Mangled: ?GetDeviceType@ShellPhotoAcquireSource@@UEAAJPEAW4tagPhotoAcquireDeviceType@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellPhotoAcquireSource__GetDeviceType(enum
   tagPhotoAcquireDeviceType * __ptr64) __ptr64 */

long __thiscall
ShellPhotoAcquireSource__GetDeviceType
          (ShellPhotoAcquireSource *self,tagPhotoAcquireDeviceType *param_1)

{
  if (param_1 == (tagPhotoAcquireDeviceType *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = *(tagPhotoAcquireDeviceType *)((longlong)&self->field_0x380 + 4);
  return 0;
}

// ==========================================================================
// ShellPhotoAcquireSource__GetFriendlyName
// Address: 18005be90   Size: 116 bytes
// Mangled: ?GetFriendlyName@ShellPhotoAcquireSource@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ShellPhotoAcquireSource__GetFriendlyName(unsigned short * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ShellPhotoAcquireSource__GetFriendlyName(ShellPhotoAcquireSource *self,ushort **param_1)

{
  long lVar1;
  __uint64 _Var2;
  _GUID *in_R8;
  PrivateAutoPerfTrace local_28;
  
  _Var2 = *(__uint64 *)(WPP_GLOBAL_Control + 0x38);
  WPP__PrivateAutoPerfTrace__PrivateAutoPerfTrace(&local_28,_Var2,in_R8,10);
  if (param_1 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if (*(int *)((ushort *)self->field_0x2f8 + -8) == 0) {
    lVar1 = AcquisitionHelpers__GetItemNameFromAbsoluteIdList
                      ((_ITEMIDLIST_ABSOLUTE *)self->field_0x20,(ulong)_Var2,param_1);
  }
  else {
    lVar1 = AcquisitionHelpers__SysAllocString((ushort *)self->field_0x2f8,param_1);
  }
  WPP__PrivateAutoPerfTrace__dtor_PrivateAutoPerfTrace(&local_28);
  return lVar1;
}

// ==========================================================================
// ShellPhotoAcquireSource__GetItemAt
// Address: 18005bf10   Size: 80 bytes
// Mangled: ?GetItemAt@ShellPhotoAcquireSource@@UEAAJIPEAPEAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellPhotoAcquireSource__GetItemAt(unsigned int,struct
   IPhotoAcquireItem * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ShellPhotoAcquireSource__GetItemAt
          (ShellPhotoAcquireSource *self,uint param_1,IPhotoAcquireItem **param_2)

{
  IPhotoAcquireItem *pIVar1;
  long lVar2;
  
  lVar2 = 0;
  if (param_2 == (IPhotoAcquireItem **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = (IPhotoAcquireItem *)0x0;
    if ((ulonglong)(param_1 < *(ulonglong *)((char *)&self->field_0x238))) {
      pIVar1 = *(IPhotoAcquireItem **)(self->field_0x230 + (ulonglong)param_1 * 8);
      *param_2 = pIVar1;
      (**(code **)(*(longlong *)pIVar1 + 8))();
    }
    else {
      lVar2 = -0x7ff8ffa9;
    }
  }
  return lVar2;
}

// ==========================================================================
// ShellPhotoAcquireSource__GetItemCount
// Address: 18005bf70   Size: 46 bytes
// Mangled: ?GetItemCount@ShellPhotoAcquireSource@@UEAAJPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl ShellPhotoAcquireSource__GetItemCount(unsigned int * __ptr64)
   __ptr64 */

long __thiscall ShellPhotoAcquireSource__GetItemCount(ShellPhotoAcquireSource *self,uint *param_1)

{
  long lVar1;
  uint uVar2;
  bool bVar3;
  
  if (param_1 == (uint *)0x0) {
    return -0x7fffbffd;
  }
  bVar3 = *(int *)&self->field_0x250 != 1;
  if (bVar3) {
    uVar2 = *(uint *)&self->field_0x238;
  }
  else {
    uVar2 = 0;
  }
  *param_1 = uVar2;
  lVar1 = -0x7ffbfff9;
  if (bVar3) {
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ShellPhotoAcquireSource__GetNamespaceType
// Address: 18005bfb0   Size: 22 bytes
// Mangled: ?GetNamespaceType@ShellPhotoAcquireSource@@UEAAJPEAW4tagPhotoAcquireNamespaceType@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellPhotoAcquireSource__GetNamespaceType(enum
   tagPhotoAcquireNamespaceType * __ptr64) __ptr64 */

long __thiscall
ShellPhotoAcquireSource__GetNamespaceType
          (ShellPhotoAcquireSource *self,tagPhotoAcquireNamespaceType *param_1)

{
  if (param_1 == (tagPhotoAcquireNamespaceType *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = *(tagPhotoAcquireNamespaceType *)&self->field_0x330;
  return 0;
}

// ==========================================================================
// ShellPhotoAcquireSource__GetNumFolders
// Address: 18005c044   Size: 797 bytes
// Mangled: ?GetNumFolders@ShellPhotoAcquireSource@@CAJPEAUIPortableDevice@@PEAI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static long __cdecl ShellPhotoAcquireSource__GetNumFolders(struct IPortableDevice *
   __ptr64,unsigned int * __ptr64) */

long __cdecl ShellPhotoAcquireSource__GetNumFolders(IPortableDevice *param_1,uint *param_2)

{
  HRESULT HVar1;
  int iVar2;
  long lVar3;
  int local_res10 [2];
  longlong *local_res18;
  longlong *local_res20;
  longlong *local_68;
  longlong *local_60 [3];
  short local_48 [4];
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  lVar3 = 0;
  *param_2 = 0;
  local_res18 = (longlong *)0x0;
  local_res20 = (longlong *)0x0;
  HVar1 = CoCreateInstance((IID *)&CLSID_PortableDeviceValues,(LPUNKNOWN)0x0,0x17,
                           (IID *)&_GUID_6848f6f2_3155_4f86_b6f5_263eeeab3143,&local_res18);
  if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(HVar1);
  }
  iVar2 = (**(code **)(*local_res18 + 0xd8))
                    (local_res18,&WPD_PROPERTY_COMMON_COMMAND_CATEGORY,
                     &WPD_COMMAND_MTP_EXT_EXECUTE_COMMAND_WITHOUT_DATA_PHASE);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  iVar2 = (**(code **)(*local_res18 + 0x48))(local_res18,&WPD_PROPERTY_COMMON_COMMAND_ID,0xc);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  iVar2 = (**(code **)(*local_res18 + 0x48))
                    (local_res18,&WPD_PROPERTY_MTP_EXT_OPERATION_CODE,0x1006);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  HVar1 = CoCreateInstance((IID *)&CLSID_PortableDevicePropVariantCollection,(LPUNKNOWN)0x0,0x17,
                           (IID *)&_GUID_89b2e422_4f1b_4316_bcef_a44afea83eb3,&local_res20);
  if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(HVar1);
  }
  local_38 = 0;
  local_48[0] = 0x13;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  uStack_40 = 0xffffffff;
  iVar2 = (**(code **)(*local_res20 + 0x28))(local_res20,local_48);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  local_20 = 0;
  local_30 = 0x13;
  uStack_28 = 0x3001;
  iVar2 = (**(code **)(*local_res20 + 0x28))(local_res20,&local_30);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  iVar2 = (**(code **)(*local_res18 + 0x108))
                    (local_res18,&WPD_PROPERTY_MTP_EXT_OPERATION_PARAMS,local_res20);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  local_68 = (longlong *)0x0;
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x20))(param_1,0,local_res18,&local_68);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  local_res10[0] = 0;
  iVar2 = (**(code **)(*local_68 + 0x50))(local_68,&WPD_PROPERTY_MTP_EXT_RESPONSE_CODE,local_res10);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  if (local_res10[0] == 0x2001) {
    local_60[0] = (longlong *)0x0;
    iVar2 = (**(code **)(*local_68 + 0x110))
                      (local_68,&WPD_PROPERTY_MTP_EXT_RESPONSE_PARAMS,local_60);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    iVar2 = (**(code **)(*local_60[0] + 0x20))(local_60[0],0,local_48);
    if (iVar2 < 0) {
      lVar3 = -0x7fffbffb;
    }
    else {
      if (local_48[0] == 0x13) {
        *param_2 = (uint)uStack_40;
      }
      else {
        lVar3 = -0x7fffbffb;
      }
      PropVariantClear((PROPVARIANT *)local_48);
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)local_60);
  }
  else {
    lVar3 = -0x7fffbffb;
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_68);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_res20);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_res18);
  return lVar3;
}

// ==========================================================================
// ShellPhotoAcquireSource__GetPerceivedType
// Address: 18005c3a8   Size: 169 bytes
// Mangled: ?GetPerceivedType@ShellPhotoAcquireSource@@CAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBGPEAW4tagPERCEIVED@@@Z
// ==========================================================================
/* WARNING: Enum "tagPERCEIVED": Some values do not have unique names */
/* private: static long __cdecl ShellPhotoAcquireSource__GetPerceivedType(struct IShellFolder *
   __ptr64,struct _ITEMID_CHILD const __unaligned * __ptr64,unsigned short const * __ptr64,enum
   tagPERCEIVED * __ptr64) */

long __cdecl
ShellPhotoAcquireSource__GetPerceivedType
          (IShellFolder *param_1,_ITEMID_CHILD *param_2,ushort *param_3,tagPERCEIVED *param_4)

{
  HRESULT HVar1;
  LPWSTR pszExt;
  PERCEIVED local_res20 [2];
  PERCEIVEDFLAG local_28 [4];
  
  *param_4 = PERCEIVED_TYPE_UNKNOWN;
  GetPerceivedTypeFromTable(param_3,param_4);
  if (*param_4 == PERCEIVED_TYPE_UNKNOWN) {
    *param_4 = PERCEIVED_TYPE_UNKNOWN;
    pszExt = PathFindExtensionW((LPCWSTR)param_3);
    if ((pszExt != (LPWSTR)0x0) && (*pszExt != L'\0')) {
      local_res20[0] = PERCEIVED_TYPE_UNKNOWN;
      local_28[0] = 0;
      HVar1 = AssocGetPerceivedType(pszExt,local_res20,local_28,(LPWSTR *)0x0);
      if (-1 < HVar1) {
        *param_4 = local_res20[0];
      }
    }
    if (*param_4 == PERCEIVED_TYPE_UNKNOWN) {
      GetPerceivedTypeFromShellFolder(param_1,param_2,param_4);
    }
  }
  return 0;
}

// ==========================================================================
// ShellPhotoAcquireSource__GetPerceivedTypeAndSort
// Address: 18005c458   Size: 179 bytes
// Mangled: ?GetPerceivedTypeAndSort@ShellPhotoAcquireSource@@CAJPEAUIShellFolder@@PEAV?$CAtlArray@VEnumeratedCameraItem@@V?$CElementTraits@VEnumeratedCameraItem@@@ATL@@@ATL@@@Z
// ==========================================================================
/* WARNING: Enum "tagPERCEIVED": Some values do not have unique names */
/* private: static long __cdecl ShellPhotoAcquireSource__GetPerceivedTypeAndSort(struct IShellFolder
   * __ptr64,class ATL__CAtlArray<class EnumeratedCameraItem,class ATL__CElementTraits<class
   EnumeratedCameraItem> > * __ptr64) */

long __cdecl
ShellPhotoAcquireSource__GetPerceivedTypeAndSort
          (IShellFolder *param_1,
          CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem *param_2)

{
  ushort *puVar1;
  long lVar2;
  EnumeratedCameraItem *pEVar3;
  ulonglong uVar4;
  tagPERCEIVED local_res10 [2];
  
  uVar4 = 0;
  while( true ) {
    if ((ulonglong)param_2->field_0x8 <= uVar4) {
      _o_qsort(*(undefined8 *)param_2->pad_0x0,param_2->field_0x8,0x18,SortEnumeratedCameraItems);
      return 0;
    }
    local_res10[0] = PERCEIVED_TYPE_UNKNOWN;
    pEVar3 = ATL__CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem__operator_index(param_2,uVar4);
    puVar1 = *(ushort **)pEVar3->pad_0x0;
    pEVar3 = ATL__CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem__operator_index(param_2,uVar4);
    lVar2 = GetPerceivedType(param_1,(_ITEMID_CHILD *)pEVar3->field_0x8,puVar1,local_res10);
    if (lVar2 < 0) break;
    pEVar3 = ATL__CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem__operator_index(param_2,uVar4);
    *(tagPERCEIVED *)((longlong)&pEVar3->field_0x10 + 4) = local_res10[0];
    uVar4 = uVar4 + 1;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar2);
}

// ==========================================================================
// ShellPhotoAcquireSource__GetPerceivedTypeFromShellFolder
// Address: 18005c51c   Size: 167 bytes
// Mangled: ?GetPerceivedTypeFromShellFolder@ShellPhotoAcquireSource@@CAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAW4tagPERCEIVED@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Enum "tagPERCEIVED": Some values do not have unique names */
/* private: static long __cdecl ShellPhotoAcquireSource__GetPerceivedTypeFromShellFolder(struct
   IShellFolder * __ptr64,struct _ITEMID_CHILD const __unaligned * __ptr64,enum tagPERCEIVED *
   __ptr64) */

long __cdecl
ShellPhotoAcquireSource__GetPerceivedTypeFromShellFolder
          (IShellFolder *param_1,_ITEMID_CHILD *param_2,tagPERCEIVED *param_3)

{
  HRESULT HVar1;
  longlong *local_res8;
  _union_2707 local_28;
  
  *param_3 = PERCEIVED_TYPE_UNKNOWN;
  local_res8 = (longlong *)0x0;
  HVar1 = (*param_1->lpVtbl->QueryInterface)
                    (param_1,(IID *)&_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,&local_res8);
  if (-1 < HVar1) {
    GhidraSub((void *)&(local_28), 0, 8) = 0;
    local_28.decVal.u2 = GhidraCast<_union_1719>(GhidraCast<_struct_1720>(0x0));
    GhidraSub((void *)&(local_28), 16, 8) = 0;
    HVar1 = (**(code **)(*local_res8 + 0x88))(local_res8,param_2,&PKEY_PerceivedType,&local_28);
    if (-1 < HVar1) {
      *param_3 = GhidraSub((void *)&(local_28), 8, 4);
      VariantClear((VARIANTARG *)&local_28.n2);
    }
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_res8);
  return HVar1;
}

// ==========================================================================
// ShellPhotoAcquireSource__GetPerceivedTypeFromTable
// Address: 18005c5cc   Size: 190 bytes
// Mangled: ?GetPerceivedTypeFromTable@ShellPhotoAcquireSource@@CAJPEBGPEAW4tagPERCEIVED@@@Z
// ==========================================================================
/* WARNING: Enum "tagPERCEIVED": Some values do not have unique names */
/* private: static long __cdecl ShellPhotoAcquireSource__GetPerceivedTypeFromTable(unsigned short
   const * __ptr64,enum tagPERCEIVED * __ptr64) */

long __cdecl
ShellPhotoAcquireSource__GetPerceivedTypeFromTable(ushort *param_1,tagPERCEIVED *param_2)

{
  bool bVar1;
  undefined **ppuVar2;
  uint uVar3;
  
  *param_2 = PERCEIVED_TYPE_UNKNOWN;
  ppuVar2 = &PTR_u___ico_1800a6dd8;
  uVar3 = 0;
  do {
    if (*param_2 != PERCEIVED_TYPE_UNKNOWN) break;
    bVar1 = MatchesWildcard(param_1,(ushort *)*ppuVar2);
    if (bVar1) {
      *param_2 = PERCEIVED_TYPE_UNSPECIFIED;
    }
    uVar3 = uVar3 + 1;
    ppuVar2 = ppuVar2 + 1;
  } while (uVar3 < 4);
  uVar3 = 0;
  ppuVar2 = &PTR_u___jpg_1800a6cf0;
  do {
    if (*param_2 != PERCEIVED_TYPE_UNKNOWN) break;
    bVar1 = MatchesWildcard(param_1,(ushort *)*ppuVar2);
    if (bVar1) {
      *param_2 = PERCEIVED_TYPE_IMAGE;
    }
    uVar3 = uVar3 + 1;
    ppuVar2 = ppuVar2 + 1;
  } while (uVar3 < 0x1d);
  uVar3 = 0;
  ppuVar2 = &PTR_u___avi_1800a6c10;
  do {
    if (*param_2 != PERCEIVED_TYPE_UNKNOWN) {
      return 0;
    }
    bVar1 = MatchesWildcard(param_1,(ushort *)*ppuVar2);
    if (bVar1) {
      *param_2 = PERCEIVED_TYPE_VIDEO;
    }
    uVar3 = uVar3 + 1;
    ppuVar2 = ppuVar2 + 1;
  } while (uVar3 < 0x1c);
  return 0;
}

// ==========================================================================
// ShellPhotoAcquireSource__GetPhotoAcquireSettings
// Address: 18005c6f0   Size: 45 bytes
// Mangled: ?GetPhotoAcquireSettings@ShellPhotoAcquireSource@@UEAAJPEAPEAUIPhotoAcquireSettings@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellPhotoAcquireSource__GetPhotoAcquireSettings(struct
   IPhotoAcquireSettings * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ShellPhotoAcquireSource__GetPhotoAcquireSettings
          (ShellPhotoAcquireSource *self,IPhotoAcquireSettings **param_1)

{
  IPhotoAcquireSettings *pIVar1;
  long lVar2;
  
  if (param_1 == (IPhotoAcquireSettings **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    pIVar1 = (IPhotoAcquireSettings *)self->field_0x268;
    *param_1 = pIVar1;
    (**(code **)(*(longlong *)pIVar1 + 8))();
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ShellPhotoAcquireSource__GetWpdDeviceFromDeviceId
// Address: 18005c724   Size: 231 bytes
// Mangled: ?GetWpdDeviceFromDeviceId@ShellPhotoAcquireSource@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAW4tagPhotoAcquireNamespaceType@@@Z
// ==========================================================================
/* private: static long __cdecl ShellPhotoAcquireSource__GetWpdDeviceFromDeviceId(unsigned short
   const * __ptr64,struct _ITEMIDLIST_ABSOLUTE * __ptr64 * __ptr64,enum tagPhotoAcquireNamespaceType
   * __ptr64) */

long __cdecl
ShellPhotoAcquireSource__GetWpdDeviceFromDeviceId
          (ushort *param_1,_ITEMIDLIST_ABSOLUTE **param_2,tagPhotoAcquireNamespaceType *param_3)

{
  long lVar1;
  CAtlStringMgr *pCVar2;
  PrivateAutoPerfTrace *self;
  IBindCtx *local_res10 [2];
  longlong local_res20;
  PrivateAutoPerfTrace local_38;
  
  self = &local_38;
  WPP__PrivateAutoPerfTrace__PrivateAutoPerfTrace
            (self,*(__uint64 *)(WPP_GLOBAL_Control + 0x38),(_GUID *)param_3,0xb);
  *param_2 = (_ITEMIDLIST_ABSOLUTE *)0x0;
  local_res10[0] = (IBindCtx *)0x0;
  lVar1 = AcquisitionHelpers__CreateBindCtxWithMode((ulong)self,local_res10);
  if (-1 < lVar1) {
    pCVar2 = Base__String__GetBaseStringManager();
    ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
              ((CSimpleStringT__unsigned_short_0 *)&local_res20,(IAtlStringMgr *)pCVar2);
    lVar1 = AcquisitionHelpers__FormatBaseString
                      ((String *)&local_res20,
                       (ushort *)
                       L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}\\::{35786D3C-B075-49b9-88DD-029876E11C01}\\%ws"
                       ,param_1);
    if (-1 < lVar1) {
      lVar1 = SHParseDisplayName(local_res20,local_res10[0],param_2,0,0);
      if (-1 < lVar1) {
        *param_3 = 1;
      }
    }
    ATL__CStringData__Release((CStringData *)(local_res20 + -0x18));
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)local_res10);
  WPP__PrivateAutoPerfTrace__dtor_PrivateAutoPerfTrace(&local_38);
  return lVar1;
}

// ==========================================================================
// ShellPhotoAcquireSource__HandleFoundItem
// Address: 18005c9d0   Size: 1963 bytes
// Mangled: ?HandleFoundItem@ShellPhotoAcquireSource@@QEAAJPEAUIShellFolder@@PEAV?$CAtlArray@VEnumeratedCameraItem@@V?$CElementTraits@VEnumeratedCameraItem@@@ATL@@@ATL@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Enum "tagPERCEIVED": Some values do not have unique names */
/* public: long __cdecl ShellPhotoAcquireSource__HandleFoundItem(struct IShellFolder * __ptr64,class
   ATL__CAtlArray__classEnumeratedCameraItem_classATL_CElementTraits_classEnumeratedCameraItem
   * __ptr64) __ptr64 */

long __thiscall
ShellPhotoAcquireSource__HandleFoundItem
          (ShellPhotoAcquireSource *self,IShellFolder *param_1,
          CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem *param_2)

{
  _func_13160 *p_Var1;
  IPhotoAcquireItem *pIVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  HRESULT HVar6;
  EnumeratedCameraItem *pEVar7;
  CNode *pCVar8;
  LPWSTR pWVar9;
  long lVar10;
  longlong **pplVar11;
  longlong *local_res8;
  longlong *local_res20;
  IPhotoAcquireItem *local_108;
  longlong *local_100;
  short local_f8 [4];
  undefined8 uStack_f0;
  undefined8 local_e8;
  longlong *local_e0;
  longlong *local_d8;
  longlong *local_d0;
  longlong *local_c8;
  CNode *local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 *puStack_68;
  undefined8 local_60;
  PrivateAutoPerfTrace local_48;
  
  WPP__PrivateAutoPerfTrace__PrivateAutoPerfTrace
            (&local_48,*(__uint64 *)(WPP_GLOBAL_Control + 0x38),(_GUID *)param_2,2);
  local_108 = (IPhotoAcquireItem *)0x0;
  lVar10 = 0;
  lVar4 = AcquisitionHelpers__IsCancelled((IPhotoAcquireProgressCB *)self->field_0x258);
  if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar4);
  }
  lVar4 = GetPerceivedTypeAndSort(param_1,param_2);
  if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar4);
  }
  pEVar7 = ATL__CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem__operator_index(param_2,0);
  if ((*(int *)((longlong)&pEVar7->field_0x10 + 4) != 2) &&
     (pEVar7 = ATL__CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem__operator_index(param_2,0), *(int *)((longlong)&pEVar7->field_0x10 + 4) != 4)) {
    if ((*(char *)((longlong)&self->field_0x3d0 + 4) == '\0') &&
       ((*(char *)((longlong)&self->field_0x3d0 + 2) != '\0' &&
        (*(char *)((longlong)&self->field_0x3d0 + 3) == '\0')))) {
      pEVar7 = ATL__CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem__operator_index(param_2,0);
      iVar5 = CompareStringOrdinal(*(LPCWSTR *)pEVar7->pad_0x0,-1,L"WmpInfo.xml",-1,1);
      *(bool *)((longlong)&self->field_0x3d0 + 3) = iVar5 == 2;
    }
    goto LAB_18005d183;
  }
  pEVar7 = ATL__CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem__operator_index(param_2,0);
  lVar4 = ShellPhotoAcquireItem_CreateInstance
                    (param_1,param_2,*(tagPhotoAcquireNamespaceType *)&self->field_0x330,
                     *(tagPERCEIVED *)((longlong)&pEVar7->field_0x10 + 4),&local_108);
  if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar4);
  }
  uStack_80 = 0;
  local_78 = 0;
  local_88 = 0x13;
  pEVar7 = ATL__CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem__operator_index(param_2,0);
  uStack_80 = CONCAT44(GhidraSub((void *)&(uStack_80), 4, 4),*(undefined4 *)((longlong)&pEVar7->field_0x10 + 4));
  iVar5 = (**(code **)(*(longlong *)local_108 + 0x30))
                    (local_108,&PKEY_PhotoAcquire_PerceivedType,&local_88);
  if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar5);
  }
  local_60 = 0;
  local_70 = 0x1f;
  puStack_68 = &self->field_0x28;
  iVar5 = (**(code **)(*(longlong *)local_108 + 0x30))
                    (local_108,&PKEY_PhotoAcquire_RelativePathname);
  if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar5);
  }
  local_a0 = 0;
  uStack_98 = 0;
  local_90 = 0;
  lVar4 = CalculateAcquisitionID(local_108,(tagPROPVARIANT *)&local_a0);
  if (lVar4 < 0) {
LAB_18005ccc6:
    bVar3 = false;
    pEVar7 = ATL__CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem__operator_index(param_2,0);
{
}
  }
  else {
    iVar5 = (**(code **)(*(longlong *)local_108 + 0x30))
                      (local_108,&PKEY_PhotoAcquire_DuplicateDetectionID,&local_a0);
    if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar5);
    }
    local_res20 = (longlong *)((ulonglong)local_res20 & 0xffffffff00000000);
    local_res8 = (longlong *)((ulonglong)local_res8 & 0xffffffff00000000);
    pplVar11 = &local_res20;
    pCVar8 = ATL__CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__GetNode((CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
                        *)&self->field_0x338,(int)uStack_98,(uint *)pplVar11,(uint *)&local_res8,
                       &local_c0);
    if (pCVar8 == (CNode *)0x0) {
      ATL__CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__SetAt((CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
             *)&self->field_0x338,(int)uStack_98,(uchar)pplVar11);
      if (*(char *)&self->field_0x2f0 != '\0') {
        bVar3 = DuplicateDetector__DuplicateExists
                          ((DuplicateDetector *)&self->field_0x278,(int)uStack_98);
        if (bVar3) goto LAB_18005d013;
      }
      goto LAB_18005ccc6;
    }
LAB_18005d013:
    local_e8 = 0;
    local_f8[0] = 0xb;
    local_f8[1] = 0;
    local_f8[2] = 0;
    local_f8[3] = 0;
    uStack_f0 = 0xffff;
    iVar5 = (**(code **)(*(longlong *)local_108 + 0x30))
                      (local_108,&PKEY_PhotoAcquire_PreviouslyAcquired,local_f8);
    if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar5);
    }
    PropVariantClear((PROPVARIANT *)local_f8);
  }
  if ((longlong *)self->field_0x258 == (longlong *)0x0) {
LAB_18005d0c1:
    pEVar7 = ATL__CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem__operator_index(param_2,0);
    pWVar9 = PathFindExtensionW(*(LPCWSTR *)pEVar7->pad_0x0);
    if ((pWVar9 != (LPWSTR)0x0) &&
       (bVar3 = AcquisitionHelpers__HasJpegExtension((ushort *)pWVar9), bVar3)) {
      *(int *)&self->field_0x380 = *(int *)&self->field_0x380 + 1;
    }
    local_b8 = 0;
    uStack_b0 = 0;
    local_a8 = 0;
    lVar4 = GetDateTakenOrDateCreatedAndCacheIt(local_108,(tagPROPVARIANT *)&local_b8);
    if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar4);
    }
    ATL__CAtlArray__ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30__Add((CAtlArray__ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
           *)&self->field_0x230,local_108);
    pIVar2 = local_108;
    if (local_108 != (IPhotoAcquireItem *)0x0) {
      local_108 = (IPhotoAcquireItem *)0x0;
      (**(code **)(*(longlong *)pIVar2 + 0x10))();
    }
    PropVariantClear((PROPVARIANT *)&local_b8);
  }
  else {
    iVar5 = (**(code **)(*(longlong *)self->field_0x258 + 0x28))();
    lVar10 = 0;
    if (iVar5 != -0x7fffbfff) {
      lVar10 = iVar5;
    }
    if (lVar10 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar10);
    }
    if (lVar10 == 0) goto LAB_18005d0c1;
    if (lVar10 == 1) {
      lVar10 = 0;
    }
  }
  PropVariantClear((PROPVARIANT *)&local_a0);
LAB_18005d183:
  if (local_108 != (IPhotoAcquireItem *)0x0) {
    ReleaseChildCircularReferences(local_108);
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_108);
  WPP__PrivateAutoPerfTrace__dtor_PrivateAutoPerfTrace(&local_48);
  return lVar10;
}

// ==========================================================================
// ShellPhotoAcquireSource__Initialize
// Address: 18005d1dc   Size: 376 bytes
// Mangled: ?Initialize@ShellPhotoAcquireSource@@QEAAJPEBGK@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl ShellPhotoAcquireSource__Initialize(unsigned short const * __ptr64,unsigned
   long) __ptr64 */

long __thiscall
ShellPhotoAcquireSource__Initialize(ShellPhotoAcquireSource *self,ushort *param_1,ulong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  int iVar5;
  tagPhotoAcquireDeviceType tVar6;
  __uint64 _Var7;
  undefined1 auStack_278[32];
  undefined8 local_258;
  ushort local_248 [264];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_278;
  if (param_1 == (ushort *)0x0) {
    return -0x7fffbffd;
  }
  puVar1 = &self->field_0x20;
  AcquisitionHelpers__SafeILFree__ITEMIDLIST_ABSOLUTE_ptr64((_ITEMIDLIST_ABSOLUTE **)puVar1);
  *(undefined4 *)((longlong)&self->field_0x380 + 4) = 0;
  puVar2 = &self->field_0x270;
  puVar3 = &self->field_0x330;
  *(undefined4 *)puVar3 = 0;
  AcquisitionHelpers__AssignBaseString((String *)puVar2,param_1);
  lVar4 = GetWpdDeviceFromDeviceId
                    (param_1,(_ITEMIDLIST_ABSOLUTE **)puVar1,(tagPhotoAcquireNamespaceType *)puVar3)
  ;
  if (lVar4 < 0) {
    local_258 = 0;
    tVar6 = 0;
    iVar5 = SHParseDisplayName(param_1,0,puVar1,0);
    if (iVar5 < 0) {
      _Var7 = 0x208;
      memset(local_248,0,0x208);
      lVar4 = AcquisitionHelpers__GetDeviceIdFromDXPId(param_1,local_248,_Var7);
      if (lVar4 < 0) {
        return lVar4;
      }
      lVar4 = GetWpdDeviceFromDeviceId
                        (local_248,(_ITEMIDLIST_ABSOLUTE **)puVar1,
                         (tagPhotoAcquireNamespaceType *)puVar3);
      if (lVar4 < 0) {
        return lVar4;
      }
      lVar4 = AcquisitionHelpers__AssignBaseString((String *)puVar2,local_248);
      if (lVar4 < 0) {
        return lVar4;
      }
    }
    else {
      tVar6 = PhotoAcquireIni__GetDeviceType(param_1,tVar6);
      *(tagPhotoAcquireDeviceType *)((longlong)&self->field_0x380 + 4) = tVar6;
      PhotoAcquireIni__GetDeviceName(param_1,(String *)&self->field_0x2f8);
      PhotoAcquireIni__GetDeviceIcon(param_1,(String *)&self->field_0x300);
    }
  }
  else {
    *(undefined4 *)((longlong)&self->field_0x380 + 4) = 0;
  }
  Sqm__AddToStream(0x750,*(ulong *)((longlong)&self->field_0x380 + 4));
  lVar4 = PhotoAcquireSettings_CreateInstance
                    (*(tagPhotoAcquireDeviceType *)((longlong)&self->field_0x380 + 4),
                     (ushort *)*puVar2,param_2,(IPhotoAcquireSettings **)&self->field_0x268);
  return lVar4;
}

// ==========================================================================
// ShellPhotoAcquireSource__InitializeItemList
// Address: 18005d360   Size: 1554 bytes
// Mangled: ?InitializeItemList@ShellPhotoAcquireSource@@UEAAJHPEAUIPhotoAcquireProgressCB@@PEAI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl ShellPhotoAcquireSource__InitializeItemList(int,struct
   IPhotoAcquireProgressCB * __ptr64,unsigned int * __ptr64) __ptr64 */

long __thiscall
ShellPhotoAcquireSource__InitializeItemList
          (ShellPhotoAcquireSource *self,int param_1,IPhotoAcquireProgressCB *param_2,uint *param_3)

{
  int *piVar1;
  uint uVar2;
  IUnknown *pIVar3;
  CComPtrBase__IDestinationStreamFactory aCVar4 [8];
  longlong lVar5;
  bool bVar6;
  UINT uMode;
  ULONG UVar7;
  ULONG UVar8;
  ULONG UVar9;
  String *pSVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  CComPtrBase__IDestinationStreamFactory aCVar14 [8];
  GUID *pGVar15;
  code *pcVar16;
  __uint64 _Var17;
  undefined1 auStackY_c8[32];
  _EVENT_DATA_DESCRIPTOR *local_98;
  CComPtrBase__IDestinationStreamFactory local_90 [8];
  IShellFolder *local_88;
  longlong local_80;
  short local_78 [4];
  longlong lStack_70;
  undefined8 local_68;
  UINT local_60;
  _EVENT_DATA_DESCRIPTOR local_58;
  undefined8 local_48;
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStackY_c8;
  puVar11 = (undefined8 *)0x1;
  GhidraArrFill((void *)&(aCVar14), (CComPtrBase__IDestinationStreamFactory  [8])param_2, 8);
  pcVar16 = (code *)param_3;
  uMode = SetErrorMode(1);
  if (param_3 != (uint *)0x0) {
    *param_3 = 0;
  }
  local_60 = uMode;
  if (param_1 != 0) {
    *(undefined4 *)&self->field_0x250 = 1;
    if ((CComQIPtr__IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
         *)self->field_0x230 !=
        (CComQIPtr__IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
         *)0x0) {
      ATL__CAtlArray__ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30__CallDestructors((CComQIPtr__IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
                         *)self->field_0x230,self->field_0x238);
      _o_free(self->field_0x230);
      self->field_0x230 = 0;
    }
    self->field_0x238 = 0;
    self->field_0x240 = 0;
    puVar11 = &self->field_0x338;
    ATL__CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RemoveAll((CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                 *)puVar11);
  }
  UVar8 = *(ULONG *)&self->field_0x250;
  if (UVar8 != 1) {
    if (param_3 != (uint *)0x0) {
      *param_3 = *(uint *)&self->field_0x238;
    }
    goto LAB_18005d93b;
  }
  if ((Microsoft_Windows_PhotoAcqEnableBits & 1) != 0) {
    McGenEventWrite_EventWriteTransfer
              (puVar11,(PCEVENT_DESCRIPTOR)&EnumerateItemsStart,aCVar14,pcVar16,&local_58);
  }
  *(undefined4 *)&self->field_0x380 = 0;
  if ((CComQIPtr__IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
       *)self->field_0x230 !=
      (CComQIPtr__IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
       *)0x0) {
    ATL__CAtlArray__ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30__CallDestructors((CComQIPtr__IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
                       *)self->field_0x230,self->field_0x238);
    _o_free(self->field_0x230);
    self->field_0x230 = 0;
  }
  self->field_0x238 = 0;
  self->field_0x240 = 0;
  puVar11 = &self->field_0x258;
  if ((IPhotoAcquireProgressCB *)*puVar11 != param_2) {
    ATL__AtlComPtrAssign((IUnknown **)puVar11,(IUnknown *)param_2);
  }
  pIVar3 = (IUnknown *)*puVar11;
  if (pIVar3 == (IUnknown *)0x0) {
LAB_18005d4c5:
    local_88 = (IShellFolder *)0x0;
    UVar8 = SHGetDesktopFolder(&local_88);
    if (-1 < (int)UVar8) {
      local_58.Ptr = 0;
      pGVar15 = (GUID *)&local_58;
      UVar8 = BindToFastShellFolder
                        (local_88,(_ITEMIDLIST_RELATIVE *)self->field_0x20,(_GUID *)aCVar14,
                         (void **)pGVar15);
      if (-1 < (int)UVar8) {
        local_90[0] = GhidraCast<CComPtrBase__IDestinationStreamFactory>(0x0);
        local_90[1] = GhidraCast<CComPtrBase__IDestinationStreamFactory>(0x0);
        local_90[2] = GhidraCast<CComPtrBase__IDestinationStreamFactory>(0x0);
        local_90[3] = GhidraCast<CComPtrBase__IDestinationStreamFactory>(0x0);
        local_90[4] = GhidraCast<CComPtrBase__IDestinationStreamFactory>(0x0);
        local_90[5] = GhidraCast<CComPtrBase__IDestinationStreamFactory>(0x0);
        local_90[6] = GhidraCast<CComPtrBase__IDestinationStreamFactory>(0x0);
        local_90[7] = GhidraCast<CComPtrBase__IDestinationStreamFactory>(0x0);
        pGVar15 = &_GUID_57ced8a7_3f4a_432c_9350_30f24483f74f;
        memset(&(aCVar14[0]), (int)('\x03'), sizeof(aCVar14[0]));
        memset(&(aCVar14[1]), (int)('\0'), sizeof(aCVar14[1]));
        memset(&(aCVar14[2]), (int)('\0'), sizeof(aCVar14[2]));
        memset(&(aCVar14[3]), (int)('\0'), sizeof(aCVar14[3]));
        memset(&(aCVar14[4]), (int)('\0'), sizeof(aCVar14[4]));
        memset(&(aCVar14[5]), (int)('\0'), sizeof(aCVar14[5]));
        memset(&(aCVar14[6]), (int)('\0'), sizeof(aCVar14[6]));
        memset(&(aCVar14[7]), (int)('\0'), sizeof(aCVar14[7]));
        UVar8 = CoCreateInstance((IID *)&CLSID_NamespaceWalker,(LPUNKNOWN)0x0,3,
                                 (IID *)&_GUID_57ced8a7_3f4a_432c_9350_30f24483f74f,
                                 (LPVOID *)local_90);
        if (-1 < (int)UVar8) {
          local_98 = (_EVENT_DATA_DESCRIPTOR *)0x0;
          GhidraArrFill((void *)&(aCVar14), (CComPtrBase__IDestinationStreamFactory  [8])&local_98, 8);
          UVar8 = (*(code *)**(undefined8 **)self->pad_0x0)(self);
          if (-1 < (int)UVar8) {
            *(undefined1 *)&self->field_0x2f0 = 0;
            bVar6 = AcquisitionHelpers__IsTransferFlagSet((IPhotoAcquireSource *)self,0x10);
            if ((!bVar6) &&
               (bVar6 = AcquisitionHelpers__IsTransferFlagSet((IPhotoAcquireSource *)self,0x40),
               !bVar6)) {
              *(undefined1 *)&self->field_0x2f0 = 1;
            }
            memcpy(&(aCVar14), &(local_90), sizeof(aCVar14));
            pGVar15 = (GUID *)local_98;
            UVar8 = GetAppropriateContentFolders
                              (self,(_ITEMIDLIST_ABSOLUTE *)self->field_0x20,
                               (INamespaceWalk *)local_90,(INamespaceWalkCB *)local_98);
            local_80 = self->field_0x3b0;
            if (-1 < (int)UVar8) {
              _Var17 = 0;
              if (self->field_0x390 != 0) {
                do {
                  lVar5 = local_80;
                  if ((int)UVar8 < 0) goto LAB_18005d6d8;
                  pSVar10 = ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__operator_index((CAtlArray__Base_String_ATL_CElementTraits_Base_String *
                                       )&self->field_0x388,_Var17);
                  if ((IUnknown *)self->field_0x328 != *(IUnknown **)pSVar10) {
                    ATL__AtlComPtrAssign((IUnknown **)&self->field_0x328,*(IUnknown **)pSVar10);
                  }
                  if ((*(int *)&self->field_0x3e0 != 0) && (lVar5 != 0)) {
                    pSVar10 = ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__operator_index((CAtlArray__Base_String_ATL_CElementTraits_Base_String
                                          *)&self->field_0x3a8,_Var17);
                    StringCchCopyW((ushort *)&self->field_0x28,0x104,*(ushort **)pSVar10);
                    (**(code **)(*(longlong *)self->field_0x260 + 0x20))
                              ((longlong *)self->field_0x260,&self->field_0x28);
                  }
                  memcpy(&(aCVar4), &(local_90), sizeof(aCVar4));
                  pcVar16 = *(code **)(*(longlong *)local_90 + 0x18);
                  ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__operator_index
                            ((CAtlArray__Base_String_ATL_CElementTraits_Base_String *)
                             &self->field_0x388,_Var17);
                  pGVar15 = (GUID *)0x80;
                  memset(&(aCVar14[0]), (int)('\f'), sizeof(aCVar14[0]));
                  memset(&(aCVar14[1]), (int)('\x14'), sizeof(aCVar14[1]));
                  memset(&(aCVar14[2]), (int)('\0'), sizeof(aCVar14[2]));
                  memset(&(aCVar14[3]), (int)('\0'), sizeof(aCVar14[3]));
                  memset(&(aCVar14[4]), (int)('\0'), sizeof(aCVar14[4]));
                  memset(&(aCVar14[5]), (int)('\0'), sizeof(aCVar14[5]));
                  memset(&(aCVar14[6]), (int)('\0'), sizeof(aCVar14[6]));
                  memset(&(aCVar14[7]), (int)('\0'), sizeof(aCVar14[7]));
                  UVar8 = (*pcVar16)(aCVar4);
                  if ((-1 < (int)UVar8) &&
                     (UVar8 = ProcessFolder(self), *(char *)&self->field_0x3d0 != '\0')) {
                    piVar1 = (int *)((longlong)&self->field_0x3c8 + 4);
                    *piVar1 = *piVar1 + 1;
                    UpdateProgress(self);
                  }
                  _Var17 = _Var17 + 1;
                } while ((_Var17 < *(ulonglong *)((char *)&self->field_0x390)));
                if ((int)UVar8 < 0) goto LAB_18005d6d8;
              }
              if (param_3 != (uint *)0x0) {
                *param_3 = *(uint *)&self->field_0x238;
              }
            }
          }
LAB_18005d6d8:
          ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                    ((CComPtrBase__IDestinationStreamFactory *)&local_98);
        }
        ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                  (local_90);
      }
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)&local_58);
      pcVar16 = (code *)pGVar15;
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_88);
{
}
  }
  if ((longlong *)self->field_0x258 != (longlong *)0x0) {
    UVar9 = (**(code **)(*(longlong *)self->field_0x258 + 0x30))();
    UVar7 = 0;
    if (UVar9 != 0x80004001) {
      UVar7 = UVar9;
    }
    if (((int)UVar7 < 0) && (-1 < (int)UVar8)) {
      UVar8 = UVar7;
    }
  }
  puVar11 = &self->field_0x260;
  pIVar3 = (IUnknown *)*puVar11;
  if (pIVar3 != (IUnknown *)0x0) {
    (*pIVar3->lpVtbl[1].Release)(pIVar3);
  }
  *(ULONG *)&self->field_0x250 = UVar8;
  puVar12 = &self->field_0x258;
  if (*puVar12 != 0) {
    ATL__AtlComPtrAssign((IUnknown **)puVar12,(IUnknown *)0x0);
  }
  if (*puVar11 != 0) {
    ATL__AtlComPtrAssign((IUnknown **)puVar11,(IUnknown *)0x0);
    puVar12 = puVar11;
  }
  if (-1 < (int)UVar8) {
    uVar2 = *(uint *)&self->field_0x380;
    memset(&(aCVar14[4]), (int)('\0'), sizeof(aCVar14[4]));
    memset(&(aCVar14[5]), (int)('\0'), sizeof(aCVar14[5]));
    memset(&(aCVar14[6]), (int)('\0'), sizeof(aCVar14[6]));
    memset(&(aCVar14[7]), (int)('\0'), sizeof(aCVar14[7]));
    memset(&(aCVar14[0]), (int)((char)uVar2), sizeof(aCVar14[0]));
    memset(&(aCVar14[1]), (int)((char)(uVar2 >> 8)), sizeof(aCVar14[1]));
    memset(&(aCVar14[2]), (int)((char)(uVar2 >> 0x10)), sizeof(aCVar14[2]));
    memset(&(aCVar14[3]), (int)((char)(uVar2 >> 0x18)), sizeof(aCVar14[3]));
    puVar12 = (undefined8 *)0x74e;
    Sqm__AddToStream(0x74e,*(ulong *)&self->field_0x238,uVar2);
  }
  if ((Microsoft_Windows_PhotoAcqEnableBits & 1) != 0) {
    McGenEventWrite_EventWriteTransfer
              (puVar12,(PCEVENT_DESCRIPTOR)&EnumerateItemsStop,aCVar14,pcVar16,&local_58);
  }
LAB_18005d93b:
  SetErrorMode(uMode);
  return UVar8;
}

// ==========================================================================
// ShellPhotoAcquireSource__IsMtpDevice
// Address: 18005d97c   Size: 296 bytes
// Mangled: ?IsMtpDevice@ShellPhotoAcquireSource@@CAJPEAUIPortableDeviceProperties@@PEA_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static long __cdecl ShellPhotoAcquireSource__IsMtpDevice(struct
   IPortableDeviceProperties * __ptr64,bool * __ptr64) */

long __cdecl ShellPhotoAcquireSource__IsMtpDevice(IPortableDeviceProperties *param_1,bool *param_2)

{
  HRESULT HVar1;
  int iVar2;
  long lVar3;
  longlong *local_res18;
  LPCWSTR local_res20;
  longlong *local_28 [2];
  
  lVar3 = -0x7fffbffb;
  local_res18 = (longlong *)0x0;
  HVar1 = CoCreateInstance((IID *)&CLSID_PortableDeviceKeyCollection,(LPUNKNOWN)0x0,1,
                           (IID *)&_GUID_dada2357_e0ad_492e_98db_dd61c53ba353,&local_res18);
  if (-1 < HVar1) {
    iVar2 = (**(code **)(*local_res18 + 0x28))(local_res18,&WPD_DEVICE_PROTOCOL);
    if (-1 < iVar2) {
      local_28[0] = (longlong *)0x0;
      iVar2 = (**(code **)(*local_res18 + 0x28))(local_res18,&WPD_DEVICE_MANUFACTURER);
      if (-1 < iVar2) {
        iVar2 = (**(code **)(*(longlong *)param_1 + 0x28))(param_1,L"DEVICE",local_res18,local_28);
        if (-1 < iVar2) {
          local_res20 = (LPCWSTR)0x0;
          iVar2 = (**(code **)(*local_28[0] + 0x40))(local_28[0],&WPD_DEVICE_PROTOCOL,&local_res20);
          if (-1 < iVar2) {
            iVar2 = StrCSpnW(local_res20,L"MTP:");
            if (iVar2 == 0) {
              *param_2 = true;
              lVar3 = 0;
            }
            CoTaskMemFree(local_res20);
          }
        }
      }
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)local_28);
    }
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_res18);
  return lVar3;
}

// ==========================================================================
// ShellPhotoAcquireSource__LeaveFolder
// Address: 18005db60   Size: 134 bytes
// Mangled: ?LeaveFolder@ShellPhotoAcquireSource@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellPhotoAcquireSource__LeaveFolder(struct IShellFolder *
   __ptr64,struct _ITEMID_CHILD const __unaligned * __ptr64) __ptr64 */

long __thiscall
ShellPhotoAcquireSource__LeaveFolder
          (ShellPhotoAcquireSource *self,IShellFolder *param_1,_ITEMID_CHILD *param_2)

{
  int *piVar1;
  long lVar2;
  
  lVar2 = AcquisitionHelpers__IsCancelled((IPhotoAcquireProgressCB *)self->field_0x250);
  if (-1 < lVar2) {
    ProcessFolder((ShellPhotoAcquireSource *)&self[-1].field_0x3e0);
    PathRemoveFileSpecW((LPWSTR)&self->field_0x20);
    if ((*(short *)&self->field_0x20 != 0) && (*(char *)&self->field_0x3c8 != '\0')) {
      piVar1 = (int *)((longlong)&self->field_0x3c0 + 4);
      *piVar1 = *piVar1 + 1;
      UpdateProgress((ShellPhotoAcquireSource *)&self[-1].field_0x3e0);
    }
  }
  return lVar2;
}

// ==========================================================================
// ShellPhotoAcquireSource__MatchesWildcard
// Address: 18005dbf0   Size: 383 bytes
// Mangled: ?MatchesWildcard@ShellPhotoAcquireSource@@CA_NPEBG0@Z
// ==========================================================================
/* private: static bool __cdecl ShellPhotoAcquireSource__MatchesWildcard(unsigned short const *
   __ptr64,unsigned short const * __ptr64) */

bool __cdecl ShellPhotoAcquireSource__MatchesWildcard(ushort *param_1,ushort *param_2)

{
  bool bVar1;
  WCHAR WVar2;
  int iVar3;
  LPWSTR pWVar4;
  LPWSTR pWVar5;
  
  while( true ) {
    WVar2 = *param_2;
    if (*param_1 == L'\0') {
      while (WVar2 == L'*') {
        param_2 = param_2 + 1;
        WVar2 = *param_2;
      }
      return WVar2 == L'\0';
    }
    if (WVar2 == L'\0') {
      return false;
    }
    if (WVar2 == L'*') break;
    if (WVar2 == L'?') {
      pWVar4 = CharNextW((LPCWSTR)param_2);
      bVar1 = MatchesWildcard(param_1,(ushort *)pWVar4);
      if (bVar1) {
        return true;
      }
      param_2 = (ushort *)CharNextW((LPCWSTR)param_2);
      pWVar4 = CharNextW((LPCWSTR)param_1);
      goto LAB_18005dccd;
    }
    iVar3 = CompareStringW(0x400,1,(PCNZWCH)param_1,1,(PCNZWCH)param_2,1);
    if (iVar3 != 2) {
      return false;
    }
    param_2 = (ushort *)CharNextW((LPCWSTR)param_2);
    param_1 = (ushort *)CharNextW((LPCWSTR)param_1);
  }
  pWVar4 = CharNextW((LPCWSTR)param_2);
  bVar1 = MatchesWildcard(param_1,(ushort *)pWVar4);
  if (bVar1) {
    return true;
  }
  pWVar4 = CharNextW((LPCWSTR)param_2);
  pWVar5 = CharNextW((LPCWSTR)param_1);
  bVar1 = MatchesWildcard((ushort *)pWVar5,(ushort *)pWVar4);
  if (bVar1) {
    return true;
  }
  pWVar4 = CharNextW((LPCWSTR)param_1);
LAB_18005dccd:
  bVar1 = MatchesWildcard((ushort *)pWVar4,param_2);
  if (bVar1) {
    return true;
  }
  return false;
}

// ==========================================================================
// ShellPhotoAcquireSource__ProcessFolder
// Address: 18005de98   Size: 688 bytes
// Mangled: ?ProcessFolder@ShellPhotoAcquireSource@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl ShellPhotoAcquireSource__ProcessFolder(void) __ptr64 */

long __thiscall ShellPhotoAcquireSource__ProcessFolder(ShellPhotoAcquireSource *self)

{
  undefined8 *puVar1;
  undefined8 *this_00;
  uint uVar2;
  long lVar3;
  EnumeratedCameraItem *pEVar4;
  CNode *pCVar5;
  CAtlArray__unsigned_long_ATL_CElementTraits_unsigned_long *this_01;
  uint in_EDX;
  ulonglong uVar6;
  uint *puVar7;
  ulonglong uVar8;
  uint local_res10 [2];
  uint local_res18 [2];
  long local_res20;
  uint in_stack_ffffffffffffff30;
  CAtlArray__unsigned_long_ATL_CElementTraits_unsigned_long local_c8;
  undefined8 *local_a8;
  CNode *local_a0 [3];
  CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char local_88;
  
  if (self->field_0x310 == 0) {
    lVar3 = 0;
  }
  else {
    local_res20 = 0;
    ATL__CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
              (&local_88,in_EDX,0.75,0.25,2.25,in_stack_ffffffffffffff30);
    puVar1 = &self->field_0x308;
    local_a8 = puVar1;
    for (uVar6 = 0; (uVar6 < *(ulonglong *)((char *)&self->field_0x310)); uVar6 = uVar6 + 1) {
      pEVar4 = ATL__CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem__operator_index((CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem
                           *)&self->field_0x308,uVar6);
      uVar2 = EnumeratedCameraItem__SequenceNumber(pEVar4);
      if (uVar2 != 0) {
        local_res18[0] = 0;
        local_res10[0] = 0;
        pCVar5 = ATL__CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices__GetNode((CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices
                            *)&local_88,uVar2,local_res18,local_res10,local_a0);
        if (pCVar5 == (CNode *)0x0) {
          GhidraArrFill((void *)&(local_c8.pad_0x0), (undefined8)0x0, 8);
          local_c8.field_0x8 = 0;
          local_c8.field_0x10 = 0;
          GhidraSub((void *)&(local_c8.field_0x18), 0, 4) = 0;
          ATL__CAtlArray__unsigned_long_ATL_CElementTraits_unsigned_long__Add
                    (&local_c8,(ulong)uVar6);
          ATL__CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices__SetAt((CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices
                   *)&local_88,uVar2,(RelatedItemIndices *)&local_c8);
          ATL__CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__dtor_CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                    ((CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                      *)&local_c8);
        }
        else {
          ATL__CAtlArray__unsigned_long_ATL_CElementTraits_unsigned_long__Add
                    ((CAtlArray__unsigned_long_ATL_CElementTraits_unsigned_long *)(pCVar5 + 8),
                     (ulong)uVar6);
        }
      }
    }
    for (uVar6 = 0; (uVar6 < *(ulonglong *)((char *)&self->field_0x310)); uVar6 = uVar6 + 1) {
      GhidraArrFill((void *)&(local_c8.pad_0x0), (undefined8)0x0, 8);
      local_c8.field_0x8 = 0;
      local_c8.field_0x10 = 0;
      GhidraSub((void *)&(local_c8.field_0x18), 0, 4) = 0;
      this_00 = &self->field_0x308;
      pEVar4 = ATL__CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem__operator_index((CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem
                           *)this_00,uVar6);
      uVar2 = EnumeratedCameraItem__SequenceNumber(pEVar4);
      if (uVar2 == 0) {
        pEVar4 = ATL__CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem__operator_index((CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem
                             *)this_00,uVar6);
        ATL__CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem__Add
                  ((CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem *)
                   &local_c8,pEVar4);
LAB_18005e0a5:
        if ((local_c8.field_0x8 != 0) &&
           (lVar3 = HandleFoundItem(self,(IShellFolder *)self->field_0x328,
                                    (CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem
                                     *)&local_c8), lVar3 < 0)) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(lVar3);
        }
      }
      else {
        local_res18[0] = 0;
        local_res10[0] = 0;
        puVar7 = local_res18;
        pCVar5 = ATL__CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices__GetNode((CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices
                            *)&local_88,uVar2,puVar7,local_res10,local_a0);
        if (pCVar5 != (CNode *)0x0) {
          for (uVar8 = 0;
              this_01 = (CAtlArray__unsigned_long_ATL_CElementTraits_unsigned_long *)(pCVar5 + 8)
              , uVar8 < *(ulonglong *)(pCVar5 + 0x10); uVar8 = uVar8 + 1) {
            if (*(ulonglong *)(pCVar5 + 0x10) <= uVar8) {
              this_01 = (CAtlArray__unsigned_long_ATL_CElementTraits_unsigned_long *)
                        &DAT_80070057;
              ATL__BaseAtlThrow(-0x7ff8ffa9);
            }
            pEVar4 = ATL__CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem__operator_index((CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem
                                   *)this_00,
                                  (ulonglong)*(uint *)(*(longlong *)this_01->pad_0x0 + uVar8 * 4));
            ATL__CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem__Add
                      ((CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem *
                       )&local_c8,pEVar4);
          }
          ATL__CAtlArray__unsigned_long_ATL_CElementTraits_unsigned_long__SetCount
                    (this_01,0,(int)puVar7);
          goto LAB_18005e0a5;
        }
      }
      ATL__CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem__dtor_CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem
                ((CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem *)
                 &local_c8);
    }
    ATL__CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices__RemoveAll((CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices
                 *)&local_88);
    lVar3 = local_res20;
    if (*puVar1 != 0) {
      ATL__CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem__CallDestructors((EnumeratedCameraItem *)*puVar1,self->field_0x310);
      _o_free(*puVar1);
      *puVar1 = 0;
    }
    self->field_0x310 = 0;
    self->field_0x318 = 0;
    if (self->field_0x328 != 0) {
      ATL__AtlComPtrAssign((IUnknown **)&self->field_0x328,(IUnknown *)0x0);
    }
  }
  return lVar3;
}

// ==========================================================================
// ShellPhotoAcquireSource__ReleaseChildCircularReferences
// Address: 18005e42c   Size: 169 bytes
// Mangled: ?ReleaseChildCircularReferences@ShellPhotoAcquireSource@@CAXPEAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static void __cdecl ShellPhotoAcquireSource__ReleaseChildCircularReferences(struct
   IPhotoAcquireItem * __ptr64) */

void __cdecl ShellPhotoAcquireSource__ReleaseChildCircularReferences(IPhotoAcquireItem *param_1)

{
  int iVar1;
  uint uVar2;
  uint local_res8 [2];
  longlong *local_res10;
  undefined4 local_38;
  undefined8 local_34;
  undefined8 uStack_2c;
  undefined4 local_24;
  
  local_res8[0] = 0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x50))(param_1,local_res8);
  if (-1 < iVar1) {
    local_38 = 1;
    local_34 = 0;
    uStack_2c = 0;
    local_24 = 0;
    uVar2 = 0;
    if (local_res8[0] != 0) {
      do {
        local_res10 = (longlong *)0x0;
        iVar1 = (**(code **)(*(longlong *)param_1 + 0x58))(param_1,uVar2,&local_res10);
        if (-1 < iVar1) {
          (**(code **)(*local_res10 + 0x30))(local_res10,&PKEY_PhotoAcquire_ParentItem,&local_38);
        }
        ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                  ((CComPtrBase__IDestinationStreamFactory *)&local_res10);
        uVar2 = uVar2 + 1;
      } while (uVar2 < local_res8[0]);
    }
  }
  return;
}

// ==========================================================================
// ShellPhotoAcquireSource__RemoveItemFromDuplicatesList
// Address: 18005e580   Size: 152 bytes
// Mangled: ?RemoveItemFromDuplicatesList@ShellPhotoAcquireSource@@UEAAJPEAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellPhotoAcquireSource__RemoveItemFromDuplicatesList(struct
   IPhotoAcquireItem * __ptr64) __ptr64 */

long __thiscall
ShellPhotoAcquireSource__RemoveItemFromDuplicatesList
          (ShellPhotoAcquireSource *self,IPhotoAcquireItem *param_1)

{
  long lVar1;
  int iVar2;
  short local_28 [4];
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (param_1 == (IPhotoAcquireItem *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    if (*(char *)&self->field_0x2e0 != '\0') {
      local_28[0] = 0;
      local_28[1] = 0;
      local_28[2] = 0;
      local_28[3] = 0;
      uStack_20 = 0;
      local_18 = 0;
      iVar2 = (**(code **)(*(longlong *)param_1 + 0x28))
                        (param_1,&PKEY_PhotoAcquire_DuplicateDetectionID,local_28);
      if (-1 < iVar2) {
        if (local_28[0] != 3) {
          PropVariantClear((PROPVARIANT *)local_28);
          return -0x7fff0001;
        }
        DuplicateDetector__RemoveAcquiredItem
                  ((DuplicateDetector *)&self->field_0x268,(long)uStack_20);
      }
      PropVariantClear((PROPVARIANT *)local_28);
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ShellPhotoAcquireSource__SkipSync
// Address: 18005e7f0   Size: 135 bytes
// Mangled: ?SkipSync@ShellPhotoAcquireSource@@AEAA_NPEBG@Z
// ==========================================================================
/* private: bool __cdecl ShellPhotoAcquireSource__SkipSync(unsigned short const * __ptr64) __ptr64
    */

bool __thiscall ShellPhotoAcquireSource__SkipSync(ShellPhotoAcquireSource *self,ushort *param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((*(char *)((longlong)&self->field_0x3d0 + 3) != '\0') &&
     (*(int *)((longlong)&self->field_0x3d8 + 4) != 0)) {
    for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
      iVar1 = CompareStringOrdinal
                        ((LPCWSTR)param_1,-1,(LPCWSTR)(&PTR_u_Video_1800cdda0)[uVar2],-1,1);
      if (iVar1 == 2) {
        *(int *)&self->field_0x3d8 = *(int *)&self->field_0x3d8 + 1;
        return true;
      }
    }
  }
  return false;
}

// ==========================================================================
// ShellPhotoAcquireSource__UpdateProgress
// Address: 18005eb3c   Size: 119 bytes
// Mangled: ?UpdateProgress@ShellPhotoAcquireSource@@AEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl ShellPhotoAcquireSource__UpdateProgress(void) __ptr64 */

long __thiscall ShellPhotoAcquireSource__UpdateProgress(ShellPhotoAcquireSource *self)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = 0;
  if (self->field_0x260 != 0) {
    iVar2 = 100;
    iVar1 = MulDiv(*(int *)((longlong)&self->field_0x3c8 + 4),100,*(int *)&self->field_0x3c8);
    if (iVar1 < 100) {
      iVar2 = MulDiv(*(int *)((longlong)&self->field_0x3c8 + 4),100,*(int *)&self->field_0x3c8);
    }
    lVar3 = (**(code **)(*(longlong *)self->field_0x260 + 0x18))
                      ((longlong *)self->field_0x260,iVar2);
  }
  return lVar3;
}

