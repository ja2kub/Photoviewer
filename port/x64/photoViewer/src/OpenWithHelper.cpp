// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: OpenWithHelper
#include "../types.h"

// ==========================================================================
// OpenWithHelper__ProcessWindowMessage
// Address: 1800076e0   Size: 80 bytes
// Mangled: ?ProcessWindowMessage@OpenWithHelper@@QEAA_NPEAUHWND__@@I_K_JAEA_J@Z
// ==========================================================================
/* public: bool __cdecl OpenWithHelper__ProcessWindowMessage(struct HWND__ * __ptr64,unsigned
   int,unsigned __int64,__int64,__int64 & __ptr64) __ptr64 */

bool __thiscall
OpenWithHelper__ProcessWindowMessage
          (OpenWithHelper *self,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5)

{
  bool bVar1;
  bool bVar2;
  
  bVar1 = false;
  *param_5 = 0;
  if (param_2 == 0x111) {
    *param_5 = -1;
    if (((short)(param_3 >> 0x10) == 0) &&
       (bVar2 = OpenWithHelper__ProcessCommand(self,param_1,(ushort)param_3), bVar2)) {
      *param_5 = 0;
      bVar1 = true;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

// ==========================================================================
// OpenWithHelper__dtor_OpenWithHelper
// Address: 180038b38   Size: 92 bytes
// Mangled: ??1OpenWithHelper@@QEAA@XZ
// ==========================================================================
/* public: __cdecl OpenWithHelper__dtor_OpenWithHelper(void) __ptr64 */

void __thiscall OpenWithHelper__dtor_OpenWithHelper(OpenWithHelper *self)

{
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0xa0);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x98);
  ATL__CAtlArray__Base_PtrRef_OpenWithHelper_AssociatedAppInfo_ATL_CElementTraits_Base_PtrRef_OpenWithHelper_AssociatedAppInfo__dtor_CAtlArray__Base_PtrRef_OpenWithHelper_AssociatedAppInfo_ATL_CElementTraits_Base_PtrRef_OpenWithHelper_AssociatedAppInfo
            ((CAtlArray__Base_PtrRef_OpenWithHelper_AssociatedAppInfo_ATL_CElementTraits_Base_PtrRef_OpenWithHelper_AssociatedAppInfo
              *)&self->field_0x68);
  ATL__CAtlArray__Base_Path_ATL_CElementTraits_Base_Path__dtor_CAtlArray__Base_Path_ATL_CElementTraits_Base_Path
            ((CAtlArray__Base_Path_ATL_CElementTraits_Base_Path *)&self->field_0x40);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&self->field_0x38);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&self->field_0x30);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&self->field_0x28);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&self->field_0x20);
  return;
}

// ==========================================================================
// OpenWithHelper__OpenWithHelper
// Address: 18006caf8   Size: 327 bytes
// Mangled: ??0OpenWithHelper@@QEAA@PEBG0@Z
// ==========================================================================
/* public: __cdecl OpenWithHelper__OpenWithHelper(unsigned short const * __ptr64,unsigned short
   const * __ptr64) __ptr64 */

