// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireOptionsDialog
#include "../compat.h"

// ==========================================================================
// UpdateRegistry
// Address: 1003fff0   Size: 24 bytes
// Mangled: ?UpdateRegistry@PhotoAcquireOptionsDialog@@SGJH@Z
// ==========================================================================
/* public: static long __stdcall PhotoAcquireOptionsDialog_UpdateRegistry(int) */

long PhotoAcquireOptionsDialog_UpdateRegistry(int param_1)

{
  long lVar1;
  _ATL_REGMAP_ENTRY *unaff_EBP;
  
  lVar1 = ATL_CAtlModule_UpdateRegistryFromResourceS(param_1,0,unaff_EBP);
  return lVar1;
}

// ==========================================================================
// ProcessWindowMessage
// Address: 10040010   Size: 960 bytes
// Mangled: ?ProcessWindowMessage@PhotoAcquireOptionsDialog@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall PhotoAcquireOptionsDialog_ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
PhotoAcquireOptionsDialog_ProcessWindowMessage
          (PhotoAcquireOptionsDialog *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  short sVar1;
  short sVar2;
  long lVar3;
  HWND hWnd;
  int iVar4;
  int unaff_EBP;
  int *unaff_ESI;
  HWND__ *unaff_EDI;
  ushort uVar5;
  uint in_stack_ffffffd0;
  PhotoAcquireOptionsDialog *pPVar6;
  ushort uVar7;
  uint in_stack_ffffffd4;
  PhotoAcquireOptionsDialog *in_stack_ffffffd8;
  PhotoAcquireOptionsDialog *in_stack_ffffffdc;
  int local_10 [3];
  
  local_10[0] = 1;
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 == 0x110) {
    lVar3 = OnInitDialog((PhotoAcquireOptionsDialog *)(self[-1].pad_0x80 + 0x1610),0x110,param_3,
                         param_4,local_10);
LAB_10040324:
    *param_5 = lVar3;
  }
  else {
    local_10[1] = 2;
    if (param_2 == 2) {
      lVar3 = OnDestroy((PhotoAcquireOptionsDialog *)(self[-1].pad_0x80 + 0x1610),in_stack_ffffffd0,
                        in_stack_ffffffd4,(long)in_stack_ffffffd8,(int *)in_stack_ffffffdc);
      goto LAB_10040324;
    }
    if (param_2 == 0x128) {
      local_10[0] = 0;
      hWnd = GetDlgItem(*(HWND *)(self->pad_0x0 + 4),0x447);
      if (hWnd != (HWND)0x0) {
        InvalidateRect(hWnd,(RECT *)0x0,0);
      }
    }
    else if (param_2 == 0x111) {
      sVar1 = (short)param_3;
      sVar2 = (short)(param_3 >> 0x10);
      if (sVar1 == 2) {
        in_stack_ffffffdc = (PhotoAcquireOptionsDialog *)0x2;
        in_stack_ffffffd8 = *(PhotoAcquireOptionsDialog **)(self->pad_0x0 + 4);
        in_stack_ffffffd4 = 0x100400cc;
        EndDialog((HWND)in_stack_ffffffd8,2);
        *param_5 = 0;
        if (local_10[0] != 0) {
          return 1;
        }
LAB_100400da:
        uVar7 = (ushort)in_stack_ffffffd4;
        uVar5 = (ushort)in_stack_ffffffd0;
        if (sVar1 != 0x447) {
          if (sVar1 == 0x417) {
            if ((sVar2 != 1) && (in_stack_ffffffdc = (PhotoAcquireOptionsDialog *)0x8, sVar2 != 8))
            goto LAB_10040331;
            lVar3 = OnDestinationSelChange
                              ((PhotoAcquireOptionsDialog *)(self[-1].pad_0x80 + 0x1610),uVar5,uVar7
                               ,(HWND__ *)in_stack_ffffffd8,(int *)in_stack_ffffffdc);
            goto LAB_10040324;
          }
LAB_1004015c:
          if (sVar1 == 0x419) {
            if ((sVar2 != 1) && (in_stack_ffffffdc = (PhotoAcquireOptionsDialog *)0x8, sVar2 != 8))
            goto LAB_10040331;
            lVar3 = OnVideoDestinationSelChange
                              ((PhotoAcquireOptionsDialog *)(self[-1].pad_0x80 + 0x1610),uVar5,uVar7
                               ,(HWND__ *)in_stack_ffffffd8,(int *)in_stack_ffffffdc);
          }
          else if (sVar1 == 0x451) {
            if ((sVar2 != 1) && (in_stack_ffffffdc = (PhotoAcquireOptionsDialog *)0x8, sVar2 != 8))
            goto LAB_10040331;
            lVar3 = OnFolderNameSelChange
                              ((PhotoAcquireOptionsDialog *)(self[-1].pad_0x80 + 0x1610),uVar5,uVar7
                               ,(HWND__ *)in_stack_ffffffd8,(int *)in_stack_ffffffdc);
          }
          else {
            if ((sVar1 != 0x452) ||
               ((sVar2 != 1 && (in_stack_ffffffdc = (PhotoAcquireOptionsDialog *)0x8, sVar2 != 8))))
            goto LAB_10040331;
            lVar3 = OnFileNameSelChange((PhotoAcquireOptionsDialog *)(self[-1].pad_0x80 + 0x1610),
                                        uVar5,uVar7,(HWND__ *)in_stack_ffffffd8,
                                        (int *)in_stack_ffffffdc);
          }
          goto LAB_10040324;
        }
        if ((sVar2 != 1) && (sVar2 != 8)) goto LAB_10040331;
        HandleDeviceTypeChange((PhotoAcquireOptionsDialog *)(self[-1].pad_0x80 + 0x1610));
      }
      else {
        if (sVar1 != 1) {
          if (param_3 != 0x41c) {
            uVar5 = 0x41f;
            if ((((sVar1 == 0x41f) || (uVar5 = 0x41b, sVar1 == 0x41b)) ||
                (uVar5 = 0x448, sVar1 == 0x448)) || (uVar5 = 0x420, sVar1 == 0x420)) {
              if (sVar2 != 0) goto LAB_10040331;
              pPVar6 = (PhotoAcquireOptionsDialog *)(self[-1].pad_0x80 + 0x1610);
              lVar3 = OnSelectedDeviceCheckboxClick
                                (pPVar6,(ushort)pPVar6,uVar5,(HWND__ *)pPVar6,(int *)pPVar6);
            }
            else {
              if (sVar1 == 0x441) {
                if (sVar2 != 0) goto LAB_10040331;
                local_10[1] = 2;
                lVar3 = PhotoAcquirePluginsDialog_DoModal(unaff_EDI,unaff_ESI);
                if ((-1 < lVar3) && (unaff_EBP == 1)) {
                  self->pad_0x80[0x15ee] = 1;
                }
                goto LAB_100403b8;
              }
              uVar5 = 0x418;
              if ((sVar1 == 0x418) || (uVar5 = 0x41a, sVar1 == 0x41a)) {
                if (sVar2 != 0) goto LAB_10040331;
                pPVar6 = (PhotoAcquireOptionsDialog *)(self[-1].pad_0x80 + 0x1610);
                lVar3 = OnBrowse(pPVar6,(ushort)pPVar6,uVar5,(HWND__ *)pPVar6,(int *)pPVar6);
              }
              else {
                if (sVar1 != 0x453) goto LAB_100400da;
                if (sVar2 != 0) goto LAB_10040331;
                lVar3 = OnRestoreDefaults((PhotoAcquireOptionsDialog *)(self[-1].pad_0x80 + 0x1610),
                                          (ushort)in_stack_ffffffd0,(ushort)in_stack_ffffffd4,
                                          (HWND__ *)in_stack_ffffffd8,(int *)in_stack_ffffffdc);
              }
            }
            goto LAB_10040324;
          }
          pPVar6 = (PhotoAcquireOptionsDialog *)(self[-1].pad_0x80 + 0x1610);
          uVar7 = 0x41c;
          in_stack_ffffffd8 = pPVar6;
          in_stack_ffffffdc = pPVar6;
          lVar3 = OnSelectedDeviceCheckboxClick
                            (pPVar6,(ushort)pPVar6,0x41c,(HWND__ *)pPVar6,(int *)pPVar6);
          uVar5 = (ushort)pPVar6;
          *param_5 = lVar3;
          if (local_10[0] != 0) {
            return 1;
          }
          goto LAB_1004015c;
        }
        EndDialog(*(HWND *)(self->pad_0x0 + 4),1);
      }
    }
    else {
      if ((param_2 != 0x4e) || (*(int *)(param_4 + 4) != 0x446)) goto LAB_10040331;
      if (*(int *)(param_4 + 8) == -4) {
        CreateProcessUtil_LaunchProgram
                  ((ushort *)L"%SystemRoot%",(ushort *)L"%SystemRoot%\\Explorer.exe",
                   (ushort *)L"%ws",
                   L"::{21EC2020-3AEA-1069-A2DD-08002B30309D}\\::{9C60DE1E-E5FC-40f4-A487-460851A8D915}"
                  );
        *param_5 = 0;
        if (local_10[0] != 0) {
          return 1;
        }
      }
      if ((*(int *)(param_4 + 4) != 0x446) || (*(int *)(param_4 + 8) != -2)) goto LAB_10040331;
      CreateProcessUtil_LaunchProgram
                ((ushort *)L"%SystemRoot%",(ushort *)L"%SystemRoot%\\Explorer.exe",(ushort *)L"%ws",
                 L"::{21EC2020-3AEA-1069-A2DD-08002B30309D}\\::{9C60DE1E-E5FC-40f4-A487-460851A8D915}"
                );
    }
LAB_100403b8:
    *param_5 = 0;
  }
  if (local_10[0] != 0) {
    return 1;
  }
LAB_10040331:
  iVar4 = PhotoAcquireFakeTaskDialog_UserInputDialog_ProcessWindowMessage
                    ((PhotoAcquireFakeTaskDialog_UserInputDialog *)self,param_1,param_2,param_3,
                     param_4,param_5,0);
  return (uint)(iVar4 != 0);
}

// ==========================================================================
// PhotoAcquireOptionsDialog
// Address: 100403d6   Size: 239 bytes
// Mangled: ??0PhotoAcquireOptionsDialog@@QAE@XZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: __thiscall PhotoAcquireOptionsDialog_PhotoAcquireOptionsDialog(void) */

PhotoAcquireOptionsDialog * __thiscall__PhotoAcquireOptionsDialog_PhotoAcquireOptionsDialog(PhotoAcquireOptionsDialog *self)

