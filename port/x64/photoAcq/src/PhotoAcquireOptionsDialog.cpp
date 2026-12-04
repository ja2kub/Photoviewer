// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireOptionsDialog
#include "../types.h"

// ==========================================================================
// PhotoAcquireOptionsDialog__PhotoAcquireOptionsDialog
// Address: 180034ed8   Size: 413 bytes
// Mangled: ??0PhotoAcquireOptionsDialog@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoAcquireOptionsDialog__PhotoAcquireOptionsDialog(void) __ptr64 */

PhotoAcquireOptionsDialog * __thiscall
PhotoAcquireOptionsDialog__PhotoAcquireOptionsDialog(PhotoAcquireOptionsDialog *self)

{
  CAtlStringMgr *pCVar1;
  
  *(undefined4 *)&self->field_0x98 = 0;
  PhotoAcquireFakeTaskDialogMessageMap__PhotoAcquireFakeTaskDialogMessageMap
            ((PhotoAcquireFakeTaskDialogMessageMap *)&self->field_0x18);
  self->field_0x60 = 0;
  self->field_0x80 = 0;
  self->field_0x88 = 0;
  *(undefined4 *)&self->field_0x90 = 0;
  *(undefined ***)self->pad_0x0 = &_vftable__for__IPhotoAcquireOptionsDialog__;
  self->field_0x8 = &_vftable__for__IPhotoAcquireOptionsDeviceType__;
  self->field_0x10 = &_vftable__for__IPhotoAcquireFlagsEx__;
  self->field_0x18 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  self->field_0x58 = &_vftable__for__ATL__CDialogImpl__PhotoAcquireOptionsDialog_ATL_CWindow__;
  self->field_0xa8 = 0;
  self->field_0xb0 = 0;
  self->field_0xb8 = 0;
  *(undefined4 *)&self->field_0xc0 = 0;
  self->field_0xc8 = 0;
  self->field_0xd0 = 0;
  self->field_0xd8 = 0;
  *(undefined4 *)&self->field_0xe0 = 0;
  _eh_vector_constructor_iterator_
            (&self->field_0xe8,0x490,5,TransferSettings__TransferSettings,
             TransferSettings__dtor_TransferSettings);
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x17b8,(IAtlStringMgr *)pCVar1);
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x17c0,(IAtlStringMgr *)pCVar1);
  *(undefined2 *)&self->field_0x17c8 = 0;
  *(undefined1 *)((longlong)&self->field_0x17c8 + 2) = 0;
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x17d0,(IAtlStringMgr *)pCVar1);
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x17d8,(IAtlStringMgr *)pCVar1);
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x17e0,(IAtlStringMgr *)pCVar1);
  *(undefined4 *)&self->field_0x17e8 = 0;
  *(undefined1 *)((longlong)&self->field_0x17e8 + 4) = 0;
  self->field_0x17f0 = 0;
  self->field_0x17f8 = 0;
  return self;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__dtor_PhotoAcquireOptionsDialog
// Address: 1800351d0   Size: 222 bytes
// Mangled: ??1PhotoAcquireOptionsDialog@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PhotoAcquireOptionsDialog__dtor_PhotoAcquireOptionsDialog(void) __ptr64 */

void __thiscall
PhotoAcquireOptionsDialog__dtor_PhotoAcquireOptionsDialog(PhotoAcquireOptionsDialog *self)

