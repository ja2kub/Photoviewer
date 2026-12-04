// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerDialog
#include "../compat.h"

// ==========================================================================
// OnFinalMessage
// Address: 10045250   Size: 63 bytes
// Mangled: ?OnFinalMessage@PhotoPickerDialog@@UAEXPAUHWND__@@@Z
// ==========================================================================
/* public: virtual void __thiscall PhotoPickerDialog_OnFinalMessage(struct HWND__ *) */

void __thiscall PhotoPickerDialog_OnFinalMessage(PhotoPickerDialog *self,HWND__ *param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  uint *puVar3;
  int iVar4;
  ItemData *pIVar5;
  uint unaff_ESI;
  
  puVar1 = &self->field_0x28;
  puVar3 = (uint *)(self->pad_0x18 + 4);
  if (puVar1 == (undefined8 *)0x0) {
    puVar3 = (uint *)&DAT_00000054;
  }
  *puVar3 = *puVar3 | 0x80000000;
  iVar4 = 1;
  LOCK();
  if (*(int *)puVar1 == 1) {
    *(undefined4 *)puVar1 = 0;
  }
  else {
    iVar4 = *(int *)puVar1;
  }
  UNLOCK();
  if (iVar4 != 0) {
    pIVar5 = (ItemData *)(-(uint)(puVar1 != (undefined8 *)0x0) & (uint)&self[-1].field_0x1d90);
    pcVar2 = *(code **)(*(int *)pIVar5 + 8);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar5,unaff_ESI);
    (*pcVar2)();
  }
  return;
}

// ==========================================================================
// ProcessWindowMessage
// Address: 100452a0   Size: 787 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerDialog@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual int __thiscall PhotoPickerDialog_ProcessWindowMessage(struct HWND__ *,unsigned
   int,unsigned int,long,long &,unsigned long) */

int __thiscall
PhotoPickerDialog_ProcessWindowMessage
          (PhotoPickerDialog *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  ItemData *pIVar1;
  code *pcVar2;
  bool bVar3;
  short sVar4;
  int *piVar5;
  long lVar6;
  int iVar7;
  BOOL BVar8;
  UINT UVar9;
  uint uVar10;
  int iVar11;
  int *extraout_ECX;
  int *this_00;
  undefined8 *puVar12;
  ushort uVar13;
  int *in_stack_ffffffc8;
  ushort uVar14;
  int *in_stack_ffffffcc;
  HWND__ *in_stack_ffffffd0;
  int *in_stack_ffffffd4;
  HWND__ *in_stack_ffffffd8;
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x100452ac;
  local_14[0] = 1;
  if (param_6 != 0) {
    return 0;
  }
  this_00 = (int *)&self->field_0x28;
  if (param_2 == 1) {
    if (this_00 == (int *)0x0) {
      in_stack_ffffffd4 = (int *)&DAT_0000005c;
      piVar5 = (int *)&DAT_0000005c;
    }
    else {
      piVar5 = (int *)(self->pad_0x18 + 0xc);
    }
    if (*piVar5 != 0) {
      in_stack_ffffffd4 = (int *)*piVar5;
      in_stack_ffffffd0 = (HWND__ *)0x100452e1;
      Base__SuspendDestructionForWindow_PhotoPickerDialog__EnsureReferenceCountIncremented
                ((SuspendDestructionForWindow_PhotoPickerDialog *)this_00,(ulong)in_stack_ffffffd4)
      ;
      this_00 = extraout_ECX;
    }
    *param_5 = 0;
LAB_100452ea:
    puVar12 = &self[-1].field_0x1d90;
    if (param_2 == 0x10) {
      local_14[0] = 1;
      lVar6 = OnClose((PhotoPickerDialog *)puVar12,(uint)in_stack_ffffffc8,(uint)in_stack_ffffffcc,
                      (long)in_stack_ffffffd0,in_stack_ffffffd4);
      this_00 = in_stack_ffffffc8;
      goto LAB_100453c9;
    }
    if (param_2 == 5) {
      local_14[0] = 1;
      lVar6 = OnSize((PhotoPickerDialog *)puVar12,(uint)in_stack_ffffffc8,(uint)in_stack_ffffffcc,
                     (long)in_stack_ffffffd0,in_stack_ffffffd4);
      this_00 = in_stack_ffffffc8;
      goto LAB_100453c9;
    }
    if (param_2 == 0x24) {
      if ((param_4 != 0) && (*(char *)((int)&self->field_0x1d68 + 2) != '\0')) {
        iVar11 = *(int *)((int)&self->field_0x1d48 + 4);
        *(undefined4 *)(param_4 + 0x1c) = 400;
        iVar7 = 0;
        if (-1 < iVar11) {
          iVar7 = iVar11;
        }
        *(int *)(param_4 + 0x18) = iVar7;
      }
      *param_5 = 0;
      return 1;
    }
    if ((param_2 == 0x15) || (param_2 == 0x31a)) {
      local_14[0] = 1;
      in_stack_ffffffd4 = local_14;
      lVar6 = OnColorChange((PhotoPickerDialog *)puVar12,(uint)in_stack_ffffffc8,
                            (uint)in_stack_ffffffcc,(long)in_stack_ffffffd0,in_stack_ffffffd4);
      this_00 = in_stack_ffffffc8;
      goto LAB_100453c9;
    }
    if (param_2 == 0x901) {
      local_14[0] = 1;
      lVar6 = OnShowSettings((PhotoPickerDialog *)puVar12,(uint)in_stack_ffffffc8,
                             (uint)in_stack_ffffffcc,(long)in_stack_ffffffd0,in_stack_ffffffd4);
      this_00 = in_stack_ffffffc8;
      goto LAB_100453c9;
    }
    if (param_2 == 0x902) {
      local_14[0] = 1;
      in_stack_ffffffcc = this_00;
      in_stack_ffffffd0 = (HWND__ *)param_4;
      in_stack_ffffffd4 = this_00;
      lVar6 = OnAllowCustomSelect((PhotoPickerDialog *)puVar12,(uint)this_00,(uint)this_00,param_4,
                                  this_00);
      goto LAB_100453c9;
    }
    if (param_2 != 0x903) goto LAB_100453d1;
    local_14[0] = 1;
    local_8 = 0;
    pIVar1 = *(ItemData **)&self->field_0x38;
    pcVar2 = *(code **)(*(int *)pIVar1 + 0x60);
    bVar3 = PhotoPickerHelpers_IsWindowVisibleBitSet(in_stack_ffffffd8);
    if (bVar3) {
      UVar9 = IsDlgButtonChecked(*(HWND *)&self->field_0x68,0x42e);
      uVar10 = (uint)(UVar9 == 1);
    }
    else {
      uVar10 = 0;
    }
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,uVar10);
    (*pcVar2)();
    *param_5 = 0;
  }
  else {
    this_00 = (int *)0x110;
    if (param_2 != 0x110) goto LAB_100452ea;
    in_stack_ffffffd4 = local_14;
    this_00 = (int *)0x110;
    in_stack_ffffffcc = (int *)param_3;
    in_stack_ffffffd0 = (HWND__ *)param_4;
    lVar6 = OnInitDialog((PhotoPickerDialog *)&self[-1].field_0x1d90,0x110,param_3,param_4,
                         in_stack_ffffffd4);
LAB_100453c9:
    *param_5 = lVar6;
    in_stack_ffffffc8 = this_00;
    if (local_14[0] != 0) {
      return 1;
    }
LAB_100453d1:
    puVar12 = &self[-1].field_0x1d90;
    if (param_2 == 0x904) {
      local_14[0] = 1;
      BVar8 = IsWindowVisible(*(HWND *)(self->pad_0x1c98 + 0x34));
      if (BVar8 != 0) {
        BVar8 = IsWindowEnabled(*(HWND *)(self->pad_0x1c98 + 0x34));
        if (-(uint)(param_4 != 0) != -(uint)(BVar8 != 0)) {
          EnableWindow(*(HWND *)(self->pad_0x1c98 + 0x34),(uint)(param_4 != 0));
        }
      }
    }
    else {
      if (param_2 == 0x111) {
        sVar4 = (short)param_3;
        uVar13 = (ushort)in_stack_ffffffc8;
        uVar14 = (ushort)in_stack_ffffffcc;
        if (sVar4 == 0x45d) {
          local_14[0] = 1;
          lVar6 = OnBackButton((PhotoPickerDialog *)puVar12,uVar13,uVar14,in_stack_ffffffd0,
                               in_stack_ffffffd4);
        }
        else if ((sVar4 == 2) || (sVar4 == 0x45e)) {
          local_14[0] = 1;
          lVar6 = OnCancelButton((PhotoPickerDialog *)puVar12,uVar13,uVar14,in_stack_ffffffd0,
                                 (int *)0x2);
        }
        else {
          if ((sVar4 != 1) && (sVar4 != 0x45f)) goto LAB_10045497;
          local_14[0] = 1;
          lVar6 = OnActionButton((PhotoPickerDialog *)puVar12,uVar13,uVar14,in_stack_ffffffd0,
                                 (int *)0x2);
        }
        *param_5 = lVar6;
        goto joined_r0x1004542e;
      }
      if ((param_2 != 0x4e) || (*(int *)(param_4 + 4) != 0x45c)) goto LAB_10045497;
      if (*(int *)(param_4 + 8) == -2) {
        local_14[0] = 1;
        PostMessageW(*(HWND *)(self->pad_0x0 + 4),0x901,0,0);
        *param_5 = 0;
        if (local_14[0] != 0) {
          return 1;
        }
      }
      if ((*(int *)(param_4 + 4) != 0x45c) || (*(int *)(param_4 + 8) != -4)) goto LAB_10045497;
      local_14[0] = 1;
      PostMessageW(*(HWND *)(self->pad_0x0 + 4),0x901,0,0);
    }
    *param_5 = 0;
  }
joined_r0x1004542e:
  if (local_14[0] != 0) {
    return 1;
  }
LAB_10045497:
  iVar11 = PhotoAcquireFakeTaskDialog_PhotoAcquireMessageBoxDialog_ProcessWindowMessage
                     ((PhotoAcquireFakeTaskDialog_PhotoAcquireMessageBoxDialog *)self,param_1,
                      param_2,param_3,param_4,param_5,0);
  return (uint)(iVar11 != 0);
}

// ==========================================================================
// PhotoPickerDialog
// Address: 100455be   Size: 512 bytes
// Mangled: ??0PhotoPickerDialog@@QAE@XZ
// ==========================================================================
/* public: __thiscall PhotoPickerDialog_PhotoPickerDialog(void) */

PhotoPickerDialog * __thiscall PhotoPickerDialog_PhotoPickerDialog(PhotoPickerDialog *self)

{
  PhotoAcquireFakeTaskDialogMessageMap *this_00;
  code *pcVar1;
  FontStyle extraout_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = 1;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  GdiplusStartup(&self->field_0x58,&local_14,0);
  this_00 = (PhotoAcquireFakeTaskDialogMessageMap *)((int)&self->field_0x10 + 4);
  PhotoAcquireFakeTaskDialogMessageMap_PhotoAcquireFakeTaskDialogMessageMap(this_00);
  *(undefined4 *)((int)&self->field_0x38 + 4) = 0;
  *(undefined4 *)(self->pad_0x40 + 0xc) = 0;
  *(undefined4 *)&self->field_0x50 = 0;
  *(undefined4 *)((int)&self->field_0x50 + 4) = 0;
  this_00->vftable =
       (PhotoAcquireFakeTaskDialogMessageMap_vtbl *)
       &_vftable_;
  *(undefined ***)&self->field_0x38 =
       &_vftable_;
  *(undefined4 *)((int)&self->field_0x58 + 4) = 0;
  *(undefined4 *)&self->field_0x60 = 0;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_IPhotoPickerDialog__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_IPhotoPickerDialogAbortCallback__;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_IPhotoPickerDialogEnumerationCallback__;
  *(undefined ***)((int)&self->field_0x8 + 4) = &_vftable_;
  *(undefined ***)&self->field_0x10 = &GhidraVftable_vftable_for_IPhotoPickerDialogCopyCallback__;
  this_00->vftable = (PhotoAcquireFakeTaskDialogMessageMap_vtbl *)0;
  *(undefined ***)&self->field_0x38 = &_vftable_;
  *(undefined4 *)((int)&self->field_0x60 + 4) = 0;
  *(undefined4 *)&self->field_0x68 = 0;
  *(undefined4 *)((int)&self->field_0x68 + 4) = 0;
  *(undefined4 *)&self->field_0x70 = 0;
  *(undefined4 *)((int)&self->field_0x70 + 4) = 0;
  PhotoPickerProgressWindow_PhotoPickerProgressWindow
            ((PhotoPickerProgressWindow *)&self->field_0x78);
  PhotoPickerSimpleSelectionWindow_PhotoPickerSimpleSelectionWindow
            ((PhotoPickerSimpleSelectionWindow *)&self->field_0x298);
  PhotoPickerCustomSelectionWindow_PhotoPickerCustomSelectionWindow
            ((PhotoPickerCustomSelectionWindow *)&self->field_0x5f8);
  UIControls_StaticTextEx_StaticTextEx((StaticTextEx *)(self->pad_0x1c78 + 0x14),extraout_ECX);
  pcVar1 = DefWindowProcW_exref;
  *(undefined4 *)&self->field_0x1cf8 = 0;
  *(undefined4 *)((int)&self->field_0x1cf8 + 4) = 0;
  *(undefined4 *)&self->field_0x1d00 = 0;
  *(undefined4 *)((int)&self->field_0x1d00 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x1d08 + 4) = 0;
  *(undefined4 *)(self->pad_0x1d10 + 0xc) = 0;
  *(undefined4 *)&self->field_0x1d20 = 0;
  *(undefined4 *)((int)&self->field_0x1d20 + 4) = 0;
  *(code **)&self->field_0x1d28 = pcVar1;
  *(undefined ***)&self->field_0x1d08 = &_vftable_;
  Base_String_String((String *)((int)&self->field_0x1d28 + 4));
  *(undefined1 *)&self->field_0x1d30 = 1;
  Base_String_String((String *)((int)&self->field_0x1d30 + 4));
  *(undefined4 *)((int)&self->field_0x1d70 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0x1d80 = 0xffffffff;
  *(undefined4 *)((int)&self->field_0x1d98 + 4) = 0xffffffff;
  *(undefined1 *)&self->field_0x1d38 = 0;
  *(undefined4 *)&self->field_0x1d78 = 0;
  *(undefined4 *)((int)&self->field_0x1d78 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x1d80 + 4) = 0;
  *(undefined4 *)&self->field_0x1d88 = 0;
  *(undefined4 *)((int)&self->field_0x1d88 + 4) = 0;
  *(undefined4 *)&self->field_0x1d90 = 0;
  *(undefined4 *)((int)&self->field_0x1d90 + 4) = 0;
  *(undefined4 *)&self->field_0x1d98 = 0;
  *(undefined2 *)&self->field_0x1da0 = 0;
  *(undefined1 *)((int)&self->field_0x1da0 + 2) = 0;
  *(undefined4 *)((int)&self->field_0x1da8 + 4) = 0;
  *(undefined1 *)&self->field_0x1db0 = 0;
  *(undefined4 *)((int)&self->field_0x1db0 + 4) = 0;
  *(undefined4 *)&self->field_0x1db8 = 0;
  *(undefined4 *)((int)&self->field_0x1db8 + 4) = 0;
  *(undefined4 *)&self->field_0x1dc0 = 0;
  *(undefined4 *)((int)&self->field_0x1dc0 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x1d38 + 4) = 0;
  *(undefined4 *)&self->field_0x1d40 = 0;
  *(undefined4 *)((int)&self->field_0x1d40 + 4) = 0;
  *(undefined4 *)&self->field_0x1d48 = 0;
  *(undefined4 *)((int)&self->field_0x1d48 + 4) = 0;
  *(undefined4 *)&self->field_0x1d50 = 0;
  *(undefined4 *)((int)&self->field_0x1da0 + 4) = 0;
  *(undefined4 *)&self->field_0x1da8 = 0;
  *(undefined4 *)((int)&self->field_0x1d50 + 4) = 0;
  *(undefined4 *)&self->field_0x1d58 = 0;
  *(undefined4 *)((int)&self->field_0x1d58 + 4) = 0;
  *(undefined4 *)&self->field_0x1d60 = 0;
  *(undefined4 *)((int)&self->field_0x1d60 + 4) = 0;
  *(undefined4 *)&self->field_0x1d68 = 0;
  *(undefined4 *)((int)&self->field_0x1d68 + 4) = 0;
  *(undefined4 *)&self->field_0x1d70 = 0;
  return self;
}

// ==========================================================================
// PhotoPickerDialog__GhidraQ_scalar_deleting_destructor
// Address: 100457c4   Size: 39 bytes
// Mangled: ??_GPhotoPickerDialog@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoPickerDialog__GhidraQ_scalar_deleting_destructor(unsigned int)
    */

void * __thiscall__PhotoPickerDialog___scalar_deleting_destructor_(PhotoPickerDialog *self,uint param_1)

{
  dtor_PhotoPickerDialog(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x1dc8);
  }
  return self;
}

// ==========================================================================
// PhotoPickerDialog__dtor_PhotoPickerDialog
// Address: 100457f1   Size: 221 bytes
// Mangled: ??1PhotoPickerDialog@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PhotoPickerDialog__dtor_PhotoPickerDialog(void) */

void __thiscall PhotoPickerDialog__dtor_PhotoPickerDialog(PhotoPickerDialog *self)

{
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_IPhotoPickerDialog__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_IPhotoPickerDialogAbortCallback__;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_IPhotoPickerDialogEnumerationCallback__;
  *(undefined ***)((int)&self->field_0x8 + 4) = &_vftable_;
  *(undefined ***)&self->field_0x10 = &GhidraVftable_vftable_for_IPhotoPickerDialogCopyCallback__;
  *(undefined ***)((int)&self->field_0x10 + 4) = &_vftable_;
  *(undefined ***)&self->field_0x38 = &_vftable_;
  PropVariantClear((PROPVARIANT *)&self->field_0x1db8);
  ATL_CStringData_Release((CStringData *)(*(int *)((int)&self->field_0x1d30 + 4) + -0x10));
  ATL_CStringData_Release((CStringData *)(*(int *)((int)&self->field_0x1d28 + 4) + -0x10));
  PhotoPickerNoEraseBkgndControlSubclass__dtor_PhotoPickerNoEraseBkgndControlSubclass
            ((PhotoPickerNoEraseBkgndControlSubclass *)&self->field_0x1d08);
  UIControls__StaticTextEx__dtor_StaticTextEx((StaticTextEx *)(self->pad_0x1c78 + 0x14));
  PhotoPickerCustomSelectionWindow__dtor_PhotoPickerCustomSelectionWindow
            ((PhotoPickerCustomSelectionWindow *)&self->field_0x5f8);
  PhotoPickerSimpleSelectionWindow__dtor_PhotoPickerSimpleSelectionWindow
            ((PhotoPickerSimpleSelectionWindow *)&self->field_0x298);
  PhotoPickerProgressWindow__dtor_PhotoPickerProgressWindow
            ((PhotoPickerProgressWindow *)&self->field_0x78);
  Base__Ptr_PhotoPickerThumbCache__dtor_Ptr_PhotoPickerThumbCache
            ((Ptr_PhotoPickerThumbCache *)((int)&self->field_0x70 + 4));
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)&self->field_0x70);
  if (*(int *)((int)&self->field_0x68 + 4) != 0) {
    DeleteObject(*(HGDIOBJ *)((int)&self->field_0x68 + 4));
    *(undefined4 *)((int)&self->field_0x68 + 4) = 0;
  }
  if (*(int *)&self->field_0x68 != 0) {
    DeleteObject(*(HGDIOBJ *)&self->field_0x68);
    *(undefined4 *)&self->field_0x68 = 0;
  }
  PhotoAcquireFakeTaskDialog_PhotoAcquireMessageBoxDialog__dtor_PhotoAcquireFakeTaskDialog_PhotoAcquireMessageBoxDialog((PhotoAcquireFakeTaskDialog_PhotoAcquireMessageBoxDialog *)
             ((int)&self->field_0x10 + 4));
  GdiplusShutdown(*(undefined4 *)&self->field_0x58);
  return;
}