{
  *(undefined4 *)&self->field_0x50 = 0;
  PhotoAcquireFakeTaskDialogMessageMap_PhotoAcquireFakeTaskDialogMessageMap
            ((PhotoAcquireFakeTaskDialogMessageMap *)((int)&self->field_0x8 + 4));
  *(undefined4 *)((int)&self->field_0x30 + 4) = 0;
  *(undefined4 *)(self->pad_0x38 + 0xc) = 0;
  *(undefined4 *)&self->field_0x48 = 0;
  *(undefined4 *)((int)&self->field_0x48 + 4) = 0;
  *(undefined ***)&self->field_0x30 =
       &_vftable_;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_IPhotoAcquireOptionsDialog__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_IPhotoAcquireOptionsDeviceType__;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_IPhotoAcquireFlagsEx__;
  *(undefined ***)((int)&self->field_0x8 + 4) = &_vftable_;
  *(undefined ***)&self->field_0x30 = &_vftable_;
  *(undefined4 *)&self->field_0x58 = 0;
  *(undefined4 *)((int)&self->field_0x58 + 4) = 0;
  *(undefined4 *)&self->field_0x60 = 0;
  *(undefined4 *)((int)&self->field_0x60 + 4) = 0;
  *(undefined4 *)&self->field_0x68 = 0;
  *(undefined4 *)((int)&self->field_0x68 + 4) = 0;
  *(undefined4 *)&self->field_0x70 = 0;
  *(undefined4 *)((int)&self->field_0x70 + 4) = 0;
  _eh_vector_constructor_iterator_
            (&self->field_0x78,0x46c,5,(int)sizeof(TransferSettings),
             TransferSettings__dtor_TransferSettings);
  Base_String_String((String *)(self->pad_0x80 + 0x1614));
  Base_String_String((String *)&self->field_0x1698);
  *(undefined2 *)((int)&self->field_0x1698 + 4) = 0;
  *(undefined1 *)((int)&self->field_0x1698 + 6) = 0;
  Base_String_String((String *)&self->field_0x16a0);
  Base_String_String((String *)((int)&self->field_0x16a0 + 4));
  Base_String_String((String *)&self->field_0x16a8);
  *(undefined4 *)((int)&self->field_0x16a8 + 4) = 0;
  *(undefined1 *)&self->field_0x16b0 = 0;
  *(undefined4 *)((int)&self->field_0x16b0 + 4) = 0;
  *(undefined4 *)&self->field_0x16b8 = 0;
  *(undefined4 *)((int)&self->field_0x16b8 + 4) = 0;
  return self;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__GhidraQ_scalar_deleting_destructor
// Address: 100404d0   Size: 39 bytes
// Mangled: ??_GPhotoAcquireOptionsDialog@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoAcquireOptionsDialog__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
PhotoAcquireOptionsDialog___scalar_deleting_destructor_
          (PhotoAcquireOptionsDialog *self,uint param_1)

{
  dtor_PhotoAcquireOptionsDialog(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x16c0);
  }
  return self;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__dtor_PhotoAcquireOptionsDialog
// Address: 100404fd   Size: 152 bytes
// Mangled: ??1PhotoAcquireOptionsDialog@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PhotoAcquireOptionsDialog__dtor_PhotoAcquireOptionsDialog(void) */

void __thiscall__PhotoAcquireOptionsDialog__dtor_PhotoAcquireOptionsDialog(PhotoAcquireOptionsDialog *self)

{
  HWND hWnd;
  BOOL BVar1;
  
  hWnd = *(HWND *)((int)&self->field_0x30 + 4);
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_IPhotoAcquireOptionsDialog__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_IPhotoAcquireOptionsDeviceType__;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_IPhotoAcquireFlagsEx__;
  *(undefined ***)((int)&self->field_0x8 + 4) = &_vftable_;
  *(undefined ***)&self->field_0x30 = &_vftable_;
  BVar1 = IsWindow(hWnd);
  if (BVar1 != 0) {
    DestroyWindow(*(HWND *)((int)&self->field_0x30 + 4));
  }
  ATL_CStringData_Release((CStringData *)(*(int *)&self->field_0x16a8 + -0x10));
  ATL_CStringData_Release((CStringData *)(*(int *)((int)&self->field_0x16a0 + 4) + -0x10));
  ATL_CStringData_Release((CStringData *)(*(int *)&self->field_0x16a0 + -0x10));
  ATL_CStringData_Release((CStringData *)(*(int *)&self->field_0x1698 + -0x10));
  PhotoAcquireSettingsManager__dtor_PhotoAcquireSettingsManager
            ((PhotoAcquireSettingsManager *)&self->field_0x78);
  ATL__CAtlArray_DestinationFolder_ATL_CElementTraits_DestinationFolder__dtor_CAtlArray_DestinationFolder_ATL_CElementTraits_DestinationFolder((CAtlArray_DestinationFolder_ATL_CElementTraits_DestinationFolder *)
             &self->field_0x68);
  ATL__CAtlArray_DestinationFolder_ATL_CElementTraits_DestinationFolder__dtor_CAtlArray_DestinationFolder_ATL_CElementTraits_DestinationFolder((CAtlArray_DestinationFolder_ATL_CElementTraits_DestinationFolder *)
             &self->field_0x58);
  PhotoAcquireFakeTaskDialog_PhotoAcquirePluginsDialog__dtor_PhotoAcquireFakeTaskDialog_PhotoAcquirePluginsDialog((PhotoAcquireFakeTaskDialog_PhotoAcquirePluginsDialog *)((int)&self->field_0x8 + 4));
  return;
}

// ==========================================================================
// Initialize
// Address: 100405a0   Size: 422 bytes
// Mangled: ?Initialize@PhotoAcquireOptionsDialog@@UAGJPBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall PhotoAcquireOptionsDialog_Initialize(unsigned short const *) */

long PhotoAcquireOptionsDialog_Initialize(PhotoAcquireOptionsDialog *self,ushort *param_2)

{
  undefined8 *puVar1;
  PhotoAcquireOptionsDialog *pPVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  DWORD DVar6;
  DeviceDefaults **ppDVar7;
  TransferSettings *this_00;
  String *in_stack_fffffdb0;
  ushort *in_stack_fffffdb4;
  undefined4 local_240;
  undefined4 local_23c;
  PhotoAcquireOptionsDialog *local_238;
  ushort *local_234;
  ulong local_230;
  undefined8 *local_22c;
  DestinationFolder local_228 [34];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x230;
  local_8 = 0x100405af;
  local_238 = self;
  if (*(char *)((int)&self->field_0x1698 + 4) != '\0') {
    return -0x7ff8fb21;
  }
  uVar3 = AcquisitionHelpers_AssignBaseString(in_stack_fffffdb0,in_stack_fffffdb4);
  if (-1 < (int)uVar3) {
    local_240 = 8;
    local_23c = 0xe2ff;
    iVar4 = _IsolationAwareInitCommonControlsEx_4((ItemData *)&local_240);
    if (iVar4 == 0) {
      DVar6 = GetLastError();
      uVar3 = DVar6 & 0xffff | 0x80070000;
    }
    else {
      local_234 = *(ushort **)&self->field_0x1698;
      this_00 = (TransferSettings *)&self->field_0x78;
      local_230 = *(ulong *)((int)&self->field_0x16b0 + 4);
      local_8 = 0;
      ppDVar7 = &kaDeviceTypes;
      uVar3 = 0;
      local_22c = (undefined8 *)this_00;
      do {
        uVar5 = TransferSettings_Initialize
                          (this_00,(tagPhotoAcquireDeviceType)(intptr_t)*ppDVar7,local_234,local_230);
        pPVar2 = local_238;
        if ((int)uVar5 < 0) {
          uVar3 = uVar5;
        }
        ppDVar7 = ppDVar7 + 10;
        this_00 = (TransferSettings *)((int)&this_00->field_0x468 + 4);
      } while ((int)ppDVar7 < 0x10003cd8);
      local_8 = 0xffffffff;
      puVar1 = &local_238->field_0x1698;
      if ((-1 < (int)uVar3) &&
         (uVar3 = DestinationFolderList_ReadFromRegistry
                            ((DestinationFolderList *)&local_238->field_0x58,*(ushort **)puVar1,0),
         -1 < (int)uVar3)) {
        if (*(uint *)((int)&pPVar2->field_0x58 + 4) < 2) {
          DestinationFolder_DestinationFolder(local_228);
          local_8 = 1;
          DestinationFolder_InitializeFromCsidl(local_228,0xe);
          DestinationFolderList_AddOrBubbleUp
                    ((DestinationFolderList *)&pPVar2->field_0x58,local_228);
          local_8 = 0xffffffff;
        }
        if (*(int *)&pPVar2->field_0x16b8 != 0) {
          uVar3 = DestinationFolderList_ReadFromRegistry
                            ((DestinationFolderList *)&pPVar2->field_0x68,*(ushort **)puVar1,1);
          if ((int)uVar3 < 0) {
            return uVar3;
          }
          if (*(uint *)((int)&pPVar2->field_0x68 + 4) < 2) {
            DestinationFolder_DestinationFolder(local_228);
            local_8 = 2;
            DestinationFolder_InitializeFromCsidl(local_228,0xe);
            DestinationFolderList_AddOrBubbleUp
                      ((DestinationFolderList *)&pPVar2->field_0x68,local_228);
          }
        }
        *(undefined1 *)((int)&pPVar2->field_0x1698 + 4) = 1;
      }
    }
  }
  return uVar3;
}

// ==========================================================================
// Create
// Address: 10040750   Size: 133 bytes
// Mangled: ?Create@PhotoAcquireOptionsDialog@@UAGJPAUHWND__@@PAPAU2@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireOptionsDialog_Create(struct HWND__ *,struct HWND__ *
   *) */

long PhotoAcquireOptionsDialog_Create
               (PhotoAcquireOptionsDialog *self,HWND__ *param_2,HWND__ **param_3)

{
  uint uVar1;
  HWND__ *pHVar2;
  DWORD DVar3;
  long in_ECX;
  
  if (param_3 == (HWND__ **)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    uVar1 = 0;
    *param_3 = (HWND__ *)0x0;
    if (*(char *)((int)&self->field_0x1698 + 4) == '\0') {
      uVar1 = 0x80004005;
    }
    else if (*(char *)((int)&self->field_0x1698 + 5) == '\0') {
      *(uint *)((int)&self->field_0x50 + 4) = (*(int *)&self->field_0x16b8 != 0) + 0x458;
      *(undefined2 *)self->pad_0x10 = 0;
      pHVar2 = ATL__CDialogImpl_PhotoAcquireOptionsDialog_ATL_CWindow__Create
                         ((CDialogImpl_PhotoAcquireOptionsDialog_ATL_CWindow *)&self->field_0x30,
                          param_2,in_ECX);
      *param_3 = pHVar2;
      if (pHVar2 == (HWND__ *)0x0) {
        DVar3 = GetLastError();
        uVar1 = DVar3 & 0xffff | 0x80070000;
      }
      else {
        *(undefined1 *)((int)&self->field_0x1698 + 5) = 1;
      }
    }
    else {
      uVar1 = 0x800704df;
    }
  }
  return uVar1;
}

// ==========================================================================
// Destroy
// Address: 100407e0   Size: 55 bytes
// Mangled: ?Destroy@PhotoAcquireOptionsDialog@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireOptionsDialog_Destroy(void) */

long PhotoAcquireOptionsDialog_Destroy(PhotoAcquireOptionsDialog *self)