{
  BOOL BVar1;
  
  *(undefined ***)self->pad_0x0 = &_vftable__for__IPhotoAcquireOptionsDialog__;
  self->field_0x8 = &_vftable__for__IPhotoAcquireOptionsDeviceType__;
  self->field_0x10 = &_vftable__for__IPhotoAcquireFlagsEx__;
  self->field_0x18 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  self->field_0x58 = &_vftable__for__ATL__CDialogImpl__PhotoAcquireOptionsDialog_ATL_CWindow__;
  BVar1 = IsWindow((HWND)self->field_0x60);
  if (BVar1 != 0) {
    DestroyWindow((HWND)self->field_0x60);
  }
  ATL__CStringData__Release((CStringData *)(self->field_0x17e0 + -0x18));
  ATL__CStringData__Release((CStringData *)(self->field_0x17d8 + -0x18));
  ATL__CStringData__Release((CStringData *)(self->field_0x17d0 + -0x18));
  ATL__CStringData__Release((CStringData *)(self->field_0x17c0 + -0x18));
  PhotoAcquireSettingsManager__dtor_PhotoAcquireSettingsManager
            ((PhotoAcquireSettingsManager *)&self->field_0xe8);
  ATL__CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder__dtor_CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder
            ((CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder *)
             &self->field_0xc8);
  ATL__CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder__dtor_CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder
            ((CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder *)
             &self->field_0xa8);
  PhotoAcquireFakeTaskDialog__DeviceSelectionDialog__dtor_PhotoAcquireFakeTaskDialog__DeviceSelectionDialog
            ((PhotoAcquireFakeTaskDialog__DeviceSelectionDialog *)&self->field_0x18);
  return;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__GhidraQ_vector_deleting_destructorGhidraQ_adjustor{24}
// Address: 1800353f0   Size: 9 bytes
// Mangled: ??_EPhotoAcquireOptionsDialog@@WBI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl PhotoAcquireOptionsDialog::`vector deleting
   destructor'Gh_adjustor_24 (unsigned int) __ptr64 */

void * __thiscall
PhotoAcquireOptionsDialog___vector_deleting_destructor__adjustor_24__
          (PhotoAcquireOptionsDialog *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((PhotoAcquireOptionsDialog *)&self[-1].field_0x17e8,param_1)
  ;
  return pvVar1;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__GhidraQ_vector_deleting_destructorGhidraQ_adjustor{88}
// Address: 180035400   Size: 9 bytes
// Mangled: ??_EPhotoAcquireOptionsDialog@@WFI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl PhotoAcquireOptionsDialog::`vector deleting
   destructor'Gh_adjustor_88 (unsigned int) __ptr64 */

void * __thiscall
PhotoAcquireOptionsDialog___vector_deleting_destructor__adjustor_88__
          (PhotoAcquireOptionsDialog *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((PhotoAcquireOptionsDialog *)(self[-1].pad_0xf0 + 0x16b8),param_1);
  return pvVar1;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__GhidraQ_scalar_deleting_destructor
// Address: 18003544c   Size: 52 bytes
// Mangled: ??_GPhotoAcquireOptionsDialog@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoAcquireOptionsDialog::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoAcquireOptionsDialog___scalar_deleting_destructor_
          (PhotoAcquireOptionsDialog *self,uint param_1)

{
  PhotoAcquireOptionsDialog__dtor_PhotoAcquireOptionsDialog(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x1800);
  }
  return self;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__CheckButton
// Address: 18003561c   Size: 64 bytes
// Mangled: ?CheckButton@PhotoAcquireOptionsDialog@@AEAAXIH@Z
// ==========================================================================
/* private: void __cdecl PhotoAcquireOptionsDialog__CheckButton(unsigned int,int) __ptr64 */

void __thiscall
PhotoAcquireOptionsDialog__CheckButton(PhotoAcquireOptionsDialog *self,uint param_1,int param_2)

{
  undefined8 *puVar1;
  undefined1 local_res8[32];
  
  puVar1 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)&self->field_0x60,(int)local_res8);
  SendMessageW((HWND)*puVar1,0xf1,(ulonglong)(param_2 != 0),0);
  return;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__Create
// Address: 180035850   Size: 147 bytes
// Mangled: ?Create@PhotoAcquireOptionsDialog@@UEAAJPEAUHWND__@@PEAPEAU2@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireOptionsDialog__Create(struct HWND__ * __ptr64,struct
   HWND__ * __ptr64 * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireOptionsDialog__Create(PhotoAcquireOptionsDialog *self,HWND__ *param_1,HWND__ **param_2)

{
  long lVar1;
  HWND__ *pHVar2;
  
  lVar1 = 0;
  if (param_2 == (HWND__ **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = (HWND__ *)0x0;
    if (*(char *)&self->field_0x17c8 == '\0') {
      lVar1 = -0x7fffbffb;
    }
    else if (*(char *)((longlong)&self->field_0x17c8 + 1) == '\0') {
      *(uint *)&self->field_0xa0 = (*(int *)((longlong)&self->field_0x17f0 + 4) != 0) + 0x458;
      *(undefined2 *)&self->field_0x20 = 0;
      pHVar2 = ATL__CDialogImpl__PhotoAcquireOptionsDialog_ATL_CWindow__Create
                         ((CDialogImpl__PhotoAcquireOptionsDialog_ATL_CWindow *)&self->field_0x58,
                          param_1,(__int64)param_2);
      *param_2 = pHVar2;
      if (pHVar2 == (HWND__ *)0x0) {
        lVar1 = AcquisitionHelpers__GetKnownLastError();
      }
      else {
        *(undefined1 *)((longlong)&self->field_0x17c8 + 1) = 1;
      }
    }
    else {
      lVar1 = -0x7ff8fb21;
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__Destroy
// Address: 180035bb0   Size: 58 bytes
// Mangled: ?Destroy@PhotoAcquireOptionsDialog@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireOptionsDialog__Destroy(void) __ptr64 */

long __thiscall PhotoAcquireOptionsDialog__Destroy(PhotoAcquireOptionsDialog *self)

{
  long lVar1;
  
  if ((*(char *)&self->field_0x17c8 == '\0') ||
     (*(char *)((longlong)&self->field_0x17c8 + 1) == '\0')) {
    lVar1 = -0x7fffbffb;
  }
  else {
    *(undefined1 *)((longlong)&self->field_0x17c8 + 1) = 0;
    DestroyWindow((HWND)self->field_0x60);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__DoModal
// Address: 180035c00   Size: 159 bytes
// Mangled: ?DoModal@PhotoAcquireOptionsDialog@@UEAAJPEAUHWND__@@PEA_J@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireOptionsDialog__DoModal(struct HWND__ * __ptr64,__int64 *
   __ptr64) __ptr64 */

long __thiscall
PhotoAcquireOptionsDialog__DoModal(PhotoAcquireOptionsDialog *self,HWND__ *param_1,__int64 *param_2)

{
  long lVar1;
  __int64 _Var2;
  
  if (param_2 == (__int64 *)0x0) {
    return -0x7fffbffd;
  }
  *param_2 = -1;
  if (*(char *)&self->field_0x17c8 == '\0') {
    return -0x7fffbffb;
  }
  lVar1 = 0;
  *(uint *)&self->field_0xa0 = (*(int *)((longlong)&self->field_0x17f0 + 4) != 0) + 0x415;
  *(undefined2 *)&self->field_0x20 = 0x101;
  _Var2 = ATL__CDialogImpl__DeviceSelectionDialog_ATL_CWindow__DoModal
                    ((CDialogImpl__DeviceSelectionDialog_ATL_CWindow *)&self->field_0x58,param_1,
                     (__int64)param_2);
  *param_2 = _Var2;
  if ((((-1 < _Var2) || (lVar1 = AcquisitionHelpers__GetKnownLastError(), -1 < lVar1)) &&
      (*param_2 == 1)) && (*(char *)((longlong)&self->field_0x17c8 + 2) == '\0')) {
    lVar1 = 1;
  }
  return lVar1;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__EnableNamingGroup
// Address: 180035ca8   Size: 170 bytes
// Mangled: ?EnableNamingGroup@PhotoAcquireOptionsDialog@@AEAAX_N@Z
// ==========================================================================
/* private: void __cdecl PhotoAcquireOptionsDialog__EnableNamingGroup(bool) __ptr64 */

void __thiscall
PhotoAcquireOptionsDialog__EnableNamingGroup(PhotoAcquireOptionsDialog *self,bool param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 local_res8;
  
  uVar2 = 0;
  do {
    puVar1 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)&self->field_0x60,(int)local_res8);
    if ((HWND)*puVar1 != (HWND)0x0) {
      EnableWindow((HWND)*puVar1,(uint)param_1);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 9);
  if (*(int *)((longlong)&self->field_0x17f0 + 4) != 0) {
    uVar2 = 0;
    do {
      puVar1 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)&self->field_0x60,(int)local_res8);
      if ((HWND)*puVar1 != (HWND)0x0) {
        EnableWindow((HWND)*puVar1,(uint)param_1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 3);
  }
  return;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__FindComboBoxIndexOfFileOrFolderUniqueId
// Address: 180035ebc   Size: 182 bytes
// Mangled: ?FindComboBoxIndexOfFileOrFolderUniqueId@PhotoAcquireOptionsDialog@@AEAAHKPEAUHWND__@@@Z
// ==========================================================================
/* private: int __cdecl PhotoAcquireOptionsDialog__FindComboBoxIndexOfFileOrFolderUniqueId(unsigned
   long,struct HWND__ * __ptr64) __ptr64 */

int __thiscall
PhotoAcquireOptionsDialog__FindComboBoxIndexOfFileOrFolderUniqueId
          (PhotoAcquireOptionsDialog *self,ulong param_1,HWND__ *param_2)

{
  LRESULT LVar1;
  LRESULT LVar2;
  int iVar3;
  undefined8 local_48;
  longlong lStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  longlong local_18;
  
  LVar1 = SendMessageW(param_2,0x146,0,0);
  iVar3 = 0;
  while( true ) {
    if ((int)LVar1 <= iVar3) {
      return 0;
    }
    local_18 = 0;
    lStack_40 = (longlong)iVar3;
    local_38 = 0;
    uStack_30 = 0;
    local_48 = 0x20;
    local_28 = 0;
    uStack_20 = 0;
    LVar2 = SendMessageW(param_2,0x40d,0,(LPARAM)&local_48);
    if (((LVar2 != -1) && (local_18 != 0)) && (*(ulong *)(local_18 + 8) == param_1)) break;
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__GetAcquisitionFlagsEx
// Address: 1800360c0   Size: 22 bytes
// Mangled: ?GetAcquisitionFlagsEx@PhotoAcquireOptionsDialog@@UEAAJPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireOptionsDialog__GetAcquisitionFlagsEx(unsigned long *
   __ptr64) __ptr64 */

long __thiscall
PhotoAcquireOptionsDialog__GetAcquisitionFlagsEx(PhotoAcquireOptionsDialog *self,ulong *param_1)

{
  if (param_1 == (ulong *)0x0) {
    return -0x7ff8ffa9;
  }
  *param_1 = *(ulong *)&self->field_0x17e0;
  return 0;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__GetCurSelFileOrFolderData
// Address: 1800360e0   Size: 131 bytes
// Mangled: ?GetCurSelFileOrFolderData@PhotoAcquireOptionsDialog@@AEAAPEAUFileAndFolderTemplateNameData@@PEAUHWND__@@@Z
// ==========================================================================
/* private: struct FileAndFolderTemplateNameData * __ptr64 __cdecl
   PhotoAcquireOptionsDialog__GetCurSelFileOrFolderData(struct HWND__ * __ptr64) __ptr64 */

FileAndFolderTemplateNameData * __thiscall
PhotoAcquireOptionsDialog__GetCurSelFileOrFolderData
          (PhotoAcquireOptionsDialog *self,HWND__ *param_1)

{
  LRESULT LVar1;
  undefined8 local_48;
  longlong lStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  FileAndFolderTemplateNameData *local_18;
  
  LVar1 = SendMessageW(param_1,0x147,0,0);
  if (-1 < (int)LVar1) {
    lStack_40 = (longlong)(int)LVar1;
    local_18 = (FileAndFolderTemplateNameData *)0x0;
    local_48 = 0x20;
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    LVar1 = SendMessageW(param_1,0x40d,0,(LPARAM)&local_48);
    if ((LVar1 != -1) && (local_18 != (FileAndFolderTemplateNameData *)0x0)) {
      return local_18;
    }
  }
  return (FileAndFolderTemplateNameData *)0x0;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__GetCurrentTransferSettings
// Address: 18003616c   Size: 50 bytes
// Mangled: ?GetCurrentTransferSettings@PhotoAcquireOptionsDialog@@AEAAAEAVTransferSettings@@XZ
// ==========================================================================
/* private: class TransferSettings & __ptr64 __cdecl
   PhotoAcquireOptionsDialog__GetCurrentTransferSettings(void) __ptr64 */

TransferSettings * __thiscall
PhotoAcquireOptionsDialog__GetCurrentTransferSettings(PhotoAcquireOptionsDialog *self)

{
  tagPhotoAcquireDeviceType tVar1;
  TransferSettings *local_res8 [4];
  
  local_res8[0] = (TransferSettings *)0x0;
  tVar1 = GetSelectedDeviceType(self);
  PhotoAcquireSettingsManager__GetSettingsForDevice
            ((PhotoAcquireSettingsManager *)&self->field_0xe8,tVar1,local_res8);
  return local_res8[0];
}

// ==========================================================================
// PhotoAcquireOptionsDialog__GetSelectedDeviceType
// Address: 1800363bc   Size: 118 bytes
// Mangled: ?GetSelectedDeviceType@PhotoAcquireOptionsDialog@@AEAA?AW4tagPhotoAcquireDeviceType@@XZ
// ==========================================================================
/* private: enum tagPhotoAcquireDeviceType __cdecl
   PhotoAcquireOptionsDialog__GetSelectedDeviceType(void) __ptr64 */

tagPhotoAcquireDeviceType __thiscall
PhotoAcquireOptionsDialog__GetSelectedDeviceType(PhotoAcquireOptionsDialog *self)

{
  undefined8 *puVar1;
  LRESULT LVar2;
  undefined8 local_res8;
  
  puVar1 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)&self->field_0x60,(int)local_res8);
  LVar2 = SendMessageW((HWND)*puVar1,0x147,0,0);
  puVar1 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)&self->field_0x60,(int)local_res8);
  LVar2 = SendMessageW((HWND)*puVar1,0x150,(longlong)(int)LVar2,0);
  return (tagPhotoAcquireDeviceType)LVar2;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__GetTemplateFromUniqueId
// Address: 18003643c   Size: 44 bytes
// Mangled: ?GetTemplateFromUniqueId@PhotoAcquireOptionsDialog@@AEAAPEBGKKPEBUFileAndFolderTemplateNameData@@_K@Z
// ==========================================================================
/* private: unsigned short const * __ptr64 __cdecl
   PhotoAcquireOptionsDialog__GetTemplateFromUniqueId(unsigned long,unsigned long,struct
   FileAndFolderTemplateNameData const * __ptr64,unsigned __int64) __ptr64 */

ushort * __thiscall
PhotoAcquireOptionsDialog__GetTemplateFromUniqueId
          (PhotoAcquireOptionsDialog *self,ulong param_1,ulong param_2,
          FileAndFolderTemplateNameData *param_3,__uint64 param_4)

{
  ulonglong uVar1;
  FileAndFolderTemplateNameData *pFVar2;
  
  uVar1 = 0;
  pFVar2 = param_3 + 0xc;
  while( true ) {
    if (param_4 <= uVar1) {
      return (ushort *)0x0;
    }
    if ((*(uint *)(pFVar2 + -4) == param_1) && ((*(uint *)pFVar2 & param_2) != 0)) break;
    uVar1 = uVar1 + 1;
    pFVar2 = pFVar2 + 0x18;
  }
  return *(ushort **)(param_3 + uVar1 * 0x18);
}

// ==========================================================================
// PhotoAcquireOptionsDialog__HandleDeviceTypeChange
// Address: 18003654c   Size: 1585 bytes
// Mangled: ?HandleDeviceTypeChange@PhotoAcquireOptionsDialog@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoAcquireOptionsDialog__HandleDeviceTypeChange(void) __ptr64 */

void __thiscall PhotoAcquireOptionsDialog__HandleDeviceTypeChange(PhotoAcquireOptionsDialog *self)

{
  char cVar1;
  HWND hWnd;
  tagPhotoAcquireDeviceType tVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  BOOL BVar6;
  TransferSettings *this_00;
  undefined8 *puVar7;
  undefined8 *puVar8;
  DestinationFolder *pDVar9;
  PhotoAcquireOptionsDialog *pPVar10;
  uint uVar11;
  PhotoAcquireOptionsDialog *this_01;
  undefined1 auStackY_2f8[32];
  HWND local_2b8;
  tagSIZE local_2b0;
  HDWP local_2a8;
  int local_2a0;
  PhotoAcquireOptionsDialog *local_298;
  TransferSettings *local_290;
  PhotoAcquireOptionsDialog *local_288;
  HDC local_270;
  undefined8 uStack_268;
  tagRECT local_260;
  DestinationFolder local_248 [34];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_2f8;
  local_298 = self;
  this_00 = GetCurrentTransferSettings(self);
  uVar11 = *(uint *)&this_00->field_0x480;
  this_01 = (PhotoAcquireOptionsDialog *)&self->field_0x60;
  local_290 = this_00;
  local_288 = this_01;
  puVar7 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)this_01,(int)&local_2b8);
  EnableWindow((HWND)*puVar7,uVar11 >> 3 & 1);
  puVar7 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)this_01,(int)&local_2b8);
  EnableWindow((HWND)*puVar7,uVar11 >> 1 & 1);
  puVar7 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)this_01,(int)&local_2b8);
  EnableWindow((HWND)*puVar7,uVar11 >> 2 & 1);
  puVar7 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)this_01,(int)&local_2b8);
  EnableWindow((HWND)*puVar7,uVar11 >> 4 & 1);
  puVar7 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)this_01,(int)&local_2b8);
  tVar2 = GetSelectedDeviceType(self);
  puVar8 = (undefined8 *)
           Base__ResourceString__ResourceString((ResourceString *)&local_2a8,0x4c5 - (tVar2 != 1));
  SetWindowTextW((HWND)*puVar7,(LPCWSTR)*puVar8);
  ATL__CStringData__Release((CStringData *)((longlong)local_2a8 + -0x18));
  local_2a8 = BeginDeferWindowPos(4);
  puVar7 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)this_01,(int)&local_2b8);
  if ((HWND__ *)*puVar7 == (HWND__ *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  local_260.left = 0;
  local_260.top = 0;
  local_260.right = 0;
  local_260.bottom = 0;
  iVar3 = GetParentRelativeWindowRect((HWND__ *)*puVar7,&local_260);
  if (iVar3 == 0) {
    lVar4 = AcquisitionHelpers__GetKnownLastError();
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar4);
  }
  WTL__CClientDC__CClientDC((CClientDC *)&local_270,*(HWND__ **)this_01);
  if (local_270 == (HDC)0x0) {
    Base__ThrowLastError();
    this_00 = local_290;
    this_01 = local_288;
    self = local_298;
  }
  else {
    iVar3 = GetDeviceCaps(local_270,0x5a);
    iVar3 = MulDiv(3,iVar3,0x60);
    local_2a0 = iVar3;
    WTL__CClientDC__dtor_CClientDC((CClientDC *)&local_270);
    puVar7 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)this_01,(int)&local_2b8);
    if ((HWND__ *)*puVar7 == (HWND__ *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fffbffb);
    }
    local_270 = (HDC)0x0;
    GhidraSub((void *)&(uStack_268), 0, 4) = 0;
    GhidraSub((void *)&(uStack_268), 4, 4) = 0;
    iVar5 = GetParentRelativeWindowRect((HWND__ *)*puVar7,(tagRECT *)&local_270);
    if (iVar5 == 0) {
      lVar4 = AcquisitionHelpers__GetKnownLastError();
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar4);
    }
    iVar5 = ((LONG)uStack_268 - (int)local_270) - local_260.left;
    for (uVar11 = 0; uVar11 < 4; uVar11 = uVar11 + 1) {
      puVar7 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)this_01,(int)(tagRECT *)&local_270)
      ;
      hWnd = (HWND)*puVar7;
      if (hWnd == (HWND)0x0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7fffbffb);
      }
      BVar6 = IsWindowEnabled(hWnd);
      if (BVar6 == 0) {
        UIBase__DeferWindowPos__DeferWndPos
                  ((DeferWindowPos *)&local_2a8,hWnd,(HWND__ *)0x0,0,0,0,0,0x97);
      }
      else {
        local_2b0.cy = 0;
        local_2b8 = hWnd;
        local_2b0.cx = iVar5 - iVar3;
        UIBase__GetButtonIdealSize((CButtonT__ATL_CWindow *)&local_2b8,false,&local_2b0);
        UIBase__DeferWindowPos__DeferWndPos
                  ((DeferWindowPos *)&local_2a8,hWnd,(HWND__ *)0x0,local_260.left,local_260.top,
                   local_2b0.cx,local_2b0.cy,0x54);
        local_260.top = local_260.top + local_2a0 + local_2b0.cy;
      }
    }
    RefreshComboBoxes(self,this_00);
    UIBase__DeferWindowPos__End((DeferWindowPos *)&local_2a8);
  }
  uVar11 = *(uint *)&this_00->field_0x10;
  CheckButton(self,0x41b,~uVar11 & 1);
  CheckButton(self,0x41f,~(uVar11 >> 1) & 1);
  CheckButton(self,0x41c,uVar11 >> 5 & 1);
  CheckButton(self,0x420,uVar11 >> 0xc & 1);
  iVar3 = *(int *)(this_00->field_0x28 + -0x10);
  cVar1 = *(char *)&this_00->field_0x40;
  puVar7 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)this_01,(int)(tagRECT *)&local_270);
  EnableWindow((HWND)*puVar7,(uint)(iVar3 != 0));
  CheckButton(self,0x448,(uint)(cVar1 != '\0'));
  EnableNamingGroup(self,cVar1 == '\0');
  pPVar10 = this_01;
  puVar7 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)this_01,(int)(tagRECT *)&local_270);
  iVar3 = FindComboBoxIndexOfFileOrFolderUniqueId
                    (pPVar10,*(ulong *)((longlong)&this_00->field_0x40 + 4),(HWND__ *)*puVar7);
  puVar7 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)this_01,(int)&local_298);
  SendMessageW((HWND)*puVar7,0x14e,(longlong)iVar3,0);
  pPVar10 = this_01;
  puVar7 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)this_01,(int)(tagRECT *)&local_270);
  iVar3 = FindComboBoxIndexOfFileOrFolderUniqueId
                    (pPVar10,*(ulong *)&this_00->field_0x48,(HWND__ *)*puVar7);
  puVar7 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)this_01,(int)&local_298);
  SendMessageW((HWND)*puVar7,0x14e,(longlong)iVar3,0);
  puVar7 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)this_01,(int)(tagRECT *)&local_270);
  DestinationFolderList__PopulateComboBoxEx
            ((DestinationFolderList *)&self->field_0xa8,(HWND__ *)*puVar7);
  pDVar9 = TransferSettings__GetRootDirectory(this_00,local_248);
  iVar3 = DestinationFolderList__Find((DestinationFolderList *)&self->field_0xa8,pDVar9);
  if (-1 < iVar3) {
    puVar7 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)this_01,(int)(tagRECT *)&local_270);
    SendMessageW((HWND)*puVar7,0x14e,(longlong)iVar3,0);
  }
  if (*(int *)((longlong)&self->field_0x17f0 + 4) != 0) {
    puVar7 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)this_01,(int)(tagRECT *)&local_270);
    DestinationFolderList__PopulateComboBoxEx
              ((DestinationFolderList *)&self->field_0xc8,(HWND__ *)*puVar7);
    pDVar9 = TransferSettings__GetVideoRootDirectory(this_00,local_248);
    iVar3 = DestinationFolderList__Find((DestinationFolderList *)&self->field_0xc8,pDVar9);
    if (-1 < iVar3) {
      puVar7 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)this_01,(int)(tagRECT *)&local_270)
      ;
      SendMessageW((HWND)*puVar7,0x14e,(longlong)iVar3,0);
    }
  }
  UpdateFolderNameSample(self);
  return;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__Initialize