OpenWithHelper * __thiscall
OpenWithHelper__OpenWithHelper(OpenWithHelper *self,ushort *param_1,ushort *param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  CAtlStringMgr *pCVar3;
  
  *(undefined8 *)self->pad_0x0 = 0;
  self->field_0x8 = 0;
  self->field_0x10 = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  pCVar3 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x20,(IAtlStringMgr *)pCVar3);
  pCVar3 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x28,(IAtlStringMgr *)pCVar3);
  puVar1 = &self->field_0x30;
  pCVar3 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)puVar1,(IAtlStringMgr *)pCVar3);
  bVar2 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CheckImplicitLoad((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                             *)puVar1,param_1);
  if (!bVar2) {
    ATL__CSimpleStringT__unsigned_short_0__SetString
              ((CSimpleStringT__unsigned_short_0 *)puVar1,param_1);
  }
  puVar1 = &self->field_0x38;
  if (param_2 == (ushort *)0x0) {
    param_2 = (ushort *)L"";
  }
  pCVar3 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)puVar1,(IAtlStringMgr *)pCVar3);
  bVar2 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CheckImplicitLoad((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                             *)puVar1,param_2);
  if (!bVar2) {
    ATL__CSimpleStringT__unsigned_short_0__SetString
              ((CSimpleStringT__unsigned_short_0 *)puVar1,param_2);
  }
  self->field_0x40 = 0;
  self->field_0x48 = 0;
  self->field_0x50 = 0;
  *(undefined4 *)&self->field_0x58 = 0;
  *(undefined1 *)&self->field_0x60 = 0;
  self->field_0x68 = 0;
  self->field_0x70 = 0;
  self->field_0x78 = 0;
  *(undefined4 *)&self->field_0x80 = 0;
  self->field_0x88 = 0;
  *(undefined4 *)&self->field_0x90 = 0;
  self->field_0x98 = 0;
  self->field_0xa0 = 0;
  return self;
}

// ==========================================================================
// OpenWithHelper__GetAssociatedApps
// Address: 18006cf14   Size: 201 bytes
// Mangled: ?GetAssociatedApps@OpenWithHelper@@CA_NPEAUIDataObject@@IAEBV?$CAtlArray@VPath@Base@@V?$CElementTraits@VPath@Base@@@ATL@@@ATL@@AEA_NAEAV?$CAtlArray@V?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@V?$CElementTraits@V?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@@ATL@@@4@@Z
// ==========================================================================
/* private: static bool __cdecl OpenWithHelper__GetAssociatedApps(struct IDataObject *
   __ptr64,unsigned int,class ATL__CAtlArray__class_Base_Path_class_ATL_CElementTraits_class_Base_Path const & __ptr64,bool & __ptr64,class ATL__CAtlArray__class_Base_PtrRef_class_OpenWithHelper_AssociatedAppInfo_class_ATL_CElementTraits_class_Base_PtrRef_class_OpenWithHelper_AssociatedAppInfo & __ptr64) */

bool __cdecl
OpenWithHelper__GetAssociatedApps
          (IDataObject *param_1,uint param_2,
          CAtlArray__Base_Path_ATL_CElementTraits_Base_Path *param_3,bool *param_4,
          CAtlArray__Base_PtrRef_OpenWithHelper_AssociatedAppInfo_ATL_CElementTraits_Base_PtrRef_OpenWithHelper_AssociatedAppInfo
          *param_5)

{
  bool bVar1;
  int iVar2;
  IShellItem *local_res8;
  
  if (*(PtrRef__OpenWithHelper_AssociatedAppInfo **)param_5->pad_0x0 !=
      (PtrRef__OpenWithHelper_AssociatedAppInfo *)0x0) {
    ATL__CAtlArray__Base_PtrRef_OpenWithHelper_AssociatedAppInfo_ATL_CElementTraits_Base_PtrRef_OpenWithHelper_AssociatedAppInfo__CallDestructors(*(PtrRef__OpenWithHelper_AssociatedAppInfo **)param_5->pad_0x0,
                      param_5->field_0x8);
    _o_free(*(undefined8 *)param_5->pad_0x0);
    *(undefined8 *)param_5->pad_0x0 = 0;
  }
  param_5->field_0x8 = 0;
  *(undefined8 *)param_5[1].pad_0x0 = 0;
  if (param_1 == (IDataObject *)0x0) {
    bVar1 = false;
  }
  else {
    local_res8 = (IShellItem *)0x0;
    iVar2 = SHGetItemFromDataObject
                      (param_1,0,&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,&local_res8);
    if (iVar2 < 0) {
      bVar1 = false;
    }
    else {
      *param_4 = false;
      bVar1 = GetAssociatedAppsSingleSelect(local_res8,param_2,param_3,param_5);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res8);
  }
  return bVar1;
}