{
  HWND hWnd;
  long lVar1;
  
  if ((*(char *)((int)&self->field_0x1698 + 4) == '\0') ||
     (*(char *)((int)&self->field_0x1698 + 5) == '\0')) {
    lVar1 = -0x7fffbffb;
  }
  else {
    hWnd = *(HWND *)((int)&self->field_0x30 + 4);
    *(undefined1 *)((int)&self->field_0x1698 + 5) = 0;
    DestroyWindow(hWnd);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// DoModal
// Address: 10040820   Size: 135 bytes
// Mangled: ?DoModal@PhotoAcquireOptionsDialog@@UAGJPAUHWND__@@PAH@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireOptionsDialog_DoModal(struct HWND__ *,int *) */

long PhotoAcquireOptionsDialog_DoModal
               (PhotoAcquireOptionsDialog *self,HWND__ *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  DWORD DVar3;
  long in_ECX;
  
  if (param_3 == (int *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    *param_3 = -1;
    if (*(char *)((int)&self->field_0x1698 + 4) == '\0') {
      uVar1 = 0x80004005;
    }
    else {
      uVar1 = 0;
      *(uint *)((int)&self->field_0x50 + 4) = (*(int *)&self->field_0x16b8 != 0) + 0x415;
      self->pad_0x10[0] = 1;
      self->pad_0x10[1] = 1;
      iVar2 = ATL__CDialogImpl_PhotoAcquireOptionsDialog_ATL_CWindow__DoModal
                        ((CDialogImpl_PhotoAcquireOptionsDialog_ATL_CWindow *)&self->field_0x30,
                         param_2,in_ECX);
      *param_3 = iVar2;
      if (iVar2 < 0) {
        DVar3 = GetLastError();
        uVar1 = DVar3 & 0xffff | 0x80070000;
      }
      else if ((*param_3 == 1) && (*(char *)((int)&self->field_0x1698 + 6) == '\0')) {
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__SaveData
// Address: 100408b0   Size: 817 bytes
// Mangled: ?SaveData@PhotoAcquireOptionsDialog@@UAGJXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* public: virtual long __stdcall PhotoAcquireOptionsDialog_SaveData(void) */

long PhotoAcquireOptionsDialog_SaveData(PhotoAcquireOptionsDialog *self)

{
  ushort *puVar1;
  ushort *puVar2;
  TransferSettings *pTVar3;
  int iVar4;
  long lVar5;
  PhotoAcquireOptionsDialog *this_00;
  PhotoAcquireOptionsDialog *this_01;
  CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *this_02;
  CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *this_03;
  DeviceDefaults **ppDVar6;
  ushort *local_258;
  ushort *local_254;
  ushort *local_250;
  ushort *local_24c;
  BSTR local_248;
  int local_244;
  BSTR local_240;
  int local_23c;
  PhotoAcquireOptionsDialog *local_238;
  TransferSettings *local_234;
  TransferSettings *local_230;
  DestinationFolder local_22c [34];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x254;
  local_8 = 0xbf;
  uStack_7 = 0x100408;
  local_238 = self;
  if (*(char *)((int)&self->field_0x1698 + 4) == '\0') {
LAB_10040bfd:
    lVar5 = __EH_epilog3_catch_GS();
    return lVar5;
  }
  local_8 = 0;
  uStack_7 = 0;
  for (local_234 = (TransferSettings *)0x0; local_234 < (TransferSettings *)&DAT_00000005;
      local_234 = (TransferSettings *)(local_234->pad_0x0 + 1)) {
    iVar4 = PhotoAcquireSettingsManager_GetSettingsForDevice
                      ((PhotoAcquireSettingsManager *)&self->field_0x78,
                       (tagPhotoAcquireDeviceType)(intptr_t)(&kaDeviceTypes)[(int)local_234 * 10],&local_230);
    pTVar3 = local_230;
    if (iVar4 < 0) goto LAB_1004090e;
    local_254 = GetTemplateFromUniqueId
                          (this_00,*(ulong *)((int)&local_230->field_0x28 + 4),
                           *(ulong *)&local_230->field_0x460,
                           (FileAndFolderTemplateNameData *)&kaFolderTemplateNameData,10);
    if ((local_254 == (ushort *)0x0) ||
       (local_250 = GetTemplateFromUniqueId
                              (this_01,*(ulong *)&pTVar3->field_0x30,*(ulong *)&pTVar3->field_0x460,
                               (FileAndFolderTemplateNameData *)&kaFileTemplateNameData,8),
       local_250 == (ushort *)0x0)) {
      iVar4 = -0x7fff0001;
      goto LAB_1004090e;
    }
    local_248 = (BSTR)0x0;
    DestinationFolder_DestinationFolder
              (local_22c,(DestinationFolder *)((int)&pTVar3->field_0x30 + 4));
    local_8 = 2;
    iVar4 = DestinationFolder_GetPathnameOrToken(local_22c,(ushort **)&local_248);
    local_8 = 1;
    if (iVar4 < 0) goto LAB_1004090e;
    Base_String_String((String *)&local_244,(ushort *)local_248);
    local_8 = 3;
    Base_Path_AddBackslash((Path *)&local_244);
    Base_String_String((String *)&local_24c);
    local_8 = 4;
    ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Format(this_02,(ushort *)&local_24c,L"%ws%ws\\%ws",local_244,local_254,local_250);
    puVar2 = local_24c;
    iVar4 = TransferSettings_SetFilenameTemplate(local_230,local_24c);
    if (iVar4 < 0) goto LAB_1004090e;
    if (*(int *)&self->field_0x16b8 == 0) {
      iVar4 = TransferSettings_SetVideoFilenameTemplate(local_230,puVar2);
      if (iVar4 < 0) goto LAB_1004090e;
    }
    else {
      local_240 = (BSTR)0x0;
      DestinationFolder_DestinationFolder(local_22c,(DestinationFolder *)&local_230->field_0x248);
      local_8 = 6;
      iVar4 = DestinationFolder_GetPathnameOrToken(local_22c,(ushort **)&local_240);
      local_8 = 5;
      if (iVar4 < 0) goto LAB_1004090e;
      Base_String_String((String *)&local_23c,(ushort *)local_240);
      local_8 = 7;
      Base_Path_AddBackslash((Path *)&local_23c);
      Base_String_String((String *)&local_258);
      local_8 = 8;
      ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Format(this_03,(ushort *)&local_258,L"%ws%ws\\%ws",local_23c,local_254,local_250);
      puVar1 = local_258;
      iVar4 = TransferSettings_SetVideoFilenameTemplate(local_230,local_258);
      if (iVar4 < 0) goto LAB_1004090e;
      ATL_CStringData_Release((CStringData *)(puVar1 + -8));
      ATL_CStringData_Release((CStringData *)(local_23c + -0x10));
      SysFreeString(local_240);
      self = local_238;
    }
    ATL_CStringData_Release((CStringData *)(puVar2 + -8));
    ATL_CStringData_Release((CStringData *)(local_244 + -0x10));
    local_8 = 0;
    SysFreeString(local_248);
  }
  iVar4 = DestinationFolderList_WriteToRegistry
                    ((DestinationFolderList *)&self->field_0x58,*(ushort **)&self->field_0x1698,0,
                     (ulong)&self->field_0x58);
  if ((-1 < iVar4) &&
     ((*(int *)&self->field_0x16b8 == 0 ||
      (iVar4 = DestinationFolderList_WriteToRegistry
                         ((DestinationFolderList *)&self->field_0x68,*(ushort **)&self->field_0x1698
                          ,1,(ulong)&self->field_0x68), -1 < iVar4)))) {
    local_238 = *(PhotoAcquireOptionsDialog **)&self->field_0x1698;
    local_234 = (TransferSettings *)&self->field_0x78;
    local_8 = 9;
    iVar4 = 0;
    ppDVar6 = &kaDeviceTypes;
    do {
      lVar5 = TransferSettings_Save
                        (local_234,(tagPhotoAcquireDeviceType)(intptr_t)*ppDVar6,(ushort *)local_238);
      if (lVar5 < 0) {
        iVar4 = lVar5;
      }
      local_234 = (TransferSettings *)((int)&local_234->field_0x468 + 4);
      ppDVar6 = ppDVar6 + 10;
    } while ((int)ppDVar6 < 0x10003cd8);
    local_8 = 0;
    if (-1 < iVar4) goto LAB_10040bfd;
  }
LAB_1004090e:
                    /* WARNING: Subroutine does not return */
  Base__Throw(iVar4);
}

// ==========================================================================
// PhotoAcquireOptionsDialog__SetInitialDeviceType
// Address: 10040c10   Size: 30 bytes
// Mangled: ?SetInitialDeviceType@PhotoAcquireOptionsDialog@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireOptionsDialog_SetInitialDeviceType(unsigned long) */

long PhotoAcquireOptionsDialog_SetInitialDeviceType(PhotoAcquireOptionsDialog *self,ulong param_2)

{
  *(ulong *)&self->field_0x16a8 = param_2;
  *(undefined1 *)((int)&self->field_0x16a8 + 4) = 1;
  return 0;
}

// ==========================================================================
// PopulateDeviceType
// Address: 10040c34   Size: 476 bytes
// Mangled: ?PopulateDeviceType@PhotoAcquireOptionsDialog@@AAEJXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: long __thiscall PhotoAcquireOptionsDialog_PopulateDeviceType(void) */

long __thiscall PhotoAcquireOptionsDialog_PopulateDeviceType(PhotoAcquireOptionsDialog *self)

{
  uint uVar1;
  LPARAM lParam;
  ushort *puVar2;
  CStringData *pCVar3;
  HWND pHVar4;
  long lVar5;
  LRESULT LVar6;
  int iVar7;
  CStringData *in_stack_ffffffbc;
  ushort *local_28;
  CStringData *local_24;
  int local_20;
  int local_1c;
  CStringData *local_18 [4];
  int local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x24;
  local_8 = 0;
  local_24 = (CStringData *)0x0;
  local_28 = (ushort *)0x0;
  while( true ) {
    pCVar3 = local_24;
    if (&DAT_00000004 < local_28) {
      pHVar4 = GetDlgItem(*(HWND *)((int)&self->field_0x30 + 4),0x447);
      SendMessageW(pHVar4,0x14e,(WPARAM)pCVar3,0);
      if (*(char *)&self->field_0x16b0 != '\0') {
        pHVar4 = GetDlgItem(*(HWND *)((int)&self->field_0x30 + 4),0x447);
        EnableWindow(pHVar4,0);
        pHVar4 = GetDlgItem(*(HWND *)((int)&self->field_0x30 + 4),0x447);
        ShowWindow(pHVar4,0);
        Base_String_String((String *)&local_28);
        GhidraSub(&(local_8), 0, 1) = 2;
        ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                     *)&local_28,0x4c6);
        GhidraSub(&(local_8), 0, 1) = 3;
        local_24 = (CStringData *)(local_28 + -8);
        local_18[0] = ATL__CSimpleStringT_unsigned_short_0__CloneData(in_stack_ffffffbc);
        local_18[0] = local_18[0] + 0x10;
        GhidraSub(&(local_8), 0, 1) = 5;
        ATL_CStringData_Release(local_24);
        ATL__CSimpleStringT_unsigned_short_0__Append
                  ((CSimpleStringT_unsigned_short_0 *)local_18,(ushort *)L" ",1);
        uVar1 = (&DAT_10003c14)[(int)pCVar3 * 10];
        Base_String_String((String *)&local_28);
        GhidraSub(&(local_8), 0, 1) = 6;
        ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                     *)&local_28,uVar1);
        puVar2 = local_28;
        local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),7);
        iVar7 = ATL__CSimpleStringT_unsigned_short_0__StringLength((ushort *)in_stack_ffffffbc);
        ATL__CSimpleStringT_unsigned_short_0__Append
                  ((CSimpleStringT_unsigned_short_0 *)local_18,puVar2,iVar7);
        ATL_CStringData_Release((CStringData *)(puVar2 + -8));
        pCVar3 = local_18[0];
        SetDlgItemTextW(*(HWND *)((int)&self->field_0x30 + 4),0x44e,(LPCWSTR)local_18[0]);
        ATL_CStringData_Release(pCVar3 + -0x10);
      }
      return 0;
    }
    local_20 = (int)local_28 * 0x28;
    uVar1 = (&DAT_10003c14)[(int)local_28 * 10];
    Base_String_String((String *)&local_1c);
    GhidraSub(&(local_8), 0, 1) = 1;
    ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)&local_1c,uVar1);
    local_8 = (uint)GhidraSub(&(local_8), 1, 3) << 8;
    pHVar4 = GetDlgItem(*(HWND *)((int)&self->field_0x30 + 4),0x447);
    iVar7 = local_1c;
    local_18[0] = (CStringData *)SendMessageW(pHVar4,0x143,0,local_1c);
    ATL_CStringData_Release((CStringData *)(iVar7 + -0x10));
    if ((int)local_18[0] < 0) break;
    lParam = *(LPARAM *)((int)&kaDeviceTypes + local_20);
    pHVar4 = GetDlgItem(*(HWND *)((int)&self->field_0x30 + 4),0x447);
    LVar6 = SendMessageW(pHVar4,0x151,(WPARAM)local_18[0],lParam);
    if (LVar6 == -1) break;
    if (*(int *)((int)&kaDeviceTypes + local_20) == *(int *)((int)&self->field_0x16a8 + 4)) {
      local_24 = local_18[0];
    }
    local_28 = (ushort *)((int)local_28 + 1);
  }
  lVar5 = AcquisitionHelpers_GetKnownLastError();
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar5);
}

// ==========================================================================
// GetSelectedDeviceType
// Address: 10040e2e   Size: 70 bytes
// Mangled: ?GetSelectedDeviceType@PhotoAcquireOptionsDialog@@AAE?AW4tagPhotoAcquireDeviceType@@XZ
// ==========================================================================
/* private: enum tagPhotoAcquireDeviceType __thiscall
   PhotoAcquireOptionsDialog_GetSelectedDeviceType(void) */

tagPhotoAcquireDeviceType __thiscall__PhotoAcquireOptionsDialog_GetSelectedDeviceType(PhotoAcquireOptionsDialog *self)

{
  HWND pHVar1;
  WPARAM wParam;
  tagPhotoAcquireDeviceType tVar2;
  
  pHVar1 = GetDlgItem(*(HWND *)((int)&self->field_0x30 + 4),0x447);
  wParam = SendMessageW(pHVar1,0x147,0,0);
  pHVar1 = GetDlgItem(*(HWND *)((int)&self->field_0x30 + 4),0x447);
  tVar2 = SendMessageW(pHVar1,0x150,wParam,0);
  return tVar2;
}

// ==========================================================================
// CheckButton
// Address: 10040e7a   Size: 44 bytes
// Mangled: ?CheckButton@PhotoAcquireOptionsDialog@@AAEXIH@Z
// ==========================================================================
/* private: void __thiscall PhotoAcquireOptionsDialog_CheckButton(unsigned int,int) */