// Address: 180036ba0   Size: 536 bytes
// Mangled: ?Initialize@PhotoAcquireOptionsDialog@@UEAAJPEBG@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl PhotoAcquireOptionsDialog__Initialize(unsigned short const *
   __ptr64) __ptr64 */

long __thiscall
PhotoAcquireOptionsDialog__Initialize(PhotoAcquireOptionsDialog *self,ushort *param_1)

{
  ulong uVar1;
  ushort *puVar2;
  int iVar3;
  long lVar4;
  ulonglong uVar5;
  longlong lVar6;
  DeviceDefaults **ppDVar7;
  TransferSettings *this_00;
  undefined1 auStack_298[32];
  undefined4 local_278;
  undefined4 local_274;
  ushort *local_270;
  DestinationFolder local_268 [34];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_298;
  if (*(char *)&self->field_0x17c8 != '\0') {
    return -0x7ff8fb21;
  }
  if (param_1 == (ushort *)0x0) {
    param_1 = (ushort *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition";
  }
  iVar3 = AcquisitionHelpers__AssignBaseString((String *)&self->field_0x17c0,param_1);
  if (-1 < iVar3) {
    local_278 = 8;
    local_274 = 0xe2ff;
    uVar5 = IsolationAwareInitCommonControlsEx((tagINITCOMMONCONTROLSEX *)&local_278);
    if (((int)uVar5 != 0) || (iVar3 = AcquisitionHelpers__GetKnownLastError(), -1 < iVar3)) {
      this_00 = (TransferSettings *)&self->field_0xe8;
      uVar1 = *(ulong *)&self->field_0x17f0;
      puVar2 = (ushort *)self->field_0x17c0;
      iVar3 = 0;
      ppDVar7 = &kaDeviceTypes;
      lVar6 = 5;
      local_270 = puVar2;
      do {
        lVar4 = TransferSettings__Initialize
                          (this_00,*(tagPhotoAcquireDeviceType *)ppDVar7,puVar2,uVar1);
        if (lVar4 < 0) {
          iVar3 = lVar4;
        }
        this_00 = this_00 + 1;
        ppDVar7 = ppDVar7 + 7;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
      if (-1 < iVar3) {
        iVar3 = DestinationFolderList__ReadFromRegistry
                          ((DestinationFolderList *)&self->field_0xa8,(ushort *)self->field_0x17c0,0
                          );
        if (-1 < iVar3) {
          if ((ulonglong)self->field_0xb0 < 2) {
            GhidraArrFill((void *)&(local_268[0].pad_0x0), (undefined8)&DestinationFolder___vftable_, 8);
            GhidraSub((void *)&(local_268[0].field_0x8), 0, 4) = 0x27;
            GhidraSub((void *)&(local_268[0].field_0x8), 4, 1) = 1;
            StringCchCopyW((ushort *)((longlong)&local_268[0].field_0x8 + 6),0x104,(ushort *)L"");
            DestinationFolder__InitializeFromCsidl(local_268,0xe);
            DestinationFolderList__AddOrBubbleUp
                      ((DestinationFolderList *)&self->field_0xa8,local_268);
          }
          if (*(int *)((longlong)&self->field_0x17f0 + 4) != 0) {
            iVar3 = DestinationFolderList__ReadFromRegistry
                              ((DestinationFolderList *)&self->field_0xc8,
                               (ushort *)self->field_0x17c0,1);
            if (iVar3 < 0) {
              return iVar3;
            }
            if ((ulonglong)self->field_0xd0 < 2) {
              GhidraArrFill((void *)&(local_268[0].pad_0x0), (undefined8)&DestinationFolder___vftable_, 8);
              GhidraSub((void *)&(local_268[0].field_0x8), 0, 4) = 0x27;
              GhidraSub((void *)&(local_268[0].field_0x8), 4, 1) = 1;
              StringCchCopyW((ushort *)((longlong)&local_268[0].field_0x8 + 6),0x104,(ushort *)L"");
              DestinationFolder__InitializeFromCsidl(local_268,0xe);
              DestinationFolderList__AddOrBubbleUp
                        ((DestinationFolderList *)&self->field_0xc8,local_268);
            }
          }
          *(undefined1 *)&self->field_0x17c8 = 1;
        }
      }
    }
  }
  return iVar3;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__OnBrowse
// Address: 180036efc   Size: 1111 bytes
// Mangled: ?OnBrowse@PhotoAcquireOptionsDialog@@QEAA_JGGPEAUHWND__@@AEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl PhotoAcquireOptionsDialog__OnBrowse(unsigned short,unsigned short,struct
   HWND__ * __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoAcquireOptionsDialog__OnBrowse
          (PhotoAcquireOptionsDialog *self,ushort param_1,ushort param_2,HWND__ *param_3,
          int *param_4)

{
  bool bVar1;
  BOOL BVar2;
  long lVar3;
  int iVar4;
  CAtlStringMgr *pCVar5;
  CSimpleStringT__unsigned_short_0 *pCVar6;
  undefined8 *puVar7;
  LRESULT LVar8;
  DestinationFolder *pDVar9;
  LPITEMIDLIST pidl;
  TransferSettings *pTVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  BSTR bstrString;
  undefined1 auStack_928[32];
  BSTR local_908;
  LPCWSTR local_900;
  undefined8 local_8f8;
  LPITEMIDLIST local_8f0;
  _browseinfoW local_8e8;
  DestinationFolder local_898 [34];
  DestinationFolder local_678 [34];
  WCHAR local_458;
  undefined1 local_456[526];
  WCHAR local_248 [264];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_928;
  pCVar5 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_900,(IAtlStringMgr *)pCVar5);
  if (param_2 == 0x41a) {
    pCVar6 = (CSimpleStringT__unsigned_short_0 *)
             Base__ResourceString__ResourceString((ResourceString *)&local_908,0x51d);
    ATL__CSimpleStringT__unsigned_short_0__operator_assign
              ((CSimpleStringT__unsigned_short_0 *)&local_900,pCVar6);
    ATL__CStringData__Release((CStringData *)(local_908 + -0xc));
  }
  else {
    if (*(int *)((longlong)&self->field_0x17f0 + 4) == 0) {
      pCVar6 = (CSimpleStringT__unsigned_short_0 *)
               Base__ResourceString__ResourceString((ResourceString *)&local_908,0x81);
      ATL__CSimpleStringT__unsigned_short_0__operator_assign
                ((CSimpleStringT__unsigned_short_0 *)&local_900,pCVar6);
    }
    else {
      pCVar6 = (CSimpleStringT__unsigned_short_0 *)
               Base__ResourceString__ResourceString((ResourceString *)&local_908,0x51c);
      ATL__CSimpleStringT__unsigned_short_0__operator_assign
                ((CSimpleStringT__unsigned_short_0 *)&local_900,pCVar6);
    }
    ATL__CStringData__Release((CStringData *)(local_908 + -0xc));
  }
  local_458 = L'\0';
  memset(local_456,0,0x206);
  local_8e8.ulFlags = 0x71;
  GhidraSub((void *)&(local_8e8), 36, 4) = 0;
  local_8e8.lParam = 0;
  local_8e8.iImage = 0;
  GhidraSub((void *)&(local_8e8), 60, 4) = 0;
  puVar12 = &self->field_0x60;
  local_8e8.hwndOwner = (HWND)*puVar12;
  local_8e8.pidlRoot = (LPCITEMIDLIST)0x0;
  local_8e8.pszDisplayName = &local_458;
  local_8e8.lpszTitle = local_900;
  local_8e8.lpfn = BrowseCallbackProc;
  bstrString = (BSTR)0x0;
  local_908 = (BSTR)0x0;
  if (param_2 == 0x41a) {
    puVar7 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar12,(int)&local_8f0);
    LVar8 = SendMessageW((HWND)*puVar7,0x147,0,0);
    iVar4 = (int)LVar8;
    if ((iVar4 < 0) || (*(int *)&self->field_0xd0 <= iVar4)) goto LAB_1800370ea;
    pDVar9 = ATL__CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder__operator_index
                       ((CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder *)
                        &self->field_0xc8,(longlong)iVar4);
  }
  else {
    puVar7 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar12,(int)&local_8f0);
    LVar8 = SendMessageW((HWND)*puVar7,0x147,0,0);
    iVar4 = (int)LVar8;
    if ((iVar4 < 0) || (*(int *)&self->field_0xb0 <= iVar4)) goto LAB_1800370ea;
    pDVar9 = ATL__CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder__operator_index
                       ((CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder *)
                        &self->field_0xa8,(longlong)iVar4);
  }
  DestinationFolder__GetPath(pDVar9,(ushort **)&local_908);
  local_8e8.lParam = (LPARAM)local_908;
  bstrString = local_908;
LAB_1800370ea:
  pidl = SHBrowseForFolderW(&local_8e8);
  local_8f0 = pidl;
  if ((pidl != (LPITEMIDLIST)0x0) && (BVar2 = SHGetPathFromIDListW(pidl,local_248), BVar2 != 0)) {
    bVar1 = ValidatePath(self,(ushort *)local_248);
    if (bVar1) {
      GhidraArrFill((void *)&(local_898[0].pad_0x0), (undefined8)&DestinationFolder___vftable_, 8);
      GhidraSub((void *)&(local_898[0].field_0x8), 0, 4) = 0x27;
      GhidraSub((void *)&(local_898[0].field_0x8), 4, 1) = 1;
      StringCchCopyW((ushort *)((longlong)&local_898[0].field_0x8 + 6),0x104,(ushort *)L"");
      lVar3 = DestinationFolder__CreateFromPath((ushort *)local_248,local_898);
      if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(lVar3);
      }
      if (param_2 == 0x41a) {
        pTVar10 = GetCurrentTransferSettings(self);
        pDVar9 = (DestinationFolder *)&pTVar10->field_0x268;
      }
      else {
        pTVar10 = GetCurrentTransferSettings(self);
        pDVar9 = (DestinationFolder *)&pTVar10->field_0x50;
      }
      DestinationFolder__operator_assign(pDVar9,local_898);
      *(undefined1 *)((longlong)&self->field_0x17c8 + 2) = 1;
      if (param_2 == 0x41a) {
        puVar7 = &self->field_0xc8;
        DestinationFolderList__AddOrBubbleUp((DestinationFolderList *)puVar7,local_898);
        puVar11 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar12,(int)local_8f8);
        DestinationFolderList__PopulateComboBoxEx
                  ((DestinationFolderList *)puVar7,(HWND__ *)*puVar11);
        pTVar10 = GetCurrentTransferSettings(self);
        pDVar9 = TransferSettings__GetVideoRootDirectory(pTVar10,local_678);
        iVar4 = DestinationFolderList__Find((DestinationFolderList *)puVar7,pDVar9);
      }
      else {
        puVar7 = &self->field_0xa8;
        DestinationFolderList__AddOrBubbleUp((DestinationFolderList *)puVar7,local_898);
        puVar11 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar12,(int)local_8f8);
        DestinationFolderList__PopulateComboBoxEx
                  ((DestinationFolderList *)puVar7,(HWND__ *)*puVar11);
        pTVar10 = GetCurrentTransferSettings(self);
        pDVar9 = TransferSettings__GetRootDirectory(pTVar10,local_678);
        iVar4 = DestinationFolderList__Find((DestinationFolderList *)puVar7,pDVar9);
      }
      if (-1 < iVar4) {
        puVar12 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar12,(int)local_8f8);
        SendMessageW((HWND)*puVar12,0x14e,(longlong)iVar4,0);
      }
    }
    else {
      PostMessageW((HWND)*puVar12,0x111,0x418,0);
    }
  }
  CoTaskMemFree(pidl);
  SysFreeString(bstrString);
  ATL__CStringData__Release((CStringData *)(local_900 + -0xc));
  return 0;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__OnDestinationSelChange