// ==========================================================================
// Initialize
// Address: 100458e0   Size: 167 bytes
// Mangled: ?Initialize@PhotoPickerDialog@@UAGJPAUIPhotoPickerClientCallback@@PBG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog_Initialize(struct IPhotoPickerClientCallback
   *,unsigned short const *) */

long PhotoPickerDialog_Initialize
               (PhotoPickerDialog *self,IPhotoPickerClientCallback *param_2,ushort *param_3)

{
  PhotoPickerThumbCache *this_00;
  long lVar1;
  PhotoPickerThumbCache *pPVar2;
  IUnknown *unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == (IPhotoPickerClientCallback *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    if (*(IPhotoPickerClientCallback **)&self->field_0x70 != param_2) {
      ATL_AtlComPtrAssign
                ((IUnknown **)(___security_cookie ^ (int)register0x00000010 - 4U),unaff_EDI);
    }
    pPVar2 = BasePrivate__New(0xf0,true);
    if (pPVar2 == (PhotoPickerThumbCache *)0x0) {
      pPVar2 = (PhotoPickerThumbCache *)0x0;
    }
    else {
      pPVar2 = (PhotoPickerThumbCache *)
               PhotoPickerThumbCache_PhotoPickerThumbCache
                         (pPVar2,*(IPhotoPickerClientCallback **)&self->field_0x70);
    }
    this_00 = *(PhotoPickerThumbCache **)((int)&self->field_0x70 + 4);
    if (this_00 != pPVar2) {
      if (this_00 != (PhotoPickerThumbCache *)0x0) {
        PhotoPickerThumbCache__dtor_PhotoPickerThumbCache(this_00);
        operator_delete(this_00,0xf0);
      }
      *(PhotoPickerThumbCache **)((int)&self->field_0x70 + 4) = pPVar2;
    }
    *(ushort **)((int)&self->field_0x1da8 + 4) = param_3;
    lVar1 = 0;
  }
  ExceptionList = local_10;
  return lVar1;
}

// ==========================================================================
// DoModal
// Address: 100459a0   Size: 175 bytes
// Mangled: ?DoModal@PhotoPickerDialog@@UAGJPAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog_DoModal(struct HWND__ *) */

long PhotoPickerDialog_DoModal(PhotoPickerDialog *self,HWND__ *param_2)

{
  BOOL BVar1;
  uint uVar2;
  int iVar3;
  CAtlWinModule *this_00;
  undefined4 extraout_ECX;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  BVar1 = IsWindow(*(HWND *)((int)&self->field_0x38 + 4));
  if (BVar1 == 0) {
    *(undefined1 *)&self->field_0x1db0 = 1;
    s_eGlobalStateAnimEnable = 1;
    DAT_100a4b40 = 0;
    iVar3 = ATL_CWndProcThunk_Init
                      ((CWndProcThunk *)self->pad_0x40,(_func_long_HWND___ptr_uint_uint_long *)0x0,
                       (void *)0x0);
    if (iVar3 == 0) {
      SetLastError(0xe);
      iVar3 = -1;
    }
    else {
      ATL_CAtlWinModule_AddCreateWndData
                (this_00,(_AtlCreateWndData *)self->pad_0x40,&self->field_0x38);
      iVar3 = _IsolationAwareDialogBoxParamW_20(DAT_100a509c,(LPCWSTR)0x45b,param_2,extraout_ECX,0);
    }
    uVar2 = -(uint)(iVar3 != 1) & 0x80004004;
  }
  else {
    uVar2 = 0x8000ffff;
  }
  ExceptionList = local_10;
  return uVar2;
}

// ==========================================================================
// PhotoPickerDialog__CreateModeless
// Address: 10045a60   Size: 165 bytes
// Mangled: ?CreateModeless@PhotoPickerDialog@@UAGJPAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog_CreateModeless(struct HWND__ *) */

long PhotoPickerDialog_CreateModeless(HWND__ *param_1)

{
  BOOL BVar1;
  long lVar2;
  int iVar3;
  HWND pHVar4;
  CAtlWinModule *self;
  HWND in_stack_00000008;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_100906e2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  BVar1 = IsWindow((HWND)param_1[0xf].unused);
  if (BVar1 != 0) {
    lVar2 = FUN_10045b1d();
    return lVar2;
  }
  s_eGlobalStateAnimEnable = 1;
  *(undefined1 *)&param_1[0x76c].unused = 0;
  DAT_100a4b40 = 0;
  local_8 = 0;
  iVar3 = ATL_CWndProcThunk_Init
                    ((CWndProcThunk *)(param_1 + 0x10),(_func_long_HWND___ptr_uint_uint_long *)0x0,
                     (void *)0x0);
  if (iVar3 == 0) {
    SetLastError(0xe);
  }
  else {
    ATL_CAtlWinModule_AddCreateWndData(self,(_AtlCreateWndData *)(param_1 + 0x10),param_1 + 0xe);
    pHVar4 = _IsolationAwareCreateDialogParamW_20(DAT_100a509c,(LPCWSTR)0x45b,in_stack_00000008);
    if (pHVar4 != (HWND)0x0) goto LAB_10045b01;
  }
  Base__ThrowLastError();
LAB_10045b01:
  lVar2 = FUN_10045b1d();
  return lVar2;
}

// ==========================================================================
// PhotoPickerDialog__ShowModeless
// Address: 10045b40   Size: 57 bytes
// Mangled: ?ShowModeless@PhotoPickerDialog@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog_ShowModeless(int) */

long PhotoPickerDialog_ShowModeless(PhotoPickerDialog *self,int param_2)