void __thiscall__PhotoAcquireOptionsDialog_CheckButton(PhotoAcquireOptionsDialog *self,uint param_1,int param_2)

{
  HWND hWnd;
  
  hWnd = GetDlgItem(*(HWND *)((int)&self->field_0x30 + 4),param_1);
  SendMessageW(hWnd,0xf1,(uint)(param_2 != 0),0);
  return;
}

// ==========================================================================
// GetCurrentTransferSettings
// Address: 10040eac   Size: 33 bytes
// Mangled: ?GetCurrentTransferSettings@PhotoAcquireOptionsDialog@@AAEAAVTransferSettings@@XZ
// ==========================================================================
/* private: class TransferSettings & __thiscall
   PhotoAcquireOptionsDialog_GetCurrentTransferSettings(void) */

TransferSettings * __thiscall__PhotoAcquireOptionsDialog_GetCurrentTransferSettings(PhotoAcquireOptionsDialog *self)

{
  tagPhotoAcquireDeviceType tVar1;
  PhotoAcquireOptionsDialog **ppPVar2;
  PhotoAcquireOptionsDialog *local_8;
  
  ppPVar2 = &local_8;
  local_8 = self;
  tVar1 = GetSelectedDeviceType(self);
  PhotoAcquireSettingsManager_GetSettingsForDevice
            ((PhotoAcquireSettingsManager *)&self->field_0x78,tVar1,(TransferSettings **)ppPVar2);
  return (TransferSettings *)local_8;
}

// ==========================================================================
// EnableNamingGroup
// Address: 10040ed3   Size: 107 bytes
// Mangled: ?EnableNamingGroup@PhotoAcquireOptionsDialog@@AAEX_N@Z
// ==========================================================================
/* private: void __thiscall PhotoAcquireOptionsDialog_EnableNamingGroup(bool) */

void __thiscall__PhotoAcquireOptionsDialog_EnableNamingGroup(PhotoAcquireOptionsDialog *self,bool param_1)

{
  HWND pHVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  uVar3 = 0;
  do {
    pHVar1 = GetDlgItem(*(HWND *)((int)&self->field_0x30 + 4),*(int *)((int)&DAT_1000b758 + uVar3));
    if (pHVar1 != (HWND)0x0) {
      EnableWindow(pHVar1,(uint)param_1);
    }
    uVar3 = uVar3 + 4;
  } while (uVar3 < 0x24);
  if (*(int *)&self->field_0x16b8 != 0) {
    do {
      pHVar1 = GetDlgItem(*(HWND *)((int)&self->field_0x30 + 4),*(int *)((int)&DAT_1000b6ec + uVar2)
                         );
      if (pHVar1 != (HWND)0x0) {
        EnableWindow(pHVar1,(uint)param_1);
      }
      uVar2 = uVar2 + 4;
    } while (uVar2 < 0xc);
  }
  return;
}

// ==========================================================================
// FindComboBoxIndexOfFileOrFolderUniqueId
// Address: 10040f44   Size: 127 bytes
// Mangled: ?FindComboBoxIndexOfFileOrFolderUniqueId@PhotoAcquireOptionsDialog@@AAEHKPAUHWND__@@@Z
// ==========================================================================
/* private: int __thiscall
   PhotoAcquireOptionsDialog_FindComboBoxIndexOfFileOrFolderUniqueId(unsigned long,struct HWND__ *)
    */

int __thiscall
PhotoAcquireOptionsDialog_FindComboBoxIndexOfFileOrFolderUniqueId
          (PhotoAcquireOptionsDialog *self,ulong param_1,HWND__ *param_2)

{
  LRESULT LVar1;
  LRESULT LVar2;
  int iVar3;
  undefined4 local_28;
  int local_24;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  int local_8;
  
  LVar1 = SendMessageW(param_2,0x146,0,0);
  iVar3 = 0;
  if (0 < LVar1) {
    do {
      local_8 = 0;
      local_28 = 0x20;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_24 = iVar3;
      LVar2 = SendMessageW(param_2,0x40d,0,(LPARAM)&local_28);
      if (((LVar2 != -1) && (local_8 != 0)) && (*(ulong *)(local_8 + 4) == param_1)) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < LVar1);
  }
  return 0;
}

// ==========================================================================
// HandleDeviceTypeChange
// Address: 10041006   Size: 1301 bytes
// Mangled: ?HandleDeviceTypeChange@PhotoAcquireOptionsDialog@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoAcquireOptionsDialog_HandleDeviceTypeChange(void) */

void __thiscall PhotoAcquireOptionsDialog_HandleDeviceTypeChange(PhotoAcquireOptionsDialog *self)

{
  undefined4 *puVar1;
  undefined8 *this_00;
  char cVar2;
  uint uVar3;
  PhotoAcquireOptionsDialog *pPVar4;
  HWND__ *pHVar5;
  HWND pHVar6;
  tagPhotoAcquireDeviceType tVar7;
  LPCWSTR hWinPosInfo;
  int iVar8;
  HDC pHVar9;
  HDC extraout_EAX;
  int iVar10;
  BOOL BVar11;
  WPARAM WVar12;
  PhotoAcquireOptionsDialog *this_01;
  PhotoAcquireOptionsDialog *this_02;
  tagRECT *unaff_EDI;
  long lVar13;
  undefined1 auStack_282 [26];
  uint local_268;
  LPCWSTR local_260;
  TransferSettings *local_25c;
  PhotoAcquireOptionsDialog *local_258;
  DestinationFolder local_254 [33];
  int local_38;
  int local_34;
  int local_28;
  HDC local_20;
  HWND local_1c;
  HWND__ *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1009024d;
  local_10 = ExceptionList;
  pHVar5 = (HWND__ *)(___security_cookie ^ (uint)(local_254 + 0x25));
  local_14 = auStack_282 + -0x12;
  ExceptionList = &local_10;
  local_258 = self;
  local_18 = pHVar5;
  local_25c = GetCurrentTransferSettings(self);
  puVar1 = (undefined4 *)((int)&self->field_0x30 + 4);
  uVar3 = *(uint *)(local_25c->pad_0x250 + 0x20c);
  pHVar6 = GetDlgItem((HWND)*puVar1,0x41b);
  EnableWindow(pHVar6,uVar3 >> 3 & 1);
  pHVar6 = GetDlgItem((HWND)*puVar1,0x41c);
  EnableWindow(pHVar6,uVar3 >> 1 & 1);
  pHVar6 = GetDlgItem((HWND)*puVar1,0x41f);
  EnableWindow(pHVar6,uVar3 >> 2 & 1);
  pHVar6 = GetDlgItem((HWND)*puVar1,0x420);
  EnableWindow(pHVar6,uVar3 >> 4 & 1);
  local_8 = 0;
  pHVar6 = GetDlgItem((HWND)*puVar1,0x41c);
  tVar7 = GetSelectedDeviceType(local_258);
  Base_String_String((String *)&local_260);
  GhidraSub(&(local_8), 0, 1) = 1;
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)&local_260,0x4c5 - (tVar7 != 1));
  SetWindowTextW(pHVar6,local_260);
  ATL_CStringData_Release((CStringData *)(local_260 + -8));
  hWinPosInfo = BeginDeferWindowPos(4);
  GhidraSub(&(local_8), 0, 1) = 2;
  local_260 = hWinPosInfo;
  pHVar6 = GetDlgItem((HWND)*puVar1,0x41b);
  if (pHVar6 != (HWND)0x0) {
    iVar8 = GetParentRelativeWindowRect(pHVar5,unaff_EDI);
    if (iVar8 == 0) {
LAB_10041175:
      lVar13 = AcquisitionHelpers_GetKnownLastError();
      goto LAB_10041161;
    }
    local_1c = (HWND)*puVar1;
    pHVar9 = GetDC(local_1c);
    GhidraSub(&(local_8), 0, 1) = 3;
    local_20 = pHVar9;
    if (pHVar9 == (HDC)0x0) {
      Base__ThrowLastError();
      pHVar9 = extraout_EAX;
    }
    iVar8 = GetDeviceCaps(pHVar9,0x5a);
    iVar8 = MulDiv(3,iVar8,0x60);
    GhidraSub(&(local_8), 0, 1) = 2;
    WTL__CClientDC__dtor_CClientDC((CClientDC *)&local_20);
    pHVar6 = GetDlgItem((HWND)*puVar1,0x44e);
    if (pHVar6 != (HWND)0x0) {
      iVar10 = GetParentRelativeWindowRect(pHVar5,unaff_EDI);
      if (iVar10 == 0) goto LAB_10041175;
      pHVar9 = (HDC)((int)local_20 + ((-local_38 - local_28) - iVar8));
      local_268 = 0;
      while( true ) {
        pPVar4 = local_258;
        if (3 < local_268) {
          RefreshComboBoxes(local_258,local_25c);
          if (hWinPosInfo != (HDWP)0x0) {
            EndDeferWindowPos(hWinPosInfo);
          }
          local_8 = 0xffffffff;
          uVar3 = *(uint *)((int)&local_25c->field_0x8 + 4);
          CheckButton(pPVar4,0x41b,~uVar3 & 1);
          CheckButton(pPVar4,0x41f,~(uVar3 >> 1) & 1);
          CheckButton(pPVar4,0x41c,uVar3 >> 5 & 1);
          CheckButton(pPVar4,0x420,uVar3 >> 0xc & 1);
          cVar2 = *(char *)&local_25c->field_0x28;
          iVar8 = *(int *)(*(int *)&local_25c->field_0x18 + -0xc);
          pHVar6 = GetDlgItem((HWND)*puVar1,0x448);
          EnableWindow(pHVar6,(uint)(iVar8 != 0));
          CheckButton(local_258,0x448,(uint)(cVar2 != '\0'));
          EnableNamingGroup(local_258,cVar2 == '\0');
          pHVar6 = GetDlgItem((HWND)*puVar1,0x451);
          WVar12 = FindComboBoxIndexOfFileOrFolderUniqueId
                             (this_01,*(ulong *)((int)&local_25c->field_0x28 + 4),pHVar6);
          pHVar6 = GetDlgItem((HWND)*puVar1,0x451);
          SendMessageW(pHVar6,0x14e,WVar12,0);
          pHVar6 = GetDlgItem((HWND)*puVar1,0x452);
          WVar12 = FindComboBoxIndexOfFileOrFolderUniqueId
                             (this_02,*(ulong *)&local_25c->field_0x30,pHVar6);
          pHVar6 = GetDlgItem((HWND)*puVar1,0x452);
          SendMessageW(pHVar6,0x14e,WVar12,0);
          pPVar4 = local_258;
          pHVar6 = GetDlgItem((HWND)*puVar1,0x417);
          DestinationFolderList_PopulateComboBoxEx
                    ((DestinationFolderList *)&pPVar4->field_0x58,pHVar6);
          DestinationFolder_DestinationFolder
                    (local_254,(DestinationFolder *)((int)&local_25c->field_0x30 + 4));
          local_8 = 5;
          WVar12 = DestinationFolderList_Find
                             ((DestinationFolderList *)&pPVar4->field_0x58,local_254);
          local_8 = 0xffffffff;
          if (-1 < (int)WVar12) {
            pHVar6 = GetDlgItem((HWND)*puVar1,0x417);
            SendMessageW(pHVar6,0x14e,WVar12,0);
          }
          if (*(int *)&local_258->field_0x16b8 != 0) {
            this_00 = &local_258->field_0x68;
            pHVar6 = GetDlgItem((HWND)*puVar1,0x419);
            DestinationFolderList_PopulateComboBoxEx((DestinationFolderList *)this_00,pHVar6);
            DestinationFolder_DestinationFolder
                      (local_254,(DestinationFolder *)&local_25c->field_0x248);
            local_8 = 6;
            WVar12 = DestinationFolderList_Find((DestinationFolderList *)this_00,local_254);
            local_8 = 0xffffffff;
            if (-1 < (int)WVar12) {
              pHVar6 = GetDlgItem((HWND)*puVar1,0x419);
              SendMessageW(pHVar6,0x14e,WVar12,0);
            }
          }
          UpdateFolderNameSample(local_258);
          ExceptionList = local_10;
          __security_check_cookie((uint)local_18 ^ (uint)(local_254 + 0x25));
          return;
        }
        pHVar6 = GetDlgItem((HWND)*puVar1,(&DAT_1000b748)[local_268]);
        if (pHVar6 == (HWND)0x0) break;
        BVar11 = IsWindowEnabled(pHVar6);
        if (BVar11 == 0) {
          BVar11 = IsWindow(pHVar6);
          if ((BVar11 != 0) && (hWinPosInfo != (HDWP)0x0)) {
            hWinPosInfo = DeferWindowPos(hWinPosInfo,pHVar6,(HWND)0x0,0,0,0,0,0x97);
            local_260 = hWinPosInfo;
          }
        }
        else {
          local_1c = (HWND)0x0;
          local_20 = pHVar9;
          UIBase_GetButtonIdealSize
                    ((CButtonT_ATL_CWindow *)&local_20,SUB41(pHVar5,0),(tagSIZE *)unaff_EDI);
          UIBase_DeferWindowPos_DeferWndPos
                    ((DeferWindowPos_t *)&local_260,pHVar6,(HWND__ *)0x0,local_38,local_34,
                     (int)local_20,(int)local_1c,0x54);
          local_34 = (int)&local_1c->unused + local_34 + iVar8;
          hWinPosInfo = local_260;
        }
        local_268 = local_268 + 1;
      }
    }
  }
  lVar13 = -0x7fffbffb;