// Address: 180037364   Size: 146 bytes
// Mangled: ?OnDestinationSelChange@PhotoAcquireOptionsDialog@@QEAA_JGGPEAUHWND__@@AEAH@Z
// ==========================================================================
/* public: __int64 __cdecl PhotoAcquireOptionsDialog__OnDestinationSelChange(unsigned short,unsigned
   short,struct HWND__ * __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoAcquireOptionsDialog__OnDestinationSelChange
          (PhotoAcquireOptionsDialog *self,ushort param_1,ushort param_2,HWND__ *param_3,
          int *param_4)

{
  int extraout_EAX;
  undefined8 *puVar1;
  LRESULT LVar2;
  TransferSettings *pTVar3;
  DestinationFolder *pDVar4;
  HWND__ *local_res20;
  
  *(undefined1 *)((longlong)&self->field_0x17c8 + 2) = 1;
  local_res20 = param_3;
  puVar1 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)&self->field_0x60,(int)&local_res20);
  LVar2 = SendMessageW((HWND)*puVar1,0x147,0,0);
  extraout_EAX = (int)LVar2;
  if ((-1 < extraout_EAX) && (extraout_EAX < *(int *)&self->field_0xb0)) {
    pTVar3 = GetCurrentTransferSettings(self);
    pDVar4 = ATL__CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder__operator_index
                       ((CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder *)
                        &self->field_0xa8,(longlong)extraout_EAX);
    DestinationFolder__operator_assign((DestinationFolder *)&pTVar3->field_0x50,pDVar4);
  }
  return 0;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__OnFileNameSelChange
// Address: 180037400   Size: 96 bytes
// Mangled: ?OnFileNameSelChange@PhotoAcquireOptionsDialog@@QEAA_JGGPEAUHWND__@@AEAH@Z
// ==========================================================================
/* public: __int64 __cdecl PhotoAcquireOptionsDialog__OnFileNameSelChange(unsigned short,unsigned
   short,struct HWND__ * __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoAcquireOptionsDialog__OnFileNameSelChange
          (PhotoAcquireOptionsDialog *self,ushort param_1,ushort param_2,HWND__ *param_3,
          int *param_4)

{
  undefined8 *puVar1;
  FileAndFolderTemplateNameData *pFVar2;
  TransferSettings *pTVar3;
  PhotoAcquireOptionsDialog *this_00;
  HWND__ *local_res20;
  
  *(undefined1 *)((longlong)&self->field_0x17c8 + 2) = 1;
  this_00 = (PhotoAcquireOptionsDialog *)&self->field_0x60;
  local_res20 = param_3;
  puVar1 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)this_00,(int)&local_res20);
  pFVar2 = GetCurSelFileOrFolderData(this_00,(HWND__ *)*puVar1);
  if (pFVar2 != (FileAndFolderTemplateNameData *)0x0) {
    pTVar3 = GetCurrentTransferSettings(self);
    *(undefined4 *)&pTVar3->field_0x48 = *(undefined4 *)(pFVar2 + 8);
  }
  UpdateFolderNameSample(self);
  return 0;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__OnFolderNameSelChange
// Address: 180037468   Size: 96 bytes
// Mangled: ?OnFolderNameSelChange@PhotoAcquireOptionsDialog@@QEAA_JGGPEAUHWND__@@AEAH@Z
// ==========================================================================
/* public: __int64 __cdecl PhotoAcquireOptionsDialog__OnFolderNameSelChange(unsigned short,unsigned
   short,struct HWND__ * __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoAcquireOptionsDialog__OnFolderNameSelChange
          (PhotoAcquireOptionsDialog *self,ushort param_1,ushort param_2,HWND__ *param_3,
          int *param_4)

{
  undefined8 *puVar1;
  FileAndFolderTemplateNameData *pFVar2;
  TransferSettings *pTVar3;
  PhotoAcquireOptionsDialog *this_00;
  HWND__ *local_res20;
  
  *(undefined1 *)((longlong)&self->field_0x17c8 + 2) = 1;
  this_00 = (PhotoAcquireOptionsDialog *)&self->field_0x60;
  local_res20 = param_3;
  puVar1 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)this_00,(int)&local_res20);
  pFVar2 = GetCurSelFileOrFolderData(this_00,(HWND__ *)*puVar1);
  if (pFVar2 != (FileAndFolderTemplateNameData *)0x0) {
    pTVar3 = GetCurrentTransferSettings(self);
    *(undefined4 *)((longlong)&pTVar3->field_0x40 + 4) = *(undefined4 *)(pFVar2 + 8);
  }
  UpdateFolderNameSample(self);
  return 0;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__OnInitDialog
// Address: 1800374d0   Size: 1808 bytes
// Mangled: ?OnInitDialog@PhotoAcquireOptionsDialog@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl PhotoAcquireOptionsDialog__OnInitDialog(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoAcquireOptionsDialog__OnInitDialog
          (PhotoAcquireOptionsDialog *self,uint param_1,__uint64 param_2,__int64 param_3,
          int *param_4)

{
  HWND pHVar1;
  TransferSettings *this_00;
  longlong lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  BOOL BVar6;
  _IMAGELIST *p_Var7;
  undefined8 *puVar8;
  ushort *puVar9;
  DestinationFolder *pDVar10;
  undefined8 *puVar11;
  HDWP hWinPosInfo;
  ulonglong uVar12;
  PhotoAcquireOptionsDialog *this_01;
  ulong uVar13;
  uint uVar14;
  bool bVar15;
  undefined1 auStackY_318[32];
  int *in_stack_fffffffffffffd08;
  undefined8 local_2d8;
  undefined8 local_2d0;
  PhotoAcquireOptionsDialog *local_2c8;
  TransferPluginList local_2c0;
  undefined4 local_2a8;
  tagRECT local_290;
  tagRECT local_280;
  tagRECT local_270;
  DestinationFolder local_258 [34];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_318;
  local_2c8 = self;
  PhotoAcquireFakeTaskDialog__UserInputStringWindow__OnInitDialog
            ((PhotoAcquireFakeTaskDialog__UserInputStringWindow *)&self->field_0x18,param_1,param_2,
             param_3,in_stack_fffffffffffffd08);
  FormatTimeWithDayDelta((String *)&self->field_0x17d0,-0xe);
  FormatTimeWithDayDelta((String *)&self->field_0x17d8,-2);
  FormatTimeWithDayDelta((String *)&self->field_0x17e0,0);
  lVar3 = PopulateDeviceType(self);
  if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar3);
  }
  puVar11 = &self->field_0x60;
  GdipUtil__DpiScale__DpiScale((DpiScale *)&local_2d8,(HWND__ *)*puVar11);
  iVar4 = MulDiv(0x10,GhidraSub((void *)&(local_2d8), 4, 4),0x60);
  iVar5 = MulDiv(0x10,(int)local_2d8,0x60);
  p_Var7 = IsolationAwareImageList_Create(iVar5,iVar4,0x21);
  if (p_Var7 == (_IMAGELIST *)0x0) {
    lVar3 = AcquisitionHelpers__GetKnownLastError();
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar3);
  }
  SendDlgItemMessageW((HWND)*puVar11,0x417,0x402,0,(LPARAM)p_Var7);
  if (*(int *)((longlong)&self->field_0x17f0 + 4) != 0) {
    iVar4 = MulDiv(0x10,GhidraSub((void *)&(local_2d8), 4, 4),0x60);
    iVar5 = MulDiv(0x10,(int)local_2d8,0x60);
    p_Var7 = IsolationAwareImageList_Create(iVar5,iVar4,0x21);
    if (p_Var7 == (_IMAGELIST *)0x0) {
      lVar3 = AcquisitionHelpers__GetKnownLastError();
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar3);
    }
    SendDlgItemMessageW((HWND)*puVar11,0x419,0x402,0,(LPARAM)p_Var7);
  }
  GhidraArrFill((void *)&(local_2c0.pad_0x0), (undefined8)0x0, 8);
  local_2c0.field_0x8 = 0;
  local_2c0.field_0x10 = 0;
  local_2a8 = 0;
  TransferPluginList__Enumerate(&local_2c0);
  puVar8 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar11,(int)&local_2d8);
  lVar2 = local_2c0.field_0x8;
  ShowWindow((HWND)*puVar8,-(uint)(local_2c0.field_0x8 != 0) & 5);
  puVar8 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar11,(int)&local_2d8);
  EnableWindow((HWND)*puVar8,(uint)(lVar2 != 0));
  RefreshComboBoxes(self,(TransferSettings *)0x0);
  bVar15 = false;
  iVar4 = 0;
  while( true ) {
    if (4 < (ulonglong)(longlong)iVar4) {
      if (!bVar15) {
        puVar8 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar11,(int)&local_2d8);
        ShowWindow((HWND)*puVar8,0);
        puVar8 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar11,(int)&local_2d8);
        EnableWindow((HWND)*puVar8,0);
        local_270.left = 0;
        local_270.top = 0;
        local_270.right = 0;
        local_270.bottom = 0;
        puVar8 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar11,(int)&local_2d8);
        iVar4 = GetParentRelativeWindowRect((HWND__ *)*puVar8,&local_270);
        if (iVar4 == 0) {
          lVar3 = AcquisitionHelpers__GetKnownLastError();
                    /* WARNING: Subroutine does not return */
          Base__Throw(lVar3);
        }
        local_280.left = 0;
        local_280.top = 0;
        local_280.right = 0;
        local_280.bottom = 0;
        puVar11 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar11,(int)&local_2d8);
        iVar4 = GetParentRelativeWindowRect((HWND__ *)*puVar11,&local_280);
        if (iVar4 == 0) {
          lVar3 = AcquisitionHelpers__GetKnownLastError();
                    /* WARNING: Subroutine does not return */
          Base__Throw(lVar3);
        }
        iVar4 = local_280.top - local_270.top;
        hWinPosInfo = BeginDeferWindowPos((-(uint)(*(int *)((longlong)&self->field_0x17f0 + 4) != 0)
                                          & 3) + 0x16);
        if (hWinPosInfo != (HDWP)0x0) {
          uVar14 = 0;
          do {
            puVar11 = (undefined8 *)
                      ATL__CWindow__GetDlgItem((CWindow *)&self->field_0x60,(int)&local_2d8);
            pHVar1 = (HWND)*puVar11;
            if (pHVar1 != (HWND)0x0) {
              local_290.left = 0;
              local_290.top = 0;
              local_290.right = 0;
              local_290.bottom = 0;
              puVar11 = (undefined8 *)
                        ATL__CWindow__GetDlgItem((CWindow *)&self->field_0x60,(int)local_2d0);
              iVar5 = GetParentRelativeWindowRect((HWND__ *)*puVar11,&local_290);
              if (iVar5 != 0) {
                DeferWindowPos__(hWinPosInfo,pHVar1,(HWND)0x0,local_290.left,local_290.top - iVar4,0,0
                               ,0x15);
              }
            }
            uVar14 = uVar14 + 1;
          } while (uVar14 < 0x14);
          if (*(int *)((longlong)&self->field_0x17f0 + 4) != 0) {
            uVar14 = 0;
            do {
              puVar11 = (undefined8 *)
                        ATL__CWindow__GetDlgItem((CWindow *)&self->field_0x60,(int)local_2d0);
              pHVar1 = (HWND)*puVar11;
              if (pHVar1 != (HWND)0x0) {
                local_290.left = 0;
                local_290.top = 0;
                local_290.right = 0;
                local_290.bottom = 0;
                puVar11 = (undefined8 *)
                          ATL__CWindow__GetDlgItem((CWindow *)&self->field_0x60,(int)&local_2d8);
                iVar5 = GetParentRelativeWindowRect((HWND__ *)*puVar11,&local_290);
                if (iVar5 != 0) {
                  DeferWindowPos__(hWinPosInfo,pHVar1,(HWND)0x0,local_290.left,local_290.top - iVar4,0
                                 ,0,0x15);
                }
              }
              uVar14 = uVar14 + 1;
            } while (uVar14 < 3);
          }
          puVar11 = (undefined8 *)
                    ATL__CWindow__GetDlgItem((CWindow *)&self->field_0x60,(int)local_2d0);
          pHVar1 = (HWND)*puVar11;
          if (pHVar1 != (HWND)0x0) {
            local_290.left = 0;
            local_290.top = 0;
            local_290.right = 0;
            local_290.bottom = 0;
            puVar11 = (undefined8 *)
                      ATL__CWindow__GetDlgItem((CWindow *)&self->field_0x60,(int)&local_2d8);
            iVar5 = GetParentRelativeWindowRect((HWND__ *)*puVar11,&local_290);
            if (iVar5 != 0) {
              DeferWindowPos__(hWinPosInfo,pHVar1,(HWND)0x0,0,0,local_290.right - local_290.left,
                             (local_290.bottom - local_290.top) - iVar4,0x16);
            }
          }
          EndDeferWindowPos(hWinPosInfo);
          uVar12 = GetWindowLongPtrW((HWND)self->field_0x60,-0x10);
          if ((uVar12 >> 0x1e & 1) == 0) {
            local_290.left = 0;
            local_290.top = 0;
            local_290.right = 0;
            local_290.bottom = 0;
            BVar6 = GetWindowRect((HWND)self->field_0x60,&local_290);
            if (BVar6 != 0) {
              MoveWindow((HWND)self->field_0x60,local_290.left,local_290.top,
                         local_290.right - local_290.left,(local_290.bottom - local_290.top) - iVar4
                         ,0);
            }
          }
        }
      }
      HandleDeviceTypeChange(self);
      ATL__CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__dtor_CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                ((CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                  *)&local_2c0);
      return 1;
    }
    local_2d8 = (TransferSettings *)0x0;
    this_01 = (PhotoAcquireOptionsDialog *)&self->field_0xe8;
    lVar3 = PhotoAcquireSettingsManager__GetSettingsForDevice
                      ((PhotoAcquireSettingsManager *)this_01,
                       *(tagPhotoAcquireDeviceType *)(&kaDeviceTypes + (longlong)iVar4 * 7),
                       (TransferSettings **)&local_2d8);
    this_00 = local_2d8;
    if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar3);
    }
    uVar13 = *(ulong *)((longlong)&((TransferSettings *)local_2d8)->field_0x480 + 4);
    puVar9 = PhotoAcquireOptionsDialog__GetTemplateFromUniqueId
                       ((PhotoAcquireOptionsDialog *)this_01,*(ulong *)((longlong)&((TransferSettings *)local_2d8)->field_0x40 + 4),uVar13,
                        (FileAndFolderTemplateNameData *)&kaFolderTemplateNameData,10);
    if (puVar9 == (ushort *)0x0) {
      *(undefined4 *)((longlong)&this_00->field_0x40 + 4) = 0;
    }
    puVar9 = PhotoAcquireOptionsDialog__GetTemplateFromUniqueId
                       ((PhotoAcquireOptionsDialog *)this_01,*(ulong *)&this_00->field_0x48,uVar13,
                        (FileAndFolderTemplateNameData *)&kaFileTemplateNameData,8);
    if (puVar9 == (ushort *)0x0) {
      *(undefined4 *)&this_00->field_0x48 = 0;
    }
    pDVar10 = TransferSettings__GetRootDirectory(this_00,local_258);
    lVar3 = DestinationFolderList__AddOrBubbleUp((DestinationFolderList *)&self->field_0xa8,pDVar10)
    ;
    if (lVar3 < 0) break;
    if (*(int *)((longlong)&self->field_0x17f0 + 4) != 0) {
      pDVar10 = TransferSettings__GetVideoRootDirectory(this_00,local_258);
      lVar3 = DestinationFolderList__AddOrBubbleUp
                        ((DestinationFolderList *)&self->field_0xc8,pDVar10);
      if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(lVar3);
      }
    }
    if ((*(int *)(this_00->field_0x28 + -0x10) == 0) && (*(char *)&this_00->field_0x40 != '\0')) {
      *(undefined1 *)&this_00->field_0x40 = 0;
    }
    if (!bVar15) {
      bVar15 = *(int *)(this_00->field_0x28 + -0x10) != 0;
    }
    iVar4 = iVar4 + 1;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar3);
}