{
  BOOL BVar1;
  long lVar2;
  
  BVar1 = IsWindow(*(HWND *)((int)&self->field_0x38 + 4));
  if ((BVar1 == 0) || (*(char *)&self->field_0x1db0 != '\0')) {
    lVar2 = -0x7fff0001;
  }
  else {
    ShowWindow(*(HWND *)((int)&self->field_0x38 + 4),param_2);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerDialog__GetModelessWorkRect
// Address: 10045b80   Size: 141 bytes
// Mangled: ?GetModelessWorkRect@PhotoPickerDialog@@UAGJPAUtagRECT@@PAI@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog_GetModelessWorkRect(struct tagRECT *,unsigned
   int *) */

long PhotoPickerDialog_GetModelessWorkRect(PhotoPickerDialog *self,tagRECT *param_2,uint *param_3)

{
  BOOL BVar1;
  long lVar2;
  WINDOWPLACEMENT local_34;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  if (((param_2 != (tagRECT *)0x0) &&
      (BVar1 = IsWindow(*(HWND *)((int)&self->field_0x38 + 4)), BVar1 != 0)) &&
     (*(char *)&self->field_0x1db0 == '\0')) {
    local_34.length = 0x2c;
    BVar1 = GetWindowPlacement(*(HWND *)((int)&self->field_0x38 + 4),&local_34);
    if (BVar1 == 0) {
      GetLastError();
    }
    else {
      param_2->left = local_34.rcNormalPosition.left;
      param_2->top = local_34.rcNormalPosition.top;
      param_2->right = local_34.rcNormalPosition.right;
      param_2->bottom = local_34.rcNormalPosition.bottom;
      *param_3 = local_34.showCmd;
    }
  }
  lVar2 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return lVar2;
}

// ==========================================================================
// PhotoPickerDialog__CancelModeless
// Address: 10045c20   Size: 55 bytes
// Mangled: ?CancelModeless@PhotoPickerDialog@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog_CancelModeless(int) */

long PhotoPickerDialog_CancelModeless(PhotoPickerDialog *self,int param_2)

{
  BOOL BVar1;
  
  BVar1 = IsWindow(*(HWND *)((int)&self->field_0x38 + 4));
  if (BVar1 != 0) {
    if (*(char *)&self->field_0x1db0 != '\0') {
      return -0x7fff0001;
    }
    AttemptCancelWizard(self,param_2);
  }
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__IsDialogMessageModeless
// Address: 10045c60   Size: 78 bytes
// Mangled: ?IsDialogMessageModeless@PhotoPickerDialog@@UAGJPAUtagMSG@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog_IsDialogMessageModeless(struct tagMSG *) */

long PhotoPickerDialog_IsDialogMessageModeless(PhotoPickerDialog *self,tagMSG *param_2)

{
  uint uVar1;
  BOOL BVar2;
  
  if (param_2 == (tagMSG *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    BVar2 = IsWindow(*(HWND *)((int)&self->field_0x38 + 4));
    if (BVar2 == 0) {
      uVar1 = 1;
    }
    else if (*(char *)&self->field_0x1db0 == '\0') {
      BVar2 = IsDialogMessageW(*(HWND *)((int)&self->field_0x38 + 4),param_2);
      uVar1 = (uint)(BVar2 == 0);
    }
    else {
      uVar1 = 0x8000ffff;
    }
  }
  return uVar1;
}

// ==========================================================================
// GetWindowHandle
// Address: 10045cc0   Size: 33 bytes
// Mangled: ?GetWindowHandle@PhotoPickerDialog@@UAGJPAPAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog_GetWindowHandle(struct HWND__ * *) */

long PhotoPickerDialog_GetWindowHandle(PhotoPickerDialog *self,HWND__ **param_2)

{
  long lVar1;
  
  if (param_2 == (HWND__ **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = *(HWND__ **)((int)&self->field_0x38 + 4);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerDialog__OnClientAbort
// Address: 10045cf0   Size: 66 bytes
// Mangled: ?OnClientAbort@PhotoPickerDialog@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog_OnClientAbort(void) */

long PhotoPickerDialog_OnClientAbort(void)

{
  long lVar1;
  int in_stack_00000004;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10090705;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  EndWizard((PhotoPickerDialog *)(in_stack_00000004 + -4),2);
  lVar1 = FUN_10045d4a();
  return lVar1;
}

// ==========================================================================
// PhotoPickerDialog__OnItemEnumerationCompleted
// Address: 10045d70   Size: 109 bytes
// Mangled: ?OnItemEnumerationCompleted@PhotoPickerDialog@@UAGJI@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog_OnItemEnumerationCompleted(unsigned int) */

long PhotoPickerDialog_OnItemEnumerationCompleted(uint param_1)

{
  undefined4 *puVar1;
  long lVar2;
  ResourceStringFormat *in_ECX;
  uint in_stack_00000008;
  uint uStack_34;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10090728;
  local_10 = ExceptionList;
  uStack_34 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_8 = 0;
  puVar1 = (undefined4 *)
           Base_ResourceStringFormat_ResourceStringFormat
                     (in_ECX,(uint)&local_18,(-(uint)(1 < in_stack_00000008) & 0x56) + 0x4a1);
  PhotoPickerProgressWindow_SetProgressDescription
            ((PhotoPickerProgressWindow *)(param_1 + 0x70),(ushort *)*puVar1);
  ATL_CStringData_Release((CStringData *)(local_18 + -0x10));
  lVar2 = FUN_10045df5();
  return lVar2;
}

// ==========================================================================
// PhotoPickerDialog__OnEnumerationCompleted
// Address: 10045e20   Size: 64 bytes
// Mangled: ?OnEnumerationCompleted@PhotoPickerDialog@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog_OnEnumerationCompleted(void) */

long PhotoPickerDialog_OnEnumerationCompleted(void)

{
  long lVar1;
  int in_stack_00000004;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1009074b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  GoToNextWizardPage((PhotoPickerDialog *)(in_stack_00000004 + -8));
  lVar1 = FUN_10045e78();
  return lVar1;
}

// ==========================================================================
// PhotoPickerDialog__OnSetCurrentFolder
// Address: 10045ea0   Size: 27 bytes
// Mangled: ?OnSetCurrentFolder@PhotoPickerDialog@@UAGJPBG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog_OnSetCurrentFolder(unsigned short const *) */

long PhotoPickerDialog_OnSetCurrentFolder(PhotoPickerDialog *self,ushort *param_2)

{
  PhotoPickerProgressWindow_SetProgressLookingIn
            ((PhotoPickerProgressWindow *)&self->field_0x70,1,param_2);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__OnSetEnumerationPercent
// Address: 10045ed0   Size: 25 bytes
// Mangled: ?OnSetEnumerationPercent@PhotoPickerDialog@@UAGJI@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog_OnSetEnumerationPercent(unsigned int) */

long PhotoPickerDialog_OnSetEnumerationPercent(PhotoPickerDialog *self,uint param_2)

{
  PhotoPickerProgressWindow_SetPercentComplete
            ((PhotoPickerProgressWindow *)&self->field_0x70,param_2);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__OnHideLookingIn
// Address: 10045ef0   Size: 26 bytes
// Mangled: ?OnHideLookingIn@PhotoPickerDialog@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog_OnHideLookingIn(void) */

long PhotoPickerDialog_OnHideLookingIn(PhotoPickerDialog *self)

{
  PhotoPickerProgressWindow_SetProgressLookingIn
            ((PhotoPickerProgressWindow *)&self->field_0x70,0,(ushort *)0x0);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__OnItemThumbnailUpdated
// Address: 10045f10   Size: 118 bytes
// Mangled: ?OnItemThumbnailUpdated@PhotoPickerDialog@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog_OnItemThumbnailUpdated(unsigned long) */

long PhotoPickerDialog_OnItemThumbnailUpdated(PhotoPickerDialog *self,ulong param_2)

{
  BOOL BVar1;
  
  BVar1 = IsWindow(*(HWND *)(self->pad_0x600 + 0x14));
  if (BVar1 != 0) {
    BVar1 = IsWindowVisible(*(HWND *)(self->pad_0x600 + 0x14));
    if (BVar1 != 0) {
      PhotoPickerListView_InvalidateItem((PhotoPickerListView *)(self->pad_0x628 + 0x18),param_2);
    }
  }
  BVar1 = IsWindow(*(HWND *)(self->pad_0x2a0 + 0x14));
  if (BVar1 != 0) {
    BVar1 = IsWindowVisible(*(HWND *)(self->pad_0x2a0 + 0x14));
    if ((BVar1 != 0) &&
       ((param_2 == *(ulong *)(self->pad_0x2f0 + 0x294) ||
        (param_2 == *(ulong *)(self->pad_0x2f0 + 0x298))))) {
      PhotoPickerItemThumbView_InvalidateThumbnail
                ((PhotoPickerItemThumbView *)(self->pad_0x2f0 + 0x25c));
    }
  }
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__OnEventDeleted
// Address: 10045f90   Size: 29 bytes
// Mangled: ?OnEventDeleted@PhotoPickerDialog@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog_OnEventDeleted(unsigned long) */

long PhotoPickerDialog_OnEventDeleted(PhotoPickerDialog *self,ulong param_2)

{
  PhotoPickerThumbCache_InvalidateCookie
            (*(PhotoPickerThumbCache **)&self->field_0x68,
             (CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION
              *)&(*(PhotoPickerThumbCache **)&self->field_0x68)->field_0x48,param_2);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__OnNumberOfItemsChanged
// Address: 10045fc0   Size: 84 bytes
// Mangled: ?OnNumberOfItemsChanged@PhotoPickerDialog@@UAGJI@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog_OnNumberOfItemsChanged(unsigned int) */

long PhotoPickerDialog_OnNumberOfItemsChanged(uint param_1)

{
  long lVar1;
  undefined4 in_stack_00000008;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1009076e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  *(undefined4 *)(param_1 + 0x1d6c) = in_stack_00000008;
  UpdateCopyProgressText((PhotoPickerDialog *)(param_1 - 0x10));
  UpdateCopyProgressBar((PhotoPickerDialog *)(param_1 - 0x10),0);
  lVar1 = FUN_1004602c();
  return lVar1;
}

// ==========================================================================
// PhotoPickerDialog__OnChangeCopyProgressString
// Address: 10046050   Size: 41 bytes
// Mangled: ?OnChangeCopyProgressString@PhotoPickerDialog@@UAGJPBG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog_OnChangeCopyProgressString(unsigned short const
   *) */

long PhotoPickerDialog_OnChangeCopyProgressString(PhotoPickerDialog *self,ushort *param_2)

{
  long lVar1;
  
  if (*(char *)&self->field_0x1d20 == '\0') {
    PhotoPickerProgressWindow_SetProgressDescription
              ((PhotoPickerProgressWindow *)&self->field_0x68,param_2);
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7fff0001;
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerDialog__OnItemCopy
// Address: 10046080   Size: 67 bytes
// Mangled: ?OnItemCopy@PhotoPickerDialog@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog_OnItemCopy(unsigned long) */

long PhotoPickerDialog_OnItemCopy(ulong param_1)

{
  long lVar1;
  ulong in_stack_00000008;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10090791;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  UpdateCopyProgress((PhotoPickerDialog *)(param_1 - 0x10),in_stack_00000008);
  lVar1 = FUN_100460db();
  return lVar1;
}

// ==========================================================================
// PhotoPickerDialog__OnItemCopyUpdate
// Address: 10046100   Size: 25 bytes
// Mangled: ?OnItemCopyUpdate@PhotoPickerDialog@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog_OnItemCopyUpdate(unsigned long) */

long PhotoPickerDialog_OnItemCopyUpdate(PhotoPickerDialog *self,ulong param_2)

{
  UpdateCopyProgressBar((PhotoPickerDialog *)&self[-1].field_0x1db8,param_2);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__OnItemCopyCompleted
// Address: 10046120   Size: 30 bytes
// Mangled: ?OnItemCopyCompleted@PhotoPickerDialog@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog_OnItemCopyCompleted(void) */

long PhotoPickerDialog_OnItemCopyCompleted(PhotoPickerDialog *self)

{
  *(int *)&self->field_0x1d68 = *(int *)&self->field_0x1d68 + 1;
  UpdateCopyProgressBar((PhotoPickerDialog *)&self[-1].field_0x1db8,0);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__OnItemDeleteSource
// Address: 10046150   Size: 153 bytes
// Mangled: ?OnItemDeleteSource@PhotoPickerDialog@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog_OnItemDeleteSource(unsigned long) */

long PhotoPickerDialog_OnItemDeleteSource(ulong param_1)

{
  uint *puVar1;
  long lVar2;
  ulong in_stack_00000008;
  uint uStack_34;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100907c9;
  local_10 = ExceptionList;
  uStack_34 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_8 = 0;
  puVar1 = &uStack_34;
  if (*(char *)(param_1 + 0x1d90) == '\0') {
    Base_String_String((String *)&local_18);
    GhidraSub(&(local_8), 0, 1) = 1;
    ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)&local_18,0x6f);
    GhidraSub(&(local_8), 0, 1) = 2;
    ATL__CSimpleStringT_unsigned_short_0__operator_assign((CSimpleStringT_unsigned_short_0 *)(param_1 + 0x1d24),
               (CSimpleStringT_unsigned_short_0 *)&local_18);
    local_8 = (uint)GhidraSub(&(local_8), 1, 3) << 8;
    ATL_CStringData_Release((CStringData *)(local_18 + -0x10));
    *(undefined4 *)(param_1 + 0x1d8c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x1d68) = 0;
    *(undefined1 *)(param_1 + 0x1d90) = 1;
    puVar1 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar1;
  UpdateCopyProgress((PhotoPickerDialog *)(param_1 - 0x10),in_stack_00000008);
  lVar2 = FUN_10046201();
  return lVar2;
}

// ==========================================================================
// PhotoPickerDialog__OnItemDeleteSourceCompleted
// Address: 10046220   Size: 30 bytes
// Mangled: ?OnItemDeleteSourceCompleted@PhotoPickerDialog@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog_OnItemDeleteSourceCompleted(unsigned long) */

long PhotoPickerDialog_OnItemDeleteSourceCompleted(PhotoPickerDialog *self,ulong param_2)

{
  *(int *)&self->field_0x1d68 = *(int *)&self->field_0x1d68 + 1;
  UpdateCopyProgressBar((PhotoPickerDialog *)&self[-1].field_0x1db8,0);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__OnCopyCompleted
// Address: 10046250   Size: 64 bytes
// Mangled: ?OnCopyCompleted@PhotoPickerDialog@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog_OnCopyCompleted(void) */

long PhotoPickerDialog_OnCopyCompleted(void)

{
  long lVar1;
  int in_stack_00000004;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100907ec;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  GoToNextWizardPage((PhotoPickerDialog *)(in_stack_00000004 + -0x10));
  lVar1 = FUN_100462a8();
  return lVar1;
}

// ==========================================================================
// OnInitDialog
// Address: 100462c5   Size: 1940 bytes
// Mangled: ?OnInitDialog@PhotoPickerDialog@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerDialog_OnInitDialog(unsigned int,unsigned int,long,int &) */

long __thiscall
PhotoPickerDialog_OnInitDialog
          (PhotoPickerDialog *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  undefined8 *puVar1;
  CButtonT_ATL_CWindow *pCVar2;
  code *pcVar3;
  short *psVar4;
  undefined4 uVar5;
  bool bVar6;
  int iVar7;
  BOOL BVar8;
  HFONT pHVar9;
  HDC hdc;
  int iVar10;
  int iVar11;
  long lVar12;
  HWND__ *pHVar13;
  HICON pHVar14;
  HWND pHVar15;
  uint uVar16;
  tagPROPVARIANT *ptVar17;
  StringAlignment extraout_ECX;
  StringAlignment extraout_ECX_00;
  StringAlignment SVar18;
  StringAlignment extraout_ECX_01;
  uint extraout_ECX_02;
  undefined1 *puVar19;
  ItemData *pIVar20;
  ItemData *pIVar21;
  uchar uVar22;
  uint in_stack_ffffff1c;
  undefined *puVar23;
  HICON *ppHVar24;
  uint in_stack_ffffff20;
  PROPVARIANT *pPVar25;
  HICON *ppHVar26;
  long in_stack_ffffff24;
  int *in_stack_ffffff28;
  uint uStack_d4;
  PROPVARIANT local_b8 [16];
  LPCWSTR local_a8;
  HWND__ local_a4;
  HICON local_a0;
  HICON local_9c;
  ItemData *local_98;
  LOGFONTW local_94;
  tagRECT local_38;
  int local_28;
  int local_24;
  HDC local_20;
  HWND local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1009088c;
  local_10 = ExceptionList;
  uStack_d4 = ___security_cookie ^ (uint)((&local_94)[1].lfFaceName + 0xc);
  local_14 = (undefined1 *)&uStack_d4;
  ExceptionList = &local_10;
  GhidraSub(&(local_8), 0, 1) = 0;
  GhidraSub(&(local_8), 1, 3) = 0;
  local_18 = uStack_d4;
  PhotoAcquireFakeTaskDialog_DeviceSelectionDialog_OnInitDialog
            ((PhotoAcquireFakeTaskDialog_DeviceSelectionDialog *)((int)&self->field_0x10 + 4),
             in_stack_ffffff1c,in_stack_ffffff20,in_stack_ffffff24,in_stack_ffffff28);
  pIVar21 = *(ItemData **)&self->field_0x70;
  pcVar3 = *(code **)(*(int *)pIVar21 + 0x1c);
  ptVar17 = (tagPROPVARIANT *)
            (-(uint)(self != (PhotoPickerDialog *)0x0) & (uint)(self->pad_0x0 + 4));
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar21,(uint)ptVar17);
  iVar7 = (*pcVar3)();
  if (iVar7 < 0) {
LAB_1004632d:
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar7);
  }
  puVar19 = (undefined1 *)0x0;
  BVar8 = SystemParametersInfoW(0x1f,0x5c,&local_94,0);
  if (BVar8 != 0) goto LAB_10046351;
  do {
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      do {
                        do {
                          Base__ThrowLastError();
LAB_10046351:
                          pHVar9 = CreateFontIndirectW(&local_94);
                          GdiUtil__AutoGDIObject_HBRUSH_0_GdiUtil_DeleteObjectReleaser__Attach
                                    ((AutoGDIObject_HBRUSH_0_GdiUtil_DeleteObjectReleaser *)
                                     ((int)&self->field_0x68 + 4),(HBRUSH__ *)pHVar9);
                        } while (*(undefined1 **)((int)&self->field_0x68 + 4) == puVar19);
                        local_1c = *(HWND *)((int)&self->field_0x38 + 4);
                        hdc = GetDC(local_1c);
                        GhidraSub(&(local_8), 0, 1) = 1;
                        local_20 = hdc;
                      } while (hdc == (HDC)0x0);
                      iVar7 = GetDeviceCaps(hdc,0x58);
                      iVar10 = GetDeviceCaps(hdc,0x5a);
                      iVar11 = MulDiv(0xe,iVar7,0x60);
                      *(int *)&self->field_0x1d88 = iVar11;
                      iVar10 = MulDiv(0xf,iVar10,0x60);
                      *(int *)((int)&self->field_0x1d88 + 4) = iVar10;
                      iVar10 = MulDiv(6,iVar7,0x60);
                      *(int *)&self->field_0x1d90 = iVar10;
                      iVar10 = MulDiv(0x13,iVar7,0x60);
                      *(int *)((int)&self->field_0x1d90 + 4) = iVar10;
                      iVar7 = MulDiv(0xb,iVar7,0x60);
                      *(int *)&self->field_0x1d98 = iVar7;
                      GhidraSub(&(local_8), 0, 1) = 0;
                      WTL__CClientDC__dtor_CClientDC((CClientDC *)&local_20);
                      psVar4 = *(short **)((int)&self->field_0x1da8 + 4);
                      if ((psVar4 != (short *)0x0) && (*psVar4 != 0)) {
                        pcVar3 = *(code **)(*(int *)self->pad_0x0 + 0x28);
                        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)self,(uint)&local_1c);
                        iVar7 = (*pcVar3)();
                        if (-1 < iVar7) {
                          local_98 = (ItemData *)0x0;
                          local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
                          iVar7 = SHGetPropertyStoreForWindow
                                            (local_1c,&__GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                             &local_98);
                          if ((-1 < iVar7) &&
                             (lVar12 = InitPropVariantFromString((ushort *)pIVar21,ptVar17),
                             -1 < lVar12)) {
                            pcVar3 = *(code **)(*(int *)local_98 + 0x18);
                            pPVar25 = local_b8;
                            puVar23 = &_PKEY_AppUserModel_ID;
                            pIVar20 = local_98;
                            ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_98,0x10005c20);
                            (*pcVar3)(pIVar20,puVar23,pPVar25);
                            PropVariantClear(local_b8);
                          }
                          GhidraSub(&(local_8), 0, 1) = 0;
                          ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard((CComPtrBase_IPhotoAcquisitionWizard *)&local_98);
                        }
                      }
                      if ((&self->field_0x1cd0 != (undefined8 *)0x0) &&
                         (iVar7 = GdipSetStringFormatHotkeyPrefix
                                            (*(undefined4 *)&self->field_0x1cd0,0), iVar7 != 0)) {
                        *(int *)((int)&self->field_0x1cd0 + 4) = iVar7;
                      }
                      uVar5 = *(undefined4 *)((int)&self->field_0x38 + 4);
                      puVar19 = (undefined1 *)0x0;
                      pHVar13 = ATL__CWindowImpl_UIControls_StaticTextEx_ATL_CWindow_ATL_CWinTraits_1409286144_0__Create((CWindowImpl_UIControls_StaticTextEx_ATL_CWindow_ATL_CWinTraits_1409286144_0
                                          *)(self->pad_0x1c78 + 0x14),uVar5,0,uVar5,0x54000000,uVar5
                                         ,0x48a,uVar5);
                    } while (pHVar13 == (HWND__ *)0x0);
                    GetTaskDialogColors(&local_a4,(ulong *)&local_1c,(ulong *)pIVar21,
                                        (ulong *)ptVar17);
                    UIControls_StaticTextEx_SetTextColor
                              ((StaticTextEx *)(self->pad_0x1c78 + 0x14),(ulong)local_1c);
                    ThemeUtil_GetTaskDialogHeaderFont((HWND__ *)pIVar21,(HFONT__ **)ptVar17);
                    SVar18 = extraout_ECX;
                    if (*(int *)&self->field_0x68 != 0) {
                      SendMessageW(*(HWND *)&self->field_0x1c90,0x30,*(WPARAM *)&self->field_0x68,0)
                      ;
                      SVar18 = extraout_ECX_00;
                    }
                    UIControls_StaticTextEx_SetAlignment
                              ((StaticTextEx *)(self->pad_0x1c78 + 0x14),SVar18);
                    UIControls_StaticTextEx_SetLineAlignment
                              ((StaticTextEx *)(self->pad_0x1c78 + 0x14),extraout_ECX_01);
                    puVar1 = &self->field_0x1cd0;
                    iVar7 = GdipGetStringFormatFlags(*(undefined4 *)puVar1,&local_1c);
                    if (iVar7 != 0) {
                      *(int *)((int)&self->field_0x1cd0 + 4) = iVar7;
                    }
                    iVar7 = GdipSetStringFormatFlags(*(undefined4 *)puVar1,(uint)local_1c | 0x1000);
                    if (iVar7 != 0) {
                      *(int *)((int)&self->field_0x1cd0 + 4) = iVar7;
                    }
                    iVar7 = GdipSetStringFormatTrimming(*(undefined4 *)puVar1,3);
                    if (iVar7 != 0) {
                      *(int *)((int)&self->field_0x1cd0 + 4) = iVar7;
                    }
                    uVar5 = *(undefined4 *)((int)&self->field_0x38 + 4);
                    puVar19 = (undefined1 *)&self->field_0x1cf8;
                    pHVar13 = ATL_CWindow_Create
                                        ((CWindow *)puVar19,L"SysLink",uVar5,0,uVar5,0x54010000,0,
                                         0x45c,uVar5);
                  } while (pHVar13 == (HWND__ *)0x0);
                  SendMessageW(*(HWND *)puVar19,0x30,*(WPARAM *)((int)&self->field_0x68 + 4),1);
                  iVar7 = ATL__CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442840576_0__SubclassWindow((CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442840576_0
                                          *)&self->field_0x1d08,*(HWND__ **)puVar19);
                } while (iVar7 == 0);
                Base_String_String((String *)&local_1c);
                GhidraSub(&(local_8), 0, 1) = 3;
                ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                               *)&local_1c,0x462);
                pHVar15 = local_1c;
                GhidraSub(&(local_8), 0, 1) = 0;
                puVar19 = (undefined1 *)SetWindowTextW(*(HWND *)puVar19,(LPCWSTR)local_1c);
                ATL_CStringData_Release((CStringData *)(pHVar15 + -4));
              } while (puVar19 == (undefined1 *)0x0);
              uVar5 = *(undefined4 *)((int)&self->field_0x38 + 4);
              pCVar2 = (CButtonT_ATL_CWindow *)((int)&self->field_0x1cf8 + 4);
              puVar19 = (undefined1 *)0x0;
              pHVar13 = WTL__CButtonT_ATL_CWindow__Create
                                  (pCVar2,uVar5,0,uVar5,0x54010000,uVar5,0x45d,uVar5);
            } while (pHVar13 == (HWND__ *)0x0);
            SendMessageW(*(HWND *)pCVar2,0x30,*(WPARAM *)((int)&self->field_0x68 + 4),1);
            Base_String_String((String *)&local_1c);
            GhidraSub(&(local_8), 0, 1) = 4;
            ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                           *)&local_1c,0x49f);
            pHVar15 = local_1c;
            GhidraSub(&(local_8), 0, 1) = 0;
            puVar19 = (undefined1 *)
                      SetWindowTextW(*(HWND *)((int)&self->field_0x1cf8 + 4),(LPCWSTR)local_1c);
            ATL_CStringData_Release((CStringData *)(pHVar15 + -4));
          } while (puVar19 == (undefined1 *)0x0);
          uVar5 = *(undefined4 *)((int)&self->field_0x38 + 4);
          pCVar2 = (CButtonT_ATL_CWindow *)((int)&self->field_0x1d00 + 4);
          puVar19 = (undefined1 *)0x0;
          pHVar13 = WTL__CButtonT_ATL_CWindow__Create
                              (pCVar2,uVar5,0,uVar5,0x54010001,uVar5,0x45f,uVar5);
        } while (pHVar13 == (HWND__ *)0x0);
        SendMessageW(*(HWND *)pCVar2,0x30,*(WPARAM *)((int)&self->field_0x68 + 4),1);
        ATL__CComQIPtr_IPhotoPickerClientSelectionCallback_struct_s_GUID_const_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2__CComQIPtr_IPhotoPickerClientSelectionCallback_struct_s_GUID_const_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2((CComQIPtr_IPhotoPickerClientSelectionCallback_struct_s_GUID_const_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2
                    *)&local_98,*(IUnknown **)&self->field_0x70);
        GhidraSub(&(local_8), 0, 1) = 5;
        if (local_98 != (ItemData *)0x0) {
          pcVar3 = *(code **)(*(int *)local_98 + 0xc);
          ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_98,(uint)pIVar21);
          iVar7 = (*pcVar3)();
          if (iVar7 != 0) {
            pcVar3 = *(code **)(*(int *)local_98 + 0x10);
            ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_98,(uint)pIVar21);
            iVar7 = (*pcVar3)();
            if (iVar7 != 0) goto LAB_100467bb;
          }
          local_1c = (HWND)0x0;
          GhidraSub(&(local_8), 0, 1) = 6;
          pcVar3 = *(code **)(*(int *)local_98 + 0x18);
          ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_98,(uint)&local_1c);
          iVar7 = (*pcVar3)();
          if (iVar7 < 0) {
            Base_String_String((String *)&local_a4);
            GhidraSub(&(local_8), 0, 1) = 7;
            ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                           *)&local_a4,0x461);
            GhidraSub(&(local_8), 0, 1) = 8;
            ATL__CSimpleStringT_unsigned_short_0__operator_assign((CSimpleStringT_unsigned_short_0 *)((int)&self->field_0x1d28 + 4),
                       (CSimpleStringT_unsigned_short_0 *)&local_a4);
            ATL_CStringData_Release((CStringData *)(local_a4.unused + -0x10));
          }
          else {
            Base_String_operator((String *)((int)&self->field_0x1d28 + 4),(ushort *)local_1c);
          }
          GhidraSub(&(local_8), 0, 1) = 5;
          SysFreeString((BSTR)local_1c);
        }
LAB_100467bb:
        BVar8 = SetWindowTextW(*(HWND *)((int)&self->field_0x1d00 + 4),
                               *(LPCWSTR *)((int)&self->field_0x1d28 + 4));
      } while (BVar8 == 0);
      GhidraSub(&(local_8), 0, 1) = 0;
      ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                ((CComPtrBase_IPhotoAcquisitionWizard *)&local_98);
      uVar5 = *(undefined4 *)((int)&self->field_0x38 + 4);
      puVar19 = (undefined1 *)&self->field_0x1d00;
      pHVar13 = ATL_CWindow_Create
                          ((CWindow *)puVar19,L"BUTTON",uVar5,0,uVar5,0x54010000,0,0x45e,uVar5);
    } while (pHVar13 == (HWND__ *)0x0);
    SendMessageW(*(HWND *)puVar19,0x30,*(WPARAM *)((int)&self->field_0x68 + 4),1);
    local_98 = (ItemData *)0x0;
    GhidraSub(&(local_8), 0, 1) = 9;
    pcVar3 = *(code **)(*(int *)*(ItemData **)&self->field_0x70 + 0x18);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)&self->field_0x70,(uint)&local_98);
    iVar7 = (*pcVar3)();
    if ((iVar7 < 0) &&
       (bVar6 = ATL_CComBSTR_LoadStringW((CComBSTR *)&local_98,extraout_ECX_02), !bVar6)) {
      iVar7 = -0x7fffbffb;
      goto LAB_1004632d;
    }
    BVar8 = SetWindowTextW(*(HWND *)puVar19,(LPCWSTR)local_98);
    if (BVar8 != 0) {
      local_8 = (uint)GhidraSub(&(local_8), 1, 3) << 8;
      SysFreeString((BSTR)local_98);
      LayoutChildren(self);
      local_a8 = (LPCWSTR)0x0;
      GhidraSub(&(local_8), 0, 1) = 10;
      pcVar3 = *(code **)(*(int *)*(ItemData **)&self->field_0x70 + 0xc);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)&self->field_0x70,(uint)&local_a8);
      iVar7 = (*pcVar3)();
      if (iVar7 < 0) goto LAB_1004632d;
      BVar8 = SetWindowTextW(*(HWND *)((int)&self->field_0x38 + 4),local_a8);
      if (BVar8 != 0) {
        local_a0 = (HICON)0x0;
        local_9c = (HICON)0x0;
        local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),0xc);
        pIVar21 = *(ItemData **)&self->field_0x70;
        pcVar3 = *(code **)(*(int *)pIVar21 + 0x10);
        ppHVar26 = &local_9c;
        ppHVar24 = &local_a0;
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar21,(uint)ppHVar24);
        iVar7 = (*pcVar3)(pIVar21,ppHVar24,ppHVar26);
        pHVar14 = local_a0;
        uVar22 = (uchar)ppHVar24;
        if (-1 < iVar7) {
          local_a0 = (HICON)0x0;
          pHVar14 = (HICON)SendMessageW(*(HWND *)((int)&self->field_0x38 + 4),0x80,0,(LPARAM)pHVar14
                                       );
          if (pHVar14 != (HICON)0x0) {
            DestroyIcon(pHVar14);
          }
          pHVar14 = local_9c;
          local_9c = (HICON)0x0;
          pHVar14 = (HICON)SendMessageW(*(HWND *)((int)&self->field_0x38 + 4),0x80,1,(LPARAM)pHVar14
                                       );
          if (pHVar14 != (HICON)0x0) {
            DestroyIcon(pHVar14);
          }
        }
        GoToNextWizardPage(self);
        BVar8 = GetWindowRect(*(HWND *)((int)&self->field_0x38 + 4),&local_38);
        if (BVar8 != 0) {
          *(LONG *)((int)&self->field_0x1d80 + 4) = local_38.right - local_38.left;
        }
        pHVar15 = GetParent(*(HWND *)((int)&self->field_0x38 + 4));
        if (pHVar15 == (HWND)0x0) {
          BVar8 = SystemParametersInfoW(0x30,0,&local_28,0);
          if (BVar8 != 0) {
            SetWindowPos(*(HWND *)((int)&self->field_0x38 + 4),(HWND)0x0,
                         ((int)local_20 + local_28 + (local_38.left - local_38.right)) / 2,
                         ((int)local_1c + local_24 + (local_38.top - local_38.bottom)) / 2,0,0,0x15)
            ;
          }
        }
        else {
          uVar16 = GetWindowLongW(*(HWND *)((int)&self->field_0x38 + 4),-0x10);
          SetWindowLongW(*(HWND *)((int)&self->field_0x38 + 4),-0x10,uVar16 & 0xfffdffff);
          ATL_CWindow_CenterWindow((CWindow *)((int)&self->field_0x38 + 4),pHVar15);
        }
        SetForegroundWindow(*(HWND *)((int)&self->field_0x38 + 4));
        if (local_9c != (HICON)0x0) {
          DestroyIcon(local_9c);
          local_9c = (HICON)0x0;
        }
        if (local_a0 != (HICON)0x0) {
          DestroyIcon(local_a0);
          local_a0 = (HICON)0x0;
        }
        SysFreeString(local_a8);
        lVar12 = FUN_10046a6d(uVar22);
        return lVar12;
      }
    }
  } while( true );
}