LAB_10041161:
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar13);
}

// ==========================================================================
// OnInitDialog
// Address: 10041627   Size: 1261 bytes
// Mangled: ?OnInitDialog@PhotoAcquireOptionsDialog@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall PhotoAcquireOptionsDialog_OnInitDialog(unsigned int,unsigned
   int,long,int &) */

long __thiscall
PhotoAcquireOptionsDialog_OnInitDialog
          (PhotoAcquireOptionsDialog *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  TransferSettings *pTVar1;
  String *pSVar2;
  long lVar3;
  uint uVar4;
  ItemData *pIVar5;
  int iVar6;
  HWND pHVar7;
  ushort *puVar8;
  BOOL BVar9;
  PhotoAcquireOptionsDialog *this_00;
  PhotoAcquireOptionsDialog *this_01;
  int iVar10;
  tagRECT *unaff_EDI;
  uint in_stack_fffffd44;
  uint in_stack_fffffd48;
  long in_stack_fffffd4c;
  int *in_stack_fffffd50;
  undefined1 auStack_29a [14];
  int local_28c;
  int local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined1 *local_27c;
  char local_275;
  DestinationFolder local_274 [34];
  int local_54;
  int local_44;
  int local_38;
  int local_34;
  undefined1 local_28 [8];
  int local_20;
  TransferSettings *local_1c;
  String *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_100902d0;
  local_10 = ExceptionList;
  pSVar2 = (String *)(___security_cookie ^ (uint)(local_28 + 0x24));
  local_14 = auStack_29a + -0x12;
  ExceptionList = &local_10;
  local_18 = pSVar2;
  PhotoAcquireFakeTaskDialog_DeviceSelectionDialog_OnInitDialog
            ((PhotoAcquireFakeTaskDialog_DeviceSelectionDialog *)((int)&self->field_0x8 + 4),
             in_stack_fffffd44,in_stack_fffffd48,in_stack_fffffd4c,in_stack_fffffd50);
  GhidraSub(&(local_8), 0, 1) = 0;
  GhidraSub(&(local_8), 1, 3) = 0;
  FormatTimeWithDayDelta(pSVar2,(int)unaff_EDI);
  FormatTimeWithDayDelta(pSVar2,(int)unaff_EDI);
  FormatTimeWithDayDelta(pSVar2,(int)unaff_EDI);
  lVar3 = PopulateDeviceType(self);
  if (lVar3 < 0) goto LAB_100416a6;
  GdipUtil_DpiScale_DpiScale((DpiScale *)&local_20,*(HWND__ **)((int)&self->field_0x30 + 4));
  uVar4 = MulDiv(0x10,(int)local_1c,0x60);
  pIVar5 = (ItemData *)MulDiv(0x10,local_20,0x60);
  iVar6 = _IsolationAwareImageList_Create_20(pIVar5,uVar4,0x21);
  if (iVar6 != 0) {
    SendDlgItemMessageW(*(HWND *)((int)&self->field_0x30 + 4),0x417,0x402,0,iVar6);
    if (*(int *)&self->field_0x16b8 != 0) {
      uVar4 = MulDiv(0x10,(int)local_1c,0x60);
      pIVar5 = (ItemData *)MulDiv(0x10,local_20,0x60);
      iVar6 = _IsolationAwareImageList_Create_20(pIVar5,uVar4,0x21);
      if (iVar6 == 0) goto LAB_100416e5;
      SendDlgItemMessageW(*(HWND *)((int)&self->field_0x30 + 4),0x419,0x402,0,iVar6);
    }
    local_28c = 0;
    local_288 = 0;
    local_284 = 0;
    local_280 = 0;
    GhidraSub(&(local_8), 0, 1) = 1;
    TransferPluginList_Enumerate((TransferPluginList *)&local_28c);
    pHVar7 = GetDlgItem(*(HWND *)((int)&self->field_0x30 + 4),0x441);
    ShowWindow(pHVar7,-(uint)(local_288 != 0) & 5);
    pHVar7 = GetDlgItem(*(HWND *)((int)&self->field_0x30 + 4),0x441);
    EnableWindow(pHVar7,(uint)(local_288 != 0));
    RefreshComboBoxes(self,(TransferSettings *)0x0);
    local_275 = '\0';
    for (local_27c = (undefined1 *)0x0; local_27c < &DAT_00000005; local_27c = local_27c + 1) {
      lVar3 = PhotoAcquireSettingsManager_GetSettingsForDevice
                        ((PhotoAcquireSettingsManager *)&self->field_0x78,
                         (tagPhotoAcquireDeviceType)(intptr_t)(&kaDeviceTypes)[(int)local_27c * 10],&local_1c)
      ;
      pTVar1 = local_1c;
      if (lVar3 < 0) goto LAB_100416a6;
      puVar8 = GetTemplateFromUniqueId
                         (this_00,*(ulong *)((int)&local_1c->field_0x28 + 4),
                          *(ulong *)&local_1c->field_0x460,
                          (FileAndFolderTemplateNameData *)&kaFolderTemplateNameData,10);
      if (puVar8 == (ushort *)0x0) {
        *(undefined4 *)((int)&pTVar1->field_0x28 + 4) = 0;
      }
      puVar8 = GetTemplateFromUniqueId
                         (this_01,*(ulong *)&pTVar1->field_0x30,*(ulong *)&pTVar1->field_0x460,
                          (FileAndFolderTemplateNameData *)&kaFileTemplateNameData,8);
      if (puVar8 == (ushort *)0x0) {
        *(undefined4 *)&pTVar1->field_0x30 = 0;
      }
      DestinationFolder_DestinationFolder
                (local_274,(DestinationFolder *)((int)&pTVar1->field_0x30 + 4));
      GhidraSub(&(local_8), 0, 1) = 2;
      lVar3 = DestinationFolderList_AddOrBubbleUp
                        ((DestinationFolderList *)&self->field_0x58,local_274);
      GhidraSub(&(local_8), 0, 1) = 1;
      if (lVar3 < 0) goto LAB_100416a6;
      if (*(int *)&self->field_0x16b8 != 0) {
        DestinationFolder_DestinationFolder(local_274,(DestinationFolder *)&pTVar1->field_0x248);
        GhidraSub(&(local_8), 0, 1) = 3;
        lVar3 = DestinationFolderList_AddOrBubbleUp
                          ((DestinationFolderList *)&self->field_0x68,local_274);
        GhidraSub(&(local_8), 0, 1) = 1;
        if (lVar3 < 0) goto LAB_100416a6;
      }
      GhidraSub(&(local_8), 0, 1) = 1;
      if ((*(int *)(*(int *)&pTVar1->field_0x18 + -0xc) == 0) &&
         (*(char *)&pTVar1->field_0x28 != '\0')) {
        *(undefined1 *)&pTVar1->field_0x28 = 0;
      }
      if (local_275 == '\0') {
        local_275 = *(int *)(*(int *)&pTVar1->field_0x18 + -0xc) != 0;
      }
    }
    if (local_275 != '\0') {
LAB_10041ad8:
      HandleDeviceTypeChange(self);
      if (local_28c != 0) {
        o_free(local_28c);
      }
      ExceptionList = local_10;
      lVar3 = __security_check_cookie((uint)local_18 ^ (uint)(local_28 + 0x24));
      return lVar3;
    }
    pHVar7 = GetDlgItem(*(HWND *)((int)&self->field_0x30 + 4),0x448);
    ShowWindow(pHVar7,0);
    pHVar7 = GetDlgItem(*(HWND *)((int)&self->field_0x30 + 4),0x448);
    EnableWindow(pHVar7,0);
    GetDlgItem(*(HWND *)((int)&self->field_0x30 + 4),0x448);
    iVar6 = GetParentRelativeWindowRect((HWND__ *)pSVar2,unaff_EDI);
    if (iVar6 != 0) {
      GetDlgItem(*(HWND *)((int)&self->field_0x30 + 4),0x417);
      iVar6 = GetParentRelativeWindowRect((HWND__ *)pSVar2,unaff_EDI);
      if (iVar6 != 0) {
        iVar10 = local_44 - local_54;
        iVar6 = 0x16;
        if (*(int *)&self->field_0x16b8 != 0) {
          iVar6 = 0x19;
        }
        local_27c = BeginDeferWindowPos(iVar6);
        if (local_27c != (undefined1 *)0x0) {
          uVar4 = 0;
          do {
            local_1c = (TransferSettings *)
                       GetDlgItem(*(HWND *)((int)&self->field_0x30 + 4),
                                  *(int *)((int)&DAT_1000b6f8 + uVar4));
            if (local_1c != (TransferSettings *)0x0) {
              GetDlgItem(*(HWND *)((int)&self->field_0x30 + 4),*(int *)((int)&DAT_1000b6f8 + uVar4))
              ;
              iVar6 = GetParentRelativeWindowRect((HWND__ *)pSVar2,unaff_EDI);
              if (iVar6 != 0) {
                DeferWindowPos(local_27c,(HWND)local_1c,(HWND)0x0,local_38,local_34 - iVar10,0,0,
                               0x15);
              }
            }
            uVar4 = uVar4 + 4;
          } while (uVar4 < 0x50);
          if (*(int *)&self->field_0x16b8 != 0) {
            uVar4 = 0;
            do {
              local_1c = (TransferSettings *)
                         GetDlgItem(*(HWND *)((int)&self->field_0x30 + 4),
                                    *(int *)((int)&DAT_1000b6ec + uVar4));
              if (local_1c != (TransferSettings *)0x0) {
                GetDlgItem(*(HWND *)((int)&self->field_0x30 + 4),
                           *(int *)((int)&DAT_1000b6ec + uVar4));
                iVar6 = GetParentRelativeWindowRect((HWND__ *)pSVar2,unaff_EDI);
                if (iVar6 != 0) {
                  DeferWindowPos(local_27c,(HWND)local_1c,(HWND)0x0,local_38,local_34 - iVar10,0,0,
                                 0x15);
                }
              }
              uVar4 = uVar4 + 4;
            } while (uVar4 < 0xc);
          }
          pHVar7 = GetDlgItem(*(HWND *)((int)&self->field_0x30 + 4),0x44e);
          if (pHVar7 != (HWND)0x0) {
            GetDlgItem(*(HWND *)((int)&self->field_0x30 + 4),0x44e);
            iVar6 = GetParentRelativeWindowRect((HWND__ *)pSVar2,unaff_EDI);
            if (iVar6 != 0) {
              DeferWindowPos(local_27c,pHVar7,(HWND)0x0,0,0,local_20 - GhidraSub(&(local_28), 0, 4),
                             (int)local_1c + (-iVar10 - GhidraSub(&(local_28), 4, 4)),0x16);
            }
          }
          EndDeferWindowPos(local_27c);
          uVar4 = GetWindowLongW(*(HWND *)((int)&self->field_0x30 + 4),-0x10);
          if ((uVar4 & 0x40000000) == 0) {
            BVar9 = GetWindowRect(*(HWND *)((int)&self->field_0x30 + 4),(LPRECT)local_28);
            if (BVar9 != 0) {
              MoveWindow(*(HWND *)((int)&self->field_0x30 + 4),GhidraSub(&(local_28), 0, 4),GhidraSub(&(local_28), 4, 4),
                         local_20 - GhidraSub(&(local_28), 0, 4),(int)local_1c + (-iVar10 - GhidraSub(&(local_28), 4, 4)),0);
            }
          }
        }
        goto LAB_10041ad8;
      }
    }
  }
LAB_100416e5:
  lVar3 = AcquisitionHelpers_GetKnownLastError();
LAB_100416a6:
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar3);
}