// ==========================================================================
// OpenWithHelper__GetAssociatedAppsSingleSelect
// Address: 18006cfe4   Size: 333 bytes
// Mangled: ?GetAssociatedAppsSingleSelect@OpenWithHelper@@CA_NPEAUIShellItem@@IAEBV?$CAtlArray@VPath@Base@@V?$CElementTraits@VPath@Base@@@ATL@@@ATL@@AEAV?$CAtlArray@V?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@V?$CElementTraits@V?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@@ATL@@@4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static bool __cdecl OpenWithHelper__GetAssociatedAppsSingleSelect(struct IShellItem *
   __ptr64,unsigned int,class ATL__CAtlArray__class_Base_Path_class_ATL_CElementTraits_class_Base_Path const & __ptr64,class ATL__CAtlArray__class_Base_PtrRef_class_OpenWithHelper_AssociatedAppInfo_class_ATL_CElementTraits_class_Base_PtrRef_class_OpenWithHelper_AssociatedAppInfo & __ptr64) */

bool __cdecl
OpenWithHelper__GetAssociatedAppsSingleSelect
          (IShellItem *param_1,uint param_2,
          CAtlArray__Base_Path_ATL_CElementTraits_Base_Path *param_3,
          CAtlArray__Base_PtrRef_OpenWithHelper_AssociatedAppInfo_ATL_CElementTraits_Base_PtrRef_OpenWithHelper_AssociatedAppInfo
          *param_4)

{
  ulonglong uVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  AssociatedAppInfo *self;
  uint uVar5;
  IAssocHandler *local_res8;
  longlong *local_28;
  AssociatedAppInfo *local_20;
  
  local_28 = (longlong *)0x0;
  iVar3 = (**(code **)(*(longlong *)param_1 + 0x18))
                    (param_1,0,&BHID_EnumAssocHandlers,&_GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
                     &local_28);
  if (iVar3 < 0) {
LAB_18006d10c:
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_28);
    return true;
  }
  local_res8 = (IAssocHandler *)0x0;
  uVar5 = 0;
LAB_18006d03e:
  ULONG fetched = 0;
  iVar3 = (**(code **)(*local_28 + 0x18))(local_28,1,&local_res8,&fetched);
  if ((iVar3 != 0) || (fetched == 0) || (param_2 <= uVar5)) goto LAB_18006d101;
  self = AssociatedAppInfo__Create(local_res8);
  if (self != (AssociatedAppInfo *)0x0) {
    *(int *)&self->field_0x8 = *(int *)&self->field_0x8 + 1;
  }
  local_20 = self;
  if (local_res8 != (IAssocHandler *)0x0) {
    ATL__AtlComPtrAssign((IUnknown **)&local_res8,(IUnknown *)0x0);
  }
  if (self != (AssociatedAppInfo *)0x0) {
    uVar4 = IsAppSuppressed((LPCWSTR)self->field_0x20,(longlong *)param_3);
    if ((char)uVar4 == '\0') {
      uVar1 = param_4->field_0x8;
      if (*(ulonglong *)param_4[1].pad_0x0 <= uVar1) {
        bVar2 = ATL__CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__GrowBuffer((CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
                              *)param_4,uVar1 + 1);
        if (!bVar2) {
          ATL__BaseAtlThrow(-0x7ff8fff2);
LAB_18006d101:
          ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                    ((CComPtrBase__IProgressDialog *)&local_res8);
          goto LAB_18006d10c;
        }
      }
      *(AssociatedAppInfo **)(*(longlong *)param_4->pad_0x0 + uVar1 * 8) = self;
      *(int *)&self->field_0x8 = *(int *)&self->field_0x8 + 1;
      param_4->field_0x8 = param_4->field_0x8 + 1;
      uVar5 = uVar5 + 1;
    }
  }
  if (self != (AssociatedAppInfo *)0x0) {
    Base__RefCountBase__BaseRelease((RefCountBase *)self);
  }
  goto LAB_18006d03e;
}