// ==========================================================================
// OnClose
// Address: 10046ab2   Size: 91 bytes
// Mangled: ?OnClose@PhotoPickerDialog@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerDialog_OnClose(unsigned int,unsigned int,long,int &) */

long __thiscall
PhotoPickerDialog_OnClose
          (PhotoPickerDialog *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100908bc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (*(int *)((int)&self->field_0x58 + 4) < 2) {
    EndWizard(self,2);
  }
  else {
    AttemptCancelWizard(self,0);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// OnSize
// Address: 10046b27   Size: 74 bytes
// Mangled: ?OnSize@PhotoPickerDialog@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerDialog_OnSize(unsigned int,unsigned int,long,int &) */

long __thiscall
PhotoPickerDialog_OnSize
          (PhotoPickerDialog *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100908df;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  LayoutChildren(self);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// OnColorChange
// Address: 10046b8b   Size: 80 bytes
// Mangled: ?OnColorChange@PhotoPickerDialog@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerDialog_OnColorChange(unsigned int,unsigned int,long,int &)
    */

long __thiscall
PhotoPickerDialog_OnColorChange
          (PhotoPickerDialog *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  bool bVar1;
  ulong *unaff_ESI;
  ulong *in_stack_fffffff0;
  HWND__ local_c;
  ulong local_8;
  
  bVar1 = UIBase_IsHighContrastOn();
  if (bVar1) {
    local_8 = GdipUtil_GetSysGdiplusColor((int)unaff_ESI,(uchar)in_stack_fffffff0);
  }
  else {
    GetTaskDialogColors(&local_c,&local_8,unaff_ESI,in_stack_fffffff0);
  }
  UIControls_StaticTextEx_SetTextColor((StaticTextEx *)(self->pad_0x1c78 + 0x14),local_8);
  *param_4 = 0;
  return 0;
}

// ==========================================================================
// OnShowSettings
// Address: 10046be1   Size: 158 bytes
// Mangled: ?OnShowSettings@PhotoPickerDialog@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerDialog_OnShowSettings(unsigned int,unsigned int,long,int &)
    */

long __thiscall
PhotoPickerDialog_OnShowSettings
          (PhotoPickerDialog *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  ItemData **ppIVar7;
  uint uStack_38;
  undefined4 local_1c;
  ItemData *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1009090f;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_1c = 0;
  local_18 = (ItemData *)0x0;
  local_8 = 1;
  pIVar3 = *(ItemData **)&self->field_0x70;
  pcVar1 = (code *)**(undefined4 **)pIVar3;
  ppIVar7 = &local_18;
  puVar6 = (undefined1*)(&__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,0x10009654);
  lVar2 = (*pcVar1)(pIVar3,puVar6,ppIVar7);
  if (-1 < lVar2) {
    pcVar1 = *(code **)(*(int *)local_18 + 0x24);
    puVar5 = &local_1c;
    uVar4 = *(uint *)((int)&self->field_0x38 + 4);
    pIVar3 = local_18;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_18,uVar4);
    lVar2 = (*pcVar1)(pIVar3,uVar4,puVar5);
    if (-1 < lVar2) {
      ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                ((CComPtrBase_IPhotoAcquisitionWizard *)&local_18);
      ExceptionList = local_10;
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar2);
}

// ==========================================================================
// OnAllowCustomSelect
// Address: 10046c94   Size: 115 bytes
// Mangled: ?OnAllowCustomSelect@PhotoPickerDialog@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerDialog_OnAllowCustomSelect(unsigned int,unsigned
   int,long,int &) */

long __thiscall
PhotoPickerDialog_OnAllowCustomSelect
          (PhotoPickerDialog *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  int iVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10090932;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  iVar1 = *(int *)&self->field_0x1d80;
  *(bool *)((int)&self->field_0x1da0 + 1) = param_3 == 0;
  if (0 < iVar1) {
    SaveSimpleSelectionDefault((PhotoPickerDialog *)param_3,param_3 != 0);
  }
  UpdateActionButtonText(self);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// OnBackButton
// Address: 10046d21   Size: 74 bytes
// Mangled: ?OnBackButton@PhotoPickerDialog@@AAEJGGPAUHWND__@@AAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerDialog_OnBackButton(unsigned short,unsigned short,struct
   HWND__ *,int &) */

long __thiscall
PhotoPickerDialog_OnBackButton
          (PhotoPickerDialog *self,ushort param_1,ushort param_2,HWND__ *param_3,int *param_4)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10090955;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  GoToPreviousWizardPage(self);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// OnCancelButton
// Address: 10046d85   Size: 18 bytes
// Mangled: ?OnCancelButton@PhotoPickerDialog@@AAEJGGPAUHWND__@@AAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerDialog_OnCancelButton(unsigned short,unsigned short,struct
   HWND__ *,int &) */

long __thiscall
PhotoPickerDialog_OnCancelButton
          (PhotoPickerDialog *self,ushort param_1,ushort param_2,HWND__ *param_3,int *param_4)

{
  if (0 < *(int *)((int)&self->field_0x58 + 4)) {
    AttemptCancelWizard(self,0);
  }
  return 0;
}

// ==========================================================================
// OnActionButton
// Address: 10046d9d   Size: 188 bytes
// Mangled: ?OnActionButton@PhotoPickerDialog@@AAEJGGPAUHWND__@@AAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerDialog_OnActionButton(unsigned short,unsigned short,struct
   HWND__ *,int &) */

long __thiscall
PhotoPickerDialog_OnActionButton
          (PhotoPickerDialog *self,ushort param_1,ushort param_2,HWND__ *param_3,int *param_4)

{
  code *pcVar1;
  HWND hWnd;
  BOOL BVar2;
  int iVar3;
  ItemData *pIVar4;
  undefined1 *puVar5;
  ItemData **ppIVar6;
  uint uStack_34;
  ItemData *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10090985;
  local_10 = ExceptionList;
  uStack_34 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_8 = 0;
  hWnd = GetDlgItem(*(HWND *)((int)&self->field_0x38 + 4),0x45f);
  BVar2 = IsWindowEnabled(hWnd);
  if (BVar2 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  local_18 = (ItemData *)0x0;
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  pIVar4 = *(ItemData **)&self->field_0x70;
  pcVar1 = (code *)**(undefined4 **)pIVar4;
  ppIVar6 = &local_18;
  puVar5 = (undefined1*)(&__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar4,0x10009654);
  (*pcVar1)(pIVar4,puVar5,ppIVar6);
  if (local_18 != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)local_18 + 0x28);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_18,*(uint *)((int)&self->field_0x38 + 4));
    iVar3 = (*pcVar1)();
    if (iVar3 != 0) {
      if (iVar3 < 0) {
        EndWizard(self,iVar3);
      }
      goto LAB_10046e3d;
    }
  }
  GoToNextWizardPage(self);
LAB_10046e3d:
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)&local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// UpdateCopyProgressBar
// Address: 10046e6e   Size: 36 bytes
// Mangled: ?UpdateCopyProgressBar@PhotoPickerDialog@@AAEXK@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog_UpdateCopyProgressBar(unsigned long) */

void __thiscall PhotoPickerDialog_UpdateCopyProgressBar(PhotoPickerDialog *self,ulong param_1)

{
  PhotoPickerProgressWindow_SetPercentComplete
            ((PhotoPickerProgressWindow *)&self->field_0x78,
             (*(int *)&self->field_0x1d78 * 100 + param_1) / *(uint *)((int)&self->field_0x1d78 + 4)
            );
  return;
}

// ==========================================================================
// UpdateCopyProgress
// Address: 10046e98   Size: 88 bytes
// Mangled: ?UpdateCopyProgress@PhotoPickerDialog@@AAEXK@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog_UpdateCopyProgress(unsigned long) */

void __thiscall PhotoPickerDialog_UpdateCopyProgress(PhotoPickerDialog *self,ulong param_1)

{
  if (*(ulong *)((int)&self->field_0x1d98 + 4) == param_1) {
    *(int *)&self->field_0x1d78 = *(int *)&self->field_0x1d78 + -1;
    UpdateCopyProgressBar(self,0);
  }
  else {
    *(ulong *)((int)&self->field_0x1d98 + 4) = param_1;
    UpdateCopyProgressText(self);
    UpdateCopyProgressBar(self,0);
    if (*(ulong *)&self->field_0x108 != param_1) {
      *(undefined4 *)&self->field_0x110 = 0;
      *(ulong *)&self->field_0x108 = param_1;
      *(undefined1 *)((int)&self->field_0x108 + 4) = 0;
      PhotoPickerItemThumbView_InvalidateThumbnail((PhotoPickerItemThumbView *)&self->field_0xd0);
    }
  }
  return;
}

// ==========================================================================
// UpdateCopyProgressText
// Address: 10046ef6   Size: 100 bytes
// Mangled: ?UpdateCopyProgressText@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoPickerDialog_UpdateCopyProgressText(void) */

void __thiscall PhotoPickerDialog_UpdateCopyProgressText(PhotoPickerDialog *self)

{
  CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *this_00;
  ushort *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x10046f02;
  if (*(char *)&self->field_0x1d30 != '\0') {
    Base_String_String((String *)local_14);
    local_8 = 0;
    this_00 = *(CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                **)((int)&self->field_0x1d30 + 4);
    if (*(int *)(this_00 + -0xc) != 0) {
      ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__FormatMessageW(this_00,(ushort *)local_14,this_00,*(int *)&self->field_0x1d78 + 1,
                       *(undefined4 *)((int)&self->field_0x1d78 + 4));
    }
    PhotoPickerProgressWindow_SetProgressDescription
              ((PhotoPickerProgressWindow *)&self->field_0x78,local_14[0]);
    ATL_CStringData_Release((CStringData *)(local_14[0] + -8));
  }
  return;
}

// ==========================================================================
// LayoutChildren
// Address: 10046f60   Size: 602 bytes
// Mangled: ?LayoutChildren@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoPickerDialog_LayoutChildren(void) */

void __thiscall PhotoPickerDialog_LayoutChildren(PhotoPickerDialog *self)

{
  int iVar1;
  int iVar2;
  int iVar3;
  LONG LVar4;
  LONG LVar5;
  bool bVar6;
  BOOL BVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  CLinkCtrlT_ATL_CWindow *in_stack_ffffff94;
  tagSIZE *in_stack_ffffff98;
  int local_3c;
  int local_34;
  HDWP local_28;
  tagRECT local_24;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x4c;
  local_8 = 0x10046f6c;
  BVar7 = GetClientRect(*(HWND *)((int)&self->field_0x38 + 4),&local_24);
  if (BVar7 == 0) {
    Base__ThrowLastError();
  }
  BVar7 = IsRectEmpty(&local_24);
  if (BVar7 == 0) {
    local_28 = BeginDeferWindowPos(7);
    LVar5 = local_24.right;
    LVar4 = local_24.left;
    local_8 = 0;
    UIControls_StaticTextEx_EnsureSizeCalced((StaticTextEx *)(self->pad_0x1c78 + 0x14));
    iVar12 = LVar4 + *(int *)&self->field_0x1d88;
    UIBase_DeferWindowPos_DeferWndPos
              ((DeferWindowPos_t *)&local_28,*(HWND__ **)&self->field_0x1c90,(HWND__ *)0x0,iVar12,
               (local_24.top * 2) / 2,(LVar5 - iVar12) - *(int *)&self->field_0x1d88,
               *(int *)(self->pad_0x1cd8 + 0x14) + *(int *)((int)&self->field_0x1d88 + 4) * 2,0x14);
    if (*(int *)((int)&self->field_0x60 + 4) != 0) {
      LayoutPane(self,(DeferWindowPos_t *)&local_28,*(HWND__ **)((int)&self->field_0x60 + 4));
    }
    if (*(char *)&self->field_0x1d38 == '\0') {
      CalculateButtonSizes(self);
    }
    iVar9 = ((*(int *)&self->field_0x1d90 * -3 +
             (*(int *)((int)&self->field_0x1d38 + 4) + *(int *)&self->field_0x1d88) * -2) -
            local_24.left) + local_24.right;
    UIBase_GetSysLinkIdealSize(in_stack_ffffff94,in_stack_ffffff98);
    iVar1 = *(int *)&self->field_0x1d40;
    iVar12 = iVar1;
    if (iVar1 < 0) {
      iVar12 = 0;
    }
    iVar12 = iVar12 + *(int *)&self->field_0x1d98 * 2;
    iVar10 = local_24.bottom - iVar12;
    *(int *)(self->pad_0x30 + 4) = iVar12;
    iVar12 = *(int *)((int)&self->field_0x1d38 + 4);
    iVar8 = ((iVar10 - iVar1) + local_24.bottom) / 2;
    local_3c = local_24.right - *(int *)&self->field_0x1d88;
    iVar11 = local_3c - iVar12;
    bVar6 = PhotoPickerHelpers_IsWindowVisibleBitSet((HWND__ *)in_stack_ffffff94);
    local_34 = iVar11;
    if (bVar6) {
      bVar6 = PhotoPickerHelpers_IsWindowVisibleBitSet((HWND__ *)in_stack_ffffff94);
      if (bVar6) {
        local_3c = iVar11 - *(int *)&self->field_0x1d90;
        local_34 = local_3c - *(int *)((int)&self->field_0x1d38 + 4);
      }
    }
    iVar2 = *(int *)&self->field_0x1d90;
    iVar3 = *(int *)((int)&self->field_0x1d48 + 4);
    UIBase_DeferWindowPos_DeferWndPos
              ((DeferWindowPos_t *)&local_28,*(HWND__ **)&self->field_0x1cf8,(HWND__ *)0x1,
               *(int *)&self->field_0x1d88 + local_24.left,(iVar10 + local_24.bottom) / 2,iVar9,0,
               0x10);
    UIBase_DeferWindowPos_DeferWndPos
              ((DeferWindowPos_t *)&local_28,*(HWND__ **)((int)&self->field_0x1cf8 + 4),(HWND__ *)0x1,
               (local_34 - iVar2) - iVar3,iVar8,iVar3,iVar1,0x10);
    UIBase_DeferWindowPos_DeferWndPos
              ((DeferWindowPos_t *)&local_28,*(HWND__ **)((int)&self->field_0x1d00 + 4),(HWND__ *)0x1,
               local_34,iVar8,local_3c - local_34,iVar1,0x10);
    UIBase_DeferWindowPos_DeferWndPos
              ((DeferWindowPos_t *)&local_28,*(HWND__ **)&self->field_0x1d00,(HWND__ *)0x1,iVar11,
               iVar8,iVar12,iVar1,0x10);
    if (local_28 != (HDWP)0x0) {
      EndDeferWindowPos(local_28);
    }
    RedrawWindow(*(HWND *)((int)&self->field_0x38 + 4),(RECT *)0x0,(HRGN)0x0,0x81);
    InvalidateRect(*(HWND *)((int)&self->field_0x38 + 4),(RECT *)0x0,1);
  }
  return;
}

// ==========================================================================
// LayoutPane
// Address: 100471c0   Size: 65 bytes
// Mangled: ?LayoutPane@PhotoPickerDialog@@AAEXPAVDeferWindowPos@UIBase@@PAUHWND__@@@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog_LayoutPane(class DeferWindowPos_t *,struct
   HWND__ *) */

void __thiscall__PhotoPickerDialog_LayoutPane(PhotoPickerDialog *self,DeferWindowPos_t *param_1,HWND__ *param_2)

{
  uint uVar1;
  tagRECT local_14;
  
  GetPanePlaceholderRect(self,&local_14);
  uVar1 = 0x11;
  if (*(HWND__ **)&self->field_0x620 != (HWND__ *)0x0) {
    if (*(HWND__ **)&self->field_0x620 == param_2) {
      uVar1 = 0x10;
    }
  }
  UIBase_DeferWindowPos_DeferWndPos(param_1,param_2,(HWND__ *)0x0,&local_14,uVar1);
  return;
}

// ==========================================================================
// GetPanePlaceholderRect
// Address: 10047207   Size: 197 bytes
// Mangled: ?GetPanePlaceholderRect@PhotoPickerDialog@@AAEXPAUtagRECT@@@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog_GetPanePlaceholderRect(struct tagRECT *) */

void __thiscall PhotoPickerDialog_GetPanePlaceholderRect(PhotoPickerDialog *self,tagRECT *param_1)

{
  HWND hWndTo;
  BOOL BVar1;
  uint uStack_70;
  Exception aEStack_60 [12];
  tagRECT *local_54;
  tagRECT *local_50;
  tagRECT local_4c;
  tagRECT local_3c;
  tagRECT local_2c;
  uint local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100909e2;
  local_10 = ExceptionList;
  uStack_70 = ___security_cookie ^ (uint)(aEStack_60 + 0x5c);
  local_14 = (undefined1 *)&uStack_70;
  ExceptionList = &local_10;
  local_8 = 0;
  local_54 = param_1;
  local_50 = param_1;
  local_2c.left = 0;
  local_2c.top = 0;
  local_2c.right = 0;
  local_2c.bottom = 0;
  local_1c = uStack_70;
  BVar1 = GetClientRect(*(HWND *)((int)&self->field_0x38 + 4),&local_2c);
  if (BVar1 == 0) {
    Base__ThrowLastError();
    Base__Exception__dtor_Exception(aEStack_60);
    return;
  }
  hWndTo = *(HWND *)((int)&self->field_0x38 + 4);
  GetWindowRect(*(HWND *)&self->field_0x1c90,&local_3c);
  MapWindowPoints((HWND)0x0,hWndTo,(LPPOINT)&local_3c,2);
  PhotoAcquireFakeTaskDialogMessageMap_GetCommandBarRectInPixels
            ((PhotoAcquireFakeTaskDialogMessageMap *)((int)&self->field_0x10 + 4),&local_4c);
  local_2c.top = local_3c.bottom;
  local_2c.bottom = local_4c.top - *(int *)((int)&self->field_0x1d90 + 4);
  local_54->left = local_2c.left;
  local_54->top = local_3c.bottom;
  local_54->right = local_2c.right;
  local_54->bottom = local_2c.bottom;
  ExceptionList = local_10;
  __security_check_cookie(local_1c ^ (uint)(aEStack_60 + 0x5c));
  return;
}