// ==========================================================================
// PhotoAcquireOptionsDialog__OnRestoreDefaults
// Address: 180037c14   Size: 144 bytes
// Mangled: ?OnRestoreDefaults@PhotoAcquireOptionsDialog@@QEAA_JGGPEAUHWND__@@AEAH@Z
// ==========================================================================
/* public: __int64 __cdecl PhotoAcquireOptionsDialog__OnRestoreDefaults(unsigned short,unsigned
   short,struct HWND__ * __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoAcquireOptionsDialog__OnRestoreDefaults
          (PhotoAcquireOptionsDialog *self,ushort param_1,ushort param_2,HWND__ *param_3,
          int *param_4)

{
  tagPhotoAcquireDeviceType tVar1;
  TransferSettings *pTVar2;
  DeviceDefaults **ppDVar3;
  longlong lVar4;
  
  *(undefined1 *)((longlong)&self->field_0x17c8 + 2) = 1;
  if (*(char *)((longlong)&self->field_0x17e8 + 4) == '\0') {
    ppDVar3 = &kaDeviceTypes;
    pTVar2 = (TransferSettings *)&self->field_0xe8;
    lVar4 = 5;
    do {
      TransferSettings__RestoreUserInterfaceDefaults(pTVar2,*(tagPhotoAcquireDeviceType *)ppDVar3);
      pTVar2 = pTVar2 + 1;
      ppDVar3 = ppDVar3 + 7;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  else {
    pTVar2 = GetCurrentTransferSettings(self);
    tVar1 = GetSelectedDeviceType(self);
    TransferSettings__RestoreUserInterfaceDefaults(pTVar2,tVar1);
  }
  HandleDeviceTypeChange(self);
  return 0;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__OnSelectedDeviceCheckboxClick
// Address: 180037cac   Size: 258 bytes
// Mangled: ?OnSelectedDeviceCheckboxClick@PhotoAcquireOptionsDialog@@QEAA_JGGPEAUHWND__@@AEAH@Z
// ==========================================================================
/* public: __int64 __cdecl PhotoAcquireOptionsDialog__OnSelectedDeviceCheckboxClick(unsigned
   short,unsigned short,struct HWND__ * __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoAcquireOptionsDialog__OnSelectedDeviceCheckboxClick
          (PhotoAcquireOptionsDialog *self,ushort param_1,ushort param_2,HWND__ *param_3,
          int *param_4)

{
  UINT UVar1;
  TransferSettings *pTVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  if (param_2 == 0x41b) {
    uVar3 = 1;
LAB_180037d4e:
    bVar5 = false;
  }
  else {
    if (param_2 == 0x41c) {
      uVar3 = 0x20;
    }
    else {
      if (param_2 == 0x41f) {
        uVar3 = 2;
        goto LAB_180037d4e;
      }
      if (param_2 != 0x420) {
        if (param_2 == 0x448) {
          pTVar2 = GetCurrentTransferSettings(self);
          UVar1 = IsDlgButtonChecked((HWND)self->field_0x60,0x448);
          *(bool *)&pTVar2->field_0x40 = UVar1 == 1;
          pTVar2 = GetCurrentTransferSettings(self);
          EnableNamingGroup(self,*(char *)&pTVar2->field_0x40 == '\0');
          return 0;
        }
        return 0;
      }
      uVar3 = 0x1000;
    }
    bVar5 = true;
  }
  *(undefined1 *)((longlong)&self->field_0x17c8 + 2) = 1;
  pTVar2 = GetCurrentTransferSettings(self);
  uVar4 = *(uint *)&pTVar2->field_0x10;
  UVar1 = IsDlgButtonChecked((HWND)self->field_0x60,(uint)param_2);
  if ((UVar1 == 1) == bVar5) {
    uVar4 = uVar4 | uVar3;
  }
  else {
    uVar4 = uVar4 & ~uVar3;
  }
  pTVar2 = GetCurrentTransferSettings(self);
  *(uint *)&pTVar2->field_0x10 = uVar4;
  return 0;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__OnVideoDestinationSelChange
// Address: 180037db8   Size: 149 bytes
// Mangled: ?OnVideoDestinationSelChange@PhotoAcquireOptionsDialog@@QEAA_JGGPEAUHWND__@@AEAH@Z
// ==========================================================================
/* public: __int64 __cdecl PhotoAcquireOptionsDialog__OnVideoDestinationSelChange(unsigned
   short,unsigned short,struct HWND__ * __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoAcquireOptionsDialog__OnVideoDestinationSelChange
          (PhotoAcquireOptionsDialog *self,ushort param_1,ushort param_2,HWND__ *param_3,
          int *param_4)

{
  int extraout_EAX;
  undefined8 *puVar1;
  LRESULT LVar2;
  TransferSettings *pTVar3;
  DestinationFolder *pDVar4;
  HWND__ *local_res20;
  
  *(undefined1 *)((longlong)&self->field_0x17c8 + 2) = 1;
  local_res20 = param_3;
  puVar1 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)&self->field_0x60,(int)&local_res20);
  LVar2 = SendMessageW((HWND)*puVar1,0x147,0,0);
  extraout_EAX = (int)LVar2;
  if ((-1 < extraout_EAX) && (extraout_EAX < *(int *)&self->field_0xd0)) {
    pTVar3 = GetCurrentTransferSettings(self);
    pDVar4 = ATL__CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder__operator_index
                       ((CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder *)
                        &self->field_0xc8,(longlong)extraout_EAX);
    DestinationFolder__operator_assign((DestinationFolder *)&pTVar3->field_0x268,pDVar4);
  }
  return 0;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__PopulateDeviceType
// Address: 180038088   Size: 615 bytes
// Mangled: ?PopulateDeviceType@PhotoAcquireOptionsDialog@@AEAAJXZ
// ==========================================================================
/* private: long __cdecl PhotoAcquireOptionsDialog__PopulateDeviceType(void) __ptr64 */