// ==========================================================================
// OpenWithHelper__InitializePrivate
// Address: 18006d1f0   Size: 367 bytes
// Mangled: ?InitializePrivate@OpenWithHelper@@AEAAXPEAUHMENU__@@IW4PositionType@1@IIPEBG2@Z
// ==========================================================================
/* private: void __cdecl OpenWithHelper__InitializePrivate(struct HMENU__ * __ptr64,unsigned
   int,enum OpenWithHelper__PositionType,unsigned int,unsigned int,unsigned short const *
   __ptr64,unsigned short const * __ptr64) __ptr64 */

void __thiscall
OpenWithHelper__InitializePrivate
          (OpenWithHelper *self,HMENU__ *param_1,uint param_2,PositionType param_3,uint param_4,
          uint param_5,ushort *param_6,ushort *param_7)

{
  undefined8 *this_00;
  undefined8 *this_01;
  BOOL BVar1;
  
  self->field_0x8 = 0;
  *(undefined8 *)self->pad_0x0 = 0;
  *(undefined8 *)((longlong)&self->field_0x10 + 4) = 0;
  *(undefined4 *)&self->field_0x10 = 0;
  this_00 = &self->field_0x20;
  ATL__CSimpleStringT__unsigned_short_0__Empty((CSimpleStringT__unsigned_short_0 *)this_00);
  this_01 = &self->field_0x28;
  ATL__CSimpleStringT__unsigned_short_0__Empty((CSimpleStringT__unsigned_short_0 *)this_01);
  if ((PtrRef__OpenWithHelper_AssociatedAppInfo *)self->field_0x68 !=
      (PtrRef__OpenWithHelper_AssociatedAppInfo *)0x0) {
    ATL__CAtlArray__Base_PtrRef_OpenWithHelper_AssociatedAppInfo_ATL_CElementTraits_Base_PtrRef_OpenWithHelper_AssociatedAppInfo__CallDestructors((PtrRef__OpenWithHelper_AssociatedAppInfo *)self->field_0x68,self->field_0x70
                     );
    _o_free(self->field_0x68);
    self->field_0x68 = 0;
  }
  self->field_0x70 = 0;
  self->field_0x78 = 0;
  *(undefined1 *)&self->field_0x60 = 0;
  *(undefined8 *)((longlong)&self->field_0x88 + 4) = 0;
  *(undefined4 *)&self->field_0x88 = 0;
  ATL__CComPtr__IModularWindow__operator_assign
            ((CComPtr__IModularWindow *)&self->field_0x98,(IModularWindow *)0x0);
  if (param_3 != 0) {
    if (param_3 != 1) {
      return;
    }
    param_2 = GetPositionOfCommand(param_1,param_2);
    if (param_2 == 0xffffffff) {
      return;
    }
    BVar1 = DeleteMenu(param_1,param_2,0x400);
    if (BVar1 == 0) {
      return;
    }
  }
  *(HMENU__ **)self->pad_0x0 = param_1;
  *(undefined4 *)&self->field_0x10 = 0xfde9;
  *(undefined4 *)((longlong)&self->field_0x10 + 4) = 0xfe4c;
  *(undefined4 *)&self->field_0x18 = 0xfde9;
  *(undefined4 *)&self->field_0x90 = 0xfde9;
  *(undefined4 *)((longlong)&self->field_0x88 + 4) = 0xfde9;
  *(undefined4 *)&self->field_0x88 = 0xfde9;
  ATL__CSimpleStringT__unsigned_short_0__SetString
            ((CSimpleStringT__unsigned_short_0 *)this_00,param_6);
  ATL__CSimpleStringT__unsigned_short_0__SetString
            ((CSimpleStringT__unsigned_short_0 *)this_01,param_7);
  if (param_6 != (ushort *)0x0) {
    ATL__CSimpleStringT__unsigned_short_0__SetString
              ((CSimpleStringT__unsigned_short_0 *)this_00,param_6);
    ATL__CSimpleStringT__unsigned_short_0__SetString
              ((CSimpleStringT__unsigned_short_0 *)this_01,param_7);
  }
  InsertDisabled(self,param_2);
  return;
}

// ==========================================================================
// OpenWithHelper__InsertDisabled
// Address: 18006d3a0   Size: 165 bytes
// Mangled: ?InsertDisabled@OpenWithHelper@@AEAAXI@Z
// ==========================================================================
/* private: void __cdecl OpenWithHelper__InsertDisabled(unsigned int) __ptr64 */