// ==========================================================================
// OnDestroy
// Address: 10041b3d   Size: 86 bytes
// Mangled: ?OnDestroy@PhotoAcquireOptionsDialog@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall PhotoAcquireOptionsDialog_OnDestroy(unsigned int,unsigned int,long,int
   &) */

long __thiscall
PhotoAcquireOptionsDialog_OnDestroy
          (PhotoAcquireOptionsDialog *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  ItemData *pIVar1;
  
  pIVar1 = (ItemData *)SendDlgItemMessageW(*(HWND *)((int)&self->field_0x30 + 4),0x417,0x402,0,0);
  if (pIVar1 != (ItemData *)0x0) {
    _IsolationAwareImageList_Destroy_4(pIVar1);
  }
  if (*(int *)&self->field_0x16b8 != 0) {
    pIVar1 = (ItemData *)SendDlgItemMessageW(*(HWND *)((int)&self->field_0x30 + 4),0x419,0x402,0,0);
    if (pIVar1 != (ItemData *)0x0) {
      _IsolationAwareImageList_Destroy_4(pIVar1);
    }
  }
  return 0;
}

// ==========================================================================
// RefreshComboBoxes
// Address: 10041b99   Size: 394 bytes
// Mangled: ?RefreshComboBoxes@PhotoAcquireOptionsDialog@@AAEXPBVTransferSettings@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoAcquireOptionsDialog_RefreshComboBoxes(class TransferSettings
   const *) */

void __thiscall
PhotoAcquireOptionsDialog_RefreshComboBoxes
          (PhotoAcquireOptionsDialog *self,TransferSettings *param_1)

{
  int iVar1;
  long lVar2;
  LRESULT LVar3;
  uint uVar4;
  uint in_stack_ffffffb0;
  String *in_stack_ffffffb4;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  undefined8 local_34;
  undefined8 local_2c;
  undefined4 local_24;
  int local_20;
  PhotoAcquireOptionsDialog *local_1c;
  int local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x30;
  local_8 = 0x10041ba5;
  uVar4 = 0;
  local_1c = self;
  SendDlgItemMessageW(*(HWND *)((int)&self->field_0x30 + 4),0x451,0x14b,0,0);
  SendDlgItemMessageW(*(HWND *)((int)&self->field_0x30 + 4),0x452,0x14b,0,0);
  do {
    if ((param_1 == (TransferSettings *)0x0) ||
       ((*(uint *)&param_1->field_0x460 & *(uint *)((int)&DAT_10003d80 + uVar4)) != 0)) {
      Base_String_String((String *)local_18);
      local_8 = 0;
      lVar2 = AcquisitionHelpers_LoadBaseString(in_stack_ffffffb0,in_stack_ffffffb4);
      iVar1 = local_18[0];
      if (lVar2 < 0) goto LAB_10041d1c;
      local_20 = (int)&kaFolderTemplateNameData + uVar4;
      local_24 = 0;
      local_3c = 0xffffffff;
      local_34 = 0;
      local_2c = 0;
      local_40 = 0x21;
      local_38 = local_18[0];
      LVar3 = SendDlgItemMessageW(*(HWND *)((int)&local_1c->field_0x30 + 4),0x451,0x40b,0,
                                  (LPARAM)&local_40);
      if (LVar3 < 0) goto LAB_10041d17;
      local_8 = 0xffffffff;
      ATL_CStringData_Release((CStringData *)(iVar1 + -0x10));
    }
    uVar4 = uVar4 + 0x14;
  } while (uVar4 < 200);
  uVar4 = 0;
  do {
    if ((param_1 == (TransferSettings *)0x0) ||
       ((*(uint *)&param_1->field_0x460 & *(uint *)((int)&DAT_10003ce0 + uVar4)) != 0)) {
      Base_String_String((String *)local_18);
      local_8 = 1;
      lVar2 = AcquisitionHelpers_LoadBaseString(in_stack_ffffffb0,in_stack_ffffffb4);
      iVar1 = local_18[0];
      if (lVar2 < 0) goto LAB_10041d1c;
      local_20 = (int)&kaFileTemplateNameData + uVar4;
      local_24 = 0;
      local_3c = 0xffffffff;
      local_34 = 0;
      local_2c = 0;
      local_40 = 0x21;
      local_38 = local_18[0];
      LVar3 = SendDlgItemMessageW(*(HWND *)((int)&local_1c->field_0x30 + 4),0x452,0x40b,0,
                                  (LPARAM)&local_40);
      if (LVar3 < 0) break;
      local_8 = 0xffffffff;
      ATL_CStringData_Release((CStringData *)(iVar1 + -0x10));
    }
    uVar4 = uVar4 + 0x14;
    if (0x9f < uVar4) {
      return;
    }
  } while( true );
LAB_10041d17:
  lVar2 = AcquisitionHelpers_GetKnownLastError();
LAB_10041d1c:
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar2);
}

// ==========================================================================
// OnRestoreDefaults
// Address: 10041d2a   Size: 109 bytes
// Mangled: ?OnRestoreDefaults@PhotoAcquireOptionsDialog@@QAEJGGPAUHWND__@@AAH@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: long __thiscall PhotoAcquireOptionsDialog_OnRestoreDefaults(unsigned short,unsigned
   short,struct HWND__ *,int &) */

long __thiscall
PhotoAcquireOptionsDialog_OnRestoreDefaults
          (PhotoAcquireOptionsDialog *self,ushort param_1,ushort param_2,HWND__ *param_3,
          int *param_4)

{
  char cVar1;
  TransferSettings *pTVar2;
  tagPhotoAcquireDeviceType tVar3;
  DeviceDefaults **ppDVar4;
  
  cVar1 = *(char *)&self->field_0x16b0;
  *(undefined1 *)((int)&self->field_0x1698 + 6) = 1;
  if (cVar1 == '\0') {
    pTVar2 = (TransferSettings *)&self->field_0x78;
    ppDVar4 = &kaDeviceTypes;
    do {
      TransferSettings_RestoreUserInterfaceDefaults(pTVar2,(tagPhotoAcquireDeviceType)(intptr_t)*ppDVar4);
      ppDVar4 = ppDVar4 + 10;
      pTVar2 = (TransferSettings *)((int)&pTVar2->field_0x468 + 4);
    } while ((int)ppDVar4 < 0x10003cd8);
  }
  else {
    pTVar2 = GetCurrentTransferSettings(self);
    tVar3 = GetSelectedDeviceType(self);
    TransferSettings_RestoreUserInterfaceDefaults(pTVar2,tVar3);
  }
  HandleDeviceTypeChange(self);
  return 0;
}

// ==========================================================================
// OnDestinationSelChange
// Address: 10041da2   Size: 90 bytes
// Mangled: ?OnDestinationSelChange@PhotoAcquireOptionsDialog@@QAEJGGPAUHWND__@@AAH@Z
// ==========================================================================
/* public: long __thiscall PhotoAcquireOptionsDialog_OnDestinationSelChange(unsigned short,unsigned
   short,struct HWND__ *,int &) */

long __thiscall
PhotoAcquireOptionsDialog_OnDestinationSelChange
          (PhotoAcquireOptionsDialog *self,ushort param_1,ushort param_2,HWND__ *param_3,
          int *param_4)

{
  HWND hWnd;
  uint uVar1;
  TransferSettings *pTVar2;
  DestinationFolder *pDVar3;
  
  *(undefined1 *)((int)&self->field_0x1698 + 6) = 1;
  hWnd = GetDlgItem(*(HWND *)((int)&self->field_0x30 + 4),0x417);
  uVar1 = SendMessageW(hWnd,0x147,0,0);
  if ((-1 < (int)uVar1) && ((int)uVar1 < *(int *)((int)&self->field_0x58 + 4))) {
    pTVar2 = GetCurrentTransferSettings(self);
    pDVar3 = ATL__CAtlArray_DestinationFolder_ATL_CElementTraits_DestinationFolder__operator_index((CAtlArray_DestinationFolder_ATL_CElementTraits_DestinationFolder *)
                        &self->field_0x58,uVar1);
    DestinationFolder_operator((DestinationFolder *)((int)&pTVar2->field_0x30 + 4),pDVar3);
  }
  return 0;
}

// ==========================================================================
// OnVideoDestinationSelChange
// Address: 10041e02   Size: 93 bytes
// Mangled: ?OnVideoDestinationSelChange@PhotoAcquireOptionsDialog@@QAEJGGPAUHWND__@@AAH@Z
// ==========================================================================
/* public: long __thiscall PhotoAcquireOptionsDialog_OnVideoDestinationSelChange(unsigned
   short,unsigned short,struct HWND__ *,int &) */

long __thiscall
PhotoAcquireOptionsDialog_OnVideoDestinationSelChange
          (PhotoAcquireOptionsDialog *self,ushort param_1,ushort param_2,HWND__ *param_3,
          int *param_4)

{
  HWND hWnd;
  uint uVar1;
  TransferSettings *pTVar2;
  DestinationFolder *pDVar3;
  
  *(undefined1 *)((int)&self->field_0x1698 + 6) = 1;
  hWnd = GetDlgItem(*(HWND *)((int)&self->field_0x30 + 4),0x419);
  uVar1 = SendMessageW(hWnd,0x147,0,0);
  if ((-1 < (int)uVar1) && ((int)uVar1 < *(int *)((int)&self->field_0x68 + 4))) {
    pTVar2 = GetCurrentTransferSettings(self);
    pDVar3 = ATL__CAtlArray_DestinationFolder_ATL_CElementTraits_DestinationFolder__operator_index((CAtlArray_DestinationFolder_ATL_CElementTraits_DestinationFolder *)
                        &self->field_0x68,uVar1);
    DestinationFolder_operator((DestinationFolder *)&pTVar2->field_0x248,pDVar3);
  }
  return 0;
}

// ==========================================================================
// OnSelectedDeviceCheckboxClick
// Address: 10041e65   Size: 200 bytes
// Mangled: ?OnSelectedDeviceCheckboxClick@PhotoAcquireOptionsDialog@@QAEJGGPAUHWND__@@AAH@Z
// ==========================================================================
/* public: long __thiscall PhotoAcquireOptionsDialog_OnSelectedDeviceCheckboxClick(unsigned
   short,unsigned short,struct HWND__ *,int &) */

long __thiscall
PhotoAcquireOptionsDialog_OnSelectedDeviceCheckboxClick
          (PhotoAcquireOptionsDialog *self,ushort param_1,ushort param_2,HWND__ *param_3,
          int *param_4)

{
  TransferSettings *pTVar1;
  UINT UVar2;
  uint uVar3;
  uint uVar4;
  char local_5;
  
  if (param_2 == 0x41b) {
    uVar3 = 1;
LAB_10041ee4:
    local_5 = '\0';
  }
  else {
    if (param_2 == 0x41c) {
      uVar3 = 0x20;
    }
    else {
      if (param_2 == 0x41f) {
        uVar3 = 2;
        goto LAB_10041ee4;
      }
      if (param_2 != 0x420) {
        if (param_2 == 0x448) {
          pTVar1 = GetCurrentTransferSettings(self);
          UVar2 = IsDlgButtonChecked(*(HWND *)((int)&self->field_0x30 + 4),0x448);
          *(char *)&pTVar1->field_0x28 = '\x01' - (UVar2 != 1);
          pTVar1 = GetCurrentTransferSettings(self);
          EnableNamingGroup(self,*(char *)&pTVar1->field_0x28 == '\0');
          return 0;
        }
        return 0;
      }
      uVar3 = 0x1000;
    }
    local_5 = '\x01';
  }
  *(undefined1 *)((int)&self->field_0x1698 + 6) = 1;
  pTVar1 = GetCurrentTransferSettings(self);
  uVar4 = *(uint *)((int)&pTVar1->field_0x8 + 4);
  UVar2 = IsDlgButtonChecked(*(HWND *)((int)&self->field_0x30 + 4),(uint)param_2);
  if ((char)('\x01' - (UVar2 != 1)) == local_5) {
    uVar4 = uVar4 | uVar3;
  }
  else {
    uVar4 = uVar4 & ~uVar3;
  }
  pTVar1 = GetCurrentTransferSettings(self);
  *(uint *)((int)&pTVar1->field_0x8 + 4) = uVar4;
  return 0;
}