long __thiscall PhotoAcquireOptionsDialog__PopulateDeviceType(PhotoAcquireOptionsDialog *self)

{
  undefined8 *this_00;
  int iVar1;
  LPARAM lParam;
  LPCWSTR lpString;
  long lVar2;
  ulonglong uVar3;
  LPARAM *pLVar4;
  undefined8 *puVar5;
  LRESULT LVar6;
  CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
  *pCVar7;
  int iVar8;
  int iVar9;
  int local_res10;
  undefined4 uStackX_14;
  longlong local_res18;
  longlong local_res20;
  undefined1 local_58[32];
  
  iVar9 = 0;
  this_00 = &self->field_0x60;
  iVar8 = 0;
  while( true ) {
    uVar3 = (ulonglong)iVar9;
    local_res10 = iVar8;
    if (4 < uVar3) {
      puVar5 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)this_00,(int)&local_res10);
      SendMessageW((HWND)*puVar5,0x14e,(longlong)iVar8,0);
      if (*(char *)((longlong)&self->field_0x17e8 + 4) != '\0') {
        puVar5 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)this_00,(int)&local_res10);
        EnableWindow((HWND)*puVar5,0);
        puVar5 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)this_00,(int)&local_res10);
        ShowWindow((HWND)*puVar5,0);
        pCVar7 = (CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                  *)Base__ResourceString__ResourceString((ResourceString *)&local_res18,0x4c6);
        ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                  ((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                    *)&local_res10,pCVar7);
        ATL__CStringData__Release((CStringData *)(local_res18 + -0x18));
        ATL__CSimpleStringT__unsigned_short_0__Append
                  ((CSimpleStringT__unsigned_short_0 *)&local_res10,(ushort *)L" ");
        puVar5 = (undefined8 *)
                 Base__ResourceString__ResourceString
                           ((ResourceString *)&local_res20,
                            *(uint *)((longlong)&kaDeviceTypes + (longlong)iVar8 * 0x38 + 4));
        ATL__CSimpleStringT__unsigned_short_0__Append
                  ((CSimpleStringT__unsigned_short_0 *)&local_res10,(ushort *)*puVar5);
        ATL__CStringData__Release((CStringData *)(local_res20 + -0x18));
        lpString = (LPCWSTR)CONCAT44(uStackX_14,local_res10);
        SetDlgItemTextW((HWND)*this_00,0x44e,lpString);
        ATL__CStringData__Release((CStringData *)(lpString + -0xc));
      }
      return 0;
    }
    pLVar4 = (LPARAM *)
             Base__ResourceString__ResourceString
                       ((ResourceString *)&local_res18,
                        *(uint *)((longlong)&kaDeviceTypes + uVar3 * 0x38 + 4));
    lParam = *pLVar4;
    puVar5 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)&self->field_0x60,(int)&local_res20);
    LVar6 = SendMessageW((HWND)*puVar5,0x143,0,lParam);
    ATL__CStringData__Release((CStringData *)(local_res18 + -0x18));
    iVar8 = (int)LVar6;
    if (iVar8 < 0) break;
    iVar1 = *(int *)(&kaDeviceTypes + uVar3 * 7);
    puVar5 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)&self->field_0x60,(int)local_58);
    LVar6 = SendMessageW((HWND)*puVar5,0x151,(longlong)iVar8,(longlong)iVar1);
    if ((int)LVar6 == -1) {
      lVar2 = AcquisitionHelpers__GetKnownLastError();
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar2);
    }
    iVar9 = iVar9 + 1;
    if (*(int *)(&kaDeviceTypes + uVar3 * 7) != *(int *)&self->field_0x17e8) {
      iVar8 = local_res10;
    }
  }
  lVar2 = AcquisitionHelpers__GetKnownLastError();
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar2);
}

// ==========================================================================
// PhotoAcquireOptionsDialog__ProcessWindowMessage
// Address: 180038310   Size: 1223 bytes
// Mangled: ?ProcessWindowMessage@PhotoAcquireOptionsDialog@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl PhotoAcquireOptionsDialog__ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
PhotoAcquireOptionsDialog__ProcessWindowMessage
          (PhotoAcquireOptionsDialog *self,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  short sVar1;
  long lVar2;
  int iVar3;
  __int64 _Var4;
  _IMAGELIST *p_Var5;
  longlong *plVar6;
  ushort uVar7;
  short sVar8;
  ushort uVar9;
  HWND__ *pHVar10;
  HWND__ *pHVar11;
  int *in_stack_ffffffffffffffa8;
  int local_38 [2];
  __int64 local_30;
  
  uVar7 = 1;
  local_38[0] = 1;
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 == 0x110) {
    _Var4 = OnInitDialog((PhotoAcquireOptionsDialog *)(self[-1].pad_0xf0 + 0x16b8),0x110,param_3,
                         param_4,local_38);
LAB_1800386fb:
    *param_5 = _Var4;
  }
  else {
    uVar9 = 2;
    if (param_2 == 2) {
      p_Var5 = (_IMAGELIST *)SendDlgItemMessageW((HWND)self->field_0x8,0x417,0x402,0,0);
      if (p_Var5 != (_IMAGELIST *)0x0) {
        IsolationAwareImageList_Destroy(p_Var5);
      }
      if ((*(int *)(self->pad_0xf0 + 0x16ac) != 0) &&
         (p_Var5 = (_IMAGELIST *)SendDlgItemMessageW((HWND)self->field_0x8,0x419,0x402,0,0),
         p_Var5 != (_IMAGELIST *)0x0)) {
        IsolationAwareImageList_Destroy(p_Var5);
      }
    }
    else if (param_2 == 0x128) {
      local_38[0] = 0;
      plVar6 = (longlong *)ATL__CWindow__GetDlgItem((CWindow *)&self->field_0x8,(int)&local_30);
      if (*plVar6 != 0) {
        InvalidateRect((HWND)*plVar6,(RECT *)0x0,0);
      }
    }
    else if (param_2 == 0x111) {
      sVar8 = (short)param_3;
      sVar1 = (short)(param_3 >> 0x10);
      if (sVar8 == 2) {
        pHVar11 = (HWND__ *)param_3;
        EndDialog((HWND)self->field_0x8,2);
        *param_5 = 0;
        if (local_38[0] != 0) {
          return 1;
        }
LAB_180038475:
        uVar7 = 1;
        if (sVar8 != 0x447) {
          if (sVar8 == 0x417) {
            if ((sVar1 != 1) && (sVar1 != 8)) goto LAB_180038707;
            _Var4 = OnDestinationSelChange
                              ((PhotoAcquireOptionsDialog *)(self[-1].pad_0xf0 + 0x16b8),1,uVar9,
                               pHVar11,in_stack_ffffffffffffffa8);
            goto LAB_1800386fb;
          }
LAB_1800384ff:
          if (sVar8 == 0x419) {
            if ((sVar1 != 1) && (sVar1 != 8)) goto LAB_180038707;
            _Var4 = OnVideoDestinationSelChange
                              ((PhotoAcquireOptionsDialog *)(self[-1].pad_0xf0 + 0x16b8),uVar7,uVar9
                               ,pHVar11,in_stack_ffffffffffffffa8);
          }
          else if (sVar8 == 0x451) {
            if ((sVar1 != 1) && (sVar1 != 8)) goto LAB_180038707;
            _Var4 = OnFolderNameSelChange
                              ((PhotoAcquireOptionsDialog *)(self[-1].pad_0xf0 + 0x16b8),uVar7,uVar9
                               ,pHVar11,in_stack_ffffffffffffffa8);
          }
          else {
            if ((sVar8 != 0x452) || ((sVar1 != 1 && (sVar1 != 8)))) goto LAB_180038707;
            _Var4 = OnFileNameSelChange((PhotoAcquireOptionsDialog *)(self[-1].pad_0xf0 + 0x16b8),
                                        uVar7,uVar9,pHVar11,in_stack_ffffffffffffffa8);
          }
          goto LAB_1800386fb;
        }
        if ((sVar1 != 1) && (sVar1 != 8)) goto LAB_180038707;
        HandleDeviceTypeChange((PhotoAcquireOptionsDialog *)(self[-1].pad_0xf0 + 0x16b8));
      }
      else {
        if (sVar8 != 1) {
          pHVar11 = (HWND__ *)0x41c;
          if ((sVar8 != 0x41c) || (sVar1 != 0)) {
            pHVar10 = (HWND__ *)0x41f;
            if ((sVar8 == 0x41f) ||
               ((pHVar10 = (HWND__ *)0x41b, sVar8 == 0x41b ||
                (pHVar11 = (HWND__ *)0x448, pHVar10 = pHVar11, sVar8 == 0x448)))) {
              if (sVar1 != 0) goto LAB_180038707;
              pHVar11 = pHVar10;
            }
            else {
              if (sVar8 != 0x420) {
                if (sVar8 != 0x441) {
                  uVar7 = 0x418;
                  if (sVar8 != 0x418) {
                    uVar9 = 0x41a;
                    uVar7 = 0x41a;
                    if (sVar8 != 0x41a) {
                      if (sVar8 == 0x453) {
                        if (sVar1 != 0) goto LAB_180038707;
                        _Var4 = OnRestoreDefaults((PhotoAcquireOptionsDialog *)
                                                  (self[-1].pad_0xf0 + 0x16b8),1,0x41a,
                                                  (HWND__ *)0x448,in_stack_ffffffffffffffa8);
                        goto LAB_1800386fb;
                      }
                      goto LAB_180038475;
                    }
                  }
                  if (sVar1 != 0) goto LAB_180038707;
                  _Var4 = OnBrowse((PhotoAcquireOptionsDialog *)(self[-1].pad_0xf0 + 0x16b8),1,uVar7
                                   ,(HWND__ *)0x448,in_stack_ffffffffffffffa8);
                  goto LAB_1800386fb;
                }
                if (sVar1 != 0) goto LAB_180038707;
                local_30 = 2;
                lVar2 = PhotoAcquirePluginsDialog_DoModal((HWND__ *)self->field_0x8,&local_30);
                if ((-1 < lVar2) && (local_30 == 1)) {
                  self->pad_0xf0[0x1682] = 1;
                }
                goto LAB_1800387a8;
              }
              if (sVar1 != 0) goto LAB_180038707;
              pHVar10 = (HWND__ *)0x420;
            }
            _Var4 = OnSelectedDeviceCheckboxClick
                              ((PhotoAcquireOptionsDialog *)(self[-1].pad_0xf0 + 0x16b8),1,
                               (ushort)pHVar10,pHVar11,in_stack_ffffffffffffffa8);
            goto LAB_1800386fb;
          }
          uVar9 = 0x41c;
          _Var4 = OnSelectedDeviceCheckboxClick
                            ((PhotoAcquireOptionsDialog *)(self[-1].pad_0xf0 + 0x16b8),1,0x41c,
                             (HWND__ *)0x41c,in_stack_ffffffffffffffa8);
          *param_5 = _Var4;
          if (local_38[0] != 0) {
            return 1;
          }
          goto LAB_1800384ff;
        }
        EndDialog((HWND)self->field_0x8,1);
      }
    }
    else {
      if ((param_2 != 0x4e) || (*(longlong *)(param_4 + 8) != 0x446)) goto LAB_180038707;
      if (*(int *)(param_4 + 0x10) == -4) {
        CreateProcessUtil__LaunchProgram
                  ((ushort *)L"%SystemRoot%",(ushort *)L"%SystemRoot%\\Explorer.exe",
                   (ushort *)L"%ws",
                   L"::{21EC2020-3AEA-1069-A2DD-08002B30309D}\\::{9C60DE1E-E5FC-40f4-A487-460851A8D915}"
                  );
        *param_5 = 0;
        if (local_38[0] != 0) {
          return 1;
        }
      }
      if ((*(longlong *)(param_4 + 8) != 0x446) || (*(int *)(param_4 + 0x10) != -2))
      goto LAB_180038707;
      CreateProcessUtil__LaunchProgram
                ((ushort *)L"%SystemRoot%",(ushort *)L"%SystemRoot%\\Explorer.exe",(ushort *)L"%ws",
                 L"::{21EC2020-3AEA-1069-A2DD-08002B30309D}\\::{9C60DE1E-E5FC-40f4-A487-460851A8D915}"
                );
    }
LAB_1800387a8:
    *param_5 = 0;
  }
  if (local_38[0] != 0) {
    return 1;
  }