void __thiscall OpenWithHelper__InsertDisabled(OpenWithHelper *self,uint param_1)

{
  int iVar1 = *(int *)(self->field_0x28 + -0x10);
  MENUITEMINFOW mii;
  memset(&mii, 0, sizeof(mii));
  mii.cbSize = sizeof(mii);
  mii.fMask = 0x43; // MIIM_STRING | MIIM_ID | MIIM_STATE
  mii.fType = 0;    // MFT_STRING
  mii.fState = 3;   // MFS_DISABLED
  mii.wID = *(UINT *)&self->field_0x10;
  LPWSTR text = (LPWSTR)*(longlong *)(self->pad_0x0 + (-(ulonglong)(iVar1 != 0) & 0xfffffffffffffff8) + 0x30);
  mii.dwTypeData = text;
  mii.cch = text ? *(UINT *)((char *)text - 0x10) : 0;
  *(undefined4 *)&self->field_0x90 = *(undefined4 *)&self->field_0x88;
  MenuItem__Insert((MenuItem *)&mii,*(HMENU__ **)self->pad_0x0,param_1,true);
  return;
}

// ==========================================================================
// OpenWithHelper__InsertInline
// Address: 18006d44c   Size: 623 bytes
// Mangled: ?InsertInline@OpenWithHelper@@AEAAXPEAUHMENU__@@IIAEBVString@Base@@@Z
// ==========================================================================
/* private: void __cdecl OpenWithHelper__InsertInline(struct HMENU__ * __ptr64,unsigned int,unsigned
   int,class Base__String const & __ptr64) __ptr64 */

void __thiscall
OpenWithHelper__InsertInline
          (OpenWithHelper *self,HMENU__ *param_1,uint param_2,uint param_3,String *param_4)