// ==========================================================================
// ApplyWindowSize
// Address: 100472eb   Size: 164 bytes
// Mangled: ?ApplyWindowSize@PhotoPickerDialog@@AAEXABUtagSIZE@@@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog_ApplyWindowSize(struct tagSIZE const &) */

void __thiscall PhotoPickerDialog_ApplyWindowSize(PhotoPickerDialog *self,tagSIZE *param_1)

{
  BOOL BVar1;
  tagRECT *unaff_ESI;
  HWND__ *unaff_EDI;
  WINDOWPLACEMENT local_34;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_34.length = 0x2c;
  BVar1 = GetWindowPlacement(*(HWND *)((int)&self->field_0x38 + 4),&local_34);
  if (BVar1 != 0) {
    local_34.rcNormalPosition.left =
         (local_34.rcNormalPosition.right + local_34.rcNormalPosition.left) / 2 - param_1->cx / 2;
    local_34.rcNormalPosition.top =
         (local_34.rcNormalPosition.bottom + local_34.rcNormalPosition.top) / 2 - param_1->cy / 2;
    local_34.rcNormalPosition.right = local_34.rcNormalPosition.left + param_1->cx;
    local_34.rcNormalPosition.bottom = local_34.rcNormalPosition.top + param_1->cy;
    UIBase_ConstrainWorkRectInWorkArea(unaff_EDI,unaff_ESI);
    SetWindowPlacement(*(HWND *)((int)&self->field_0x38 + 4),&local_34);
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// GetWindowSizeNeededToAccomodatePaneSize
// Address: 10047395   Size: 157 bytes
// Mangled: ?GetWindowSizeNeededToAccomodatePaneSize@PhotoPickerDialog@@AAEXABUtagSIZE@@PAU2@@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog_GetWindowSizeNeededToAccomodatePaneSize(struct
   tagSIZE const &,struct tagSIZE *) */

void __thiscall
PhotoPickerDialog_GetWindowSizeNeededToAccomodatePaneSize
          (PhotoPickerDialog *self,tagSIZE *param_1,tagSIZE *param_2)

{
  BOOL BVar1;
  DWORD dwExStyle;
  DWORD dwStyle;
  tagRECT local_28;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  param_2->cx = 0;
  param_2->cy = 0;
  BVar1 = GetClientRect(*(HWND *)((int)&self->field_0x38 + 4),&local_18);
  if (BVar1 != 0) {
    dwExStyle = GetWindowLongW(*(HWND *)((int)&self->field_0x38 + 4),-0x14);
    dwStyle = GetWindowLongW(*(HWND *)((int)&self->field_0x38 + 4),-0x10);
    BVar1 = AdjustWindowRectEx(&local_18,dwStyle,0,dwExStyle);
    if (BVar1 != 0) {
      GetPanePlaceholderRect(self,&local_28);
      param_2->cx = ((param_1->cx - local_28.right) - local_18.left) + local_28.left +
                    local_18.right;
      param_2->cy = ((param_1->cy - local_28.bottom) - local_18.top) + local_28.top +
                    local_18.bottom;
    }
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// ActivatePane
// Address: 10047438   Size: 183 bytes
// Mangled: ?ActivatePane@PhotoPickerDialog@@AAEXPAUHWND__@@@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog_ActivatePane(struct HWND__ *) */

void __thiscall PhotoPickerDialog_ActivatePane(PhotoPickerDialog *self,HWND__ *param_1)

{
  undefined1 auStack_30 [4];
  tagSIZE local_2c;
  tagSIZE local_24;
  tagRECT local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_30;
  GetWindowRect(param_1,&local_1c);
  local_2c.cx = local_1c.right - local_1c.left;
  local_2c.cy = local_1c.bottom - local_1c.top;
  GetWindowSizeNeededToAccomodatePaneSize(self,&local_2c,&local_24);
  ApplyWindowSize(self,&local_24);
  EnableWindow(param_1,1);
  local_2c.cx = (LONG)BeginDeferWindowPos(1);
  LayoutPane(self,(DeferWindowPos_t *)&local_2c,param_1);
  if ((HDWP)local_2c.cx != (HDWP)0x0) {
    EndDeferWindowPos((HDWP)local_2c.cx);
  }
  SetFocus(param_1);
  ShowWindow(param_1,5);
  *(HWND__ **)((int)&self->field_0x60 + 4) = param_1;
  __security_check_cookie(local_c ^ (uint)auStack_30);
  return;
}

// ==========================================================================
// DeactivatePane
// Address: 100474f5   Size: 117 bytes
// Mangled: ?DeactivatePane@PhotoPickerDialog@@AAEXPAUHWND__@@@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog_DeactivatePane(struct HWND__ *) */

void __thiscall PhotoPickerDialog_DeactivatePane(PhotoPickerDialog *self,HWND__ *param_1)

{
  HWND hWnd;
  BOOL BVar1;
  HWND hCtl;
  
  hWnd = GetFocus();
  BVar1 = IsChild(param_1,hWnd);
  hCtl = hWnd;
  if (BVar1 != 0) {
    do {
      hCtl = GetNextDlgTabItem(*(HWND *)((int)&self->field_0x38 + 4),hCtl,0);
      if ((hCtl == (HWND)0x0) || (BVar1 = IsChild(param_1,hCtl), BVar1 == 0)) goto LAB_10047543;
    } while (hCtl != hWnd);
    hCtl = (HWND)0x0;
LAB_10047543:
    SetFocus(hCtl);
  }
  ShowWindow(param_1,0);
  EnableWindow(param_1,0);
  *(undefined4 *)((int)&self->field_0x60 + 4) = 0;
  return;
}

// ==========================================================================
// AttemptCancelWizard
// Address: 10047570   Size: 107 bytes
// Mangled: ?AttemptCancelWizard@PhotoPickerDialog@@AAEXH@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog_AttemptCancelWizard(int) */

void __thiscall PhotoPickerDialog_AttemptCancelWizard(PhotoPickerDialog *self,int param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  BOOL BVar4;
  ItemData *pIVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d673;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  pIVar5 = *(ItemData **)&self->field_0x70;
  pcVar1 = *(code **)(*(int *)pIVar5 + 0x5c);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar5,param_1);
  iVar3 = (*pcVar1)(pIVar5,param_1,uVar2);
  if (iVar3 == 0) {
    BVar4 = IsWindow(*(HWND *)((int)&self->field_0x38 + 4));
    if (BVar4 != 0) {
      ShowWindow(*(HWND *)((int)&self->field_0x38 + 4),0);
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// EnsureProgressWindowCreated
// Address: 100475e6   Size: 136 bytes
// Mangled: ?EnsureProgressWindowCreated@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog_EnsureProgressWindowCreated(void) */

void __thiscall PhotoPickerDialog_EnsureProgressWindowCreated(PhotoPickerDialog *self)

{
  undefined4 uVar1;
  ushort uVar2;
  BOOL BVar3;
  HWND__ *pHVar4;
  undefined4 extraout_ECX;
  
  BVar3 = IsWindow(*(HWND *)&self->field_0xa0);
  if (BVar3 == 0) {
    *(undefined4 *)(self->pad_0xa8 + 0x1c) = *(undefined4 *)&self->field_0x1d88;
    uVar1 = *(undefined4 *)((int)&self->field_0x38 + 4);
    if (DAT_100a4270 == 0) {
      DAT_100a4270 = 0;
    }
    uVar2 = ATL_AtlModuleRegisterWndClassInfoT_ATL_AtlModuleRegisterWndClassInfoParamW
                      (&GhidraQ_public__static_struct_ATL___ATL_WNDCLASSINFOW____stdcall_PhotoPickerProgressWindow__GetWndClassInfo_void__wc,self->pad_0xa8 + 0x14,uVar1);
    pHVar4 = ATL__CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442906112_0__Create
                       ((CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442906112_0 *)
                        (self->pad_0x80 + 0x1c),uVar1,0,0,0x42000000,0x10000,0,uVar2,extraout_ECX);
    if (pHVar4 == (HWND__ *)0x0) {
      Base__ThrowLastError();
    }
    *(undefined4 *)((int)&self->field_0x110 + 4) = *(undefined4 *)((int)&self->field_0x70 + 4);
  }
  return;
}

// ==========================================================================
// EnsureSimpleSelectionWindowCreated
// Address: 10047674   Size: 226 bytes
// Mangled: ?EnsureSimpleSelectionWindowCreated@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog_EnsureSimpleSelectionWindowCreated(void) */

void __thiscall PhotoPickerDialog_EnsureSimpleSelectionWindowCreated(PhotoPickerDialog *self)

{
  undefined4 uVar1;
  bool bVar2;
  ushort uVar3;
  BOOL BVar4;
  HWND__ *pHVar5;
  undefined4 extraout_ECX;
  PhotoPickerDialog *extraout_ECX_00;
  PhotoPickerDialog *extraout_ECX_01;
  PhotoPickerDialog *this_00;
  HWND hWnd;
  
  BVar4 = IsWindow(*(HWND *)&self->field_0x2c0);
  if (BVar4 == 0) {
    PhotoPickerSimpleSelectionWindow_Initialize
              ((PhotoPickerSimpleSelectionWindow *)&self->field_0x298,
               *(IPhotoPickerClientCallback **)&self->field_0x70,
               *(PhotoPickerThumbCache **)((int)&self->field_0x70 + 4));
    *(undefined4 *)(self->pad_0x2f0 + 0x2ec) = *(undefined4 *)&self->field_0x1d88;
    uVar1 = *(undefined4 *)((int)&self->field_0x38 + 4);
    if (DAT_100a41e0 == 0) {
      DAT_100a41e0 = 0;
    }
    uVar3 = ATL_AtlModuleRegisterWndClassInfoT_ATL_AtlModuleRegisterWndClassInfoParamW
                      (&GhidraQ_public__static_struct_ATL___ATL_WNDCLASSINFOW____stdcall_PhotoPickerSimpleSelectionWindow__GetWndClassInfo_void__wc,self->pad_0x2c8 + 0x14,uVar1);
    pHVar5 = ATL__CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442906112_0__Create
                       ((CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442906112_0 *)
                        (self->pad_0x2a0 + 0x1c),uVar1,0,0,0x42000000,0x10000,0,uVar3,extraout_ECX);
    this_00 = extraout_ECX_00;
    if (pHVar5 == (HWND__ *)0x0) {
      Base__ThrowLastError();
      this_00 = extraout_ECX_01;
    }
    if (*(int *)&self->field_0x1d80 == 0) {
      SendMessageW(*(HWND *)((int)&self->field_0x2e0 + 4),0xf5,0,0);
      EnableWindow(*(HWND *)&self->field_0x2e0,0);
    }
    else {
      bVar2 = DoesSimpleSelectionDefaultToCustom(this_00);
      if (bVar2) {
        hWnd = *(HWND *)((int)&self->field_0x2e0 + 4);
      }
      else {
        hWnd = *(HWND *)&self->field_0x2e0;
      }
      SendMessageW(hWnd,0xf5,0,0);
    }
  }
  return;
}

// ==========================================================================
// EnsureCustomSelectionWindowCreated
// Address: 1004775c   Size: 146 bytes
// Mangled: ?EnsureCustomSelectionWindowCreated@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog_EnsureCustomSelectionWindowCreated(void) */

void __thiscall PhotoPickerDialog_EnsureCustomSelectionWindowCreated(PhotoPickerDialog *self)

{
  undefined4 uVar1;
  ushort uVar2;
  BOOL BVar3;
  HWND__ *pHVar4;
  undefined4 extraout_ECX;
  
  BVar3 = IsWindow(*(HWND *)&self->field_0x620);
  if (BVar3 == 0) {
    uVar1 = *(undefined4 *)((int)&self->field_0x70 + 4);
    *(undefined4 *)&self->field_0x648 = *(undefined4 *)&self->field_0x70;
    *(undefined4 *)&self->field_0x18e8 = *(undefined4 *)&self->field_0x70;
    *(undefined4 *)(self->pad_0x650 + 0x1294) = uVar1;
    *(undefined4 *)&self->field_0x1c70 = *(undefined4 *)&self->field_0x1d88;
    uVar1 = *(undefined4 *)((int)&self->field_0x38 + 4);
    if (DAT_100a4150 == 0) {
      DAT_100a4150 = 0;
    }
    uVar2 = ATL_AtlModuleRegisterWndClassInfoT_ATL_AtlModuleRegisterWndClassInfoParamW
                      (&GhidraQ_public__static_struct_ATL___ATL_WNDCLASSINFOW____stdcall_PhotoPickerCustomSelectionWindow__GetWndClassInfo_void__wc,self->pad_0x628 + 0x14,self);
    pHVar4 = ATL__CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442906112_0__Create
                       ((CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442906112_0 *)
                        (self->pad_0x600 + 0x1c),uVar1,0,0,0x42000000,0x10000,0,uVar2,extraout_ECX);
    if (pHVar4 == (HWND__ *)0x0) {
      Base__ThrowLastError();
    }
  }
  return;
}

// ==========================================================================
// EndWizard
// Address: 100477f4   Size: 83 bytes
// Mangled: ?EndWizard@PhotoPickerDialog@@AAEXH@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog_EndWizard(int) */

void __thiscall PhotoPickerDialog_EndWizard(PhotoPickerDialog *self,int param_1)

{
  code *pcVar1;
  int iVar2;
  uint unaff_ESI;
  
  if (0 < *(int *)((int)&self->field_0x58 + 4)) {
    pcVar1 = *(code **)(*(int *)*(ItemData **)&self->field_0x70 + 0x20);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)&self->field_0x70,unaff_ESI);
    (*pcVar1)();
  }
  if (*(char *)&self->field_0x1db0 == '\0') {
    iVar2 = DestroyWindow(*(HWND *)((int)&self->field_0x38 + 4));
  }
  else {
    iVar2 = EndDialog(*(HWND *)((int)&self->field_0x38 + 4),param_1);
  }
  if (iVar2 == 0) {
    Base__ThrowLastError();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

// ==========================================================================
// StartEnumerationProgress
// Address: 1004784d   Size: 599 bytes
// Mangled: ?StartEnumerationProgress@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoPickerDialog_StartEnumerationProgress(void) */

void __thiscall PhotoPickerDialog_StartEnumerationProgress(PhotoPickerDialog *self)

{
  CWindow *this_00;
  code *pcVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  uint extraout_ECX;
  ItemData *pIVar5;
  HBITMAP__ **ppHVar6;
  WTS_ALPHATYPE *pWVar7;
  ushort **ppuVar8;
  WTS_ALPHATYPE local_38;
  ushort *local_34;
  BSTR local_30;
  BSTR local_2c;
  uint local_28;
  Bitmap *local_24;
  LPCWSTR local_20;
  undefined4 *local_1c;
  HBITMAP__ *local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x38;
  local_8 = 0x10047859;
  local_1c = (undefined4 *)&self->field_0x70;
  pcVar1 = *(code **)(*(int *)*local_1c + 0x38);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)*local_1c,
                   -(uint)(self != (PhotoPickerDialog *)0x0) & (uint)&self->field_0x8);
  lVar2 = (*pcVar1)();
  if (lVar2 < 0) {
LAB_10047886:
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar2);
  }
  EnsureProgressWindowCreated(self);
  local_28 = local_28 & 0xffffff00;
  local_18[0] = (HBITMAP__ *)0x0;
  local_8 = 1;
  pIVar5 = (ItemData *)*local_1c;
  pcVar1 = *(code **)(*(int *)pIVar5 + 0x34);
  ppuVar8 = &local_34;
  pWVar7 = &local_38;
  ppHVar6 = local_18;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar5,(uint)ppHVar6);
  lVar2 = (*pcVar1)(pIVar5,ppHVar6,pWVar7,ppuVar8);
  if (lVar2 != -0x7fffbfff) {
    if (lVar2 < 0) goto LAB_10047886;
    local_24 = (Bitmap *)0x0;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
    PhotoPickerThumbCache_RenderThumbnail
              (*(PhotoPickerThumbCache **)((int)&self->field_0x70 + 4),local_18[0],local_38,
               (tagPHOTOPICKER_ITEM_TYPE)(intptr_t)local_34,&local_24);
    PhotoPickerItemThumbView_SetItemBitmap
              ((PhotoPickerItemThumbView *)&self->field_0xd0,local_24,
               (tagPHOTOPICKER_ITEM_TYPE)(intptr_t)local_34);
    local_28 = CONCAT31(GhidraSub(&(local_28), 1, 3),1);
    Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)&local_24);
  }
  if (local_18[0] != (HBITMAP__ *)0x0) {
    DeleteObject(local_18[0]);
  }
  PhotoPickerProgressWindow_ShowThumbnailArea
            ((PhotoPickerProgressWindow *)&self->field_0x78,SUB41(local_28,0));
  ShowAndEnableControl(self,0x489,true);
  ShowAndEnableControl(self,0x45c,false);
  ShowAndEnableControl(self,0x45e,true);
  ShowAndEnableControl(self,0x45d,false);
  ShowAndEnableControl(self,0x45f,false);
  local_20 = (LPCWSTR)0x0;
  local_8 = 4;
  pcVar1 = *(code **)(*(int *)*local_1c + 0x28);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)*local_1c,(uint)&local_20);
  iVar3 = (*pcVar1)();
  if (iVar3 < 0) {
    ATL_CComBSTR_operator((CComBSTR *)&local_20,(ushort *)L"");
  }
  SetDlgItemTextW(*(HWND *)((int)&self->field_0x38 + 4),0x48a,local_20);
  local_30 = (BSTR)0x0;
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),5);
  pcVar1 = *(code **)(*(int *)*local_1c + 0x2c);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)*local_1c,(uint)&local_30);
  iVar3 = (*pcVar1)();
  if (-1 < iVar3) {
    PhotoPickerProgressWindow_SetProgressCaption
              ((PhotoPickerProgressWindow *)&self->field_0x78,(ushort *)local_30);
  }
  local_2c = (BSTR)0x0;
  GhidraSub(&(local_8), 0, 1) = 6;
  pcVar1 = *(code **)(*(int *)*local_1c + 0x30);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)*local_1c,(uint)&local_2c);
  iVar3 = (*pcVar1)();
  if (iVar3 < 0) {
    Base_String_String((String *)&local_34);
    GhidraSub(&(local_8), 0, 1) = 7;
    ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)&local_34,0x6e);
    PhotoPickerProgressWindow_SetProgressDescription
              ((PhotoPickerProgressWindow *)&self->field_0x78,local_34);
    ATL_CStringData_Release((CStringData *)(local_34 + -8));
  }
  else {
    PhotoPickerProgressWindow_SetProgressDescription
              ((PhotoPickerProgressWindow *)&self->field_0x78,(ushort *)local_2c);
  }
  PhotoPickerProgressWindow_SetProgressLookingIn
            ((PhotoPickerProgressWindow *)&self->field_0x78,0,(ushort *)0x0);
  this_00 = (CWindow *)(self->pad_0x118 + 0x174);
  uVar4 = GetWindowLongW(*(HWND *)this_00,-0x10);
  if ((uVar4 & 8) == 0) {
    ATL_CWindow_ModifyStyle(this_00,0,8,extraout_ECX);
    SendMessageW(*(HWND *)this_00,0x40a,1,100);
  }
  ActivatePane(self,*(HWND__ **)&self->field_0xa0);
  SysFreeString(local_2c);
  SysFreeString(local_30);
  SysFreeString(local_20);
  return;
}