// ==========================================================================
// ValidatePath
// Address: 10042047   Size: 338 bytes
// Mangled: ?ValidatePath@PhotoAcquireOptionsDialog@@AAE_NPBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: bool __thiscall PhotoAcquireOptionsDialog_ValidatePath(unsigned short const *) */

bool __thiscall__PhotoAcquireOptionsDialog_ValidatePath(PhotoAcquireOptionsDialog *self,ushort *param_1)

{
  PhotoAcquireOptionsDialog *pPVar1;
  bool bVar2;
  undefined1 *lpParameter;
  HANDLE hHandle;
  BOOL BVar3;
  TransferSettings *pTVar4;
  UINT UVar5;
  bool bVar6;
  ushort *in_stack_ffffffc8;
  bool *in_stack_ffffffcc;
  DWORD local_24;
  undefined1 *local_20;
  PhotoAcquireOptionsDialog *local_1c;
  LPCWSTR local_18;
  char local_11;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_8 = 0x10042053;
  local_1c = self;
  lpParameter = BasePrivate__New(0x854,true);
  bVar6 = false;
  if (lpParameter == (undefined1 *)0x0) {
    lpParameter = (undefined1 *)0x0;
  }
  else {
    *lpParameter = 0;
    *(undefined4 *)(lpParameter + 4) = 0;
    *(undefined4 *)(lpParameter + 0x838) = 0;
    local_20 = lpParameter;
    InitializeCriticalSection((LPCRITICAL_SECTION)(lpParameter + 0x83c));
    SupportedFileTypes_ExtensionCache_Clear((ExtensionCache *)(lpParameter + 8));
  }
  local_8 = 0;
  local_20 = lpParameter;
  hHandle = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,SupportedFileTypes__InitializeThreadProc,
                         lpParameter,0,&local_24);
  if (hHandle == (HANDLE)0x0) {
    GetResultFromKnownLastError();
  }
  else {
    local_18 = (LPCWSTR)WaitForSingleObject(hHandle,0xffffffff);
    if (local_18 == (LPCWSTR)0x0) {
      BVar3 = GetExitCodeThread(hHandle,(LPDWORD)&local_18);
      if (BVar3 == 0) goto LAB_100420d2;
    }
    else {
LAB_100420d2:
      GetResultFromKnownLastError();
    }
    CloseHandle(hHandle);
  }
  bVar2 = SupportedFileTypes_IsSystemFolderOrParent(in_stack_ffffffc8);
  if (!bVar2) {
    local_11 = '\0';
    SupportedFileTypes_IsDirectoryOrParentHiddenOrSystem(in_stack_ffffffc8,in_stack_ffffffcc);
    if (local_11 == '\0') {
      bVar2 = SupportedFileTypes_IsLibrarySupportedDriveType(in_stack_ffffffc8);
      pPVar1 = local_1c;
      if (bVar2) {
        pTVar4 = GetCurrentTransferSettings(local_1c);
        if ((*(byte *)&pTVar4->field_0x460 & 2) != 0) {
          Base_String_String((String *)&local_18,param_1);
          local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
          Base_Path_AddBackslash((Path *)&local_18);
          UVar5 = GetDriveTypeW(local_18);
          if (UVar5 == 4) {
            ErrorMessageBox(*(undefined4 *)((int)&pPVar1->field_0x30 + 4),0x4ad);
            ATL_CStringData_Release((CStringData *)(local_18 + -8));
            goto LAB_10042187;
          }
          ATL_CStringData_Release((CStringData *)(local_18 + -8));
        }
        local_20 = (undefined1 *)0x0;
        bVar6 = true;
        goto LAB_10042187;
      }
    }
  }
  ErrorMessageBox(*(undefined4 *)((int)&local_1c->field_0x30 + 4),0x4ac);
LAB_10042187:
  Base__Ptr_SupportedFileTypes__dtor_Ptr_SupportedFileTypes((Ptr_SupportedFileTypes *)&local_20);
  return bVar6;
}

// ==========================================================================
// OnBrowse
// Address: 1004219f   Size: 877 bytes
// Mangled: ?OnBrowse@PhotoAcquireOptionsDialog@@QAEJGGPAUHWND__@@AAH@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* public: long __thiscall PhotoAcquireOptionsDialog_OnBrowse(unsigned short,unsigned short,struct
   HWND__ *,int &) */

long __thiscall
PhotoAcquireOptionsDialog_OnBrowse
          (PhotoAcquireOptionsDialog *self,ushort param_1,ushort param_2,HWND__ *param_3,
          int *param_4)

{
  bool bVar1;
  HWND pHVar2;
  uint uVar3;
  DestinationFolder *pDVar4;
  LPITEMIDLIST pidl;
  BOOL BVar5;
  long lVar6;
  TransferSettings *pTVar7;
  CAtlArray_DestinationFolder_ATL_CElementTraits_DestinationFolder *this_00;
  BSTR bstrString;
  int nIDDlgItem;
  ushort *in_stack_fffff75c;
  DestinationFolder *in_stack_fffff760;
  _browseinfoW local_884;
  LPCWSTR local_864;
  BSTR local_860;
  DestinationFolder local_85c [33];
  DestinationFolder local_644 [33];
  WCHAR local_42c [260];
  WCHAR local_224;
  undefined1 local_222 [538];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x884;
  local_8 = 0x100421ae;
  Base_String_String((String *)&local_864);
  local_8 = 0;
  if (param_2 == 0x41a) {
    Base_String_String((String *)&local_860);
    GhidraSub(&(local_8), 0, 1) = 2;
    ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)&local_860,0x51d);
    GhidraSub(&(local_8), 0, 1) = 3;
  }
  else if (*(int *)&self->field_0x16b8 == 0) {
    Base_String_String((String *)&local_860);
    GhidraSub(&(local_8), 0, 1) = 6;
    ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)&local_860,0x81);
    GhidraSub(&(local_8), 0, 1) = 7;
  }
  else {
    Base_String_String((String *)&local_860);
    GhidraSub(&(local_8), 0, 1) = 4;
    ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)&local_860,0x51c);
    GhidraSub(&(local_8), 0, 1) = 5;
  }
  ATL__CSimpleStringT_unsigned_short_0__operator_assign((CSimpleStringT_unsigned_short_0 *)&local_864,
             (CSimpleStringT_unsigned_short_0 *)&local_860);
  ATL_CStringData_Release((CStringData *)(local_860 + -8));
  local_224 = L'\0';
  memset(local_222,0,0x206);
  local_884.hwndOwner = *(HWND *)((int)&self->field_0x30 + 4);
  local_884.pszDisplayName = &local_224;
  bstrString = (BSTR)0x0;
  local_884.lParam = 0;
  local_884.iImage = 0;
  local_884.pidlRoot = (LPCITEMIDLIST)0x0;
  local_884.lpszTitle = local_864;
  local_884.ulFlags = 0x71;
  local_884.lpfn = BrowseCallbackProc;
  local_860 = (BSTR)0x0;
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),8);
  if (param_2 == 0x41a) {
    pHVar2 = GetDlgItem(local_884.hwndOwner,0x419);
    uVar3 = SendMessageW(pHVar2,0x147,0,0);
    if ((-1 < (int)uVar3) && ((int)uVar3 < *(int *)((int)&self->field_0x68 + 4))) {
      this_00 = (CAtlArray_DestinationFolder_ATL_CElementTraits_DestinationFolder *)
                &self->field_0x68;
LAB_1004231d:
      pDVar4 = ATL__CAtlArray_DestinationFolder_ATL_CElementTraits_DestinationFolder__operator_index(this_00,uVar3);
      DestinationFolder_GetPath(pDVar4,(ushort **)&local_860);
      local_884.lParam = (LPARAM)local_860;
      bstrString = local_860;
    }
  }
  else {
    pHVar2 = GetDlgItem(local_884.hwndOwner,0x417);
    uVar3 = SendMessageW(pHVar2,0x147,0,0);
    if ((-1 < (int)uVar3) && ((int)uVar3 < *(int *)((int)&self->field_0x58 + 4))) {
      this_00 = (CAtlArray_DestinationFolder_ATL_CElementTraits_DestinationFolder *)
                &self->field_0x58;
      goto LAB_1004231d;
    }
  }
  pidl = SHBrowseForFolderW(&local_884);
  GhidraSub(&(local_8), 0, 1) = 9;
  if (pidl != (LPITEMIDLIST)0x0) {
    BVar5 = SHGetPathFromIDListW(pidl,local_42c);
    if (BVar5 != 0) {
      bVar1 = ValidatePath(self,(ushort *)local_42c);
      if (bVar1) {
        DestinationFolder_DestinationFolder(local_644);
        local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),10);
        lVar6 = DestinationFolder_CreateFromPath(in_stack_fffff75c,in_stack_fffff760);
        if (lVar6 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(lVar6);
        }
        if (param_2 == 0x41a) {
          pTVar7 = GetCurrentTransferSettings(self);
          pDVar4 = (DestinationFolder *)&pTVar7->field_0x248;
        }
        else {
          pTVar7 = GetCurrentTransferSettings(self);
          pDVar4 = (DestinationFolder *)((int)&pTVar7->field_0x30 + 4);
        }
        DestinationFolder_operator(pDVar4,local_644);
        *(undefined1 *)((int)&self->field_0x1698 + 6) = 1;
        if (param_2 == 0x41a) {
          DestinationFolderList_AddOrBubbleUp((DestinationFolderList *)&self->field_0x68,local_644)
          ;
          pHVar2 = GetDlgItem(*(HWND *)((int)&self->field_0x30 + 4),0x419);
          DestinationFolderList_PopulateComboBoxEx
                    ((DestinationFolderList *)&self->field_0x68,pHVar2);
          pTVar7 = GetCurrentTransferSettings(self);
          DestinationFolder_DestinationFolder(local_85c,(DestinationFolder *)&pTVar7->field_0x248);
          GhidraSub(&(local_8), 0, 1) = 0xb;
          local_860 = (BSTR)DestinationFolderList_Find
                                      ((DestinationFolderList *)&self->field_0x68,local_85c);
          if ((int)local_860 < 0) goto LAB_100424e6;
          nIDDlgItem = 0x419;
        }
        else {
          DestinationFolderList_AddOrBubbleUp((DestinationFolderList *)&self->field_0x58,local_644)
          ;
          pHVar2 = GetDlgItem(*(HWND *)((int)&self->field_0x30 + 4),0x417);
          DestinationFolderList_PopulateComboBoxEx
                    ((DestinationFolderList *)&self->field_0x58,pHVar2);
          pTVar7 = GetCurrentTransferSettings(self);
          DestinationFolder_DestinationFolder
                    (local_85c,(DestinationFolder *)((int)&pTVar7->field_0x30 + 4));
          GhidraSub(&(local_8), 0, 1) = 0xc;
          local_860 = (BSTR)DestinationFolderList_Find
                                      ((DestinationFolderList *)&self->field_0x58,local_85c);
          if ((int)local_860 < 0) goto LAB_100424e6;
          nIDDlgItem = 0x417;
        }
        pHVar2 = GetDlgItem(*(HWND *)((int)&self->field_0x30 + 4),nIDDlgItem);
        SendMessageW(pHVar2,0x14e,(WPARAM)local_860,0);
      }
      else {
        PostMessageW(*(HWND *)((int)&self->field_0x30 + 4),0x111,0x418,0);
      }
    }
  }
LAB_100424e6:
  CoTaskMemFree(pidl);
  SysFreeString(bstrString);
  ATL_CStringData_Release((CStringData *)(local_864 + -8));
  lVar6 = __EH_epilog3_catch_GS();
  return lVar6;
}

// ==========================================================================
// GetTemplateFromUniqueId
// Address: 10042524   Size: 60 bytes
// Mangled: ?GetTemplateFromUniqueId@PhotoAcquireOptionsDialog@@AAEPBGKKPBUFileAndFolderTemplateNameData@@I@Z
// ==========================================================================
/* private: unsigned short const * __thiscall
   PhotoAcquireOptionsDialog_GetTemplateFromUniqueId(unsigned long,unsigned long,struct
   FileAndFolderTemplateNameData const *,unsigned int) */