{
  int iVar1;
  longlong lVar2;
  HBITMAP__ *ho;
  bool bVar3;
  CComQIPtr__IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
  *pCVar4;
  HBITMAP__ *pHVar5;
  uint uVar7;
  ulonglong uVar8;
  uint uVar10;
  __uint64 _Var11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  MENUITEMINFOW mii;
  
  uVar8 = (ulonglong)((*(int *)((longlong)&self->field_0x10 + 4) - param_3) - 1);
  uVar12 = self->field_0x70;
  if (uVar8 <= (ulonglong)self->field_0x70) {
    uVar12 = uVar8;
  }
  uVar7 = param_3;
  if (uVar12 == 0) {
LAB_18006d5dd:
    if (*(char *)&self->field_0x60 != '\0') goto LAB_18006d5e3;
    memset(&mii,0,sizeof(mii));
    mii.cbSize = sizeof(mii);
    mii.dwTypeData = (LPWSTR)*(longlong *)param_4;
    mii.cch = mii.dwTypeData ? *(UINT *)((char *)mii.dwTypeData - 0x10) : 0;
    mii.fMask = 0x42; // MIIM_STRING | MIIM_ID
    mii.fType = 0;    // MFT_STRING
    *(uint *)&self->field_0x90 = uVar7;
    uVar10 = uVar7 + 1;
    mii.wID = uVar7;
  }
  else {
    memset(&mii,0,sizeof(mii));
    mii.cbSize = sizeof(mii);
    *(uint *)&self->field_0x88 = param_3;
    _Var11 = 0;
    uVar13 = param_2;
    uVar14 = param_2;
    do {
      uVar13 = param_2;
      pCVar4 = ATL__CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__operator_index((CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
                             *)&self->field_0x68,_Var11);
      lVar2 = *(longlong *)pCVar4;
      pHVar5 = *(HBITMAP__ **)(lVar2 + 0x30);
      if ((pHVar5 == (HBITMAP__ *)0x0) && (*(int *)(lVar2 + 0x28) != -1)) {
        struct { Icon_vtbl *vftable; int idx; } iconObj;
        iconObj.vftable = (Icon_vtbl *)&UIBase__IconFromShellCache___vftable_;
        iconObj.idx = *(int *)(lVar2 + 0x28);
        pHVar5 = UIBase__Icon__GetBitmap((Icon *)&iconObj,(DrawStyle)0);
        ho = *(HBITMAP__ **)(lVar2 + 0x30);
        if ((ho != (HBITMAP__ *)0x0) && (ho != pHVar5)) {
          DeleteObject(ho);
        }
        *(HBITMAP__ **)(lVar2 + 0x30) = pHVar5;
      }
      memset(&mii,0,sizeof(mii));
      mii.cbSize = sizeof(mii);
      mii.dwTypeData = (LPWSTR)*(undefined8 *)(lVar2 + 0x18);
      mii.cch = mii.dwTypeData ? *(UINT *)((char *)mii.dwTypeData - 0x10) : 0;
      mii.fType = 0;
      if (pHVar5 == (HBITMAP__ *)0x0) {
        mii.fMask = 0x42; // MIIM_STRING | MIIM_ID
        mii.hbmpItem = (HBITMAP)0x0;
      }
      else {
        mii.fMask = 0xc2; // MIIM_STRING | MIIM_ID | MIIM_BITMAP
        mii.hbmpItem = pHVar5;
      }
      uVar14 = uVar13 + 1;
      mii.wID = uVar7;
      bVar3 = MenuItem__Insert((MenuItem *)&mii,param_1,uVar13,true);
      param_2 = uVar14;
      if (!bVar3) break;
      *(uint *)((longlong)&self->field_0x88 + 4) = uVar7;
      uVar7 = uVar7 + 1;
      _Var11 = _Var11 + 1;
    } while (_Var11 < uVar12);
    if (*(char *)&self->field_0x60 == '\0') {
      MENUITEMINFOW sep;
      memset(&sep,0,sizeof(sep));
      sep.cbSize = sizeof(sep);
      sep.fMask = 0x100; // MIIM_FTYPE
      sep.fType = 0x800; // MFT_SEPARATOR
      param_2 = uVar13 + 2;
      MenuItem__Insert((MenuItem *)&sep,param_1,uVar14,true);
      goto LAB_18006d5dd;
    }
LAB_18006d5e3:
    if (uVar12 != 0) goto LAB_18006d697;
    lVar2 = self->field_0x38;
    iVar1 = *(int *)(lVar2 + -0x10);
    if (iVar1 < 1) goto LAB_18006d697;
    memset(&mii,0,sizeof(mii));
    mii.cbSize = sizeof(mii);
    mii.fMask = 0x43; // MIIM_STRING | MIIM_ID | MIIM_STATE
    mii.fType = 0;
    mii.fState = 3;
    uVar10 = uVar7;
    mii.wID = uVar7;
    mii.dwTypeData = (LPWSTR)lVar2;
    mii.cch = iVar1;
  }
  uVar7 = uVar10;
  mii.hbmpItem = (HBITMAP)0x0;
  mii.cbSize = sizeof(mii);
  MenuItem__Insert((MenuItem *)&mii,param_1,param_2,true);
LAB_18006d697:
  *(uint *)&self->field_0x18 = uVar7;
  return;
}

// ==========================================================================
// OpenWithHelper__InsertSubmenu
// Address: 18006d6c4   Size: 202 bytes
// Mangled: ?InsertSubmenu@OpenWithHelper@@AEAAXI@Z
// ==========================================================================
/* private: void __cdecl OpenWithHelper__InsertSubmenu(unsigned int) __ptr64 */

void __thiscall OpenWithHelper__InsertSubmenu(OpenWithHelper *self,uint param_1)