LAB_180038707:
  iVar3 = PhotoAcquireFakeTaskDialog__UserInputDialog__ProcessWindowMessage
                    ((PhotoAcquireFakeTaskDialog__UserInputDialog *)self,param_1,param_2,param_3,
                     param_4,param_5,0);
  return (uint)(iVar3 != 0);
}

// ==========================================================================
// PhotoAcquireOptionsDialog__RefreshComboBoxes
// Address: 180038b38   Size: 599 bytes
// Mangled: ?RefreshComboBoxes@PhotoAcquireOptionsDialog@@AEAAXPEBVTransferSettings@@@Z
// ==========================================================================
/* private: void __cdecl PhotoAcquireOptionsDialog__RefreshComboBoxes(class TransferSettings const *
   __ptr64) __ptr64 */

void __thiscall
PhotoAcquireOptionsDialog__RefreshComboBoxes
          (PhotoAcquireOptionsDialog *self,TransferSettings *param_1)

{
  longlong lVar1;
  long lVar2;
  CAtlStringMgr *pCVar3;
  LRESULT LVar4;
  int iVar5;
  uint *puVar6;
  longlong local_res8;
  undefined4 local_68;
  undefined4 local_64;
  undefined8 local_60;
  longlong local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined **local_38;
  
  SendDlgItemMessageW((HWND)self->field_0x60,0x451,0x14b,0,0);
  SendDlgItemMessageW((HWND)self->field_0x60,0x452,0x14b,0,0);
  iVar5 = 0;
  puVar6 = &DAT_1800a64b0;
  do {
    if (9 < (ulonglong)(longlong)iVar5) {
      iVar5 = 0;
      puVar6 = &DAT_1800a63f0;
      do {
        if (7 < (ulonglong)(longlong)iVar5) {
          return;
        }
        if ((param_1 == (TransferSettings *)0x0) ||
           ((*(uint *)((longlong)&param_1->field_0x480 + 4) & puVar6[-1]) != 0)) {
          pCVar3 = Base__String__GetBaseStringManager();
          ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
                    ((CSimpleStringT__unsigned_short_0 *)&local_res8,(IAtlStringMgr *)pCVar3);
          lVar2 = AcquisitionHelpers__LoadBaseString(*puVar6,(String *)&local_res8);
          lVar1 = local_res8;
          if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
            Base__Throw(lVar2);
          }
          local_64 = 0;
          local_50 = 0;
          uStack_48 = 0;
          local_40 = 0;
          local_68 = 0x21;
          local_58 = local_res8;
          local_38 = &kaFileTemplateNameData + (longlong)iVar5 * 3;
          local_60 = 0xffffffffffffffff;
          LVar4 = SendDlgItemMessageW((HWND)self->field_0x60,0x452,0x40b,0,(LPARAM)&local_68);
          if (LVar4 < 0) {
            lVar2 = AcquisitionHelpers__GetKnownLastError();
                    /* WARNING: Subroutine does not return */
            Base__Throw(lVar2);
          }
          ATL__CStringData__Release((CStringData *)(lVar1 + -0x18));
        }
        iVar5 = iVar5 + 1;
        puVar6 = puVar6 + 6;
      } while( true );
    }
    if ((param_1 == (TransferSettings *)0x0) ||
       ((*(uint *)((longlong)&param_1->field_0x480 + 4) & puVar6[-1]) != 0)) {
      pCVar3 = Base__String__GetBaseStringManager();
      ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
                ((CSimpleStringT__unsigned_short_0 *)&local_res8,(IAtlStringMgr *)pCVar3);
      lVar2 = AcquisitionHelpers__LoadBaseString(*puVar6,(String *)&local_res8);
      lVar1 = local_res8;
      if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(lVar2);
      }
      local_64 = 0;
      local_50 = 0;
      uStack_48 = 0;
      local_40 = 0;
      local_68 = 0x21;
      local_58 = local_res8;
      local_38 = &kaFolderTemplateNameData + (longlong)iVar5 * 3;
      local_60 = 0xffffffffffffffff;
      LVar4 = SendDlgItemMessageW((HWND)self->field_0x60,0x451,0x40b,0,(LPARAM)&local_68);
      if (LVar4 < 0) {
        lVar2 = AcquisitionHelpers__GetKnownLastError();
                    /* WARNING: Subroutine does not return */
        Base__Throw(lVar2);
      }
      ATL__CStringData__Release((CStringData *)(lVar1 + -0x18));
    }
    iVar5 = iVar5 + 1;
    puVar6 = puVar6 + 6;
  } while( true );
}

// ==========================================================================
// PhotoAcquireOptionsDialog__SaveData
// Address: 180039150   Size: 903 bytes
// Mangled: ?SaveData@PhotoAcquireOptionsDialog@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl PhotoAcquireOptionsDialog__SaveData(void) __ptr64 */

long __thiscall PhotoAcquireOptionsDialog__SaveData(PhotoAcquireOptionsDialog *self)

{
  ushort *puVar1;
  long lVar2;
  long lVar3;
  ushort *puVar4;
  DestinationFolder *pDVar5;
  CAtlStringMgr *pCVar6;
  PhotoAcquireOptionsDialog *this_00;
  TransferSettings *pTVar7;
  ulong uVar8;
  ushort *in_R9;
  int iVar9;
  DeviceDefaults **ppDVar10;
  longlong lVar11;
  undefined1 auStackY_2d8[32];
  TransferSettings *local_2a8;
  longlong local_2a0;
  BSTR local_298;
  longlong local_290;
  ushort *local_288;
  ushort *local_280;
  ushort *local_278;
  DestinationFolder local_258 [34];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_2d8;
  if (*(char *)&self->field_0x17c8 == '\0') {
    lVar2 = -0x7fffbffb;
  }
  else {
    iVar9 = 0;
    ppDVar10 = &kaDeviceTypes;
    while( true ) {
      uVar8 = (ulong)in_R9;
      lVar11 = 5;
      if (4 < (ulonglong)(longlong)iVar9) break;
      local_2a8 = (TransferSettings *)0x0;
      this_00 = (PhotoAcquireOptionsDialog *)&self->field_0xe8;
      lVar2 = PhotoAcquireSettingsManager__GetSettingsForDevice
                        ((PhotoAcquireSettingsManager *)this_00,
                         *(tagPhotoAcquireDeviceType *)(&kaDeviceTypes + (longlong)iVar9 * 7),
                         &local_2a8);
      pTVar7 = local_2a8;
      if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(lVar2);
      }
      uVar8 = *(ulong *)((longlong)&local_2a8->field_0x480 + 4);
      in_R9 = PhotoAcquireOptionsDialog__GetTemplateFromUniqueId
                        ((PhotoAcquireOptionsDialog *)this_00,*(ulong *)((longlong)&local_2a8->field_0x40 + 4),uVar8,
                         (FileAndFolderTemplateNameData *)&kaFolderTemplateNameData,10);
      local_278 = in_R9;
      if (in_R9 == (ushort *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7fff0001);
      }
      puVar4 = PhotoAcquireOptionsDialog__GetTemplateFromUniqueId
                         ((PhotoAcquireOptionsDialog *)this_00,*(ulong *)&pTVar7->field_0x48,uVar8,
                          (FileAndFolderTemplateNameData *)&kaFileTemplateNameData,8);
      if (puVar4 == (ushort *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7fff0001);
      }
      local_2a8 = (TransferSettings *)0x0;
      pDVar5 = TransferSettings__GetRootDirectory(pTVar7,local_258);
      lVar2 = DestinationFolder__GetPathnameOrToken(pDVar5,(ushort **)&local_2a8);
      if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(lVar2);
      }
      Base__String__String((String *)&local_290,(ushort *)local_2a8);
      Base__Path__AddBackslash((Path *)&local_290);
      pCVar6 = Base__String__GetBaseStringManager();
      ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
                ((CSimpleStringT__unsigned_short_0 *)&local_288,(IAtlStringMgr *)pCVar6);
      ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Format((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                *)&local_288,(ushort *)L"%ws%ws\\%ws");
      puVar4 = local_288;
      lVar2 = TransferSettings__SetFilenameTemplate(pTVar7,local_288);
      if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(lVar2);
      }
      if (*(int *)((longlong)&self->field_0x17f0 + 4) == 0) {
        lVar2 = TransferSettings__SetVideoFilenameTemplate(pTVar7,puVar4);
        if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(lVar2);
        }
      }
      else {
        local_298 = (BSTR)0x0;
        pDVar5 = TransferSettings__GetVideoRootDirectory(pTVar7,local_258);
        lVar2 = DestinationFolder__GetPathnameOrToken(pDVar5,(ushort **)&local_298);
        if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(lVar2);
        }
        Base__String__String((String *)&local_2a0,(ushort *)local_298);
        Base__Path__AddBackslash((Path *)&local_2a0);
        pCVar6 = Base__String__GetBaseStringManager();
        ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
                  ((CSimpleStringT__unsigned_short_0 *)&local_280,(IAtlStringMgr *)pCVar6);
        in_R9 = local_278;
        ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Format((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                *)&local_280,(ushort *)L"%ws%ws\\%ws");
        puVar1 = local_280;
        lVar2 = TransferSettings__SetVideoFilenameTemplate(pTVar7,local_280);
        if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(lVar2);
        }
        ATL__CStringData__Release((CStringData *)(puVar1 + -0xc));
        ATL__CStringData__Release((CStringData *)(local_2a0 + -0x18));
        SysFreeString(local_298);
      }
      ATL__CStringData__Release((CStringData *)(puVar4 + -0xc));
      ATL__CStringData__Release((CStringData *)(local_290 + -0x18));
      SysFreeString((BSTR)local_2a8);
      iVar9 = iVar9 + 1;
    }
    lVar2 = DestinationFolderList__WriteToRegistry
                      ((DestinationFolderList *)&self->field_0xa8,(ushort *)self->field_0x17c0,0,
                       uVar8);
    if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar2);
    }
    if (*(int *)((longlong)&self->field_0x17f0 + 4) != 0) {
      lVar2 = DestinationFolderList__WriteToRegistry
                        ((DestinationFolderList *)&self->field_0xc8,(ushort *)self->field_0x17c0,1,
                         uVar8);
      if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(lVar2);
      }
    }
    pTVar7 = (TransferSettings *)&self->field_0xe8;
    puVar4 = (ushort *)self->field_0x17c0;
    lVar2 = 0;
    do {
      lVar3 = TransferSettings__Save(pTVar7,*(tagPhotoAcquireDeviceType *)ppDVar10,puVar4);
      if (lVar3 < 0) {
        lVar2 = lVar3;
      }
      pTVar7 = pTVar7 + 1;
      ppDVar10 = ppDVar10 + 7;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
    if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar2);
    }
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__SetAcquisitionFlagsEx
// Address: 180039520   Size: 32 bytes
// Mangled: ?SetAcquisitionFlagsEx@PhotoAcquireOptionsDialog@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireOptionsDialog__SetAcquisitionFlagsEx(unsigned long)
   __ptr64 */