// ==========================================================================
// EndEnumerationProgress
// Address: 10047ac2   Size: 193 bytes
// Mangled: ?EndEnumerationProgress@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog_EndEnumerationProgress(void) */

void __thiscall PhotoPickerDialog_EndEnumerationProgress(PhotoPickerDialog *self)

{
  undefined8 *this_00;
  code *pcVar1;
  BOOL BVar2;
  long lVar3;
  PhotoPickerDialog **ppPVar4;
  PhotoPickerDialog *local_8;
  
  local_8 = self;
  DeactivatePane(self,*(HWND__ **)&self->field_0xa0);
  *(undefined4 *)&self->field_0x108 = 0xffffffff;
  *(undefined1 *)((int)&self->field_0x108 + 4) = 0;
  *(undefined4 *)&self->field_0x110 = 1;
  Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase
            ((Ptr_UserInputInfoBase *)(self->pad_0xd8 + 0x2c));
  BVar2 = IsWindow(*(HWND *)((int)&self->field_0xd0 + 4));
  if (BVar2 != 0) {
    InvalidateRect(*(HWND *)((int)&self->field_0xd0 + 4),(RECT *)0x0,1);
  }
  this_00 = &self->field_0x78;
  PhotoPickerProgressWindow_SetProgressCaption((PhotoPickerProgressWindow *)this_00,(ushort *)L"");
  PhotoPickerProgressWindow_SetProgressDescription
            ((PhotoPickerProgressWindow *)this_00,(ushort *)L"");
  PhotoPickerProgressWindow_SetProgressLookingIn
            ((PhotoPickerProgressWindow *)this_00,0,(ushort *)0x0);
  pcVar1 = *(code **)(*(int *)*(ItemData **)&self->field_0x70 + 100);
  ppPVar4 = &local_8;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)&self->field_0x70,(uint)ppPVar4);
  lVar3 = (*pcVar1)();
  if (-1 < lVar3) {
    *(PhotoPickerDialog **)((int)&self->field_0x1d78 + 4) = local_8;
    pcVar1 = *(code **)(*(int *)*(ItemData **)&self->field_0x70 + 0x3c);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)&self->field_0x70,(uint)ppPVar4);
    lVar3 = (*pcVar1)();
    if (-1 < lVar3) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar3);
}

// ==========================================================================
// StartSelection
// Address: 10047b89   Size: 107 bytes
// Mangled: ?StartSelection@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoPickerDialog_StartSelection(void) */

void __thiscall PhotoPickerDialog_StartSelection(PhotoPickerDialog *self)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  undefined1 *puVar4;
  ItemData **ppIVar5;
  ItemData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_14[0] = (ItemData *)0x0;
  local_8 = 0;
  pIVar3 = *(ItemData **)&self->field_0x70;
  pcVar1 = (code *)**(undefined4 **)pIVar3;
  ppIVar5 = local_14;
  puVar4 = (undefined1*)(&__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,0x10009654);
  lVar2 = (*pcVar1)(pIVar3,puVar4,ppIVar5);
  if (-1 < lVar2) {
    pcVar1 = *(code **)(*(int *)local_14[0] + 0x1c);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_14[0],
                     -(uint)(self != (PhotoPickerDialog *)0x0) & (uint)((int)&self->field_0x8 + 4U))
    ;
    lVar2 = (*pcVar1)();
    if (-1 < lVar2) {
      ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                ((CComPtrBase_IPhotoAcquisitionWizard *)local_14);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar2);
}

// ==========================================================================
// EndSelection
// Address: 10047bfa   Size: 952 bytes
// Mangled: ?EndSelection@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoPickerDialog_EndSelection(void) */

void __thiscall PhotoPickerDialog_EndSelection(PhotoPickerDialog *self)

{
  int *piVar1;
  code *pcVar2;
  bool bVar3;
  long lVar4;
  uint uVar5;
  CStringData *this_00;
  int iVar6;
  BOOL BVar7;
  wchar_t *pwVar8;
  BSTR pOVar9;
  ItemData *pIVar10;
  ItemData *pIVar11;
  ushort *puVar12;
  ItemData **ppIVar13;
  ushort **ppuVar14;
  BSTR *ppOVar15;
  undefined1 *puVar16;
  undefined1 local_48 [16];
  void *local_38;
  CStringData *local_34;
  BSTR local_30;
  BSTR local_2c;
  ItemData *local_28;
  ushort *local_24;
  BSTR local_20;
  uint local_1c;
  ItemData *local_18;
  byte local_11;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x38;
  pOVar9 = (BSTR)0x0;
  local_34 = (CStringData *)0x0;
  local_2c = (BSTR)0x0;
  local_28 = (ItemData *)0x0;
  local_8 = 0;
  pIVar11 = *(ItemData **)&self->field_0x70;
  pcVar2 = (code *)**(undefined4 **)pIVar11;
  ppIVar13 = &local_28;
  puVar16 = (undefined1*)(&__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar11,0x10009654);
  lVar4 = (*pcVar2)(pIVar11,puVar16,ppIVar13);
  if (-1 < lVar4) {
    pcVar2 = *(code **)(*(int *)local_28 + 0x20);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_28,(uint)(*(char *)((int)&self->field_0x1da0 + 1) == '\0'));
    lVar4 = (*pcVar2)();
    if (-1 < lVar4) {
      pcVar2 = *(code **)(*(int *)*(ItemData **)&self->field_0x70 + 100);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)&self->field_0x70,(uint)&local_20);
      lVar4 = (*pcVar2)();
      if (-1 < lVar4) {
        if (*(char *)((int)&self->field_0x1da0 + 1) == '\0') {
          GhidraSub(&(local_48), 0, 4) = 0;
          GhidraSub(&(local_48), 4, 4) = 0xffffffff;
          GhidraSub(&(local_48), 8, 4) = 0xffffffff;
          GhidraSub(&(local_48), 12, 4) = 0;
          local_38 = (void *)0x0;
          local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),10);
          PhotoPickerListView_GetSelectionSet
                    ((PhotoPickerListView *)((int)&self->field_0x648 + 4),(IntSet *)local_48);
          if (local_20 != (BSTR)0x0) {
            do {
              pIVar11 = *(ItemData **)&self->field_0x70;
              pcVar2 = *(code **)(*(int *)pIVar11 + 0x68);
              ppOVar15 = &local_30;
              ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar11,(uint)pOVar9);
              lVar4 = (*pcVar2)(pIVar11,pOVar9,ppOVar15);
              if (lVar4 < 0) goto LAB_10047c35;
              pIVar11 = *(ItemData **)&self->field_0x70;
              pcVar2 = *(code **)(*(int *)pIVar11 + 0x84);
              bVar3 = DataStructs_IntSet_IsMember((IntSet *)local_48,(int)local_30);
              uVar5 = (uint)bVar3;
              pOVar9 = local_30;
              ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar11,(uint)local_30);
              lVar4 = (*pcVar2)(pIVar11,pOVar9,uVar5);
              if (lVar4 < 0) goto LAB_10047c35;
              pOVar9 = (BSTR)((int)local_2c + 1);
              local_2c = pOVar9;
            } while (pOVar9 < local_20);
          }
          iVar6 = DataStructs_IntSet_MemberCount((IntSet *)local_48);
          *(int *)((int)&self->field_0x1d78 + 4) = iVar6;
          BasePrivate__Delete(local_38);
LAB_10047f6c:
          BVar7 = IsWindow(*(HWND *)&self->field_0x2c0);
          if (BVar7 != 0) {
            DestroyWindow(*(HWND *)&self->field_0x2c0);
          }
          BVar7 = IsWindow(*(HWND *)&self->field_0x620);
          if (BVar7 != 0) {
            DestroyWindow(*(HWND *)&self->field_0x620);
          }
          ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                    ((CComPtrBase_IPhotoAcquisitionWizard *)&local_28);
          return;
        }
        local_18 = (ItemData *)0x0;
        local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
        pIVar10 = *(ItemData **)&self->field_0x70;
        pcVar2 = (code *)**(undefined4 **)pIVar10;
        ppIVar13 = &local_18;
        puVar16 = (undefined1*)(&__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e);
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar10,0x10009644);
        lVar4 = (*pcVar2)(pIVar10,puVar16,ppIVar13);
        if (-1 < lVar4) {
          pcVar2 = *(code **)(*(int *)local_18 + 0x30);
          ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_18,(uint)&local_1c);
          lVar4 = (*pcVar2)();
          if (-1 < lVar4) {
            *(undefined4 *)((int)&self->field_0x1d78 + 4) = 0;
            local_2c = (BSTR)0x0;
            if (local_20 != (BSTR)0x0) {
              do {
                pIVar10 = *(ItemData **)&self->field_0x70;
                pcVar2 = *(code **)(*(int *)pIVar10 + 0x68);
                ppuVar14 = &local_24;
                pOVar9 = local_2c;
                ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar10,(uint)local_2c);
                lVar4 = (*pcVar2)(pIVar10,pOVar9,ppuVar14);
                if (lVar4 < 0) goto LAB_10047c35;
                pIVar10 = *(ItemData **)&self->field_0x70;
                pcVar2 = *(code **)(*(int *)pIVar10 + 0x74);
                ppOVar15 = &local_30;
                puVar12 = local_24;
                ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar10,(uint)local_24);
                lVar4 = (*pcVar2)(pIVar10,puVar12,ppOVar15);
                if (lVar4 < 0) goto LAB_10047c35;
                local_11 = (byte)GhidraSub(&(local_30), 0, 1) & 1;
                if (((uint)local_30 & 1) == 0) {
                  pcVar2 = *(code **)(*(int *)local_18 + 0x2c);
                  pIVar10 = local_18;
                  puVar12 = local_24;
                  uVar5 = local_1c;
                  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_18,(uint)local_24);
                  lVar4 = (*pcVar2)(pIVar10,puVar12,uVar5);
                  if (lVar4 < 0) goto LAB_10047c35;
                  piVar1 = (int *)((int)&self->field_0x1d78 + 4);
                  *piVar1 = *piVar1 + 1;
                }
                pIVar10 = *(ItemData **)&self->field_0x70;
                pcVar2 = *(code **)(*(int *)pIVar10 + 0x84);
                uVar5 = local_11 ^ 1;
                puVar12 = local_24;
                ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar10,(uint)local_24);
                lVar4 = (*pcVar2)(pIVar10,puVar12,uVar5);
                if (lVar4 < 0) goto LAB_10047c35;
                local_2c = (BSTR)((int)local_2c + 1);
              } while (local_2c < local_20);
            }
            if (0 < *(int *)((int)&self->field_0x1d78 + 4)) {
              if (*(int *)((int)&self->field_0x1db0 + 4) == 0) {
                GhidraSub(&(local_8), 0, 1) = 4;
                Base_String_String((String *)&local_24);
                local_34 = (CStringData *)0x4;
                ATL_CWindow_GetWindowTextW
                          ((CWindow *)&self->field_0x2e8,
                           (CSimpleStringT_unsigned_short_0 *)&local_24);
                ATL_CComBSTR_CComBSTR((CComBSTR *)&local_30,local_24);
                GhidraSub(&(local_8), 0, 1) = 6;
                ATL_CStringData_Release((CStringData *)(local_24 + -8));
                this_00 = ATL__CSimpleStringT_unsigned_short_0__CloneData((CStringData *)pIVar11);
                local_34 = this_00 + 0x10;
                GhidraSub(&(local_8), 0, 1) = 7;
                ATL_CComBSTR_CComBSTR((CComBSTR *)&local_2c,(ushort *)local_34);
                local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),9);
                ATL_CStringData_Release(this_00);
                pcVar2 = *(code **)(*(int *)local_18 + 0x24);
                pIVar11 = local_18;
                uVar5 = local_1c;
                pOVar9 = local_30;
                ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_18,local_1c);
                lVar4 = (*pcVar2)(pIVar11,uVar5,pOVar9);
                if (lVar4 < 0) goto LAB_10047c35;
                pcVar2 = *(code **)(*(int *)local_18 + 0x28);
                pIVar11 = local_18;
                pOVar9 = local_2c;
                ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_18,local_1c);
                lVar4 = (*pcVar2)(pIVar11,local_1c,pOVar9);
                if (lVar4 < 0) goto LAB_10047c35;
                SysFreeString(local_2c);
                SysFreeString(local_30);
              }
              else {
                pwVar8 = L"";
                if (*(wchar_t **)&self->field_0x1dc0 != (wchar_t *)0x0) {
                  pwVar8 = *(wchar_t **)&self->field_0x1dc0;
                }
                Base_String_String((String *)&local_24,(ushort *)pwVar8);
                GhidraSub(&(local_8), 0, 1) = 2;
                ATL_CComBSTR_CComBSTR((CComBSTR *)&local_2c,local_24);
                local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
                pcVar2 = *(code **)(*(int *)local_18 + 0x24);
                pIVar11 = local_18;
                pOVar9 = local_2c;
                ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_18,local_1c);
                lVar4 = (*pcVar2)(pIVar11,local_1c,pOVar9);
                if (lVar4 < 0) goto LAB_10047c35;
                SysFreeString(local_2c);
                ATL_CStringData_Release((CStringData *)(local_24 + -8));
              }
            }
            ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                      ((CComPtrBase_IPhotoAcquisitionWizard *)&local_18);
            goto LAB_10047f6c;
          }
        }
      }
    }
  }
LAB_10047c35:
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar4);
}

// ==========================================================================
// StartSimpleSelection
// Address: 10047fb8   Size: 794 bytes
// Mangled: ?StartSimpleSelection@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoPickerDialog_StartSimpleSelection(void) */

void __thiscall PhotoPickerDialog_StartSimpleSelection(PhotoPickerDialog *self)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  ushort *extraout_ECX;
  ushort *extraout_ECX_00;
  ushort *puVar4;
  ResourceStringFormat *this_00;
  HANDLE pvVar5;
  int iVar6;
  ushort *in_stack_ffffff78;
  uint in_stack_ffffff7c;
  uint in_stack_ffffff80;
  uint in_stack_ffffff84;
  ushort *in_stack_ffffff88;
  ItemData *pIVar7;
  undefined4 *puVar8;
  HICON__ HVar9;
  undefined4 *puVar10;
  uint uVar11;
  BSTR pOVar12;
  undefined4 *puVar13;
  BSTR *ppOVar14;
  byte *pbVar15;
  IUserInputString **ppIVar16;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  BSTR local_34;
  undefined4 uStack_30;
  byte local_2c [4];
  uint local_28;
  uint local_24;
  int local_20;
  HICON__ local_1c;
  IUserInputString *local_18;
  BSTR local_14 [3];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x3c;
  local_28 = 1;
  local_20 = 0;
  local_18 = (IUserInputString *)0x0;
  local_8 = 0;
  uStack_7 = 0;
  pIVar7 = *(ItemData **)&self->field_0x70;
  pcVar1 = *(code **)(*(int *)pIVar7 + 0x88);
  ppIVar16 = &local_18;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar7,(uint)ppIVar16);
  iVar2 = (*pcVar1)();
  if (iVar2 < 0) {
LAB_1004802a:
    pcVar1 = *(code **)(*(int *)*(ItemData **)&self->field_0x70 + 0x90);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)&self->field_0x70,(uint)&local_20);
    iVar2 = (*pcVar1)();
    if ((-1 < iVar2) && (local_20 != 0)) {
      local_14[0] = (BSTR)0x0;
      local_8 = 1;
      pcVar1 = *(code **)(*(int *)local_18 + 0x38);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)local_18,(uint)local_14);
      iVar2 = (*pcVar1)();
      if (-1 < iVar2) {
        pvVar5 = (HANDLE)0x0;
        local_24 = 0;
        pcVar1 = *(code **)(*(int *)*(ItemData **)&self->field_0x70 + 0x94);
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)&self->field_0x70,(uint)&local_24);
        (*pcVar1)();
        puVar4 = extraout_ECX;
        if (local_24 == 0) {
          in_stack_ffffff88 = (ushort *)&DAT_00000007;
          in_stack_ffffff84 = 0x10000000;
          in_stack_ffffff80 = 0x100480b6;
          pvVar5 = LoadImageW((HINSTANCE)&IMAGE_DOS_HEADER_10000000,(LPCWSTR)&DAT_00000007,1,0,0,0);
          puVar4 = extraout_ECX_00;
        }
        local_1c.unused = 0;
        local_8 = 2;
        lVar3 = UserInputString_CreateInstance
                          (in_stack_ffffff78,in_stack_ffffff7c,in_stack_ffffff80,in_stack_ffffff84,
                           in_stack_ffffff88,(tagUSER_INPUT_STRING_TYPE)(intptr_t)local_14[0],(uint)pvVar5,
                           puVar4,&local_1c,(HBITMAP__ *)pIVar7,ppIVar16);
        if (-1 < lVar3) {
          uStack_38 = 0;
          uStack_30 = 0;
          local_3c = 0x1f;
          local_34 = local_14[0];
          local_4c = 0;
          uStack_48 = 0;
          uStack_44 = 0;
          uStack_40 = 0;
          local_8 = 3;
          pIVar7 = *(ItemData **)&self->field_0x70;
          pcVar1 = *(code **)(*(int *)pIVar7 + 0x8c);
          puVar13 = &local_3c;
          puVar10 = &local_4c;
          puVar8 = &_IID_IUserInputString;
          HVar9.unused = local_1c.unused;
          ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar7,0x1000cb58);
          lVar3 = (*pcVar1)(pIVar7,puVar8,HVar9.unused,puVar10,puVar13);
          if (lVar3 < 0) {
            if (lVar3 != -0x7fffbfff) goto LAB_1004813f;
          }
          else {
            local_28 = 0;
            lVar3 = PropVariantCopy((PROPVARIANT *)&self->field_0x1db8,(PROPVARIANT *)&local_4c);
            if (lVar3 < 0) goto LAB_1004813f;
            *(undefined4 *)((int)&self->field_0x1db0 + 4) = 1;
          }
          PropVariantClear((PROPVARIANT *)&local_4c);
        }
        ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                  ((CComPtrBase_IPhotoAcquisitionWizard *)&local_1c);
      }
      local_8 = 0;
      SysFreeString(local_14[0]);
      if (local_28 == 0) goto LAB_1004817e;
    }
    if (*(int *)&self->field_0x1d80 < 0) {
      iVar2 = 0;
      pcVar1 = *(code **)(*(int *)*(ItemData **)&self->field_0x70 + 100);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)&self->field_0x70,(uint)&local_24);
      lVar3 = (*pcVar1)();
      if (lVar3 < 0) {
LAB_1004813f:
                    /* WARNING: Subroutine does not return */
        Base__Throw(lVar3);
      }
      local_28 = 0;
      iVar6 = iVar2;
      if (local_24 != 0) {
        do {
          pIVar7 = *(ItemData **)&self->field_0x70;
          pcVar1 = *(code **)(*(int *)pIVar7 + 0x68);
          ppOVar14 = local_14;
          uVar11 = local_28;
          ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar7,local_28);
          lVar3 = (*pcVar1)(pIVar7,uVar11,ppOVar14);
          if (lVar3 < 0) goto LAB_1004813f;
          pIVar7 = *(ItemData **)&self->field_0x70;
          pcVar1 = *(code **)(*(int *)pIVar7 + 0x74);
          pbVar15 = local_2c;
          pOVar12 = local_14[0];
          ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar7,(uint)local_14[0]);
          lVar3 = (*pcVar1)(pIVar7,pOVar12,pbVar15);
          if (lVar3 < 0) goto LAB_1004813f;
          iVar2 = iVar6 + 1;
          if ((local_2c[0] & 1) != 0) {
            iVar2 = iVar6;
          }
          local_28 = local_28 + 1;
          iVar6 = iVar2;
        } while (local_28 < local_24);
      }
      *(int *)&self->field_0x1d80 = iVar2;
    }
    EnsureSimpleSelectionWindowCreated(self);
    UpdateActionButtonText(self);
    this_00 = (ResourceStringFormat *)0x4a0;
    if (*(int *)&self->field_0x1d80 != 1) {
      this_00 = (ResourceStringFormat *)0x48c;
    }
    Base_ResourceStringFormat_ResourceStringFormat
              (this_00,(uint)&local_1c,this_00,*(int *)&self->field_0x1d80);
    SetDlgItemTextW(*(HWND *)((int)&self->field_0x38 + 4),0x48a,(LPCWSTR)local_1c.unused);
    ShowAndEnableControl(self,0x489,true);
    ShowAndEnableControl(self,0x45c,true);
    ShowAndEnableControl(self,0x45e,false);
    ShowAndEnableControl(self,0x45d,false);
    ShowAndEnableControl(self,0x45f,true);
    ActivatePane(self,*(HWND__ **)&self->field_0x2c0);
    ATL_CStringData_Release((CStringData *)(local_1c.unused - 0x10));
  }
  else {
    local_1c.unused = 0;
    pcVar1 = *(code **)(*(int *)local_18 + 0x28);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)local_18,(uint)&local_1c);
    iVar2 = (*pcVar1)();
    if ((iVar2 < 0) || ((local_1c.unused & 8U) == 0)) goto LAB_1004802a;
    *(undefined4 *)((int)&self->field_0x1db0 + 4) = 1;