{
  bool bVar1;
  HMENU pHVar2 = CreatePopupMenu();
  self->field_0x8 = pHVar2;
  SetMenuToHaveOnlyOneColumnForCheckmarksAndBitmaps(pHVar2);
  MENUITEMINFOW mii;
  memset(&mii, 0, sizeof(mii));
  mii.cbSize = sizeof(mii);
  mii.fMask = 0x46; // MIIM_STRING | MIIM_SUBMENU | MIIM_ID
  mii.wID = *(UINT *)&self->field_0x10;
  mii.hSubMenu = (HMENU)self->field_0x8;
  mii.dwTypeData = (LPWSTR)self->field_0x20;
  mii.cch = mii.dwTypeData ? *(UINT *)((char *)mii.dwTypeData - 0x10) : 0;
  bVar1 = MenuItem__Insert((MenuItem *)&mii,*(HMENU__ **)self->pad_0x0,param_1,true);
  if (bVar1) {
    InsertInline(self,(HMENU__ *)self->field_0x8,0,*(int *)&self->field_0x10 + 1,
                 (String *)&self->field_0x30);
  }
  else {
    DestroyMenu((HMENU__ *)self->field_0x8);
    self->field_0x8 = 0;
  }
  return;
}

// ==========================================================================
// OpenWithHelper__ProcessCommand
// Address: 18006d93c   Size: 400 bytes
// Mangled: ?ProcessCommand@OpenWithHelper@@QEAA_NPEAUHWND__@@G@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: bool __cdecl OpenWithHelper__ProcessCommand(struct HWND__ * __ptr64,unsigned short)
   __ptr64 */

bool __thiscall OpenWithHelper__ProcessCommand(OpenWithHelper *self,HWND__ *param_1,ushort param_2)

{
  longlong lVar1;
  IDataObject *pIVar2;
  longlong *plVar3;
  uint uVar4;
  int iVar5;
  byte extraout_var;
  CComQIPtr__IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
  *pCVar6;
  bool bVar7;
  LPVOID local_res8;
  longlong *local_res20;
  LPVOID local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar4 = (uint)param_2;
  if (uVar4 == *(uint *)&self->field_0x90) {
    iVar5 = (**(code **)(*(longlong *)self->field_0xa0 + 0x88))((void *)(self->field_0xa0));
    if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar5);
    }
    local_res20 = (longlong *)0x0;
    iVar5 = SHGetItemFromDataObject
                      (self->field_0x98,0,&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,&local_res20);
    if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar5);
    }
    local_res8 = (LPVOID)0x0;
    iVar5 = (**(code **)(*local_res20 + 0x28))(local_res20,0x80028000,&local_res8);
    if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar5);
    }
    struct { const wchar_t *pcszFile; const wchar_t *pcszClass; unsigned long oaifInFlags; } oai;
    oai.pcszFile = (const wchar_t *)local_res8;
    oai.pcszClass = nullptr;
    oai.oaifInFlags = 0x24;
    long hrOai = SHOpenWithDialog(param_1, &oai);
    bVar7 = (hrOai >= 0);
    CoTaskMemFree(local_res8);
    local_res8 = (LPVOID)0x0;
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res20);
  }
  else if ((uVar4 < *(uint *)&self->field_0x88) ||
          (*(uint *)((longlong)&self->field_0x88 + 4) < uVar4)) {
    bVar7 = false;
  }
  else {
    iVar5 = (**(code **)(*(longlong *)self->field_0xa0 + 0x88))((void *)(self->field_0xa0));
    if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar5);
    }
    pCVar6 = ATL__CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__operator_index((CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
                           *)&self->field_0x68,(ulonglong)(uVar4 - *(int *)&self->field_0x88));
    lVar1 = *(longlong *)pCVar6;
    pIVar2 = (IDataObject *)self->field_0x98;
    LogSqmOpenData(*(LPCWSTR *)(lVar1 + 0x20),pIVar2);
    plVar3 = *(longlong **)(lVar1 + 0x10);
    (**(code **)(*plVar3 + 0x40))(plVar3,pIVar2);
    bVar7 = true;
  }
  return bVar7;
}

// ==========================================================================
// OpenWithHelper__SetSelection
// Address: 18006db34   Size: 355 bytes
// Mangled: ?SetSelection@OpenWithHelper@@QEAAXPEAUIDataObject@@PEAUIModularWindow@@@Z
// ==========================================================================
/* public: void __cdecl OpenWithHelper__SetSelection(struct IDataObject * __ptr64,struct
   IModularWindow * __ptr64) __ptr64 */