long __thiscall
PhotoAcquireOptionsDialog__SetAcquisitionFlagsEx(PhotoAcquireOptionsDialog *self,ulong param_1)

{
  if ((param_1 & 0xfffffffe) == 0) {
    *(ulong *)&self->field_0x17e0 = param_1;
    *(ulong *)((longlong)&self->field_0x17e0 + 4) = param_1 & 1;
    return 0;
  }
  return -0x7ff8ffa9;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__SetInitialDeviceType
// Address: 180039610   Size: 16 bytes
// Mangled: ?SetInitialDeviceType@PhotoAcquireOptionsDialog@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireOptionsDialog__SetInitialDeviceType(unsigned long)
   __ptr64 */

long __thiscall
PhotoAcquireOptionsDialog__SetInitialDeviceType(PhotoAcquireOptionsDialog *self,ulong param_1)

{
  *(ulong *)&self->field_0x17e0 = param_1;
  *(undefined1 *)((longlong)&self->field_0x17e0 + 4) = 1;
  return 0;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__UpdateFolderNameSample
// Address: 180039628   Size: 656 bytes
// Mangled: ?UpdateFolderNameSample@PhotoAcquireOptionsDialog@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoAcquireOptionsDialog__UpdateFolderNameSample(void) __ptr64 */

void __thiscall PhotoAcquireOptionsDialog__UpdateFolderNameSample(PhotoAcquireOptionsDialog *self)

{
  undefined8 *this_00;
  longlong *plVar1;
  CAtlStringMgr *pCVar2;
  undefined8 *puVar3;
  FileAndFolderTemplateNameData *pFVar4;
  FileAndFolderTemplateNameData *pFVar5;
  CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
  *pCVar6;
  CSimpleStringT__unsigned_short_0 *pCVar7;
  TransferSettings *pTVar8;
  PhotoAcquireOptionsDialog *pPVar9;
  wchar_t *pwVar10;
  undefined1 auStackY_f8[32];
  LPCWSTR local_c8;
  longlong local_c0;
  longlong local_b8;
  longlong local_b0;
  PhotoAcquireOptionsDialog *local_a8;
  undefined8 *local_a0;
  undefined8 local_98;
  undefined1 local_90[24];
  tagTOOLINFOW local_78 [80];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_f8;
  this_00 = &self->field_0x60;
  local_a8 = self;
  local_a0 = this_00;
  plVar1 = (longlong *)ATL__CWindow__GetDlgItem((CWindow *)this_00,(int)&local_c0);
  if (*plVar1 != 0) {
    pCVar2 = Base__String__GetBaseStringManager();
    ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
              ((CSimpleStringT__unsigned_short_0 *)&local_c8,(IAtlStringMgr *)pCVar2);
    pPVar9 = (PhotoAcquireOptionsDialog *)this_00;
    puVar3 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)this_00,(int)local_90);
    pFVar4 = GetCurSelFileOrFolderData(pPVar9,(HWND__ *)*puVar3);
    if (pFVar4 != (FileAndFolderTemplateNameData *)0x0) {
      pPVar9 = (PhotoAcquireOptionsDialog *)this_00;
      puVar3 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)this_00,(int)local_98);
      pFVar5 = GetCurSelFileOrFolderData(pPVar9,(HWND__ *)*puVar3);
      if (pFVar5 != (FileAndFolderTemplateNameData *)0x0) {
        if (*(int *)(pFVar5 + 0x14) != 0) {
          Base__String__String((String *)&local_c0,(ushort *)L"\\");
          pCVar6 = (CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                    *)Base__ResourceString__ResourceString
                                ((ResourceString *)&local_b0,*(uint *)(pFVar5 + 0x14));
          pCVar7 = (CSimpleStringT__unsigned_short_0 *)
                   ATL__operator_plus((CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                                   *)&local_b8,pCVar6);
          ATL__CSimpleStringT__unsigned_short_0__operator_assign
                    ((CSimpleStringT__unsigned_short_0 *)&local_c8,pCVar7);
          ATL__CStringData__Release((CStringData *)(local_b8 + -0x18));
          ATL__CStringData__Release((CStringData *)(local_b0 + -0x18));
          ATL__CStringData__Release((CStringData *)(local_c0 + -0x18));
        }
        pCVar7 = (CSimpleStringT__unsigned_short_0 *)
                 Base__ResourceString__ResourceString
                           ((ResourceString *)&local_c0,*(uint *)(pFVar4 + 0x14));
        Base__String__operator_plus_assign((String *)&local_c8,pCVar7);
        ATL__CStringData__Release((CStringData *)(local_c0 + -0x18));
        ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Replace((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)&local_c8,(ushort *)L"{DATE_TAKEN_1}",(ushort *)self->field_0x17d0);
        ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Replace((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)&local_c8,(ushort *)L"{DATE_TAKEN_2}",(ushort *)self->field_0x17d8);
        ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Replace((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)&local_c8,(ushort *)L"{DATE_ACQUIRED}",(ushort *)self->field_0x17e0);
        pTVar8 = GetCurrentTransferSettings(self);
        pwVar10 = L".avi";
        if ((*(byte *)((longlong)&pTVar8->field_0x480 + 4) & 2) == 0) {
          pwVar10 = L".jpg";
        }
        ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Replace((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)&local_c8,(ushort *)L"{FILE_EXTENSION}",(ushort *)pwVar10);
      }
    }
    puVar3 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)this_00,(int)local_98);
    SetWindowTextW((HWND)*puVar3,local_c8);
    memset(local_78,0,0x48);
    UIBase__FillToolInfo(local_78,0,(HWND__ *)*this_00,0x455,(tagRECT *)0x0,(ushort *)local_c8);
    SendMessageW((HWND)self->field_0x17f8,0x439,0,(LPARAM)local_78);
    ATL__CStringData__Release((CStringData *)(local_c8 + -0xc));
  }
  return;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__UpdateRegistry
// Address: 1800398d0   Size: 16 bytes
// Mangled: ?UpdateRegistry@PhotoAcquireOptionsDialog@@SAJH@Z
// ==========================================================================
/* public: static long __cdecl PhotoAcquireOptionsDialog__UpdateRegistry(int) */

long __cdecl PhotoAcquireOptionsDialog__UpdateRegistry(int param_1)

{
  long lVar1;
  undefined4 in_register_0000000c;
  
  lVar1 = ATL__CAtlModule__UpdateRegistryFromResourceS
                    ((CAtlModule *)CONCAT44(in_register_0000000c,param_1),0x421,param_1,
                     (_ATL_REGMAP_ENTRY *)0x0);
  return lVar1;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__ValidatePath
// Address: 1800398e8   Size: 346 bytes
// Mangled: ?ValidatePath@PhotoAcquireOptionsDialog@@AEAA_NPEBG@Z
// ==========================================================================
/* private: bool __cdecl PhotoAcquireOptionsDialog__ValidatePath(unsigned short const * __ptr64)
   __ptr64 */

bool __thiscall
PhotoAcquireOptionsDialog__ValidatePath(PhotoAcquireOptionsDialog *self,ushort *param_1)

{
  bool bVar1;
  UINT UVar2;
  SupportedFileTypes *pSVar3;
  TransferSettings *pTVar4;
  SupportedFileTypes *local_res18;
  SupportedFileTypes *local_res20;
  
  pSVar3 = BasePrivate__New(0x870,true);
  local_res18 = pSVar3;
  if (pSVar3 == (SupportedFileTypes *)0x0) {
    pSVar3 = (SupportedFileTypes *)0x0;
  }
  else {
    pSVar3->pad_0x0[0] = 0;
    pSVar3->field_0x8 = 0;
    *(undefined8 *)(pSVar3->pad_0x18 + 0x828) = 0;
    InitializeCriticalSection((LPCRITICAL_SECTION)&pSVar3->field_0x848);
    SupportedFileTypes__ExtensionCache__Clear((ExtensionCache *)&pSVar3->field_0x10);
  }
  local_res20 = pSVar3;
  SupportedFileTypes__Initialize(pSVar3);
  bVar1 = SupportedFileTypes__IsSystemFolderOrParent(param_1);
  if (!bVar1) {
    local_res18 = (SupportedFileTypes *)((ulonglong)local_res18 & 0xffffffffffffff00);
    SupportedFileTypes__IsDirectoryOrParentHiddenOrSystem(param_1,(bool *)&local_res18);
    if ((GhidraSub((void *)&(local_res18), 0, 1) == GhidraCast<String>(0x0)) &&
       (bVar1 = SupportedFileTypes__IsLibrarySupportedDriveType(param_1), bVar1)) {
      pTVar4 = GetCurrentTransferSettings(self);
      if ((*(byte *)((longlong)&pTVar4->field_0x480 + 4) & 2) == 0) {
        return true;
      }
      Base__String__String((String *)&local_res18,param_1);
      Base__Path__AddBackslash((Path *)&local_res18);
      UVar2 = GetDriveTypeW((LPCWSTR)local_res18);
      if (UVar2 != 4) {
        ATL__CStringData__Release((CStringData *)(local_res18[-1].pad_0x18 + 0x820));
        return true;
      }
      ErrorMessageBox((HWND__ *)self->field_0x60,0x4ad);
      ATL__CStringData__Release((CStringData *)(local_res18[-1].pad_0x18 + 0x820));
      goto LAB_180039a15;
    }
  }
  ErrorMessageBox((HWND__ *)self->field_0x60,0x4ac);
LAB_180039a15:
  if (pSVar3 != (SupportedFileTypes *)0x0) {
    SupportedFileTypes__dtor_SupportedFileTypes(pSVar3);
    operator_delete__(pSVar3,0x870);
  }
  return false;
}