LAB_1004817e:
    *(undefined1 *)((int)&self->field_0x1da0 + 1) = 1;
    GoToNextWizardPage(self);
  }
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)&local_18);
  return;
}

// ==========================================================================
// StartCustomSelection
// Address: 100482d8   Size: 418 bytes
// Mangled: ?StartCustomSelection@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoPickerDialog_StartCustomSelection(void) */

void __thiscall PhotoPickerDialog_StartCustomSelection(PhotoPickerDialog *self)

{
  CWindow *this_00;
  code *pcVar1;
  int iVar2;
  BOOL BVar3;
  uint extraout_ECX;
  ItemData *pIVar4;
  ItemData *pIVar5;
  undefined1 *puVar6;
  ItemData **ppIVar7;
  tagSIZE local_24;
  LPCWSTR local_1c;
  ItemData *local_18;
  bool local_11 [9];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x100482e4;
  this_00 = (CWindow *)((int)&self->field_0x38 + 4);
  ATL_CWindow_ModifyStyle(this_00,0,0x2050000,(uint)self);
  local_11[0] = false;
  LoadCustomSelectionWindowSize(self,&local_24,local_11);
  EnsureCustomSelectionWindowCreated(self);
  SetWindowPos(*(HWND *)&self->field_0x620,(HWND)0x0,0,0,local_24.cx,local_24.cy,0x16);
  ATL_CWindow_ModifyStyle((CWindow *)((int)&self->field_0x1d00 + 4),1,0,extraout_ECX);
  local_1c = (LPCWSTR)0x0;
  local_18 = (ItemData *)0x0;
  local_8 = 1;
  pIVar5 = *(ItemData **)&self->field_0x70;
  pcVar1 = (code *)**(undefined4 **)pIVar5;
  ppIVar7 = &local_18;
  puVar6 = (undefined1*)(&__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar5,0x10009654);
  iVar2 = (*pcVar1)(pIVar5,puVar6,ppIVar7);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  pcVar1 = *(code **)(*(int *)local_18 + 0x14);
  pIVar5 = local_18;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_18,(uint)&local_1c);
  iVar2 = (*pcVar1)();
  if (iVar2 < 0) {
    ATL_CComBSTR_operator((CComBSTR *)&local_1c,(ushort *)L"");
  }
  SetDlgItemTextW(*(HWND *)this_00,0x48a,local_1c);
  BVar3 = SetWindowTextW(*(HWND *)((int)&self->field_0x1d00 + 4),
                         *(LPCWSTR *)((int)&self->field_0x1d28 + 4));
  if (BVar3 == 0) {
    Base__ThrowLastError();
  }
  ShowAndEnableControl(self,0x489,false);
  ShowAndEnableControl(self,0x45c,true);
  pcVar1 = *(code **)(*(int *)local_18 + 0xc);
  pIVar4 = local_18;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_18,(uint)pIVar5);
  iVar2 = (*pcVar1)();
  ShowAndEnableControl(self,0x45e,iVar2 != 0);
  pcVar1 = *(code **)(*(int *)local_18 + 0xc);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_18,(uint)pIVar4);
  iVar2 = (*pcVar1)();
  ShowAndEnableControl(self,0x45d,(bool)('\x01' - (iVar2 != 0)));
  ShowAndEnableControl(self,0x45f,true);
  *(undefined1 *)((int)&self->field_0x1da0 + 2) = 1;
  if (local_11[0] != false) {
    ShowWindow(*(HWND *)this_00,3);
  }
  ActivatePane(self,*(HWND__ **)&self->field_0x620);
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)&local_18);
  SysFreeString(local_1c);
  return;
}

// ==========================================================================
// EndCustomSelection
// Address: 10048480   Size: 247 bytes
// Mangled: ?EndCustomSelection@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog_EndCustomSelection(void) */

void __thiscall PhotoPickerDialog_EndCustomSelection(PhotoPickerDialog *self)

{
  CWindow *this_00;
  BOOL BVar1;
  PhotoPickerDialog *this_01;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint uVar2;
  undefined1 auStack_54 [4];
  tagSIZE local_50;
  tagSIZE local_48;
  tagSIZE local_40;
  WINDOWPLACEMENT local_38;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_54;
  local_50.cx = 0;
  local_50.cy = 0;
  memset(&local_38,0,0x2c);
  this_00 = (CWindow *)((int)&self->field_0x38 + 4);
  BVar1 = GetWindowPlacement(*(HWND *)this_00,&local_38);
  if (BVar1 != 0) {
    local_40.cx = 0;
    local_40.cy = 0;
    GetWindowSizeNeededToAccomodatePaneSize(self,&local_40,&local_48);
    local_50.cy = (local_38.rcNormalPosition.bottom - local_38.rcNormalPosition.top) - local_48.cy;
    local_50.cx = (local_38.rcNormalPosition.right - local_38.rcNormalPosition.left) - local_48.cx;
  }
  BVar1 = IsZoomed(*(HWND *)this_00);
  SaveCustomSelectionWindowSize(this_01,&local_50,BVar1 != 0);
  DeactivatePane(self,*(HWND__ **)&self->field_0x620);
  ATL_CWindow_ModifyStyle((CWindow *)((int)&self->field_0x1d00 + 4),0,1,extraout_ECX);
  BVar1 = IsZoomed(*(HWND *)this_00);
  uVar2 = extraout_ECX_00;
  if (BVar1 != 0) {
    ShowWindow(*(HWND *)this_00,9);
    uVar2 = extraout_ECX_01;
  }
  ATL_CWindow_ModifyStyle(this_00,0x2050000,0,uVar2);
  *(undefined1 *)((int)&self->field_0x1da0 + 2) = 0;
  __security_check_cookie(local_c ^ (uint)auStack_54);
  return;
}

// ==========================================================================
// StartCopyProgress
// Address: 1004857d   Size: 586 bytes
// Mangled: ?StartCopyProgress@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoPickerDialog_StartCopyProgress(void) */

void __thiscall PhotoPickerDialog_StartCopyProgress(PhotoPickerDialog *self)

{
  String *this_00;
  code *pcVar1;
  byte bVar2;
  int iVar3;
  bool extraout_CL;
  CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *this_01;
  BSTR local_24;
  BSTR local_20;
  ushort *local_1c;
  LPCWSTR local_18;
  uint local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x10048589;
  pcVar1 = *(code **)(*(int *)*(ItemData **)&self->field_0x70 + 0x54);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)&self->field_0x70,
                   -(uint)(self != (PhotoPickerDialog *)0x0) & (uint)&self->field_0x10);
  iVar3 = (*pcVar1)();
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  EnsureProgressWindowCreated(self);
  pcVar1 = *(code **)(*(int *)*(ItemData **)&self->field_0x70 + 0x44);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)&self->field_0x70,(uint)local_14);
  iVar3 = (*pcVar1)();
  if (iVar3 < 0) {
    local_14[0] = 0;
  }
  PhotoPickerProgressWindow_ShowThumbnailArea
            ((PhotoPickerProgressWindow *)&self->field_0x78,(bool)(~(byte)(local_14[0] >> 3) & 1));
  *(undefined4 *)((int)&self->field_0x1d98 + 4) = 0xffffffff;
  ShowAndEnableControl(self,0x489,true);
  ShowAndEnableControl(self,0x45c,false);
  ShowAndEnableControl(self,0x45e,true);
  ShowAndEnableControl(self,0x45d,false);
  ShowAndEnableControl(self,0x45f,false);
  local_18 = (LPCWSTR)0x0;
  local_8 = 0;
  pcVar1 = *(code **)(*(int *)*(ItemData **)&self->field_0x70 + 0x4c);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)&self->field_0x70,(uint)&local_18);
  iVar3 = (*pcVar1)();
  if (iVar3 < 0) {
    ATL_CComBSTR_operator((CComBSTR *)&local_18,(ushort *)L"");
  }
  SetDlgItemTextW(*(HWND *)((int)&self->field_0x38 + 4),0x48a,local_18);
  local_24 = (BSTR)0x0;
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  pcVar1 = *(code **)(*(int *)*(ItemData **)&self->field_0x70 + 0x48);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)&self->field_0x70,(uint)&local_24);
  iVar3 = (*pcVar1)();
  if (-1 < iVar3) {
    PhotoPickerProgressWindow_SetProgressCaption
              ((PhotoPickerProgressWindow *)&self->field_0x78,(ushort *)local_24);
  }
  bVar2 = ~(byte)(local_14[0] >> 2) & 1;
  *(byte *)&self->field_0x1d30 = bVar2;
  if (bVar2 != 0) {
    local_20 = (BSTR)0x0;
    GhidraSub(&(local_8), 0, 1) = 2;
    this_00 = (String *)((int)&self->field_0x1d30 + 4);
    pcVar1 = *(code **)(*(int *)*(ItemData **)&self->field_0x70 + 0x50);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)&self->field_0x70,(uint)&local_20);
    iVar3 = (*pcVar1)();
    if (iVar3 < 0) {
      Base_String_String((String *)&local_1c);
      GhidraSub(&(local_8), 0, 1) = 3;
      ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                     *)&local_1c,0x66);
      GhidraSub(&(local_8), 0, 1) = 4;
      ATL__CSimpleStringT_unsigned_short_0__operator_assign((CSimpleStringT_unsigned_short_0 *)this_00,
                 (CSimpleStringT_unsigned_short_0 *)&local_1c);
      ATL_CStringData_Release((CStringData *)(local_1c + -8));
    }
    else {
      Base_String_operator(this_00,(ushort *)local_20);
    }
    Base_String_String((String *)&local_1c);
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),5);
    if (*(int *)(*(int *)this_00 + -0xc) != 0) {
      ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__FormatMessageW(this_01,(ushort *)&local_1c,*(int *)this_00,1,
                       *(undefined4 *)((int)&self->field_0x1d78 + 4));
    }
    PhotoPickerProgressWindow_SetProgressDescription
              ((PhotoPickerProgressWindow *)&self->field_0x78,local_1c);
    ATL_CStringData_Release((CStringData *)(local_1c + -8));
    SysFreeString(local_20);
  }
  UpdateCopyProgressBar(self,0);
  if ((local_14[0] & 1) != 0) {
    SendMessageW(*(HWND *)(self->pad_0x118 + 0x17c),0xf1,local_14[0] >> 1 & 1,0);
    PhotoPickerProgressWindow_ShowDeleteCheckbox
              ((PhotoPickerProgressWindow *)&self->field_0x78,extraout_CL);
  }
  ActivatePane(self,*(HWND__ **)&self->field_0xa0);
  SysFreeString(local_24);
  SysFreeString(local_18);
  return;
}

// ==========================================================================
// StartCurrentPage
// Address: 100487cd   Size: 47 bytes
// Mangled: ?StartCurrentPage@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog_StartCurrentPage(void) */

void __thiscall PhotoPickerDialog_StartCurrentPage(PhotoPickerDialog *self)

{
  int iVar1;
  
  iVar1 = *(int *)((int)&self->field_0x1d70 + 4);
  if (iVar1 == 0) {
    StartEnumerationProgress(self);
    return;
  }
  if (iVar1 == 1) {
    StartSimpleSelection(self);
    return;
  }
  if (iVar1 == 2) {
    StartCustomSelection(self);
    return;
  }
  if (iVar1 == 3) {
    StartCopyProgress(self);
    return;
  }
  return;
}

// ==========================================================================
// EndCurrentPage
// Address: 10048802   Size: 97 bytes
// Mangled: ?EndCurrentPage@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog_EndCurrentPage(void) */

void __thiscall PhotoPickerDialog_EndCurrentPage(PhotoPickerDialog *self)

{
  code *pcVar1;
  int iVar2;
  uint unaff_ESI;
  
  iVar2 = *(int *)((int)&self->field_0x1d70 + 4);
  if (iVar2 == 0) {
    EndEnumerationProgress(self);
    return;
  }
  if (iVar2 == 1) {
    DeactivatePane(self,*(HWND__ **)&self->field_0x2c0);
  }
  else {
    if (iVar2 == 2) {
      EndCustomSelection(self);
      return;
    }
    if (iVar2 == 3) {
      DeactivatePane(self,*(HWND__ **)&self->field_0xa0);
      pcVar1 = *(code **)(*(int *)*(ItemData **)&self->field_0x70 + 0x58);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)&self->field_0x70,unaff_ESI);
      iVar2 = (*pcVar1)();
      if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar2);
      }
    }
  }
  return;
}

// ==========================================================================
// IsWizardPageSupported
// Address: 10048869   Size: 232 bytes
// Mangled: ?IsWizardPageSupported@PhotoPickerDialog@@AAE_NH@Z
// ==========================================================================
/* private: bool __thiscall PhotoPickerDialog_IsWizardPageSupported(int) */

bool __thiscall PhotoPickerDialog_IsWizardPageSupported(PhotoPickerDialog *self,int param_1)

{
  uint uVar1;
  ItemData *pIVar2;
  int iVar3;
  CComPtrBase_IPhotoAcquisitionWizard *this_00;
  char cVar4;
  code *pcVar5;
  PhotoPickerDialog *local_18;
  PhotoPickerDialog *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d8d5;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  cVar4 = '\0';
  local_18 = self;
  local_14 = self;
  if (param_1 == 0) {
    pIVar2 = *(ItemData **)&self->field_0x70;
    pcVar5 = *(code **)(*(int *)pIVar2 + 0x24);
LAB_1004892c:
    ExceptionList = &local_10;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar2,uVar1);
    iVar3 = (*pcVar5)();
    cVar4 = '\x01' - (iVar3 != 0);
  }
  else {
    if (param_1 == 1) {
      ExceptionList = &local_10;
      ATL__CComQIPtr_IPhotoPickerClientSelectionCallback_struct_s_GUID_const_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2__CComQIPtr_IPhotoPickerClientSelectionCallback_struct_s_GUID_const_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2((CComQIPtr_IPhotoPickerClientSelectionCallback_struct_s_GUID_const_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2
                  *)&local_18,*(IUnknown **)&self->field_0x70);
      if (local_18 != (PhotoPickerDialog *)0x0) {
        pcVar5 = *(code **)(*(int *)local_18->pad_0x0 + 0xc);
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)local_18,uVar1);
        iVar3 = (*pcVar5)();
        if (iVar3 == 0) {
          cVar4 = '\x01';
        }
      }
      this_00 = (CComPtrBase_IPhotoAcquisitionWizard *)&local_18;
    }
    else {
      if (param_1 != 2) {
        if (param_1 != 3) {
          return false;
        }
        pIVar2 = *(ItemData **)&self->field_0x70;
        pcVar5 = *(code **)(*(int *)pIVar2 + 0x40);
        goto LAB_1004892c;
      }
      ExceptionList = &local_10;
      ATL__CComQIPtr_IPhotoPickerClientSelectionCallback_struct_s_GUID_const_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2__CComQIPtr_IPhotoPickerClientSelectionCallback_struct_s_GUID_const_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2((CComQIPtr_IPhotoPickerClientSelectionCallback_struct_s_GUID_const_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2
                  *)&local_14,*(IUnknown **)&self->field_0x70);
      if ((*(char *)((int)&self->field_0x1da0 + 1) == '\0') &&
         (local_14 != (PhotoPickerDialog *)0x0)) {
        pcVar5 = *(code **)(*(int *)local_14->pad_0x0 + 0x10);
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)local_14,uVar1);
        iVar3 = (*pcVar5)();
        if (iVar3 == 0) {
          cVar4 = '\x01';
        }
      }
      this_00 = (CComPtrBase_IPhotoAcquisitionWizard *)&local_14;
    }
    ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard(this_00);
  }
  ExceptionList = local_10;
  return (bool)cVar4;
}

// ==========================================================================
// GoToPreviousWizardPage
// Address: 1004895c   Size: 181 bytes
// Mangled: ?GoToPreviousWizardPage@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoPickerDialog_GoToPreviousWizardPage(void) */

void __thiscall PhotoPickerDialog_GoToPreviousWizardPage(PhotoPickerDialog *self)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  PhotoPickerDialog *extraout_ECX;
  PhotoPickerDialog *extraout_ECX_00;
  PhotoPickerDialog *this_00;
  PhotoPickerDialog *extraout_ECX_01;
  PhotoPickerDialog *extraout_ECX_02;
  PhotoPickerDialog *pPVar4;
  uint uVar5;
  PrivateAutoPerfTrace local_28;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_8 = 0x10048968;
  WPP_PrivateAutoPerfTrace_PrivateAutoPerfTrace
            (&local_28,*(__uint64 *)(_WPP_GLOBAL_Control + 0x38),(_GUID *)self,0x11);
  local_8 = 0;
  iVar1 = *(int *)((int)&self->field_0x1d70 + 4);
  EndCurrentPage(self);
  uVar5 = *(uint *)((int)&self->field_0x1d70 + 4);
  pPVar4 = extraout_ECX;
  do {
    uVar5 = uVar5 - 1;
    if (0x7fffffff < uVar5) {
      uVar5 = 0xffffffff;
      break;
    }
    bVar2 = IsWizardPageSupported(self,uVar5);
    pPVar4 = extraout_ECX_00;
  } while (!bVar2);
  *(uint *)((int)&self->field_0x1d70 + 4) = uVar5;
  bVar2 = IsSelectionPage(pPVar4,iVar1);
  pPVar4 = this_00;
  if (bVar2) {
    bVar3 = IsSelectionPage(this_00,uVar5);
    pPVar4 = extraout_ECX_01;
    if (!bVar3) {
      EndSelection(self);
      pPVar4 = extraout_ECX_02;
    }
  }
  iVar1 = *(int *)((int)&self->field_0x1d70 + 4);
  if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fff0001);
  }
  if (!bVar2) {
    bVar2 = IsSelectionPage(pPVar4,iVar1);
    if (bVar2) {
      StartSelection(self);
    }
  }
  StartCurrentPage(self);
  WPP__PrivateAutoPerfTrace__dtor_PrivateAutoPerfTrace(&local_28);
  return;
}