ushort * __thiscall
PhotoAcquireOptionsDialog_GetTemplateFromUniqueId
          (PhotoAcquireOptionsDialog *self,ulong param_1,ulong param_2,
          FileAndFolderTemplateNameData *param_3,uint param_4)

{
  uint uVar1;
  FileAndFolderTemplateNameData *pFVar2;
  
  uVar1 = 0;
  if (param_4 != 0) {
    pFVar2 = param_3 + 8;
    do {
      if ((*(uint *)(pFVar2 + -4) == param_1) && ((*(uint *)pFVar2 & param_2) != 0)) {
        return *(ushort **)(param_3 + uVar1 * 0x14);
      }
      uVar1 = uVar1 + 1;
      pFVar2 = pFVar2 + 0x14;
    } while (uVar1 < param_4);
  }
  return (ushort *)0x0;
}

// ==========================================================================
// GetCurSelFileOrFolderData
// Address: 10042566   Size: 100 bytes
// Mangled: ?GetCurSelFileOrFolderData@PhotoAcquireOptionsDialog@@AAEPAUFileAndFolderTemplateNameData@@PAUHWND__@@@Z
// ==========================================================================
/* private: struct FileAndFolderTemplateNameData * __thiscall
   PhotoAcquireOptionsDialog_GetCurSelFileOrFolderData(struct HWND__ *) */

FileAndFolderTemplateNameData * __thiscall
PhotoAcquireOptionsDialog_GetCurSelFileOrFolderData
          (PhotoAcquireOptionsDialog *self,HWND__ *param_1)

{
  LRESULT LVar1;
  undefined4 local_28;
  LRESULT local_24;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  FileAndFolderTemplateNameData *local_8;
  
  local_24 = SendMessageW(param_1,0x147,0,0);
  if (-1 < local_24) {
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    local_8 = (FileAndFolderTemplateNameData *)0x0;
    local_28 = 0x20;
    LVar1 = SendMessageW(param_1,0x40d,0,(LPARAM)&local_28);
    if ((LVar1 != -1) && (local_8 != (FileAndFolderTemplateNameData *)0x0)) {
      return local_8;
    }
  }
  return (FileAndFolderTemplateNameData *)0x0;
}

// ==========================================================================
// UpdateFolderNameSample
// Address: 100425d0   Size: 466 bytes
// Mangled: ?UpdateFolderNameSample@PhotoAcquireOptionsDialog@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* private: void __thiscall PhotoAcquireOptionsDialog_UpdateFolderNameSample(void) */

void __thiscall PhotoAcquireOptionsDialog_UpdateFolderNameSample(PhotoAcquireOptionsDialog *self)

{
  undefined4 *puVar1;
  uint uVar2;
  HWND pHVar3;
  FileAndFolderTemplateNameData *pFVar4;
  FileAndFolderTemplateNameData *pFVar5;
  CSimpleStringT_unsigned_short_0 *pCVar6;
  TransferSettings *pTVar7;
  wchar_t *pwVar8;
  PhotoAcquireOptionsDialog *this_00;
  PhotoAcquireOptionsDialog *this_01;
  LPARAM lParam;
  WPARAM wParam;
  tagRECT *in_stack_ffffff7c;
  ushort *in_stack_ffffff80;
  int local_5c;
  int local_58;
  CStringT_unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
  *local_54;
  ushort *local_50;
  LPCWSTR local_4c [17];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 100;
  local_8 = 0x100425dc;
  puVar1 = (undefined4 *)((int)&self->field_0x30 + 4);
  pHVar3 = GetDlgItem((HWND)*puVar1,0x455);
  if (pHVar3 != (HWND)0x0) {
    Base_String_String((String *)local_4c);
    local_8 = 0;
    pHVar3 = GetDlgItem((HWND)*puVar1,0x452);
    pFVar4 = GetCurSelFileOrFolderData(this_00,pHVar3);
    if (pFVar4 != (FileAndFolderTemplateNameData *)0x0) {
      pHVar3 = GetDlgItem((HWND)*puVar1,0x451);
      pFVar5 = GetCurSelFileOrFolderData(this_01,pHVar3);
      if (pFVar5 != (FileAndFolderTemplateNameData *)0x0) {
        GhidraSub(&(local_8), 0, 1) = 1;
        if (*(int *)(pFVar5 + 0x10) != 0) {
          local_54 = (CStringT_unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                      *)Base_String_String((String *)&local_5c,(ushort *)L"\\");
          uVar2 = *(uint *)(pFVar5 + 0x10);
          Base_String_String((String *)&local_50);
          GhidraSub(&(local_8), 0, 1) = 3;
          ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                       *)&local_50,uVar2);
          GhidraSub(&(local_8), 0, 1) = 4;
          pCVar6 = (CSimpleStringT_unsigned_short_0 *)
                   ATL_operator(local_54,(CStringT_unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                                            *)in_stack_ffffff7c);
          GhidraSub(&(local_8), 0, 1) = 5;
          ATL__CSimpleStringT_unsigned_short_0__operator_assign((CSimpleStringT_unsigned_short_0 *)local_4c,pCVar6);
          ATL_CStringData_Release((CStringData *)(local_58 + -0x10));
          ATL_CStringData_Release((CStringData *)(local_50 + -8));
          ATL_CStringData_Release((CStringData *)(local_5c + -0x10));
        }
        uVar2 = *(uint *)(pFVar4 + 0x10);
        Base_String_String((String *)&local_50);
        GhidraSub(&(local_8), 0, 1) = 6;
        ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                     *)&local_50,uVar2);
        GhidraSub(&(local_8), 0, 1) = 7;
        ATL__CSimpleStringT_unsigned_short_0__Append
                  ((CSimpleStringT_unsigned_short_0 *)local_4c,local_50,*(int *)(local_50 + -6));
        local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
        ATL_CStringData_Release((CStringData *)(local_50 + -8));
        ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Replace((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)local_4c,(ushort *)L"{DATE_TAKEN_1}",*(ushort **)&self->field_0x16a0);
        ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Replace((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)local_4c,(ushort *)L"{DATE_TAKEN_2}",*(ushort **)((int)&self->field_0x16a0 + 4));
        ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Replace((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)local_4c,(ushort *)L"{DATE_ACQUIRED}",*(ushort **)&self->field_0x16a8);
        pTVar7 = GetCurrentTransferSettings(self);
        pwVar8 = L".avi";
        if ((*(byte *)&pTVar7->field_0x460 & 2) == 0) {
          pwVar8 = L".jpg";
        }
        ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Replace((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)local_4c,(ushort *)L"{FILE_EXTENSION}",(ushort *)pwVar8);
      }
    }
    pHVar3 = GetDlgItem((HWND)*puVar1,0x455);
    SetWindowTextW(pHVar3,local_4c[0]);
    UIBase_FillToolInfo
              ((tagTOOLINFOW *)*puVar1,0x455,(HWND__ *)0x0,(uint)local_4c[0],in_stack_ffffff7c,
               in_stack_ffffff80);
    SendMessageW(*(HWND *)((int)&self->field_0x16b8 + 4),0x439,wParam,lParam);
    ATL_CStringData_Release((CStringData *)(local_4c[0] + -8));
  }
  __EH_epilog3_catch_GS();
  return;
}

// ==========================================================================
// OnFolderNameSelChange
// Address: 100427bd   Size: 68 bytes
// Mangled: ?OnFolderNameSelChange@PhotoAcquireOptionsDialog@@QAEJGGPAUHWND__@@AAH@Z
// ==========================================================================
/* public: long __thiscall PhotoAcquireOptionsDialog_OnFolderNameSelChange(unsigned short,unsigned
   short,struct HWND__ *,int &) */

long __thiscall
PhotoAcquireOptionsDialog_OnFolderNameSelChange
          (PhotoAcquireOptionsDialog *self,ushort param_1,ushort param_2,HWND__ *param_3,
          int *param_4)

{
  HWND pHVar1;
  FileAndFolderTemplateNameData *pFVar2;
  TransferSettings *pTVar3;
  PhotoAcquireOptionsDialog *this_00;
  
  *(undefined1 *)((int)&self->field_0x1698 + 6) = 1;
  pHVar1 = GetDlgItem(*(HWND *)((int)&self->field_0x30 + 4),0x451);
  pFVar2 = GetCurSelFileOrFolderData(this_00,pHVar1);
  if (pFVar2 != (FileAndFolderTemplateNameData *)0x0) {
    pTVar3 = GetCurrentTransferSettings(self);
    *(undefined4 *)((int)&pTVar3->field_0x28 + 4) = *(undefined4 *)(pFVar2 + 4);
  }
  UpdateFolderNameSample(self);
  return 0;
}

// ==========================================================================
// OnFileNameSelChange
// Address: 10042807   Size: 68 bytes
// Mangled: ?OnFileNameSelChange@PhotoAcquireOptionsDialog@@QAEJGGPAUHWND__@@AAH@Z
// ==========================================================================
/* public: long __thiscall PhotoAcquireOptionsDialog_OnFileNameSelChange(unsigned short,unsigned
   short,struct HWND__ *,int &) */

long __thiscall
PhotoAcquireOptionsDialog_OnFileNameSelChange
          (PhotoAcquireOptionsDialog *self,ushort param_1,ushort param_2,HWND__ *param_3,
          int *param_4)

{
  HWND pHVar1;
  FileAndFolderTemplateNameData *pFVar2;
  TransferSettings *pTVar3;
  PhotoAcquireOptionsDialog *this_00;
  
  *(undefined1 *)((int)&self->field_0x1698 + 6) = 1;
  pHVar1 = GetDlgItem(*(HWND *)((int)&self->field_0x30 + 4),0x452);
  pFVar2 = GetCurSelFileOrFolderData(this_00,pHVar1);
  if (pFVar2 != (FileAndFolderTemplateNameData *)0x0) {
    pTVar3 = GetCurrentTransferSettings(self);
    *(undefined4 *)&pTVar3->field_0x30 = *(undefined4 *)(pFVar2 + 4);
  }
  UpdateFolderNameSample(self);
  return 0;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__SetAcquisitionFlagsEx
// Address: 10042860   Size: 47 bytes
// Mangled: ?SetAcquisitionFlagsEx@PhotoAcquireOptionsDialog@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireOptionsDialog_SetAcquisitionFlagsEx(unsigned long) */

long PhotoAcquireOptionsDialog_SetAcquisitionFlagsEx(PhotoAcquireOptionsDialog *self,ulong param_2)

{
  long lVar1;
  
  if ((param_2 & 0xfffffffe) == 0) {
    *(ulong *)((int)&self->field_0x16a8 + 4) = param_2;
    *(ulong *)&self->field_0x16b0 = param_2 & 1;
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__GetAcquisitionFlagsEx
// Address: 100428a0   Size: 36 bytes
// Mangled: ?GetAcquisitionFlagsEx@PhotoAcquireOptionsDialog@@UAGJPAK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireOptionsDialog_GetAcquisitionFlagsEx(unsigned long *)
    */

long PhotoAcquireOptionsDialog_GetAcquisitionFlagsEx
               (PhotoAcquireOptionsDialog *self,ulong *param_2)

{
  long lVar1;
  
  if (param_2 == (ulong *)0x0) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    *param_2 = *(ulong *)((int)&self->field_0x16a8 + 4);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_12
// Address: 10043320   Size: 8 bytes
// Mangled: ??_EPhotoAcquireOptionsDialog@@WM@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall PhotoAcquireOptionsDialog__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_12 (unsigned int) */

void * __thiscall
PhotoAcquireOptionsDialog___vector_deleting_destructor__adjustor_12__
          (PhotoAcquireOptionsDialog *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((PhotoAcquireOptionsDialog *)((int)&self[-1].field_0x16b0 + 4),param_1);
  return pvVar1;
}

// ==========================================================================
// PhotoAcquireOptionsDialog__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_48
// Address: 10043350   Size: 8 bytes
// Mangled: ??_EPhotoAcquireOptionsDialog@@WDA@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall PhotoAcquireOptionsDialog__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_48 (unsigned int) */

void * __thiscall
PhotoAcquireOptionsDialog___vector_deleting_destructor__adjustor_48__
          (PhotoAcquireOptionsDialog *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((PhotoAcquireOptionsDialog *)(self[-1].pad_0x80 + 0x1610),param_1);
  return pvVar1;
}