void __thiscall
OpenWithHelper__SetSelection(OpenWithHelper *self,IDataObject *param_1,IModularWindow *param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  uint uVar3;
  BOOL BVar4;
  String *pSVar5;
  UINT uPosition;
  
  if ((*(HMENU *)self->pad_0x0 != (HMENU)0x0) &&
     (uVar3 = GetPositionOfCommand(*(HMENU *)self->pad_0x0,*(UINT *)&self->field_0x10),
     uVar3 != 0xffffffff)) {
    ATL__CComPtr__IModularWindow__operator_assign
              ((CComPtr__IModularWindow *)&self->field_0x98,(IModularWindow *)param_1);
    ATL__CComPtr__IModularWindow__operator_assign((CComPtr__IModularWindow *)&self->field_0xa0,param_2);
    uPosition = *(UINT *)&self->field_0x10;
    if (self->field_0x8 == 0) {
      for (; uPosition <= *(uint *)&self->field_0x18; uPosition = uPosition + 1) {
        DeleteMenu(*(HMENU *)self->pad_0x0,uPosition,0);
      }
    }
    else {
      BVar4 = DeleteMenu(*(HMENU *)self->pad_0x0,uPosition,0);
      if (BVar4 != 0) {
        self->field_0x8 = 0;
      }
    }
    puVar1 = &self->field_0x60;
    bVar2 = GetAssociatedApps((IDataObject *)self->field_0x98,
                              (*(int *)((longlong)&self->field_0x10 + 4) - *(int *)&self->field_0x10
                              ) - 2,(CAtlArray__Base_Path_ATL_CElementTraits_Base_Path *)
                                    &self->field_0x40,(bool *)puVar1,
                              (CAtlArray__Base_PtrRef_OpenWithHelper_AssociatedAppInfo_ATL_CElementTraits_Base_PtrRef_OpenWithHelper_AssociatedAppInfo
                               *)&self->field_0x68);
    if (*(char *)puVar1 != '\0') {
      *(undefined4 *)&self->field_0x90 = 0;
    }
    if (bVar2) {
      if (*(int *)(self->field_0x20 + -0x10) == 0) {
        pSVar5 = (String *)&self->field_0x30;
      }
      else {
        if (self->field_0x70 != 0) {
          InsertSubmenu(self,uVar3);
          return;
        }
        pSVar5 = (String *)&self->field_0x28;
      }
      InsertInline(self,*(HMENU__ **)self->pad_0x0,uVar3,*(uint *)&self->field_0x10,pSVar5);
    }
    else {
      InsertDisabled(self,uVar3);
      *(undefined4 *)&self->field_0x18 = *(undefined4 *)&self->field_0x10;
      if (*(char *)puVar1 == '\0') {
        *(undefined4 *)&self->field_0x90 = *(undefined4 *)&self->field_0x10;
      }
      *(undefined4 *)((longlong)&self->field_0x88 + 4) = 0;
      *(undefined4 *)&self->field_0x88 = 0;
    }
  }
  return;
}

// ==========================================================================
// OpenWithHelper__Suppress
// Address: 18006dca0   Size: 62 bytes
// Mangled: ?Suppress@OpenWithHelper@@QEAAXPEBG@Z
// ==========================================================================
/* public: void __cdecl OpenWithHelper__Suppress(unsigned short const * __ptr64) __ptr64 */

void __thiscall OpenWithHelper__Suppress(OpenWithHelper *self,ushort *param_1)

{
  ushort *local_res10 [3];
  
  local_res10[0] = param_1;
  Base__Path__Path((Path *)local_res10,(ushort *)L"PhotoViewer.dll");
  ATL__CAtlArray__Base_Path_ATL_CElementTraits_Base_Path__Add
            ((CAtlArray__Base_Path_ATL_CElementTraits_Base_Path *)&self->field_0x40,
             (Path *)local_res10);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_res10);
  return;
}