// ==========================================================================
// GoToNextWizardPage
// Address: 10048a17   Size: 183 bytes
// Mangled: ?GoToNextWizardPage@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoPickerDialog_GoToNextWizardPage(void) */

void __thiscall PhotoPickerDialog_GoToNextWizardPage(PhotoPickerDialog *self)

{
  bool bVar1;
  bool bVar2;
  PhotoPickerDialog *pPVar3;
  int iVar4;
  PhotoPickerDialog *this_00;
  PhotoPickerDialog *extraout_ECX;
  PhotoPickerDialog *extraout_ECX_00;
  PhotoPickerDialog *extraout_ECX_01;
  PrivateAutoPerfTrace local_28;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_8 = 0x10048a23;
  WPP_PrivateAutoPerfTrace_PrivateAutoPerfTrace
            (&local_28,*(__uint64 *)(_WPP_GLOBAL_Control + 0x38),(_GUID *)self,0x10);
  local_8 = 0;
  iVar4 = *(int *)((int)&self->field_0x1d70 + 4);
  EndCurrentPage(self);
  pPVar3 = (PhotoPickerDialog *)GetNextWizardPage(self);
  *(PhotoPickerDialog **)((int)&self->field_0x1d70 + 4) = pPVar3;
  bVar1 = IsSelectionPage(pPVar3,iVar4);
  pPVar3 = this_00;
  if (bVar1) {
    bVar2 = IsSelectionPage(this_00,(int)this_00);
    pPVar3 = extraout_ECX;
    if (!bVar2) {
      EndSelection(self);
      pPVar3 = extraout_ECX_00;
      if (*(int *)((int)&self->field_0x1d78 + 4) == 0) {
        iVar4 = GetNextWizardPage(self);
        *(int *)((int)&self->field_0x1d70 + 4) = iVar4;
        pPVar3 = extraout_ECX_01;
      }
    }
  }
  iVar4 = *(int *)((int)&self->field_0x1d70 + 4);
  if (iVar4 == -1) {
    EndWizard(self,1);
  }
  else {
    if (!bVar1) {
      bVar1 = IsSelectionPage(pPVar3,iVar4);
      if (bVar1) {
        StartSelection(self);
      }
    }
    StartCurrentPage(self);
  }
  WPP__PrivateAutoPerfTrace__dtor_PrivateAutoPerfTrace(&local_28);
  return;
}

// ==========================================================================
// GetNextWizardPage
// Address: 10048ad4   Size: 42 bytes
// Mangled: ?GetNextWizardPage@PhotoPickerDialog@@AAEHXZ
// ==========================================================================
/* private: int __thiscall PhotoPickerDialog_GetNextWizardPage(void) */

int __thiscall PhotoPickerDialog_GetNextWizardPage(PhotoPickerDialog *self)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)&self->field_0x1d70 + 4);
  do {
    iVar2 = iVar2 + 1;
    if (3 < iVar2) {
      return -1;
    }
    bVar1 = IsWizardPageSupported(self,iVar2);
  } while (!bVar1);
  return iVar2;
}

// ==========================================================================
// IsSelectionPage
// Address: 10048b04   Size: 25 bytes
// Mangled: ?IsSelectionPage@PhotoPickerDialog@@ABE_NH@Z
// ==========================================================================
/* private: bool __thiscall PhotoPickerDialog_IsSelectionPage(int)const  */

bool __thiscall PhotoPickerDialog_IsSelectionPage(PhotoPickerDialog *self,int param_1)

{
  bool bVar1;
  
  bVar1 = true;
  if ((param_1 != 1) && (param_1 != 2)) {
    bVar1 = false;
  }
  return bVar1;
}

// ==========================================================================
// ShowAndEnableControl
// Address: 10048b23   Size: 120 bytes
// Mangled: ?ShowAndEnableControl@PhotoPickerDialog@@AAEXH_N@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog_ShowAndEnableControl(int,bool) */

void __thiscall__PhotoPickerDialog_ShowAndEnableControl(PhotoPickerDialog *self,int param_1,bool param_2)

{
  HWND pHVar1;
  HWND pHVar2;
  int nCmdShow;
  
  pHVar1 = GetDlgItem(*(HWND *)((int)&self->field_0x38 + 4),param_1);
  if (!param_2) {
    pHVar2 = GetFocus();
    if (pHVar2 == pHVar1) {
      pHVar1 = GetNextDlgTabItem(*(HWND *)((int)&self->field_0x38 + 4),pHVar1,0);
      SetFocus(pHVar1);
    }
  }
  pHVar1 = GetDlgItem(*(HWND *)((int)&self->field_0x38 + 4),param_1);
  EnableWindow(pHVar1,(uint)param_2);
  pHVar1 = GetDlgItem(*(HWND *)((int)&self->field_0x38 + 4),param_1);
  nCmdShow = 0;
  if (param_2) {
    nCmdShow = 5;
  }
  ShowWindow(pHVar1,nCmdShow);
  return;
}

// ==========================================================================
// LoadCustomSelectionWindowSize
// Address: 10048ba1   Size: 283 bytes
// Mangled: ?LoadCustomSelectionWindowSize@PhotoPickerDialog@@AAEXPAUtagSIZE@@PA_N@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog_LoadCustomSelectionWindowSize(struct tagSIZE *,bool
   *) */

void __thiscall
PhotoPickerDialog_LoadCustomSelectionWindowSize
          (PhotoPickerDialog *self,tagSIZE *param_1,bool *param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  ulong local_30;
  ulong local_2c;
  ulong local_28;
  tagSIZE local_24;
  tagSIZE local_1c;
  HKEY local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  param_1->cx = 0;
  param_1->cy = 0;
  *param_2 = false;
  local_14 = (HKEY)0x0;
  local_10 = 0;
  local_c = 0;
  uVar1 = ATL_CRegKey_Open((CRegKey *)&local_14,(HKEY__ *)0x80000001,
                             (ushort *)
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition",
                             0x20019);
  uVar3 = uVar1 & 0xffff | 0x80070000;
  if ((int)uVar1 < 1) {
    uVar3 = uVar1;
  }
  if (-1 < (int)uVar3) {
    lVar2 = ATL_CRegKey_QueryDWORDValue
                      ((CRegKey *)&local_14,(ushort *)L"PhotoPickerCustSelectWindowWidth",&local_30)
    ;
    if (lVar2 == 0) {
      lVar2 = ATL_CRegKey_QueryDWORDValue
                        ((CRegKey *)&local_14,(ushort *)L"PhotoPickerCustSelectWindowHeight",
                         &local_2c);
      if (lVar2 == 0) {
        local_24.cx = local_30;
        local_24.cy = local_2c;
        GetWindowSizeNeededToAccomodatePaneSize(self,&local_24,&local_1c);
        if ((-1 < local_1c.cx) && (399 < local_1c.cy)) {
          param_1->cx = local_24.cx;
          param_1->cy = local_24.cy;
        }
      }
    }
    lVar2 = ATL_CRegKey_QueryDWORDValue
                      ((CRegKey *)&local_14,(ushort *)L"PhotoPickerCustSelectMaximized",&local_28);
    if (lVar2 == 0) {
      *param_2 = local_28 != 0;
    }
  }
  if ((param_1->cx == 0) || (param_1->cy == 0)) {
    param_1->cx = 0x2d0;
    param_1->cy = 0x1cc;
  }
  if (local_14 != (HKEY)0x0) {
    RegCloseKey(local_14);
  }
  return;
}

// ==========================================================================
// SaveCustomSelectionWindowSize
// Address: 10048cc2   Size: 158 bytes
// Mangled: ?SaveCustomSelectionWindowSize@PhotoPickerDialog@@ABEXABUtagSIZE@@_N@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog_SaveCustomSelectionWindowSize(struct tagSIZE const
   &,bool)const  */

void __thiscall
PhotoPickerDialog_SaveCustomSelectionWindowSize
          (PhotoPickerDialog *self,tagSIZE *param_1,bool param_2)

{
  HKEY hKey;
  long lVar1;
  HKEY local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_14 = (HKEY)0x0;
  local_10 = 0;
  local_c = 0;
  lVar1 = ATL_CRegKey_Create
                    ((CRegKey *)&local_14,(HKEY__ *)0x80000001,
                     (ushort *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition",
                     (ushort *)self,(ulong)self,0x20006,(_SECURITY_ATTRIBUTES *)self,(ulong *)self);
  hKey = local_14;
  if (lVar1 == 0) {
    local_8 = param_1->cx;
    RegSetValueExW(local_14,L"PhotoPickerCustSelectWindowWidth",0,4,(BYTE *)&local_8,4);
    local_8 = param_1->cy;
    RegSetValueExW(hKey,L"PhotoPickerCustSelectWindowHeight",0,4,(BYTE *)&local_8,4);
    local_8 = (uint)param_2;
    RegSetValueExW(hKey,L"PhotoPickerCustSelectMaximized",0,4,(BYTE *)&local_8,4);
  }
  if (hKey != (HKEY)0x0) {
    RegCloseKey(hKey);
  }
  return;
}

// ==========================================================================
// DoesSimpleSelectionDefaultToCustom
// Address: 10048d66   Size: 126 bytes
// Mangled: ?DoesSimpleSelectionDefaultToCustom@PhotoPickerDialog@@AAE_NXZ
// ==========================================================================
/* private: bool __thiscall PhotoPickerDialog_DoesSimpleSelectionDefaultToCustom(void) */

bool __thiscall PhotoPickerDialog_DoesSimpleSelectionDefaultToCustom(PhotoPickerDialog *self)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  HKEY local_14;
  undefined4 local_10;
  undefined4 local_c;
  ulong local_8;
  
  local_14 = (HKEY)0x0;
  local_10 = 0;
  local_c = 0;
  uVar1 = ATL_CRegKey_Open((CRegKey *)&local_14,(HKEY__ *)0x80000001,
                             (ushort *)
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition",
                             0x20019);
  uVar3 = uVar1 & 0xffff | 0x80070000;
  if ((int)uVar1 < 1) {
    uVar3 = uVar1;
  }
  if (-1 < (int)uVar3) {
    lVar2 = ATL_CRegKey_QueryDWORDValue
                      ((CRegKey *)&local_14,(ushort *)L"PhotoPickerDefaultToCustom",&local_8);
    if (lVar2 == 0) {
      if (local_14 != (HKEY)0x0) {
        RegCloseKey(local_14);
      }
      return local_8 != 0;
    }
  }
  if (local_14 != (HKEY)0x0) {
    RegCloseKey(local_14);
  }
  return true;
}

// ==========================================================================
// SaveSimpleSelectionDefault
// Address: 10048dea   Size: 101 bytes
// Mangled: ?SaveSimpleSelectionDefault@PhotoPickerDialog@@AAEX_N@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog_SaveSimpleSelectionDefault(bool) */

void __thiscall PhotoPickerDialog_SaveSimpleSelectionDefault(PhotoPickerDialog *self,bool param_1)

{
  long lVar1;
  HKEY local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_14 = (HKEY)0x0;
  local_10 = 0;
  local_c = 0;
  lVar1 = ATL_CRegKey_Create
                    ((CRegKey *)&local_14,(HKEY__ *)0x80000001,
                     (ushort *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition",
                     (ushort *)self,(ulong)self,0x20006,(_SECURITY_ATTRIBUTES *)self,(ulong *)self);
  if (lVar1 == 0) {
    local_8 = (uint)param_1;
    RegSetValueExW(local_14,L"PhotoPickerDefaultToCustom",0,4,(BYTE *)&local_8,4);
  }
  if (local_14 != (HKEY)0x0) {
    RegCloseKey(local_14);
  }
  return;
}

// ==========================================================================
// UpdateActionButtonText
// Address: 10048e55   Size: 206 bytes
// Mangled: ?UpdateActionButtonText@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoPickerDialog_UpdateActionButtonText(void) */

void __thiscall PhotoPickerDialog_UpdateActionButtonText(PhotoPickerDialog *self)

{
  CStringData *pCVar1;
  PhotoPickerDialog *lpString;
  BOOL BVar2;
  PhotoPickerDialog *pPVar3;
  int iVar4;
  bool bVar5;
  CStringData *in_stack_ffffffd4;
  PhotoPickerDialog *local_18;
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_8 = 0x10048e61;
  local_18 = (PhotoPickerDialog *)0x0;
  bVar5 = *(char *)((int)&self->field_0x1da0 + 1) == '\0';
  if (bVar5) {
    Base_String_String((String *)local_14);
    local_8 = 1;
    ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)local_14,0x460);
    local_8 = 2;
    pCVar1 = ATL__CSimpleStringT_unsigned_short_0__CloneData(in_stack_ffffffd4);
    lpString = (PhotoPickerDialog *)(pCVar1 + 0x10);
    pPVar3 = self;
    iVar4 = local_14[0];
    local_18 = lpString;
  }
  else {
    pCVar1 = ATL__CSimpleStringT_unsigned_short_0__CloneData(in_stack_ffffffd4);
    lpString = (PhotoPickerDialog *)(pCVar1 + 0x10);
    pPVar3 = lpString;
    iVar4 = local_14[0];
  }
  BVar2 = SetWindowTextW(*(HWND *)((int)&self->field_0x1d00 + 4),(LPCWSTR)lpString);
  if (bVar5) {
    ATL_CStringData_Release((CStringData *)&local_18[-1].field_0x1db8);
    ATL_CStringData_Release((CStringData *)(iVar4 + -0x10));
  }
  local_8 = 0xffffffff;
  if (!bVar5) {
    ATL_CStringData_Release((CStringData *)&pPVar3[-1].field_0x1db8);
  }
  if (BVar2 == 0) {
    Base__ThrowLastError();
  }
  return;
}

// ==========================================================================
// CalculateButtonSizes
// Address: 10048f29   Size: 351 bytes
// Mangled: ?CalculateButtonSizes@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoPickerDialog_CalculateButtonSizes(void) */

void __thiscall PhotoPickerDialog_CalculateButtonSizes(PhotoPickerDialog *self)

{
  CWindow *this_00;
  int *piVar1;
  int iVar2;
  BOOL BVar3;
  int *piVar4;
  undefined1 in_stack_ffffffd0;
  tagSIZE *in_stack_ffffffd4;
  int local_20 [2];
  LPCWSTR local_18;
  LPCWSTR local_14 [3];
  int local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  local_8 = 0x10048f35;
  UIBase_GetButtonIdealSize
            ((CButtonT_ATL_CWindow *)((int)&self->field_0x1d40 + 4),(bool)in_stack_ffffffd0,
             in_stack_ffffffd4);
  UIBase_GetButtonIdealSize
            ((CButtonT_ATL_CWindow *)((int)&self->field_0x1d48 + 4),(bool)in_stack_ffffffd0,
             in_stack_ffffffd4);
  this_00 = (CWindow *)((int)&self->field_0x1d00 + 4);
  UIBase_GetButtonIdealSize
            ((CButtonT_ATL_CWindow *)((int)&self->field_0x1d38 + 4),(bool)in_stack_ffffffd0,
             in_stack_ffffffd4);
  Base_String_String((String *)local_14);
  local_8 = 0;
  ATL_CWindow_GetWindowTextW(this_00,(CSimpleStringT_unsigned_short_0 *)local_14);
  GhidraSub(&(local_8), 0, 1) = 1;
  iVar2 = ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Compare((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                   *)local_14,*(ushort **)((int)&self->field_0x1d28 + 4));
  local_8 = (uint)GhidraSub(&(local_8), 1, 3) << 8;
  if (iVar2 == 0) {
    Base_String_String((String *)&local_18);
    GhidraSub(&(local_8), 0, 1) = 2;
    ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)&local_18,0x460);
    local_8 = (uint)GhidraSub(&(local_8), 1, 3) << 8;
    SetWindowTextW(*(HWND *)this_00,local_18);
    ATL_CStringData_Release((CStringData *)(local_18 + -8));
  }
  else {
    SetWindowTextW(*(HWND *)this_00,*(LPCWSTR *)((int)&self->field_0x1d28 + 4));
  }
  piVar4 = (int *)((int)&self->field_0x1d38 + 4);
  local_20[0] = 0;
  local_20[1] = 0;
  UIBase_GetButtonIdealSize
            ((CButtonT_ATL_CWindow *)local_20,(bool)in_stack_ffffffd0,in_stack_ffffffd4);
  iVar2 = local_20[0];
  if (local_20[0] < *piVar4) {
    iVar2 = *piVar4;
  }
  *piVar4 = iVar2;
  iVar2 = local_20[1];
  if (local_20[1] < *(int *)&self->field_0x1d40) {
    iVar2 = *(int *)&self->field_0x1d40;
  }
  *(int *)&self->field_0x1d40 = iVar2;
  BVar3 = SetWindowTextW(*(HWND *)this_00,local_14[0]);
  if (BVar3 == 0) {
    Base__ThrowLastError();
  }
  piVar4 = (int *)((int)&self->field_0x1d38 + 4);
  *(undefined1 *)&self->field_0x1d38 = 1;
  iVar2 = *piVar4;
  piVar1 = (int *)((int)&self->field_0x1d40 + 4);
  if (iVar2 <= *piVar1) {
    iVar2 = *piVar1;
  }
  *piVar4 = iVar2;
  iVar2 = *(int *)&self->field_0x1d48;
  if (*(int *)&self->field_0x1d48 <= *(int *)&self->field_0x1d50) {
    iVar2 = *(int *)&self->field_0x1d50;
  }
  if (iVar2 < *(int *)&self->field_0x1d40) {
    iVar2 = *(int *)&self->field_0x1d40;
  }
  *(int *)&self->field_0x1d40 = iVar2;
  *(int *)&self->field_0x1d50 = iVar2;
  ATL_CStringData_Release((CStringData *)(local_14[0] + -8));
  return;
}

// ==========================================================================
// PhotoPickerDialog__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_56
// Address: 10049770   Size: 8 bytes
// Mangled: ??_EPhotoPickerDialog@@WDI@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall PhotoPickerDialog__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_56 (unsigned int) */

void * __thiscall__PhotoPickerDialog___vector_deleting_destructor__adjustor_56__(PhotoPickerDialog *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((PhotoPickerDialog *)&self[-1].field_0x1d90,param_1);
  return pvVar1;
}

// ==========================================================================
// PhotoPickerDialog__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_20
// Address: 10049850   Size: 8 bytes
// Mangled: ??_EPhotoPickerDialog@@WBE@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall PhotoPickerDialog__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_20 (unsigned int) */

void * __thiscall__PhotoPickerDialog___vector_deleting_destructor__adjustor_20__(PhotoPickerDialog *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((PhotoPickerDialog *)((int)&self[-1].field_0x1db0 + 4),param_1);
  return pvVar1;
}

