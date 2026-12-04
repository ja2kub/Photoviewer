// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerDialog
#include "../types.h"

// ==========================================================================
// PhotoPickerDialog::OnFinalMessage
// Address: 10045250   Size: 63 bytes
// Mangled: ?OnFinalMessage@PhotoPickerDialog@@UAEXPAUHWND__@@@Z
// ==========================================================================
/* public: virtual void __thiscall PhotoPickerDialog::OnFinalMessage(struct HWND__ *) */

void __thiscall PhotoPickerDialog::OnFinalMessage(PhotoPickerDialog *this,HWND__ *param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  uint *puVar3;
  int iVar4;
  ItemData *pIVar5;
  uint unaff_ESI;
  
  puVar1 = &this->field_0x28;
  puVar3 = (uint *)(this->pad_0x18 + 4);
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
    pIVar5 = (ItemData *)(-(uint)(puVar1 != (undefined8 *)0x0) & (uint)&this[-1].field_0x1d90);
    pcVar2 = *(code **)(*(int *)pIVar5 + 8);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar5,unaff_ESI);
    (*pcVar2)();
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog::ProcessWindowMessage
// Address: 100452a0   Size: 787 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerDialog@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual int __thiscall PhotoPickerDialog::ProcessWindowMessage(struct HWND__ *,unsigned
   int,unsigned int,long,long &,unsigned long) */

int __thiscall
PhotoPickerDialog::ProcessWindowMessage
          (PhotoPickerDialog *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,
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
  this_00 = (int *)&this->field_0x28;
  if (param_2 == 1) {
    if (this_00 == (int *)0x0) {
      in_stack_ffffffd4 = (int *)&DAT_0000005c;
      piVar5 = (int *)&DAT_0000005c;
    }
    else {
      piVar5 = (int *)(this->pad_0x18 + 0xc);
    }
    if (*piVar5 != 0) {
      in_stack_ffffffd4 = (int *)*piVar5;
      in_stack_ffffffd0 = (HWND__ *)0x100452e1;
      Base::SuspendDestructionForWindow<PhotoPickerDialog>::EnsureReferenceCountIncremented
                ((SuspendDestructionForWindow<PhotoPickerDialog> *)this_00,(ulong)in_stack_ffffffd4)
      ;
      this_00 = extraout_ECX;
    }
    *param_5 = 0;
LAB_100452ea:
    puVar12 = &this[-1].field_0x1d90;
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
      if ((param_4 != 0) && (*(char *)((int)&this->field_0x1d68 + 2) != '\0')) {
        iVar11 = *(int *)((int)&this->field_0x1d48 + 4);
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
    pIVar1 = *(ItemData **)&this->field_0x38;
    pcVar2 = *(code **)(*(int *)pIVar1 + 0x60);
    bVar3 = PhotoPickerHelpers::IsWindowVisibleBitSet(in_stack_ffffffd8);
    if (bVar3) {
      UVar9 = IsDlgButtonChecked(*(HWND *)&this->field_0x68,0x42e);
      uVar10 = (uint)(UVar9 == 1);
    }
    else {
      uVar10 = 0;
    }
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar1,uVar10);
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
    lVar6 = OnInitDialog((PhotoPickerDialog *)&this[-1].field_0x1d90,0x110,param_3,param_4,
                         in_stack_ffffffd4);
LAB_100453c9:
    *param_5 = lVar6;
    in_stack_ffffffc8 = this_00;
    if (local_14[0] != 0) {
      return 1;
    }
LAB_100453d1:
    puVar12 = &this[-1].field_0x1d90;
    if (param_2 == 0x904) {
      local_14[0] = 1;
      BVar8 = IsWindowVisible(*(HWND *)(this->pad_0x1c98 + 0x34));
      if (BVar8 != 0) {
        BVar8 = IsWindowEnabled(*(HWND *)(this->pad_0x1c98 + 0x34));
        if (-(uint)(param_4 != 0) != -(uint)(BVar8 != 0)) {
          EnableWindow(*(HWND *)(this->pad_0x1c98 + 0x34),(uint)(param_4 != 0));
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
        PostMessageW(*(HWND *)(this->pad_0x0 + 4),0x901,0,0);
        *param_5 = 0;
        if (local_14[0] != 0) {
          return 1;
        }
      }
      if ((*(int *)(param_4 + 4) != 0x45c) || (*(int *)(param_4 + 8) != -4)) goto LAB_10045497;
      local_14[0] = 1;
      PostMessageW(*(HWND *)(this->pad_0x0 + 4),0x901,0,0);
    }
    *param_5 = 0;
  }
joined_r0x1004542e:
  if (local_14[0] != 0) {
    return 1;
  }
LAB_10045497:
  iVar11 = PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog>::ProcessWindowMessage
                     ((PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog> *)this,param_1,
                      param_2,param_3,param_4,param_5,0);
  return (uint)(iVar11 != 0);
}

// ==========================================================================
// PhotoPickerDialog::PhotoPickerDialog
// Address: 100455be   Size: 512 bytes
// Mangled: ??0PhotoPickerDialog@@QAE@XZ
// ==========================================================================
/* public: __thiscall PhotoPickerDialog::PhotoPickerDialog(void) */

PhotoPickerDialog * __thiscall PhotoPickerDialog::PhotoPickerDialog(PhotoPickerDialog *this)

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
  GdiplusStartup(&this->field_0x58,&local_14,0);
  this_00 = (PhotoAcquireFakeTaskDialogMessageMap *)((int)&this->field_0x10 + 4);
  PhotoAcquireFakeTaskDialogMessageMap::PhotoAcquireFakeTaskDialogMessageMap(this_00);
  *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
  *(undefined4 *)(this->pad_0x40 + 0xc) = 0;
  *(undefined4 *)&this->field_0x50 = 0;
  *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
  this_00->vftable =
       (PhotoAcquireFakeTaskDialogMessageMap_vtbl *)
       &PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog>::
        _vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  *(undefined ***)&this->field_0x38 =
       &PhotoAcquireFakeTaskDialog<ProgressWindow>::
        _vftable__for__ATL__CDialogImpl<ProgressWindow,ATL::CWindow>__;
  *(undefined4 *)((int)&this->field_0x58 + 4) = 0;
  *(undefined4 *)&this->field_0x60 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoPickerDialog__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IPhotoPickerDialogAbortCallback__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IPhotoPickerDialogEnumerationCallback__;
  *(undefined ***)((int)&this->field_0x8 + 4) =
       &_vftable__for__IPhotoPickerDialogSelectionCallback__;
  *(undefined ***)&this->field_0x10 = &_vftable__for__IPhotoPickerDialogCopyCallback__;
  this_00->vftable =
       (PhotoAcquireFakeTaskDialogMessageMap_vtbl *)
       &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  *(undefined ***)&this->field_0x38 =
       &_vftable__for__ATL__CDialogImpl<PhotoPickerDialog,ATL::CWindow>__;
  *(undefined4 *)((int)&this->field_0x60 + 4) = 0;
  *(undefined4 *)&this->field_0x68 = 0;
  *(undefined4 *)((int)&this->field_0x68 + 4) = 0;
  *(undefined4 *)&this->field_0x70 = 0;
  *(undefined4 *)((int)&this->field_0x70 + 4) = 0;
  PhotoPickerProgressWindow::PhotoPickerProgressWindow
            ((PhotoPickerProgressWindow *)&this->field_0x78);
  PhotoPickerSimpleSelectionWindow::PhotoPickerSimpleSelectionWindow
            ((PhotoPickerSimpleSelectionWindow *)&this->field_0x298);
  PhotoPickerCustomSelectionWindow::PhotoPickerCustomSelectionWindow
            ((PhotoPickerCustomSelectionWindow *)&this->field_0x5f8);
  UIControls::StaticTextEx::StaticTextEx((StaticTextEx *)(this->pad_0x1c78 + 0x14),extraout_ECX);
  pcVar1 = DefWindowProcW_exref;
  *(undefined4 *)&this->field_0x1cf8 = 0;
  *(undefined4 *)((int)&this->field_0x1cf8 + 4) = 0;
  *(undefined4 *)&this->field_0x1d00 = 0;
  *(undefined4 *)((int)&this->field_0x1d00 + 4) = 0;
  *(undefined4 *)((int)&this->field_0x1d08 + 4) = 0;
  *(undefined4 *)(this->pad_0x1d10 + 0xc) = 0;
  *(undefined4 *)&this->field_0x1d20 = 0;
  *(undefined4 *)((int)&this->field_0x1d20 + 4) = 0;
  *(code **)&this->field_0x1d28 = pcVar1;
  *(undefined ***)&this->field_0x1d08 = &PhotoPickerNoEraseBkgndControlSubclass::_vftable_;
  Base::String::String((String *)((int)&this->field_0x1d28 + 4));
  *(undefined1 *)&this->field_0x1d30 = 1;
  Base::String::String((String *)((int)&this->field_0x1d30 + 4));
  *(undefined4 *)((int)&this->field_0x1d70 + 4) = 0xffffffff;
  *(undefined4 *)&this->field_0x1d80 = 0xffffffff;
  *(undefined4 *)((int)&this->field_0x1d98 + 4) = 0xffffffff;
  *(undefined1 *)&this->field_0x1d38 = 0;
  *(undefined4 *)&this->field_0x1d78 = 0;
  *(undefined4 *)((int)&this->field_0x1d78 + 4) = 0;
  *(undefined4 *)((int)&this->field_0x1d80 + 4) = 0;
  *(undefined4 *)&this->field_0x1d88 = 0;
  *(undefined4 *)((int)&this->field_0x1d88 + 4) = 0;
  *(undefined4 *)&this->field_0x1d90 = 0;
  *(undefined4 *)((int)&this->field_0x1d90 + 4) = 0;
  *(undefined4 *)&this->field_0x1d98 = 0;
  *(undefined2 *)&this->field_0x1da0 = 0;
  *(undefined1 *)((int)&this->field_0x1da0 + 2) = 0;
  *(undefined4 *)((int)&this->field_0x1da8 + 4) = 0;
  *(undefined1 *)&this->field_0x1db0 = 0;
  *(undefined4 *)((int)&this->field_0x1db0 + 4) = 0;
  *(undefined4 *)&this->field_0x1db8 = 0;
  *(undefined4 *)((int)&this->field_0x1db8 + 4) = 0;
  *(undefined4 *)&this->field_0x1dc0 = 0;
  *(undefined4 *)((int)&this->field_0x1dc0 + 4) = 0;
  *(undefined4 *)((int)&this->field_0x1d38 + 4) = 0;
  *(undefined4 *)&this->field_0x1d40 = 0;
  *(undefined4 *)((int)&this->field_0x1d40 + 4) = 0;
  *(undefined4 *)&this->field_0x1d48 = 0;
  *(undefined4 *)((int)&this->field_0x1d48 + 4) = 0;
  *(undefined4 *)&this->field_0x1d50 = 0;
  *(undefined4 *)((int)&this->field_0x1da0 + 4) = 0;
  *(undefined4 *)&this->field_0x1da8 = 0;
  *(undefined4 *)((int)&this->field_0x1d50 + 4) = 0;
  *(undefined4 *)&this->field_0x1d58 = 0;
  *(undefined4 *)((int)&this->field_0x1d58 + 4) = 0;
  *(undefined4 *)&this->field_0x1d60 = 0;
  *(undefined4 *)((int)&this->field_0x1d60 + 4) = 0;
  *(undefined4 *)&this->field_0x1d68 = 0;
  *(undefined4 *)((int)&this->field_0x1d68 + 4) = 0;
  *(undefined4 *)&this->field_0x1d70 = 0;
  return this;
}

// ==========================================================================
// PhotoPickerDialog::`scalar_deleting_destructor'
// Address: 100457c4   Size: 39 bytes
// Mangled: ??_GPhotoPickerDialog@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoPickerDialog::`scalar deleting destructor'(unsigned int)
    */

void * __thiscall
PhotoPickerDialog::_scalar_deleting_destructor_(PhotoPickerDialog *this,uint param_1)

{
  ~PhotoPickerDialog(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x1dc8);
  }
  return this;
}

// ==========================================================================
// PhotoPickerDialog::~PhotoPickerDialog
// Address: 100457f1   Size: 221 bytes
// Mangled: ??1PhotoPickerDialog@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PhotoPickerDialog::~PhotoPickerDialog(void) */

void __thiscall PhotoPickerDialog::~PhotoPickerDialog(PhotoPickerDialog *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoPickerDialog__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IPhotoPickerDialogAbortCallback__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IPhotoPickerDialogEnumerationCallback__;
  *(undefined ***)((int)&this->field_0x8 + 4) =
       &_vftable__for__IPhotoPickerDialogSelectionCallback__;
  *(undefined ***)&this->field_0x10 = &_vftable__for__IPhotoPickerDialogCopyCallback__;
  *(undefined ***)((int)&this->field_0x10 + 4) =
       &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  *(undefined ***)&this->field_0x38 =
       &_vftable__for__ATL__CDialogImpl<PhotoPickerDialog,ATL::CWindow>__;
  PropVariantClear((PROPVARIANT *)&this->field_0x1db8);
  ATL::CStringData::Release((CStringData *)(*(int *)((int)&this->field_0x1d30 + 4) + -0x10));
  ATL::CStringData::Release((CStringData *)(*(int *)((int)&this->field_0x1d28 + 4) + -0x10));
  PhotoPickerNoEraseBkgndControlSubclass::~PhotoPickerNoEraseBkgndControlSubclass
            ((PhotoPickerNoEraseBkgndControlSubclass *)&this->field_0x1d08);
  UIControls::StaticTextEx::~StaticTextEx((StaticTextEx *)(this->pad_0x1c78 + 0x14));
  PhotoPickerCustomSelectionWindow::~PhotoPickerCustomSelectionWindow
            ((PhotoPickerCustomSelectionWindow *)&this->field_0x5f8);
  PhotoPickerSimpleSelectionWindow::~PhotoPickerSimpleSelectionWindow
            ((PhotoPickerSimpleSelectionWindow *)&this->field_0x298);
  PhotoPickerProgressWindow::~PhotoPickerProgressWindow
            ((PhotoPickerProgressWindow *)&this->field_0x78);
  Base::Ptr<PhotoPickerThumbCache>::~Ptr<PhotoPickerThumbCache>
            ((Ptr<PhotoPickerThumbCache> *)((int)&this->field_0x70 + 4));
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&this->field_0x70);
  if (*(int *)((int)&this->field_0x68 + 4) != 0) {
    DeleteObject(*(HGDIOBJ *)((int)&this->field_0x68 + 4));
    *(undefined4 *)((int)&this->field_0x68 + 4) = 0;
  }
  if (*(int *)&this->field_0x68 != 0) {
    DeleteObject(*(HGDIOBJ *)&this->field_0x68);
    *(undefined4 *)&this->field_0x68 = 0;
  }
  PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog>::
  ~PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog>
            ((PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog> *)
             ((int)&this->field_0x10 + 4));
  GdiplusShutdown(*(undefined4 *)&this->field_0x58);
  return;
}

// ==========================================================================
// PhotoPickerDialog::Initialize
// Address: 100458e0   Size: 167 bytes
// Mangled: ?Initialize@PhotoPickerDialog@@UAGJPAUIPhotoPickerClientCallback@@PBG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog::Initialize(struct IPhotoPickerClientCallback
   *,unsigned short const *) */

long PhotoPickerDialog::Initialize
               (PhotoPickerDialog *this,IPhotoPickerClientCallback *param_2,ushort *param_3)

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
    if (*(IPhotoPickerClientCallback **)&this->field_0x70 != param_2) {
      ATL::AtlComPtrAssign
                ((IUnknown **)(___security_cookie ^ (int)register0x00000010 - 4U),unaff_EDI);
    }
    pPVar2 = BasePrivate::New(0xf0,true);
    if (pPVar2 == (PhotoPickerThumbCache *)0x0) {
      pPVar2 = (PhotoPickerThumbCache *)0x0;
    }
    else {
      pPVar2 = (PhotoPickerThumbCache *)
               PhotoPickerThumbCache::PhotoPickerThumbCache
                         (pPVar2,*(IPhotoPickerClientCallback **)&this->field_0x70);
    }
    this_00 = *(PhotoPickerThumbCache **)((int)&this->field_0x70 + 4);
    if (this_00 != pPVar2) {
      if (this_00 != (PhotoPickerThumbCache *)0x0) {
        PhotoPickerThumbCache::~PhotoPickerThumbCache(this_00);
        operator_delete(this_00,0xf0);
      }
      *(PhotoPickerThumbCache **)((int)&this->field_0x70 + 4) = pPVar2;
    }
    *(ushort **)((int)&this->field_0x1da8 + 4) = param_3;
    lVar1 = 0;
  }
  ExceptionList = local_10;
  return lVar1;
}

// ==========================================================================
// PhotoPickerDialog::DoModal
// Address: 100459a0   Size: 175 bytes
// Mangled: ?DoModal@PhotoPickerDialog@@UAGJPAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog::DoModal(struct HWND__ *) */

long PhotoPickerDialog::DoModal(PhotoPickerDialog *this,HWND__ *param_2)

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
  BVar1 = IsWindow(*(HWND *)((int)&this->field_0x38 + 4));
  if (BVar1 == 0) {
    *(undefined1 *)&this->field_0x1db0 = 1;
    UIControls::ButtonEx::s_eGlobalStateAnimEnable = 1;
    DAT_100a4b40 = 0;
    iVar3 = ATL::CWndProcThunk::Init
                      ((CWndProcThunk *)this->pad_0x40,(_func_long_HWND___ptr_uint_uint_long *)0x0,
                       (void *)0x0);
    if (iVar3 == 0) {
      SetLastError(0xe);
      iVar3 = -1;
    }
    else {
      ATL::CAtlWinModule::AddCreateWndData
                (this_00,(_AtlCreateWndData *)this->pad_0x40,&this->field_0x38);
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
// PhotoPickerDialog::CreateModeless
// Address: 10045a60   Size: 165 bytes
// Mangled: ?CreateModeless@PhotoPickerDialog@@UAGJPAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog::CreateModeless(struct HWND__ *) */

long PhotoPickerDialog::CreateModeless(HWND__ *param_1)

{
  BOOL BVar1;
  long lVar2;
  int iVar3;
  HWND pHVar4;
  CAtlWinModule *this;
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
  UIControls::ButtonEx::s_eGlobalStateAnimEnable = 1;
  *(undefined1 *)&param_1[0x76c].unused = 0;
  DAT_100a4b40 = 0;
  local_8 = 0;
  iVar3 = ATL::CWndProcThunk::Init
                    ((CWndProcThunk *)(param_1 + 0x10),(_func_long_HWND___ptr_uint_uint_long *)0x0,
                     (void *)0x0);
  if (iVar3 == 0) {
    SetLastError(0xe);
  }
  else {
    ATL::CAtlWinModule::AddCreateWndData(this,(_AtlCreateWndData *)(param_1 + 0x10),param_1 + 0xe);
    pHVar4 = _IsolationAwareCreateDialogParamW_20(DAT_100a509c,(LPCWSTR)0x45b,in_stack_00000008);
    if (pHVar4 != (HWND)0x0) goto LAB_10045b01;
  }
  Base::ThrowLastError();
LAB_10045b01:
  lVar2 = FUN_10045b1d();
  return lVar2;
}

// ==========================================================================
// PhotoPickerDialog::ShowModeless
// Address: 10045b40   Size: 57 bytes
// Mangled: ?ShowModeless@PhotoPickerDialog@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog::ShowModeless(int) */

long PhotoPickerDialog::ShowModeless(PhotoPickerDialog *this,int param_2)

{
  BOOL BVar1;
  long lVar2;
  
  BVar1 = IsWindow(*(HWND *)((int)&this->field_0x38 + 4));
  if ((BVar1 == 0) || (*(char *)&this->field_0x1db0 != '\0')) {
    lVar2 = -0x7fff0001;
  }
  else {
    ShowWindow(*(HWND *)((int)&this->field_0x38 + 4),param_2);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerDialog::GetModelessWorkRect
// Address: 10045b80   Size: 141 bytes
// Mangled: ?GetModelessWorkRect@PhotoPickerDialog@@UAGJPAUtagRECT@@PAI@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog::GetModelessWorkRect(struct tagRECT *,unsigned
   int *) */

long PhotoPickerDialog::GetModelessWorkRect(PhotoPickerDialog *this,tagRECT *param_2,uint *param_3)

{
  BOOL BVar1;
  long lVar2;
  WINDOWPLACEMENT local_34;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  if (((param_2 != (tagRECT *)0x0) &&
      (BVar1 = IsWindow(*(HWND *)((int)&this->field_0x38 + 4)), BVar1 != 0)) &&
     (*(char *)&this->field_0x1db0 == '\0')) {
    local_34.length = 0x2c;
    BVar1 = GetWindowPlacement(*(HWND *)((int)&this->field_0x38 + 4),&local_34);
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
// PhotoPickerDialog::CancelModeless
// Address: 10045c20   Size: 55 bytes
// Mangled: ?CancelModeless@PhotoPickerDialog@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog::CancelModeless(int) */

long PhotoPickerDialog::CancelModeless(PhotoPickerDialog *this,int param_2)

{
  BOOL BVar1;
  
  BVar1 = IsWindow(*(HWND *)((int)&this->field_0x38 + 4));
  if (BVar1 != 0) {
    if (*(char *)&this->field_0x1db0 != '\0') {
      return -0x7fff0001;
    }
    AttemptCancelWizard(this,param_2);
  }
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::IsDialogMessageModeless
// Address: 10045c60   Size: 78 bytes
// Mangled: ?IsDialogMessageModeless@PhotoPickerDialog@@UAGJPAUtagMSG@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog::IsDialogMessageModeless(struct tagMSG *) */

long PhotoPickerDialog::IsDialogMessageModeless(PhotoPickerDialog *this,tagMSG *param_2)

{
  uint uVar1;
  BOOL BVar2;
  
  if (param_2 == (tagMSG *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    BVar2 = IsWindow(*(HWND *)((int)&this->field_0x38 + 4));
    if (BVar2 == 0) {
      uVar1 = 1;
    }
    else if (*(char *)&this->field_0x1db0 == '\0') {
      BVar2 = IsDialogMessageW(*(HWND *)((int)&this->field_0x38 + 4),param_2);
      uVar1 = (uint)(BVar2 == 0);
    }
    else {
      uVar1 = 0x8000ffff;
    }
  }
  return uVar1;
}

// ==========================================================================
// PhotoPickerDialog::GetWindowHandle
// Address: 10045cc0   Size: 33 bytes
// Mangled: ?GetWindowHandle@PhotoPickerDialog@@UAGJPAPAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog::GetWindowHandle(struct HWND__ * *) */

long PhotoPickerDialog::GetWindowHandle(PhotoPickerDialog *this,HWND__ **param_2)

{
  long lVar1;
  
  if (param_2 == (HWND__ **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = *(HWND__ **)((int)&this->field_0x38 + 4);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerDialog::OnClientAbort
// Address: 10045cf0   Size: 66 bytes
// Mangled: ?OnClientAbort@PhotoPickerDialog@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog::OnClientAbort(void) */

long PhotoPickerDialog::OnClientAbort(void)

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
// PhotoPickerDialog::OnItemEnumerationCompleted
// Address: 10045d70   Size: 109 bytes
// Mangled: ?OnItemEnumerationCompleted@PhotoPickerDialog@@UAGJI@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog::OnItemEnumerationCompleted(unsigned int) */

long PhotoPickerDialog::OnItemEnumerationCompleted(uint param_1)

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
           Base::ResourceStringFormat::ResourceStringFormat
                     (in_ECX,(uint)&local_18,(-(uint)(1 < in_stack_00000008) & 0x56) + 0x4a1);
  PhotoPickerProgressWindow::SetProgressDescription
            ((PhotoPickerProgressWindow *)(param_1 + 0x70),(ushort *)*puVar1);
  ATL::CStringData::Release((CStringData *)(local_18 + -0x10));
  lVar2 = FUN_10045df5();
  return lVar2;
}

// ==========================================================================
// PhotoPickerDialog::OnEnumerationCompleted
// Address: 10045e20   Size: 64 bytes
// Mangled: ?OnEnumerationCompleted@PhotoPickerDialog@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog::OnEnumerationCompleted(void) */

long PhotoPickerDialog::OnEnumerationCompleted(void)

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
// PhotoPickerDialog::OnSetCurrentFolder
// Address: 10045ea0   Size: 27 bytes
// Mangled: ?OnSetCurrentFolder@PhotoPickerDialog@@UAGJPBG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog::OnSetCurrentFolder(unsigned short const *) */

long PhotoPickerDialog::OnSetCurrentFolder(PhotoPickerDialog *this,ushort *param_2)

{
  PhotoPickerProgressWindow::SetProgressLookingIn
            ((PhotoPickerProgressWindow *)&this->field_0x70,1,param_2);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnSetEnumerationPercent
// Address: 10045ed0   Size: 25 bytes
// Mangled: ?OnSetEnumerationPercent@PhotoPickerDialog@@UAGJI@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog::OnSetEnumerationPercent(unsigned int) */

long PhotoPickerDialog::OnSetEnumerationPercent(PhotoPickerDialog *this,uint param_2)

{
  PhotoPickerProgressWindow::SetPercentComplete
            ((PhotoPickerProgressWindow *)&this->field_0x70,param_2);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnHideLookingIn
// Address: 10045ef0   Size: 26 bytes
// Mangled: ?OnHideLookingIn@PhotoPickerDialog@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog::OnHideLookingIn(void) */

long PhotoPickerDialog::OnHideLookingIn(PhotoPickerDialog *this)

{
  PhotoPickerProgressWindow::SetProgressLookingIn
            ((PhotoPickerProgressWindow *)&this->field_0x70,0,(ushort *)0x0);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnItemThumbnailUpdated
// Address: 10045f10   Size: 118 bytes
// Mangled: ?OnItemThumbnailUpdated@PhotoPickerDialog@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog::OnItemThumbnailUpdated(unsigned long) */

long PhotoPickerDialog::OnItemThumbnailUpdated(PhotoPickerDialog *this,ulong param_2)

{
  BOOL BVar1;
  
  BVar1 = IsWindow(*(HWND *)(this->pad_0x600 + 0x14));
  if (BVar1 != 0) {
    BVar1 = IsWindowVisible(*(HWND *)(this->pad_0x600 + 0x14));
    if (BVar1 != 0) {
      PhotoPickerListView::InvalidateItem((PhotoPickerListView *)(this->pad_0x628 + 0x18),param_2);
    }
  }
  BVar1 = IsWindow(*(HWND *)(this->pad_0x2a0 + 0x14));
  if (BVar1 != 0) {
    BVar1 = IsWindowVisible(*(HWND *)(this->pad_0x2a0 + 0x14));
    if ((BVar1 != 0) &&
       ((param_2 == *(ulong *)(this->pad_0x2f0 + 0x294) ||
        (param_2 == *(ulong *)(this->pad_0x2f0 + 0x298))))) {
      PhotoPickerItemThumbView::InvalidateThumbnail
                ((PhotoPickerItemThumbView *)(this->pad_0x2f0 + 0x25c));
    }
  }
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnEventDeleted
// Address: 10045f90   Size: 29 bytes
// Mangled: ?OnEventDeleted@PhotoPickerDialog@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog::OnEventDeleted(unsigned long) */

long PhotoPickerDialog::OnEventDeleted(PhotoPickerDialog *this,ulong param_2)

{
  PhotoPickerThumbCache::InvalidateCookie
            (*(PhotoPickerThumbCache **)&this->field_0x68,
             (CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
              *)&(*(PhotoPickerThumbCache **)&this->field_0x68)->field_0x48,param_2);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnNumberOfItemsChanged
// Address: 10045fc0   Size: 84 bytes
// Mangled: ?OnNumberOfItemsChanged@PhotoPickerDialog@@UAGJI@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog::OnNumberOfItemsChanged(unsigned int) */

long PhotoPickerDialog::OnNumberOfItemsChanged(uint param_1)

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
// PhotoPickerDialog::OnChangeCopyProgressString
// Address: 10046050   Size: 41 bytes
// Mangled: ?OnChangeCopyProgressString@PhotoPickerDialog@@UAGJPBG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog::OnChangeCopyProgressString(unsigned short const
   *) */

long PhotoPickerDialog::OnChangeCopyProgressString(PhotoPickerDialog *this,ushort *param_2)

{
  long lVar1;
  
  if (*(char *)&this->field_0x1d20 == '\0') {
    PhotoPickerProgressWindow::SetProgressDescription
              ((PhotoPickerProgressWindow *)&this->field_0x68,param_2);
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7fff0001;
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerDialog::OnItemCopy
// Address: 10046080   Size: 67 bytes
// Mangled: ?OnItemCopy@PhotoPickerDialog@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog::OnItemCopy(unsigned long) */

long PhotoPickerDialog::OnItemCopy(ulong param_1)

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
// PhotoPickerDialog::OnItemCopyUpdate
// Address: 10046100   Size: 25 bytes
// Mangled: ?OnItemCopyUpdate@PhotoPickerDialog@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog::OnItemCopyUpdate(unsigned long) */

long PhotoPickerDialog::OnItemCopyUpdate(PhotoPickerDialog *this,ulong param_2)

{
  UpdateCopyProgressBar((PhotoPickerDialog *)&this[-1].field_0x1db8,param_2);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnItemCopyCompleted
// Address: 10046120   Size: 30 bytes
// Mangled: ?OnItemCopyCompleted@PhotoPickerDialog@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog::OnItemCopyCompleted(void) */

long PhotoPickerDialog::OnItemCopyCompleted(PhotoPickerDialog *this)

{
  *(int *)&this->field_0x1d68 = *(int *)&this->field_0x1d68 + 1;
  UpdateCopyProgressBar((PhotoPickerDialog *)&this[-1].field_0x1db8,0);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnItemDeleteSource
// Address: 10046150   Size: 153 bytes
// Mangled: ?OnItemDeleteSource@PhotoPickerDialog@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog::OnItemDeleteSource(unsigned long) */

long PhotoPickerDialog::OnItemDeleteSource(ulong param_1)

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
    Base::String::String((String *)&local_18);
    local_8._0_1_ = 1;
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)&local_18,0x6f);
    local_8._0_1_ = 2;
    ATL::CSimpleStringT<unsigned_short,0>::operator=
              ((CSimpleStringT<unsigned_short,0> *)(param_1 + 0x1d24),
               (CSimpleStringT<unsigned_short,0> *)&local_18);
    local_8 = (uint)local_8._1_3_ << 8;
    ATL::CStringData::Release((CStringData *)(local_18 + -0x10));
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
// PhotoPickerDialog::OnItemDeleteSourceCompleted
// Address: 10046220   Size: 30 bytes
// Mangled: ?OnItemDeleteSourceCompleted@PhotoPickerDialog@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog::OnItemDeleteSourceCompleted(unsigned long) */

long PhotoPickerDialog::OnItemDeleteSourceCompleted(PhotoPickerDialog *this,ulong param_2)

{
  *(int *)&this->field_0x1d68 = *(int *)&this->field_0x1d68 + 1;
  UpdateCopyProgressBar((PhotoPickerDialog *)&this[-1].field_0x1db8,0);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnCopyCompleted
// Address: 10046250   Size: 64 bytes
// Mangled: ?OnCopyCompleted@PhotoPickerDialog@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerDialog::OnCopyCompleted(void) */

long PhotoPickerDialog::OnCopyCompleted(void)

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
// PhotoPickerDialog::OnInitDialog
// Address: 100462c5   Size: 1940 bytes
// Mangled: ?OnInitDialog@PhotoPickerDialog@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerDialog::OnInitDialog(unsigned int,unsigned int,long,int &) */

long __thiscall
PhotoPickerDialog::OnInitDialog
          (PhotoPickerDialog *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  undefined8 *puVar1;
  CButtonT<ATL::CWindow> *pCVar2;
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
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  local_18 = uStack_d4;
  PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>::OnInitDialog
            ((PhotoAcquireFakeTaskDialog<DeviceSelectionDialog> *)((int)&this->field_0x10 + 4),
             in_stack_ffffff1c,in_stack_ffffff20,in_stack_ffffff24,in_stack_ffffff28);
  pIVar21 = *(ItemData **)&this->field_0x70;
  pcVar3 = *(code **)(*(int *)pIVar21 + 0x1c);
  ptVar17 = (tagPROPVARIANT *)
            (-(uint)(this != (PhotoPickerDialog *)0x0) & (uint)(this->pad_0x0 + 4));
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar21,(uint)ptVar17);
  iVar7 = (*pcVar3)();
  if (iVar7 < 0) {
LAB_1004632d:
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar7);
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
                          Base::ThrowLastError();
LAB_10046351:
                          pHVar9 = CreateFontIndirectW(&local_94);
                          GdiUtil::AutoGDIObject<HBRUSH__*,0,GdiUtil::DeleteObjectReleaser>::Attach
                                    ((AutoGDIObject<HBRUSH__*,0,GdiUtil::DeleteObjectReleaser> *)
                                     ((int)&this->field_0x68 + 4),(HBRUSH__ *)pHVar9);
                        } while (*(undefined1 **)((int)&this->field_0x68 + 4) == puVar19);
                        local_1c = *(HWND *)((int)&this->field_0x38 + 4);
                        hdc = GetDC(local_1c);
                        local_8._0_1_ = 1;
                        local_20 = hdc;
                      } while (hdc == (HDC)0x0);
                      iVar7 = GetDeviceCaps(hdc,0x58);
                      iVar10 = GetDeviceCaps(hdc,0x5a);
                      iVar11 = MulDiv(0xe,iVar7,0x60);
                      *(int *)&this->field_0x1d88 = iVar11;
                      iVar10 = MulDiv(0xf,iVar10,0x60);
                      *(int *)((int)&this->field_0x1d88 + 4) = iVar10;
                      iVar10 = MulDiv(6,iVar7,0x60);
                      *(int *)&this->field_0x1d90 = iVar10;
                      iVar10 = MulDiv(0x13,iVar7,0x60);
                      *(int *)((int)&this->field_0x1d90 + 4) = iVar10;
                      iVar7 = MulDiv(0xb,iVar7,0x60);
                      *(int *)&this->field_0x1d98 = iVar7;
                      local_8._0_1_ = 0;
                      WTL::CClientDC::~CClientDC((CClientDC *)&local_20);
                      psVar4 = *(short **)((int)&this->field_0x1da8 + 4);
                      if ((psVar4 != (short *)0x0) && (*psVar4 != 0)) {
                        pcVar3 = *(code **)(*(int *)this->pad_0x0 + 0x28);
                        ATL::
                        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                        ::CallConstructors((ItemData *)this,(uint)&local_1c);
                        iVar7 = (*pcVar3)();
                        if (-1 < iVar7) {
                          local_98 = (ItemData *)0x0;
                          local_8 = CONCAT31(local_8._1_3_,2);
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
                            ATL::
                            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                            ::CallConstructors(local_98,0x10005c20);
                            (*pcVar3)(pIVar20,puVar23,pPVar25);
                            PropVariantClear(local_b8);
                          }
                          local_8._0_1_ = 0;
                          ATL::CComPtrBase<IPhotoAcquisitionWizard>::
                          ~CComPtrBase<IPhotoAcquisitionWizard>
                                    ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_98);
                        }
                      }
                      if ((&this->field_0x1cd0 != (undefined8 *)0x0) &&
                         (iVar7 = GdipSetStringFormatHotkeyPrefix
                                            (*(undefined4 *)&this->field_0x1cd0,0), iVar7 != 0)) {
                        *(int *)((int)&this->field_0x1cd0 + 4) = iVar7;
                      }
                      uVar5 = *(undefined4 *)((int)&this->field_0x38 + 4);
                      puVar19 = (undefined1 *)0x0;
                      pHVar13 = ATL::
                                CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_>
                                ::Create((CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_>
                                          *)(this->pad_0x1c78 + 0x14),uVar5,0,uVar5,0x54000000,uVar5
                                         ,0x48a,uVar5);
                    } while (pHVar13 == (HWND__ *)0x0);
                    GetTaskDialogColors(&local_a4,(ulong *)&local_1c,(ulong *)pIVar21,
                                        (ulong *)ptVar17);
                    UIControls::StaticTextEx::SetTextColor
                              ((StaticTextEx *)(this->pad_0x1c78 + 0x14),(ulong)local_1c);
                    ThemeUtil::GetTaskDialogHeaderFont((HWND__ *)pIVar21,(HFONT__ **)ptVar17);
                    SVar18 = extraout_ECX;
                    if (*(int *)&this->field_0x68 != 0) {
                      SendMessageW(*(HWND *)&this->field_0x1c90,0x30,*(WPARAM *)&this->field_0x68,0)
                      ;
                      SVar18 = extraout_ECX_00;
                    }
                    UIControls::StaticTextEx::SetAlignment
                              ((StaticTextEx *)(this->pad_0x1c78 + 0x14),SVar18);
                    UIControls::StaticTextEx::SetLineAlignment
                              ((StaticTextEx *)(this->pad_0x1c78 + 0x14),extraout_ECX_01);
                    puVar1 = &this->field_0x1cd0;
                    iVar7 = GdipGetStringFormatFlags(*(undefined4 *)puVar1,&local_1c);
                    if (iVar7 != 0) {
                      *(int *)((int)&this->field_0x1cd0 + 4) = iVar7;
                    }
                    iVar7 = GdipSetStringFormatFlags(*(undefined4 *)puVar1,(uint)local_1c | 0x1000);
                    if (iVar7 != 0) {
                      *(int *)((int)&this->field_0x1cd0 + 4) = iVar7;
                    }
                    iVar7 = GdipSetStringFormatTrimming(*(undefined4 *)puVar1,3);
                    if (iVar7 != 0) {
                      *(int *)((int)&this->field_0x1cd0 + 4) = iVar7;
                    }
                    uVar5 = *(undefined4 *)((int)&this->field_0x38 + 4);
                    puVar19 = (undefined1 *)&this->field_0x1cf8;
                    pHVar13 = ATL::CWindow::Create
                                        ((CWindow *)puVar19,L"SysLink",uVar5,0,uVar5,0x54010000,0,
                                         0x45c,uVar5);
                  } while (pHVar13 == (HWND__ *)0x0);
                  SendMessageW(*(HWND *)puVar19,0x30,*(WPARAM *)((int)&this->field_0x68 + 4),1);
                  iVar7 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::
                          SubclassWindow((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>
                                          *)&this->field_0x1d08,*(HWND__ **)puVar19);
                } while (iVar7 == 0);
                Base::String::String((String *)&local_1c);
                local_8._0_1_ = 3;
                ATL::
                CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                ::LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                               *)&local_1c,0x462);
                pHVar15 = local_1c;
                local_8._0_1_ = 0;
                puVar19 = (undefined1 *)SetWindowTextW(*(HWND *)puVar19,(LPCWSTR)local_1c);
                ATL::CStringData::Release((CStringData *)(pHVar15 + -4));
              } while (puVar19 == (undefined1 *)0x0);
              uVar5 = *(undefined4 *)((int)&this->field_0x38 + 4);
              pCVar2 = (CButtonT<ATL::CWindow> *)((int)&this->field_0x1cf8 + 4);
              puVar19 = (undefined1 *)0x0;
              pHVar13 = WTL::CButtonT<ATL::CWindow>::Create
                                  (pCVar2,uVar5,0,uVar5,0x54010000,uVar5,0x45d,uVar5);
            } while (pHVar13 == (HWND__ *)0x0);
            SendMessageW(*(HWND *)pCVar2,0x30,*(WPARAM *)((int)&this->field_0x68 + 4),1);
            Base::String::String((String *)&local_1c);
            local_8._0_1_ = 4;
            ATL::
            CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            ::LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                           *)&local_1c,0x49f);
            pHVar15 = local_1c;
            local_8._0_1_ = 0;
            puVar19 = (undefined1 *)
                      SetWindowTextW(*(HWND *)((int)&this->field_0x1cf8 + 4),(LPCWSTR)local_1c);
            ATL::CStringData::Release((CStringData *)(pHVar15 + -4));
          } while (puVar19 == (undefined1 *)0x0);
          uVar5 = *(undefined4 *)((int)&this->field_0x38 + 4);
          pCVar2 = (CButtonT<ATL::CWindow> *)((int)&this->field_0x1d00 + 4);
          puVar19 = (undefined1 *)0x0;
          pHVar13 = WTL::CButtonT<ATL::CWindow>::Create
                              (pCVar2,uVar5,0,uVar5,0x54010001,uVar5,0x45f,uVar5);
        } while (pHVar13 == (HWND__ *)0x0);
        SendMessageW(*(HWND *)pCVar2,0x30,*(WPARAM *)((int)&this->field_0x68 + 4),1);
        ATL::
        CComQIPtr<IPhotoPickerClientSelectionCallback,&struct___s_GUID_const__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>
        ::
        CComQIPtr<IPhotoPickerClientSelectionCallback,&struct___s_GUID_const__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>
                  ((CComQIPtr<IPhotoPickerClientSelectionCallback,&struct___s_GUID_const__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>
                    *)&local_98,*(IUnknown **)&this->field_0x70);
        local_8._0_1_ = 5;
        if (local_98 != (ItemData *)0x0) {
          pcVar3 = *(code **)(*(int *)local_98 + 0xc);
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_98,(uint)pIVar21);
          iVar7 = (*pcVar3)();
          if (iVar7 != 0) {
            pcVar3 = *(code **)(*(int *)local_98 + 0x10);
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors(local_98,(uint)pIVar21);
            iVar7 = (*pcVar3)();
            if (iVar7 != 0) goto LAB_100467bb;
          }
          local_1c = (HWND)0x0;
          local_8._0_1_ = 6;
          pcVar3 = *(code **)(*(int *)local_98 + 0x18);
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_98,(uint)&local_1c);
          iVar7 = (*pcVar3)();
          if (iVar7 < 0) {
            Base::String::String((String *)&local_a4);
            local_8._0_1_ = 7;
            ATL::
            CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            ::LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                           *)&local_a4,0x461);
            local_8._0_1_ = 8;
            ATL::CSimpleStringT<unsigned_short,0>::operator=
                      ((CSimpleStringT<unsigned_short,0> *)((int)&this->field_0x1d28 + 4),
                       (CSimpleStringT<unsigned_short,0> *)&local_a4);
            ATL::CStringData::Release((CStringData *)(local_a4.unused + -0x10));
          }
          else {
            Base::String::operator=((String *)((int)&this->field_0x1d28 + 4),(ushort *)local_1c);
          }
          local_8._0_1_ = 5;
          SysFreeString((BSTR)local_1c);
        }
LAB_100467bb:
        BVar8 = SetWindowTextW(*(HWND *)((int)&this->field_0x1d00 + 4),
                               *(LPCWSTR *)((int)&this->field_0x1d28 + 4));
      } while (BVar8 == 0);
      local_8._0_1_ = 0;
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_98);
      uVar5 = *(undefined4 *)((int)&this->field_0x38 + 4);
      puVar19 = (undefined1 *)&this->field_0x1d00;
      pHVar13 = ATL::CWindow::Create
                          ((CWindow *)puVar19,L"BUTTON",uVar5,0,uVar5,0x54010000,0,0x45e,uVar5);
    } while (pHVar13 == (HWND__ *)0x0);
    SendMessageW(*(HWND *)puVar19,0x30,*(WPARAM *)((int)&this->field_0x68 + 4),1);
    local_98 = (ItemData *)0x0;
    local_8._0_1_ = 9;
    pcVar3 = *(code **)(*(int *)*(ItemData **)&this->field_0x70 + 0x18);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(*(ItemData **)&this->field_0x70,(uint)&local_98);
    iVar7 = (*pcVar3)();
    if ((iVar7 < 0) &&
       (bVar6 = ATL::CComBSTR::LoadStringW((CComBSTR *)&local_98,extraout_ECX_02), !bVar6)) {
      iVar7 = -0x7fffbffb;
      goto LAB_1004632d;
    }
    BVar8 = SetWindowTextW(*(HWND *)puVar19,(LPCWSTR)local_98);
    if (BVar8 != 0) {
      local_8 = (uint)local_8._1_3_ << 8;
      SysFreeString((BSTR)local_98);
      LayoutChildren(this);
      local_a8 = (LPCWSTR)0x0;
      local_8._0_1_ = 10;
      pcVar3 = *(code **)(*(int *)*(ItemData **)&this->field_0x70 + 0xc);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(*(ItemData **)&this->field_0x70,(uint)&local_a8);
      iVar7 = (*pcVar3)();
      if (iVar7 < 0) goto LAB_1004632d;
      BVar8 = SetWindowTextW(*(HWND *)((int)&this->field_0x38 + 4),local_a8);
      if (BVar8 != 0) {
        local_a0 = (HICON)0x0;
        local_9c = (HICON)0x0;
        local_8 = CONCAT31(local_8._1_3_,0xc);
        pIVar21 = *(ItemData **)&this->field_0x70;
        pcVar3 = *(code **)(*(int *)pIVar21 + 0x10);
        ppHVar26 = &local_9c;
        ppHVar24 = &local_a0;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(pIVar21,(uint)ppHVar24);
        iVar7 = (*pcVar3)(pIVar21,ppHVar24,ppHVar26);
        pHVar14 = local_a0;
        uVar22 = (uchar)ppHVar24;
        if (-1 < iVar7) {
          local_a0 = (HICON)0x0;
          pHVar14 = (HICON)SendMessageW(*(HWND *)((int)&this->field_0x38 + 4),0x80,0,(LPARAM)pHVar14
                                       );
          if (pHVar14 != (HICON)0x0) {
            DestroyIcon(pHVar14);
          }
          pHVar14 = local_9c;
          local_9c = (HICON)0x0;
          pHVar14 = (HICON)SendMessageW(*(HWND *)((int)&this->field_0x38 + 4),0x80,1,(LPARAM)pHVar14
                                       );
          if (pHVar14 != (HICON)0x0) {
            DestroyIcon(pHVar14);
          }
        }
        GoToNextWizardPage(this);
        BVar8 = GetWindowRect(*(HWND *)((int)&this->field_0x38 + 4),&local_38);
        if (BVar8 != 0) {
          *(LONG *)((int)&this->field_0x1d80 + 4) = local_38.right - local_38.left;
        }
        pHVar15 = GetParent(*(HWND *)((int)&this->field_0x38 + 4));
        if (pHVar15 == (HWND)0x0) {
          BVar8 = SystemParametersInfoW(0x30,0,&local_28,0);
          if (BVar8 != 0) {
            SetWindowPos(*(HWND *)((int)&this->field_0x38 + 4),(HWND)0x0,
                         ((int)local_20 + local_28 + (local_38.left - local_38.right)) / 2,
                         ((int)local_1c + local_24 + (local_38.top - local_38.bottom)) / 2,0,0,0x15)
            ;
          }
        }
        else {
          uVar16 = GetWindowLongW(*(HWND *)((int)&this->field_0x38 + 4),-0x10);
          SetWindowLongW(*(HWND *)((int)&this->field_0x38 + 4),-0x10,uVar16 & 0xfffdffff);
          ATL::CWindow::CenterWindow((CWindow *)((int)&this->field_0x38 + 4),pHVar15);
        }
        SetForegroundWindow(*(HWND *)((int)&this->field_0x38 + 4));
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
// PhotoPickerDialog::OnClose
// Address: 10046ab2   Size: 91 bytes
// Mangled: ?OnClose@PhotoPickerDialog@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerDialog::OnClose(unsigned int,unsigned int,long,int &) */

long __thiscall
PhotoPickerDialog::OnClose
          (PhotoPickerDialog *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100908bc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (*(int *)((int)&this->field_0x58 + 4) < 2) {
    EndWizard(this,2);
  }
  else {
    AttemptCancelWizard(this,0);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnSize
// Address: 10046b27   Size: 74 bytes
// Mangled: ?OnSize@PhotoPickerDialog@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerDialog::OnSize(unsigned int,unsigned int,long,int &) */

long __thiscall
PhotoPickerDialog::OnSize
          (PhotoPickerDialog *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100908df;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  LayoutChildren(this);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnColorChange
// Address: 10046b8b   Size: 80 bytes
// Mangled: ?OnColorChange@PhotoPickerDialog@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerDialog::OnColorChange(unsigned int,unsigned int,long,int &)
    */

long __thiscall
PhotoPickerDialog::OnColorChange
          (PhotoPickerDialog *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  bool bVar1;
  ulong *unaff_ESI;
  ulong *in_stack_fffffff0;
  HWND__ local_c;
  ulong local_8;
  
  bVar1 = UIBase::IsHighContrastOn();
  if (bVar1) {
    local_8 = GdipUtil::GetSysGdiplusColor((int)unaff_ESI,(uchar)in_stack_fffffff0);
  }
  else {
    GetTaskDialogColors(&local_c,&local_8,unaff_ESI,in_stack_fffffff0);
  }
  UIControls::StaticTextEx::SetTextColor((StaticTextEx *)(this->pad_0x1c78 + 0x14),local_8);
  *param_4 = 0;
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnShowSettings
// Address: 10046be1   Size: 158 bytes
// Mangled: ?OnShowSettings@PhotoPickerDialog@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerDialog::OnShowSettings(unsigned int,unsigned int,long,int &)
    */

long __thiscall
PhotoPickerDialog::OnShowSettings
          (PhotoPickerDialog *this,uint param_1,uint param_2,long param_3,int *param_4)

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
  pIVar3 = *(ItemData **)&this->field_0x70;
  pcVar1 = (code *)**(undefined4 **)pIVar3;
  ppIVar7 = &local_18;
  puVar6 = &__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar3,0x10009654);
  lVar2 = (*pcVar1)(pIVar3,puVar6,ppIVar7);
  if (-1 < lVar2) {
    pcVar1 = *(code **)(*(int *)local_18 + 0x24);
    puVar5 = &local_1c;
    uVar4 = *(uint *)((int)&this->field_0x38 + 4);
    pIVar3 = local_18;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_18,uVar4);
    lVar2 = (*pcVar1)(pIVar3,uVar4,puVar5);
    if (-1 < lVar2) {
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
      ExceptionList = local_10;
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// PhotoPickerDialog::OnAllowCustomSelect
// Address: 10046c94   Size: 115 bytes
// Mangled: ?OnAllowCustomSelect@PhotoPickerDialog@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerDialog::OnAllowCustomSelect(unsigned int,unsigned
   int,long,int &) */

long __thiscall
PhotoPickerDialog::OnAllowCustomSelect
          (PhotoPickerDialog *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  int iVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10090932;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  iVar1 = *(int *)&this->field_0x1d80;
  *(bool *)((int)&this->field_0x1da0 + 1) = param_3 == 0;
  if (0 < iVar1) {
    SaveSimpleSelectionDefault((PhotoPickerDialog *)param_3,param_3 != 0);
  }
  UpdateActionButtonText(this);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnBackButton
// Address: 10046d21   Size: 74 bytes
// Mangled: ?OnBackButton@PhotoPickerDialog@@AAEJGGPAUHWND__@@AAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerDialog::OnBackButton(unsigned short,unsigned short,struct
   HWND__ *,int &) */

long __thiscall
PhotoPickerDialog::OnBackButton
          (PhotoPickerDialog *this,ushort param_1,ushort param_2,HWND__ *param_3,int *param_4)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10090955;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  GoToPreviousWizardPage(this);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnCancelButton
// Address: 10046d85   Size: 18 bytes
// Mangled: ?OnCancelButton@PhotoPickerDialog@@AAEJGGPAUHWND__@@AAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerDialog::OnCancelButton(unsigned short,unsigned short,struct
   HWND__ *,int &) */

long __thiscall
PhotoPickerDialog::OnCancelButton
          (PhotoPickerDialog *this,ushort param_1,ushort param_2,HWND__ *param_3,int *param_4)

{
  if (0 < *(int *)((int)&this->field_0x58 + 4)) {
    AttemptCancelWizard(this,0);
  }
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnActionButton
// Address: 10046d9d   Size: 188 bytes
// Mangled: ?OnActionButton@PhotoPickerDialog@@AAEJGGPAUHWND__@@AAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerDialog::OnActionButton(unsigned short,unsigned short,struct
   HWND__ *,int &) */

long __thiscall
PhotoPickerDialog::OnActionButton
          (PhotoPickerDialog *this,ushort param_1,ushort param_2,HWND__ *param_3,int *param_4)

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
  hWnd = GetDlgItem(*(HWND *)((int)&this->field_0x38 + 4),0x45f);
  BVar2 = IsWindowEnabled(hWnd);
  if (BVar2 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  local_18 = (ItemData *)0x0;
  local_8 = CONCAT31(local_8._1_3_,1);
  pIVar4 = *(ItemData **)&this->field_0x70;
  pcVar1 = (code *)**(undefined4 **)pIVar4;
  ppIVar6 = &local_18;
  puVar5 = &__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar4,0x10009654);
  (*pcVar1)(pIVar4,puVar5,ppIVar6);
  if (local_18 != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)local_18 + 0x28);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_18,*(uint *)((int)&this->field_0x38 + 4));
    iVar3 = (*pcVar1)();
    if (iVar3 != 0) {
      if (iVar3 < 0) {
        EndWizard(this,iVar3);
      }
      goto LAB_10046e3d;
    }
  }
  GoToNextWizardPage(this);
LAB_10046e3d:
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::UpdateCopyProgressBar
// Address: 10046e6e   Size: 36 bytes
// Mangled: ?UpdateCopyProgressBar@PhotoPickerDialog@@AAEXK@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog::UpdateCopyProgressBar(unsigned long) */

void __thiscall PhotoPickerDialog::UpdateCopyProgressBar(PhotoPickerDialog *this,ulong param_1)

{
  PhotoPickerProgressWindow::SetPercentComplete
            ((PhotoPickerProgressWindow *)&this->field_0x78,
             (*(int *)&this->field_0x1d78 * 100 + param_1) / *(uint *)((int)&this->field_0x1d78 + 4)
            );
  return;
}

// ==========================================================================
// PhotoPickerDialog::UpdateCopyProgress
// Address: 10046e98   Size: 88 bytes
// Mangled: ?UpdateCopyProgress@PhotoPickerDialog@@AAEXK@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog::UpdateCopyProgress(unsigned long) */

void __thiscall PhotoPickerDialog::UpdateCopyProgress(PhotoPickerDialog *this,ulong param_1)

{
  if (*(ulong *)((int)&this->field_0x1d98 + 4) == param_1) {
    *(int *)&this->field_0x1d78 = *(int *)&this->field_0x1d78 + -1;
    UpdateCopyProgressBar(this,0);
  }
  else {
    *(ulong *)((int)&this->field_0x1d98 + 4) = param_1;
    UpdateCopyProgressText(this);
    UpdateCopyProgressBar(this,0);
    if (*(ulong *)&this->field_0x108 != param_1) {
      *(undefined4 *)&this->field_0x110 = 0;
      *(ulong *)&this->field_0x108 = param_1;
      *(undefined1 *)((int)&this->field_0x108 + 4) = 0;
      PhotoPickerItemThumbView::InvalidateThumbnail((PhotoPickerItemThumbView *)&this->field_0xd0);
    }
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog::UpdateCopyProgressText
// Address: 10046ef6   Size: 100 bytes
// Mangled: ?UpdateCopyProgressText@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoPickerDialog::UpdateCopyProgressText(void) */

void __thiscall PhotoPickerDialog::UpdateCopyProgressText(PhotoPickerDialog *this)

{
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *this_00;
  ushort *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x10046f02;
  if (*(char *)&this->field_0x1d30 != '\0') {
    Base::String::String((String *)local_14);
    local_8 = 0;
    this_00 = *(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                **)((int)&this->field_0x1d30 + 4);
    if (*(int *)(this_00 + -0xc) != 0) {
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::FormatMessageW(this_00,(ushort *)local_14,this_00,*(int *)&this->field_0x1d78 + 1,
                       *(undefined4 *)((int)&this->field_0x1d78 + 4));
    }
    PhotoPickerProgressWindow::SetProgressDescription
              ((PhotoPickerProgressWindow *)&this->field_0x78,local_14[0]);
    ATL::CStringData::Release((CStringData *)(local_14[0] + -8));
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog::LayoutChildren
// Address: 10046f60   Size: 602 bytes
// Mangled: ?LayoutChildren@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoPickerDialog::LayoutChildren(void) */

void __thiscall PhotoPickerDialog::LayoutChildren(PhotoPickerDialog *this)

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
  CLinkCtrlT<ATL::CWindow> *in_stack_ffffff94;
  tagSIZE *in_stack_ffffff98;
  int local_3c;
  int local_34;
  HDWP local_28;
  tagRECT local_24;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x4c;
  local_8 = 0x10046f6c;
  BVar7 = GetClientRect(*(HWND *)((int)&this->field_0x38 + 4),&local_24);
  if (BVar7 == 0) {
    Base::ThrowLastError();
  }
  BVar7 = IsRectEmpty(&local_24);
  if (BVar7 == 0) {
    local_28 = BeginDeferWindowPos(7);
    LVar5 = local_24.right;
    LVar4 = local_24.left;
    local_8 = 0;
    UIControls::StaticTextEx::EnsureSizeCalced((StaticTextEx *)(this->pad_0x1c78 + 0x14));
    iVar12 = LVar4 + *(int *)&this->field_0x1d88;
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_28,*(HWND__ **)&this->field_0x1c90,(HWND__ *)0x0,iVar12,
               (local_24.top * 2) / 2,(LVar5 - iVar12) - *(int *)&this->field_0x1d88,
               *(int *)(this->pad_0x1cd8 + 0x14) + *(int *)((int)&this->field_0x1d88 + 4) * 2,0x14);
    if (*(int *)((int)&this->field_0x60 + 4) != 0) {
      LayoutPane(this,(DeferWindowPos *)&local_28,*(HWND__ **)((int)&this->field_0x60 + 4));
    }
    if (*(char *)&this->field_0x1d38 == '\0') {
      CalculateButtonSizes(this);
    }
    iVar9 = ((*(int *)&this->field_0x1d90 * -3 +
             (*(int *)((int)&this->field_0x1d38 + 4) + *(int *)&this->field_0x1d88) * -2) -
            local_24.left) + local_24.right;
    UIBase::GetSysLinkIdealSize(in_stack_ffffff94,in_stack_ffffff98);
    iVar1 = *(int *)&this->field_0x1d40;
    iVar12 = iVar1;
    if (iVar1 < 0) {
      iVar12 = 0;
    }
    iVar12 = iVar12 + *(int *)&this->field_0x1d98 * 2;
    iVar10 = local_24.bottom - iVar12;
    *(int *)(this->pad_0x30 + 4) = iVar12;
    iVar12 = *(int *)((int)&this->field_0x1d38 + 4);
    iVar8 = ((iVar10 - iVar1) + local_24.bottom) / 2;
    local_3c = local_24.right - *(int *)&this->field_0x1d88;
    iVar11 = local_3c - iVar12;
    bVar6 = PhotoPickerHelpers::IsWindowVisibleBitSet((HWND__ *)in_stack_ffffff94);
    local_34 = iVar11;
    if (bVar6) {
      bVar6 = PhotoPickerHelpers::IsWindowVisibleBitSet((HWND__ *)in_stack_ffffff94);
      if (bVar6) {
        local_3c = iVar11 - *(int *)&this->field_0x1d90;
        local_34 = local_3c - *(int *)((int)&this->field_0x1d38 + 4);
      }
    }
    iVar2 = *(int *)&this->field_0x1d90;
    iVar3 = *(int *)((int)&this->field_0x1d48 + 4);
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_28,*(HWND__ **)&this->field_0x1cf8,(HWND__ *)0x1,
               *(int *)&this->field_0x1d88 + local_24.left,(iVar10 + local_24.bottom) / 2,iVar9,0,
               0x10);
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_28,*(HWND__ **)((int)&this->field_0x1cf8 + 4),(HWND__ *)0x1,
               (local_34 - iVar2) - iVar3,iVar8,iVar3,iVar1,0x10);
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_28,*(HWND__ **)((int)&this->field_0x1d00 + 4),(HWND__ *)0x1,
               local_34,iVar8,local_3c - local_34,iVar1,0x10);
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_28,*(HWND__ **)&this->field_0x1d00,(HWND__ *)0x1,iVar11,
               iVar8,iVar12,iVar1,0x10);
    if (local_28 != (HDWP)0x0) {
      EndDeferWindowPos(local_28);
    }
    RedrawWindow(*(HWND *)((int)&this->field_0x38 + 4),(RECT *)0x0,(HRGN)0x0,0x81);
    InvalidateRect(*(HWND *)((int)&this->field_0x38 + 4),(RECT *)0x0,1);
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog::LayoutPane
// Address: 100471c0   Size: 65 bytes
// Mangled: ?LayoutPane@PhotoPickerDialog@@AAEXPAVDeferWindowPos@UIBase@@PAUHWND__@@@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog::LayoutPane(class UIBase::DeferWindowPos *,struct
   HWND__ *) */

void __thiscall
PhotoPickerDialog::LayoutPane(PhotoPickerDialog *this,DeferWindowPos *param_1,HWND__ *param_2)

{
  uint uVar1;
  tagRECT local_14;
  
  GetPanePlaceholderRect(this,&local_14);
  uVar1 = 0x11;
  if (*(HWND__ **)&this->field_0x620 != (HWND__ *)0x0) {
    if (*(HWND__ **)&this->field_0x620 == param_2) {
      uVar1 = 0x10;
    }
  }
  UIBase::DeferWindowPos::DeferWndPos(param_1,param_2,(HWND__ *)0x0,&local_14,uVar1);
  return;
}

// ==========================================================================
// PhotoPickerDialog::GetPanePlaceholderRect
// Address: 10047207   Size: 197 bytes
// Mangled: ?GetPanePlaceholderRect@PhotoPickerDialog@@AAEXPAUtagRECT@@@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog::GetPanePlaceholderRect(struct tagRECT *) */

void __thiscall PhotoPickerDialog::GetPanePlaceholderRect(PhotoPickerDialog *this,tagRECT *param_1)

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
  BVar1 = GetClientRect(*(HWND *)((int)&this->field_0x38 + 4),&local_2c);
  if (BVar1 == 0) {
    Base::ThrowLastError();
    Base::Exception::~Exception(aEStack_60);
    return;
  }
  hWndTo = *(HWND *)((int)&this->field_0x38 + 4);
  GetWindowRect(*(HWND *)&this->field_0x1c90,&local_3c);
  MapWindowPoints((HWND)0x0,hWndTo,(LPPOINT)&local_3c,2);
  PhotoAcquireFakeTaskDialogMessageMap::GetCommandBarRectInPixels
            ((PhotoAcquireFakeTaskDialogMessageMap *)((int)&this->field_0x10 + 4),&local_4c);
  local_2c.top = local_3c.bottom;
  local_2c.bottom = local_4c.top - *(int *)((int)&this->field_0x1d90 + 4);
  local_54->left = local_2c.left;
  local_54->top = local_3c.bottom;
  local_54->right = local_2c.right;
  local_54->bottom = local_2c.bottom;
  ExceptionList = local_10;
  __security_check_cookie(local_1c ^ (uint)(aEStack_60 + 0x5c));
  return;
}

// ==========================================================================
// PhotoPickerDialog::ApplyWindowSize
// Address: 100472eb   Size: 164 bytes
// Mangled: ?ApplyWindowSize@PhotoPickerDialog@@AAEXABUtagSIZE@@@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog::ApplyWindowSize(struct tagSIZE const &) */

void __thiscall PhotoPickerDialog::ApplyWindowSize(PhotoPickerDialog *this,tagSIZE *param_1)

{
  BOOL BVar1;
  tagRECT *unaff_ESI;
  HWND__ *unaff_EDI;
  WINDOWPLACEMENT local_34;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_34.length = 0x2c;
  BVar1 = GetWindowPlacement(*(HWND *)((int)&this->field_0x38 + 4),&local_34);
  if (BVar1 != 0) {
    local_34.rcNormalPosition.left =
         (local_34.rcNormalPosition.right + local_34.rcNormalPosition.left) / 2 - param_1->cx / 2;
    local_34.rcNormalPosition.top =
         (local_34.rcNormalPosition.bottom + local_34.rcNormalPosition.top) / 2 - param_1->cy / 2;
    local_34.rcNormalPosition.right = local_34.rcNormalPosition.left + param_1->cx;
    local_34.rcNormalPosition.bottom = local_34.rcNormalPosition.top + param_1->cy;
    UIBase::ConstrainWorkRectInWorkArea(unaff_EDI,unaff_ESI);
    SetWindowPlacement(*(HWND *)((int)&this->field_0x38 + 4),&local_34);
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// PhotoPickerDialog::GetWindowSizeNeededToAccomodatePaneSize
// Address: 10047395   Size: 157 bytes
// Mangled: ?GetWindowSizeNeededToAccomodatePaneSize@PhotoPickerDialog@@AAEXABUtagSIZE@@PAU2@@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog::GetWindowSizeNeededToAccomodatePaneSize(struct
   tagSIZE const &,struct tagSIZE *) */

void __thiscall
PhotoPickerDialog::GetWindowSizeNeededToAccomodatePaneSize
          (PhotoPickerDialog *this,tagSIZE *param_1,tagSIZE *param_2)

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
  BVar1 = GetClientRect(*(HWND *)((int)&this->field_0x38 + 4),&local_18);
  if (BVar1 != 0) {
    dwExStyle = GetWindowLongW(*(HWND *)((int)&this->field_0x38 + 4),-0x14);
    dwStyle = GetWindowLongW(*(HWND *)((int)&this->field_0x38 + 4),-0x10);
    BVar1 = AdjustWindowRectEx(&local_18,dwStyle,0,dwExStyle);
    if (BVar1 != 0) {
      GetPanePlaceholderRect(this,&local_28);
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
// PhotoPickerDialog::ActivatePane
// Address: 10047438   Size: 183 bytes
// Mangled: ?ActivatePane@PhotoPickerDialog@@AAEXPAUHWND__@@@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog::ActivatePane(struct HWND__ *) */

void __thiscall PhotoPickerDialog::ActivatePane(PhotoPickerDialog *this,HWND__ *param_1)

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
  GetWindowSizeNeededToAccomodatePaneSize(this,&local_2c,&local_24);
  ApplyWindowSize(this,&local_24);
  EnableWindow(param_1,1);
  local_2c.cx = (LONG)BeginDeferWindowPos(1);
  LayoutPane(this,(DeferWindowPos *)&local_2c,param_1);
  if ((HDWP)local_2c.cx != (HDWP)0x0) {
    EndDeferWindowPos((HDWP)local_2c.cx);
  }
  SetFocus(param_1);
  ShowWindow(param_1,5);
  *(HWND__ **)((int)&this->field_0x60 + 4) = param_1;
  __security_check_cookie(local_c ^ (uint)auStack_30);
  return;
}

// ==========================================================================
// PhotoPickerDialog::DeactivatePane
// Address: 100474f5   Size: 117 bytes
// Mangled: ?DeactivatePane@PhotoPickerDialog@@AAEXPAUHWND__@@@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog::DeactivatePane(struct HWND__ *) */

void __thiscall PhotoPickerDialog::DeactivatePane(PhotoPickerDialog *this,HWND__ *param_1)

{
  HWND hWnd;
  BOOL BVar1;
  HWND hCtl;
  
  hWnd = GetFocus();
  BVar1 = IsChild(param_1,hWnd);
  hCtl = hWnd;
  if (BVar1 != 0) {
    do {
      hCtl = GetNextDlgTabItem(*(HWND *)((int)&this->field_0x38 + 4),hCtl,0);
      if ((hCtl == (HWND)0x0) || (BVar1 = IsChild(param_1,hCtl), BVar1 == 0)) goto LAB_10047543;
    } while (hCtl != hWnd);
    hCtl = (HWND)0x0;
LAB_10047543:
    SetFocus(hCtl);
  }
  ShowWindow(param_1,0);
  EnableWindow(param_1,0);
  *(undefined4 *)((int)&this->field_0x60 + 4) = 0;
  return;
}

// ==========================================================================
// PhotoPickerDialog::AttemptCancelWizard
// Address: 10047570   Size: 107 bytes
// Mangled: ?AttemptCancelWizard@PhotoPickerDialog@@AAEXH@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog::AttemptCancelWizard(int) */

void __thiscall PhotoPickerDialog::AttemptCancelWizard(PhotoPickerDialog *this,int param_1)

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
  pIVar5 = *(ItemData **)&this->field_0x70;
  pcVar1 = *(code **)(*(int *)pIVar5 + 0x5c);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar5,param_1);
  iVar3 = (*pcVar1)(pIVar5,param_1,uVar2);
  if (iVar3 == 0) {
    BVar4 = IsWindow(*(HWND *)((int)&this->field_0x38 + 4));
    if (BVar4 != 0) {
      ShowWindow(*(HWND *)((int)&this->field_0x38 + 4),0);
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoPickerDialog::EnsureProgressWindowCreated
// Address: 100475e6   Size: 136 bytes
// Mangled: ?EnsureProgressWindowCreated@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog::EnsureProgressWindowCreated(void) */

void __thiscall PhotoPickerDialog::EnsureProgressWindowCreated(PhotoPickerDialog *this)

{
  undefined4 uVar1;
  ushort uVar2;
  BOOL BVar3;
  HWND__ *pHVar4;
  undefined4 extraout_ECX;
  
  BVar3 = IsWindow(*(HWND *)&this->field_0xa0);
  if (BVar3 == 0) {
    *(undefined4 *)(this->pad_0xa8 + 0x1c) = *(undefined4 *)&this->field_0x1d88;
    uVar1 = *(undefined4 *)((int)&this->field_0x38 + 4);
    if (DAT_100a4270 == 0) {
      DAT_100a4270 = 0;
    }
    uVar2 = ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
                      (&`public:_static_struct_ATL::_ATL_WNDCLASSINFOW&___stdcall_PhotoPickerProgressWindow::GetWndClassInfo(void)'
                        ::__l2::wc,this->pad_0xa8 + 0x14,uVar1);
    pHVar4 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442906112,0>_>::Create
                       ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442906112,0>_> *)
                        (this->pad_0x80 + 0x1c),uVar1,0,0,0x42000000,0x10000,0,uVar2,extraout_ECX);
    if (pHVar4 == (HWND__ *)0x0) {
      Base::ThrowLastError();
    }
    *(undefined4 *)((int)&this->field_0x110 + 4) = *(undefined4 *)((int)&this->field_0x70 + 4);
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog::EnsureSimpleSelectionWindowCreated
// Address: 10047674   Size: 226 bytes
// Mangled: ?EnsureSimpleSelectionWindowCreated@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog::EnsureSimpleSelectionWindowCreated(void) */

void __thiscall PhotoPickerDialog::EnsureSimpleSelectionWindowCreated(PhotoPickerDialog *this)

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
  
  BVar4 = IsWindow(*(HWND *)&this->field_0x2c0);
  if (BVar4 == 0) {
    PhotoPickerSimpleSelectionWindow::Initialize
              ((PhotoPickerSimpleSelectionWindow *)&this->field_0x298,
               *(IPhotoPickerClientCallback **)&this->field_0x70,
               *(PhotoPickerThumbCache **)((int)&this->field_0x70 + 4));
    *(undefined4 *)(this->pad_0x2f0 + 0x2ec) = *(undefined4 *)&this->field_0x1d88;
    uVar1 = *(undefined4 *)((int)&this->field_0x38 + 4);
    if (DAT_100a41e0 == 0) {
      DAT_100a41e0 = 0;
    }
    uVar3 = ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
                      (&`public:_static_struct_ATL::_ATL_WNDCLASSINFOW&___stdcall_PhotoPickerSimpleSelectionWindow::GetWndClassInfo(void)'
                        ::__l2::wc,this->pad_0x2c8 + 0x14,uVar1);
    pHVar5 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442906112,0>_>::Create
                       ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442906112,0>_> *)
                        (this->pad_0x2a0 + 0x1c),uVar1,0,0,0x42000000,0x10000,0,uVar3,extraout_ECX);
    this_00 = extraout_ECX_00;
    if (pHVar5 == (HWND__ *)0x0) {
      Base::ThrowLastError();
      this_00 = extraout_ECX_01;
    }
    if (*(int *)&this->field_0x1d80 == 0) {
      SendMessageW(*(HWND *)((int)&this->field_0x2e0 + 4),0xf5,0,0);
      EnableWindow(*(HWND *)&this->field_0x2e0,0);
    }
    else {
      bVar2 = DoesSimpleSelectionDefaultToCustom(this_00);
      if (bVar2) {
        hWnd = *(HWND *)((int)&this->field_0x2e0 + 4);
      }
      else {
        hWnd = *(HWND *)&this->field_0x2e0;
      }
      SendMessageW(hWnd,0xf5,0,0);
    }
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog::EnsureCustomSelectionWindowCreated
// Address: 1004775c   Size: 146 bytes
// Mangled: ?EnsureCustomSelectionWindowCreated@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog::EnsureCustomSelectionWindowCreated(void) */

void __thiscall PhotoPickerDialog::EnsureCustomSelectionWindowCreated(PhotoPickerDialog *this)

{
  undefined4 uVar1;
  ushort uVar2;
  BOOL BVar3;
  HWND__ *pHVar4;
  undefined4 extraout_ECX;
  
  BVar3 = IsWindow(*(HWND *)&this->field_0x620);
  if (BVar3 == 0) {
    uVar1 = *(undefined4 *)((int)&this->field_0x70 + 4);
    *(undefined4 *)&this->field_0x648 = *(undefined4 *)&this->field_0x70;
    *(undefined4 *)&this->field_0x18e8 = *(undefined4 *)&this->field_0x70;
    *(undefined4 *)(this->pad_0x650 + 0x1294) = uVar1;
    *(undefined4 *)&this->field_0x1c70 = *(undefined4 *)&this->field_0x1d88;
    uVar1 = *(undefined4 *)((int)&this->field_0x38 + 4);
    if (DAT_100a4150 == 0) {
      DAT_100a4150 = 0;
    }
    uVar2 = ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
                      (&`public:_static_struct_ATL::_ATL_WNDCLASSINFOW&___stdcall_PhotoPickerCustomSelectionWindow::GetWndClassInfo(void)'
                        ::__l2::wc,this->pad_0x628 + 0x14,this);
    pHVar4 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442906112,0>_>::Create
                       ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442906112,0>_> *)
                        (this->pad_0x600 + 0x1c),uVar1,0,0,0x42000000,0x10000,0,uVar2,extraout_ECX);
    if (pHVar4 == (HWND__ *)0x0) {
      Base::ThrowLastError();
    }
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog::EndWizard
// Address: 100477f4   Size: 83 bytes
// Mangled: ?EndWizard@PhotoPickerDialog@@AAEXH@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog::EndWizard(int) */

void __thiscall PhotoPickerDialog::EndWizard(PhotoPickerDialog *this,int param_1)

{
  code *pcVar1;
  int iVar2;
  uint unaff_ESI;
  
  if (0 < *(int *)((int)&this->field_0x58 + 4)) {
    pcVar1 = *(code **)(*(int *)*(ItemData **)&this->field_0x70 + 0x20);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(*(ItemData **)&this->field_0x70,unaff_ESI);
    (*pcVar1)();
  }
  if (*(char *)&this->field_0x1db0 == '\0') {
    iVar2 = DestroyWindow(*(HWND *)((int)&this->field_0x38 + 4));
  }
  else {
    iVar2 = EndDialog(*(HWND *)((int)&this->field_0x38 + 4),param_1);
  }
  if (iVar2 == 0) {
    Base::ThrowLastError();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog::StartEnumerationProgress
// Address: 1004784d   Size: 599 bytes
// Mangled: ?StartEnumerationProgress@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoPickerDialog::StartEnumerationProgress(void) */

void __thiscall PhotoPickerDialog::StartEnumerationProgress(PhotoPickerDialog *this)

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
  local_1c = (undefined4 *)&this->field_0x70;
  pcVar1 = *(code **)(*(int *)*local_1c + 0x38);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)*local_1c,
                   -(uint)(this != (PhotoPickerDialog *)0x0) & (uint)&this->field_0x8);
  lVar2 = (*pcVar1)();
  if (lVar2 < 0) {
LAB_10047886:
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar2);
  }
  EnsureProgressWindowCreated(this);
  local_28 = local_28 & 0xffffff00;
  local_18[0] = (HBITMAP__ *)0x0;
  local_8 = 1;
  pIVar5 = (ItemData *)*local_1c;
  pcVar1 = *(code **)(*(int *)pIVar5 + 0x34);
  ppuVar8 = &local_34;
  pWVar7 = &local_38;
  ppHVar6 = local_18;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar5,(uint)ppHVar6);
  lVar2 = (*pcVar1)(pIVar5,ppHVar6,pWVar7,ppuVar8);
  if (lVar2 != -0x7fffbfff) {
    if (lVar2 < 0) goto LAB_10047886;
    local_24 = (Bitmap *)0x0;
    local_8 = CONCAT31(local_8._1_3_,2);
    PhotoPickerThumbCache::RenderThumbnail
              (*(PhotoPickerThumbCache **)((int)&this->field_0x70 + 4),local_18[0],local_38,
               (tagPHOTOPICKER_ITEM_TYPE)local_34,&local_24);
    PhotoPickerItemThumbView::SetItemBitmap
              ((PhotoPickerItemThumbView *)&this->field_0xd0,local_24,
               (tagPHOTOPICKER_ITEM_TYPE)local_34);
    local_28 = CONCAT31(local_28._1_3_,1);
    Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>((Ptr<UserInputInfoBase> *)&local_24);
  }
  if (local_18[0] != (HBITMAP__ *)0x0) {
    DeleteObject(local_18[0]);
  }
  PhotoPickerProgressWindow::ShowThumbnailArea
            ((PhotoPickerProgressWindow *)&this->field_0x78,SUB41(local_28,0));
  ShowAndEnableControl(this,0x489,true);
  ShowAndEnableControl(this,0x45c,false);
  ShowAndEnableControl(this,0x45e,true);
  ShowAndEnableControl(this,0x45d,false);
  ShowAndEnableControl(this,0x45f,false);
  local_20 = (LPCWSTR)0x0;
  local_8 = 4;
  pcVar1 = *(code **)(*(int *)*local_1c + 0x28);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)*local_1c,(uint)&local_20);
  iVar3 = (*pcVar1)();
  if (iVar3 < 0) {
    ATL::CComBSTR::operator=((CComBSTR *)&local_20,(ushort *)L"");
  }
  SetDlgItemTextW(*(HWND *)((int)&this->field_0x38 + 4),0x48a,local_20);
  local_30 = (BSTR)0x0;
  local_8 = CONCAT31(local_8._1_3_,5);
  pcVar1 = *(code **)(*(int *)*local_1c + 0x2c);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)*local_1c,(uint)&local_30);
  iVar3 = (*pcVar1)();
  if (-1 < iVar3) {
    PhotoPickerProgressWindow::SetProgressCaption
              ((PhotoPickerProgressWindow *)&this->field_0x78,(ushort *)local_30);
  }
  local_2c = (BSTR)0x0;
  local_8._0_1_ = 6;
  pcVar1 = *(code **)(*(int *)*local_1c + 0x30);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)*local_1c,(uint)&local_2c);
  iVar3 = (*pcVar1)();
  if (iVar3 < 0) {
    Base::String::String((String *)&local_34);
    local_8._0_1_ = 7;
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)&local_34,0x6e);
    PhotoPickerProgressWindow::SetProgressDescription
              ((PhotoPickerProgressWindow *)&this->field_0x78,local_34);
    ATL::CStringData::Release((CStringData *)(local_34 + -8));
  }
  else {
    PhotoPickerProgressWindow::SetProgressDescription
              ((PhotoPickerProgressWindow *)&this->field_0x78,(ushort *)local_2c);
  }
  PhotoPickerProgressWindow::SetProgressLookingIn
            ((PhotoPickerProgressWindow *)&this->field_0x78,0,(ushort *)0x0);
  this_00 = (CWindow *)(this->pad_0x118 + 0x174);
  uVar4 = GetWindowLongW(*(HWND *)this_00,-0x10);
  if ((uVar4 & 8) == 0) {
    ATL::CWindow::ModifyStyle(this_00,0,8,extraout_ECX);
    SendMessageW(*(HWND *)this_00,0x40a,1,100);
  }
  ActivatePane(this,*(HWND__ **)&this->field_0xa0);
  SysFreeString(local_2c);
  SysFreeString(local_30);
  SysFreeString(local_20);
  return;
}

// ==========================================================================
// PhotoPickerDialog::EndEnumerationProgress
// Address: 10047ac2   Size: 193 bytes
// Mangled: ?EndEnumerationProgress@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog::EndEnumerationProgress(void) */

void __thiscall PhotoPickerDialog::EndEnumerationProgress(PhotoPickerDialog *this)

{
  undefined8 *this_00;
  code *pcVar1;
  BOOL BVar2;
  long lVar3;
  PhotoPickerDialog **ppPVar4;
  PhotoPickerDialog *local_8;
  
  local_8 = this;
  DeactivatePane(this,*(HWND__ **)&this->field_0xa0);
  *(undefined4 *)&this->field_0x108 = 0xffffffff;
  *(undefined1 *)((int)&this->field_0x108 + 4) = 0;
  *(undefined4 *)&this->field_0x110 = 1;
  Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>
            ((Ptr<UserInputInfoBase> *)(this->pad_0xd8 + 0x2c));
  BVar2 = IsWindow(*(HWND *)((int)&this->field_0xd0 + 4));
  if (BVar2 != 0) {
    InvalidateRect(*(HWND *)((int)&this->field_0xd0 + 4),(RECT *)0x0,1);
  }
  this_00 = &this->field_0x78;
  PhotoPickerProgressWindow::SetProgressCaption((PhotoPickerProgressWindow *)this_00,(ushort *)L"");
  PhotoPickerProgressWindow::SetProgressDescription
            ((PhotoPickerProgressWindow *)this_00,(ushort *)L"");
  PhotoPickerProgressWindow::SetProgressLookingIn
            ((PhotoPickerProgressWindow *)this_00,0,(ushort *)0x0);
  pcVar1 = *(code **)(*(int *)*(ItemData **)&this->field_0x70 + 100);
  ppPVar4 = &local_8;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(*(ItemData **)&this->field_0x70,(uint)ppPVar4);
  lVar3 = (*pcVar1)();
  if (-1 < lVar3) {
    *(PhotoPickerDialog **)((int)&this->field_0x1d78 + 4) = local_8;
    pcVar1 = *(code **)(*(int *)*(ItemData **)&this->field_0x70 + 0x3c);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(*(ItemData **)&this->field_0x70,(uint)ppPVar4);
    lVar3 = (*pcVar1)();
    if (-1 < lVar3) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar3);
}

// ==========================================================================
// PhotoPickerDialog::StartSelection
// Address: 10047b89   Size: 107 bytes
// Mangled: ?StartSelection@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoPickerDialog::StartSelection(void) */

void __thiscall PhotoPickerDialog::StartSelection(PhotoPickerDialog *this)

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
  pIVar3 = *(ItemData **)&this->field_0x70;
  pcVar1 = (code *)**(undefined4 **)pIVar3;
  ppIVar5 = local_14;
  puVar4 = &__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar3,0x10009654);
  lVar2 = (*pcVar1)(pIVar3,puVar4,ppIVar5);
  if (-1 < lVar2) {
    pcVar1 = *(code **)(*(int *)local_14[0] + 0x1c);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_14[0],
                     -(uint)(this != (PhotoPickerDialog *)0x0) & (uint)((int)&this->field_0x8 + 4U))
    ;
    lVar2 = (*pcVar1)();
    if (-1 < lVar2) {
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// PhotoPickerDialog::EndSelection
// Address: 10047bfa   Size: 952 bytes
// Mangled: ?EndSelection@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoPickerDialog::EndSelection(void) */

void __thiscall PhotoPickerDialog::EndSelection(PhotoPickerDialog *this)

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
  pIVar11 = *(ItemData **)&this->field_0x70;
  pcVar2 = (code *)**(undefined4 **)pIVar11;
  ppIVar13 = &local_28;
  puVar16 = &__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar11,0x10009654);
  lVar4 = (*pcVar2)(pIVar11,puVar16,ppIVar13);
  if (-1 < lVar4) {
    pcVar2 = *(code **)(*(int *)local_28 + 0x20);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_28,(uint)(*(char *)((int)&this->field_0x1da0 + 1) == '\0'));
    lVar4 = (*pcVar2)();
    if (-1 < lVar4) {
      pcVar2 = *(code **)(*(int *)*(ItemData **)&this->field_0x70 + 100);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(*(ItemData **)&this->field_0x70,(uint)&local_20);
      lVar4 = (*pcVar2)();
      if (-1 < lVar4) {
        if (*(char *)((int)&this->field_0x1da0 + 1) == '\0') {
          local_48._0_4_ = 0;
          local_48._4_4_ = 0xffffffff;
          local_48._8_4_ = 0xffffffff;
          local_48._12_4_ = 0;
          local_38 = (void *)0x0;
          local_8 = CONCAT31(local_8._1_3_,10);
          PhotoPickerListView::GetSelectionSet
                    ((PhotoPickerListView *)((int)&this->field_0x648 + 4),(IntSet *)local_48);
          if (local_20 != (BSTR)0x0) {
            do {
              pIVar11 = *(ItemData **)&this->field_0x70;
              pcVar2 = *(code **)(*(int *)pIVar11 + 0x68);
              ppOVar15 = &local_30;
              ATL::
              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              ::CallConstructors(pIVar11,(uint)pOVar9);
              lVar4 = (*pcVar2)(pIVar11,pOVar9,ppOVar15);
              if (lVar4 < 0) goto LAB_10047c35;
              pIVar11 = *(ItemData **)&this->field_0x70;
              pcVar2 = *(code **)(*(int *)pIVar11 + 0x84);
              bVar3 = DataStructs::IntSet::IsMember((IntSet *)local_48,(int)local_30);
              uVar5 = (uint)bVar3;
              pOVar9 = local_30;
              ATL::
              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              ::CallConstructors(pIVar11,(uint)local_30);
              lVar4 = (*pcVar2)(pIVar11,pOVar9,uVar5);
              if (lVar4 < 0) goto LAB_10047c35;
              pOVar9 = (BSTR)((int)local_2c + 1);
              local_2c = pOVar9;
            } while (pOVar9 < local_20);
          }
          iVar6 = DataStructs::IntSet::MemberCount((IntSet *)local_48);
          *(int *)((int)&this->field_0x1d78 + 4) = iVar6;
          BasePrivate::Delete(local_38);
LAB_10047f6c:
          BVar7 = IsWindow(*(HWND *)&this->field_0x2c0);
          if (BVar7 != 0) {
            DestroyWindow(*(HWND *)&this->field_0x2c0);
          }
          BVar7 = IsWindow(*(HWND *)&this->field_0x620);
          if (BVar7 != 0) {
            DestroyWindow(*(HWND *)&this->field_0x620);
          }
          ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                    ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_28);
          return;
        }
        local_18 = (ItemData *)0x0;
        local_8 = CONCAT31(local_8._1_3_,1);
        pIVar10 = *(ItemData **)&this->field_0x70;
        pcVar2 = (code *)**(undefined4 **)pIVar10;
        ppIVar13 = &local_18;
        puVar16 = &__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(pIVar10,0x10009644);
        lVar4 = (*pcVar2)(pIVar10,puVar16,ppIVar13);
        if (-1 < lVar4) {
          pcVar2 = *(code **)(*(int *)local_18 + 0x30);
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_18,(uint)&local_1c);
          lVar4 = (*pcVar2)();
          if (-1 < lVar4) {
            *(undefined4 *)((int)&this->field_0x1d78 + 4) = 0;
            local_2c = (BSTR)0x0;
            if (local_20 != (BSTR)0x0) {
              do {
                pIVar10 = *(ItemData **)&this->field_0x70;
                pcVar2 = *(code **)(*(int *)pIVar10 + 0x68);
                ppuVar14 = &local_24;
                pOVar9 = local_2c;
                ATL::
                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                ::CallConstructors(pIVar10,(uint)local_2c);
                lVar4 = (*pcVar2)(pIVar10,pOVar9,ppuVar14);
                if (lVar4 < 0) goto LAB_10047c35;
                pIVar10 = *(ItemData **)&this->field_0x70;
                pcVar2 = *(code **)(*(int *)pIVar10 + 0x74);
                ppOVar15 = &local_30;
                puVar12 = local_24;
                ATL::
                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                ::CallConstructors(pIVar10,(uint)local_24);
                lVar4 = (*pcVar2)(pIVar10,puVar12,ppOVar15);
                if (lVar4 < 0) goto LAB_10047c35;
                local_11 = (byte)local_30._0_1_ & 1;
                if (((uint)local_30 & 1) == 0) {
                  pcVar2 = *(code **)(*(int *)local_18 + 0x2c);
                  pIVar10 = local_18;
                  puVar12 = local_24;
                  uVar5 = local_1c;
                  ATL::
                  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                  ::CallConstructors(local_18,(uint)local_24);
                  lVar4 = (*pcVar2)(pIVar10,puVar12,uVar5);
                  if (lVar4 < 0) goto LAB_10047c35;
                  piVar1 = (int *)((int)&this->field_0x1d78 + 4);
                  *piVar1 = *piVar1 + 1;
                }
                pIVar10 = *(ItemData **)&this->field_0x70;
                pcVar2 = *(code **)(*(int *)pIVar10 + 0x84);
                uVar5 = local_11 ^ 1;
                puVar12 = local_24;
                ATL::
                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                ::CallConstructors(pIVar10,(uint)local_24);
                lVar4 = (*pcVar2)(pIVar10,puVar12,uVar5);
                if (lVar4 < 0) goto LAB_10047c35;
                local_2c = (BSTR)((int)local_2c + 1);
              } while (local_2c < local_20);
            }
            if (0 < *(int *)((int)&this->field_0x1d78 + 4)) {
              if (*(int *)((int)&this->field_0x1db0 + 4) == 0) {
                local_8._0_1_ = 4;
                Base::String::String((String *)&local_24);
                local_34 = (CStringData *)0x4;
                ATL::CWindow::GetWindowTextW
                          ((CWindow *)&this->field_0x2e8,
                           (CSimpleStringT<unsigned_short,0> *)&local_24);
                ATL::CComBSTR::CComBSTR((CComBSTR *)&local_30,local_24);
                local_8._0_1_ = 6;
                ATL::CStringData::Release((CStringData *)(local_24 + -8));
                this_00 = ATL::CSimpleStringT<unsigned_short,0>::CloneData((CStringData *)pIVar11);
                local_34 = this_00 + 0x10;
                local_8._0_1_ = 7;
                ATL::CComBSTR::CComBSTR((CComBSTR *)&local_2c,(ushort *)local_34);
                local_8 = CONCAT31(local_8._1_3_,9);
                ATL::CStringData::Release(this_00);
                pcVar2 = *(code **)(*(int *)local_18 + 0x24);
                pIVar11 = local_18;
                uVar5 = local_1c;
                pOVar9 = local_30;
                ATL::
                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                ::CallConstructors(local_18,local_1c);
                lVar4 = (*pcVar2)(pIVar11,uVar5,pOVar9);
                if (lVar4 < 0) goto LAB_10047c35;
                pcVar2 = *(code **)(*(int *)local_18 + 0x28);
                pIVar11 = local_18;
                pOVar9 = local_2c;
                ATL::
                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                ::CallConstructors(local_18,local_1c);
                lVar4 = (*pcVar2)(pIVar11,local_1c,pOVar9);
                if (lVar4 < 0) goto LAB_10047c35;
                SysFreeString(local_2c);
                SysFreeString(local_30);
              }
              else {
                pwVar8 = L"";
                if (*(wchar_t **)&this->field_0x1dc0 != (wchar_t *)0x0) {
                  pwVar8 = *(wchar_t **)&this->field_0x1dc0;
                }
                Base::String::String((String *)&local_24,(ushort *)pwVar8);
                local_8._0_1_ = 2;
                ATL::CComBSTR::CComBSTR((CComBSTR *)&local_2c,local_24);
                local_8 = CONCAT31(local_8._1_3_,3);
                pcVar2 = *(code **)(*(int *)local_18 + 0x24);
                pIVar11 = local_18;
                pOVar9 = local_2c;
                ATL::
                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                ::CallConstructors(local_18,local_1c);
                lVar4 = (*pcVar2)(pIVar11,local_1c,pOVar9);
                if (lVar4 < 0) goto LAB_10047c35;
                SysFreeString(local_2c);
                ATL::CStringData::Release((CStringData *)(local_24 + -8));
              }
            }
            ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                      ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
            goto LAB_10047f6c;
          }
        }
      }
    }
  }
LAB_10047c35:
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar4);
}

// ==========================================================================
// PhotoPickerDialog::StartSimpleSelection
// Address: 10047fb8   Size: 794 bytes
// Mangled: ?StartSimpleSelection@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoPickerDialog::StartSimpleSelection(void) */

void __thiscall PhotoPickerDialog::StartSimpleSelection(PhotoPickerDialog *this)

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
  pIVar7 = *(ItemData **)&this->field_0x70;
  pcVar1 = *(code **)(*(int *)pIVar7 + 0x88);
  ppIVar16 = &local_18;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar7,(uint)ppIVar16);
  iVar2 = (*pcVar1)();
  if (iVar2 < 0) {
LAB_1004802a:
    pcVar1 = *(code **)(*(int *)*(ItemData **)&this->field_0x70 + 0x90);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(*(ItemData **)&this->field_0x70,(uint)&local_20);
    iVar2 = (*pcVar1)();
    if ((-1 < iVar2) && (local_20 != 0)) {
      local_14[0] = (BSTR)0x0;
      local_8 = 1;
      pcVar1 = *(code **)(*(int *)local_18 + 0x38);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors((ItemData *)local_18,(uint)local_14);
      iVar2 = (*pcVar1)();
      if (-1 < iVar2) {
        pvVar5 = (HANDLE)0x0;
        local_24 = 0;
        pcVar1 = *(code **)(*(int *)*(ItemData **)&this->field_0x70 + 0x94);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(*(ItemData **)&this->field_0x70,(uint)&local_24);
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
                           in_stack_ffffff88,(tagUSER_INPUT_STRING_TYPE)local_14[0],(uint)pvVar5,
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
          pIVar7 = *(ItemData **)&this->field_0x70;
          pcVar1 = *(code **)(*(int *)pIVar7 + 0x8c);
          puVar13 = &local_3c;
          puVar10 = &local_4c;
          puVar8 = &_IID_IUserInputString;
          HVar9.unused = local_1c.unused;
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(pIVar7,0x1000cb58);
          lVar3 = (*pcVar1)(pIVar7,puVar8,HVar9.unused,puVar10,puVar13);
          if (lVar3 < 0) {
            if (lVar3 != -0x7fffbfff) goto LAB_1004813f;
          }
          else {
            local_28 = 0;
            lVar3 = PropVariantCopy((PROPVARIANT *)&this->field_0x1db8,(PROPVARIANT *)&local_4c);
            if (lVar3 < 0) goto LAB_1004813f;
            *(undefined4 *)((int)&this->field_0x1db0 + 4) = 1;
          }
          PropVariantClear((PROPVARIANT *)&local_4c);
        }
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_1c);
      }
      local_8 = 0;
      SysFreeString(local_14[0]);
      if (local_28 == 0) goto LAB_1004817e;
    }
    if (*(int *)&this->field_0x1d80 < 0) {
      iVar2 = 0;
      pcVar1 = *(code **)(*(int *)*(ItemData **)&this->field_0x70 + 100);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(*(ItemData **)&this->field_0x70,(uint)&local_24);
      lVar3 = (*pcVar1)();
      if (lVar3 < 0) {
LAB_1004813f:
                    /* WARNING: Subroutine does not return */
        Base::Throw(lVar3);
      }
      local_28 = 0;
      iVar6 = iVar2;
      if (local_24 != 0) {
        do {
          pIVar7 = *(ItemData **)&this->field_0x70;
          pcVar1 = *(code **)(*(int *)pIVar7 + 0x68);
          ppOVar14 = local_14;
          uVar11 = local_28;
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(pIVar7,local_28);
          lVar3 = (*pcVar1)(pIVar7,uVar11,ppOVar14);
          if (lVar3 < 0) goto LAB_1004813f;
          pIVar7 = *(ItemData **)&this->field_0x70;
          pcVar1 = *(code **)(*(int *)pIVar7 + 0x74);
          pbVar15 = local_2c;
          pOVar12 = local_14[0];
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(pIVar7,(uint)local_14[0]);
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
      *(int *)&this->field_0x1d80 = iVar2;
    }
    EnsureSimpleSelectionWindowCreated(this);
    UpdateActionButtonText(this);
    this_00 = (ResourceStringFormat *)0x4a0;
    if (*(int *)&this->field_0x1d80 != 1) {
      this_00 = (ResourceStringFormat *)0x48c;
    }
    Base::ResourceStringFormat::ResourceStringFormat
              (this_00,(uint)&local_1c,this_00,*(int *)&this->field_0x1d80);
    SetDlgItemTextW(*(HWND *)((int)&this->field_0x38 + 4),0x48a,(LPCWSTR)local_1c.unused);
    ShowAndEnableControl(this,0x489,true);
    ShowAndEnableControl(this,0x45c,true);
    ShowAndEnableControl(this,0x45e,false);
    ShowAndEnableControl(this,0x45d,false);
    ShowAndEnableControl(this,0x45f,true);
    ActivatePane(this,*(HWND__ **)&this->field_0x2c0);
    ATL::CStringData::Release((CStringData *)(local_1c.unused - 0x10));
  }
  else {
    local_1c.unused = 0;
    pcVar1 = *(code **)(*(int *)local_18 + 0x28);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)local_18,(uint)&local_1c);
    iVar2 = (*pcVar1)();
    if ((iVar2 < 0) || ((local_1c.unused & 8U) == 0)) goto LAB_1004802a;
    *(undefined4 *)((int)&this->field_0x1db0 + 4) = 1;
LAB_1004817e:
    *(undefined1 *)((int)&this->field_0x1da0 + 1) = 1;
    GoToNextWizardPage(this);
  }
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
  return;
}

// ==========================================================================
// PhotoPickerDialog::StartCustomSelection
// Address: 100482d8   Size: 418 bytes
// Mangled: ?StartCustomSelection@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoPickerDialog::StartCustomSelection(void) */

void __thiscall PhotoPickerDialog::StartCustomSelection(PhotoPickerDialog *this)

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
  this_00 = (CWindow *)((int)&this->field_0x38 + 4);
  ATL::CWindow::ModifyStyle(this_00,0,0x2050000,(uint)this);
  local_11[0] = false;
  LoadCustomSelectionWindowSize(this,&local_24,local_11);
  EnsureCustomSelectionWindowCreated(this);
  SetWindowPos(*(HWND *)&this->field_0x620,(HWND)0x0,0,0,local_24.cx,local_24.cy,0x16);
  ATL::CWindow::ModifyStyle((CWindow *)((int)&this->field_0x1d00 + 4),1,0,extraout_ECX);
  local_1c = (LPCWSTR)0x0;
  local_18 = (ItemData *)0x0;
  local_8 = 1;
  pIVar5 = *(ItemData **)&this->field_0x70;
  pcVar1 = (code *)**(undefined4 **)pIVar5;
  ppIVar7 = &local_18;
  puVar6 = &__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar5,0x10009654);
  iVar2 = (*pcVar1)(pIVar5,puVar6,ppIVar7);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  pcVar1 = *(code **)(*(int *)local_18 + 0x14);
  pIVar5 = local_18;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(local_18,(uint)&local_1c);
  iVar2 = (*pcVar1)();
  if (iVar2 < 0) {
    ATL::CComBSTR::operator=((CComBSTR *)&local_1c,(ushort *)L"");
  }
  SetDlgItemTextW(*(HWND *)this_00,0x48a,local_1c);
  BVar3 = SetWindowTextW(*(HWND *)((int)&this->field_0x1d00 + 4),
                         *(LPCWSTR *)((int)&this->field_0x1d28 + 4));
  if (BVar3 == 0) {
    Base::ThrowLastError();
  }
  ShowAndEnableControl(this,0x489,false);
  ShowAndEnableControl(this,0x45c,true);
  pcVar1 = *(code **)(*(int *)local_18 + 0xc);
  pIVar4 = local_18;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(local_18,(uint)pIVar5);
  iVar2 = (*pcVar1)();
  ShowAndEnableControl(this,0x45e,iVar2 != 0);
  pcVar1 = *(code **)(*(int *)local_18 + 0xc);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(local_18,(uint)pIVar4);
  iVar2 = (*pcVar1)();
  ShowAndEnableControl(this,0x45d,(bool)('\x01' - (iVar2 != 0)));
  ShowAndEnableControl(this,0x45f,true);
  *(undefined1 *)((int)&this->field_0x1da0 + 2) = 1;
  if (local_11[0] != false) {
    ShowWindow(*(HWND *)this_00,3);
  }
  ActivatePane(this,*(HWND__ **)&this->field_0x620);
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
  SysFreeString(local_1c);
  return;
}

// ==========================================================================
// PhotoPickerDialog::EndCustomSelection
// Address: 10048480   Size: 247 bytes
// Mangled: ?EndCustomSelection@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog::EndCustomSelection(void) */

void __thiscall PhotoPickerDialog::EndCustomSelection(PhotoPickerDialog *this)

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
  this_00 = (CWindow *)((int)&this->field_0x38 + 4);
  BVar1 = GetWindowPlacement(*(HWND *)this_00,&local_38);
  if (BVar1 != 0) {
    local_40.cx = 0;
    local_40.cy = 0;
    GetWindowSizeNeededToAccomodatePaneSize(this,&local_40,&local_48);
    local_50.cy = (local_38.rcNormalPosition.bottom - local_38.rcNormalPosition.top) - local_48.cy;
    local_50.cx = (local_38.rcNormalPosition.right - local_38.rcNormalPosition.left) - local_48.cx;
  }
  BVar1 = IsZoomed(*(HWND *)this_00);
  SaveCustomSelectionWindowSize(this_01,&local_50,BVar1 != 0);
  DeactivatePane(this,*(HWND__ **)&this->field_0x620);
  ATL::CWindow::ModifyStyle((CWindow *)((int)&this->field_0x1d00 + 4),0,1,extraout_ECX);
  BVar1 = IsZoomed(*(HWND *)this_00);
  uVar2 = extraout_ECX_00;
  if (BVar1 != 0) {
    ShowWindow(*(HWND *)this_00,9);
    uVar2 = extraout_ECX_01;
  }
  ATL::CWindow::ModifyStyle(this_00,0x2050000,0,uVar2);
  *(undefined1 *)((int)&this->field_0x1da0 + 2) = 0;
  __security_check_cookie(local_c ^ (uint)auStack_54);
  return;
}

// ==========================================================================
// PhotoPickerDialog::StartCopyProgress
// Address: 1004857d   Size: 586 bytes
// Mangled: ?StartCopyProgress@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoPickerDialog::StartCopyProgress(void) */

void __thiscall PhotoPickerDialog::StartCopyProgress(PhotoPickerDialog *this)

{
  String *this_00;
  code *pcVar1;
  byte bVar2;
  int iVar3;
  bool extraout_CL;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *this_01;
  BSTR local_24;
  BSTR local_20;
  ushort *local_1c;
  LPCWSTR local_18;
  uint local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x10048589;
  pcVar1 = *(code **)(*(int *)*(ItemData **)&this->field_0x70 + 0x54);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(*(ItemData **)&this->field_0x70,
                   -(uint)(this != (PhotoPickerDialog *)0x0) & (uint)&this->field_0x10);
  iVar3 = (*pcVar1)();
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  EnsureProgressWindowCreated(this);
  pcVar1 = *(code **)(*(int *)*(ItemData **)&this->field_0x70 + 0x44);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(*(ItemData **)&this->field_0x70,(uint)local_14);
  iVar3 = (*pcVar1)();
  if (iVar3 < 0) {
    local_14[0] = 0;
  }
  PhotoPickerProgressWindow::ShowThumbnailArea
            ((PhotoPickerProgressWindow *)&this->field_0x78,(bool)(~(byte)(local_14[0] >> 3) & 1));
  *(undefined4 *)((int)&this->field_0x1d98 + 4) = 0xffffffff;
  ShowAndEnableControl(this,0x489,true);
  ShowAndEnableControl(this,0x45c,false);
  ShowAndEnableControl(this,0x45e,true);
  ShowAndEnableControl(this,0x45d,false);
  ShowAndEnableControl(this,0x45f,false);
  local_18 = (LPCWSTR)0x0;
  local_8 = 0;
  pcVar1 = *(code **)(*(int *)*(ItemData **)&this->field_0x70 + 0x4c);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(*(ItemData **)&this->field_0x70,(uint)&local_18);
  iVar3 = (*pcVar1)();
  if (iVar3 < 0) {
    ATL::CComBSTR::operator=((CComBSTR *)&local_18,(ushort *)L"");
  }
  SetDlgItemTextW(*(HWND *)((int)&this->field_0x38 + 4),0x48a,local_18);
  local_24 = (BSTR)0x0;
  local_8 = CONCAT31(local_8._1_3_,1);
  pcVar1 = *(code **)(*(int *)*(ItemData **)&this->field_0x70 + 0x48);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(*(ItemData **)&this->field_0x70,(uint)&local_24);
  iVar3 = (*pcVar1)();
  if (-1 < iVar3) {
    PhotoPickerProgressWindow::SetProgressCaption
              ((PhotoPickerProgressWindow *)&this->field_0x78,(ushort *)local_24);
  }
  bVar2 = ~(byte)(local_14[0] >> 2) & 1;
  *(byte *)&this->field_0x1d30 = bVar2;
  if (bVar2 != 0) {
    local_20 = (BSTR)0x0;
    local_8._0_1_ = 2;
    this_00 = (String *)((int)&this->field_0x1d30 + 4);
    pcVar1 = *(code **)(*(int *)*(ItemData **)&this->field_0x70 + 0x50);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(*(ItemData **)&this->field_0x70,(uint)&local_20);
    iVar3 = (*pcVar1)();
    if (iVar3 < 0) {
      Base::String::String((String *)&local_1c);
      local_8._0_1_ = 3;
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                     *)&local_1c,0x66);
      local_8._0_1_ = 4;
      ATL::CSimpleStringT<unsigned_short,0>::operator=
                ((CSimpleStringT<unsigned_short,0> *)this_00,
                 (CSimpleStringT<unsigned_short,0> *)&local_1c);
      ATL::CStringData::Release((CStringData *)(local_1c + -8));
    }
    else {
      Base::String::operator=(this_00,(ushort *)local_20);
    }
    Base::String::String((String *)&local_1c);
    local_8 = CONCAT31(local_8._1_3_,5);
    if (*(int *)(*(int *)this_00 + -0xc) != 0) {
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::FormatMessageW(this_01,(ushort *)&local_1c,*(int *)this_00,1,
                       *(undefined4 *)((int)&this->field_0x1d78 + 4));
    }
    PhotoPickerProgressWindow::SetProgressDescription
              ((PhotoPickerProgressWindow *)&this->field_0x78,local_1c);
    ATL::CStringData::Release((CStringData *)(local_1c + -8));
    SysFreeString(local_20);
  }
  UpdateCopyProgressBar(this,0);
  if ((local_14[0] & 1) != 0) {
    SendMessageW(*(HWND *)(this->pad_0x118 + 0x17c),0xf1,local_14[0] >> 1 & 1,0);
    PhotoPickerProgressWindow::ShowDeleteCheckbox
              ((PhotoPickerProgressWindow *)&this->field_0x78,extraout_CL);
  }
  ActivatePane(this,*(HWND__ **)&this->field_0xa0);
  SysFreeString(local_24);
  SysFreeString(local_18);
  return;
}

// ==========================================================================
// PhotoPickerDialog::StartCurrentPage
// Address: 100487cd   Size: 47 bytes
// Mangled: ?StartCurrentPage@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog::StartCurrentPage(void) */

void __thiscall PhotoPickerDialog::StartCurrentPage(PhotoPickerDialog *this)

{
  int iVar1;
  
  iVar1 = *(int *)((int)&this->field_0x1d70 + 4);
  if (iVar1 == 0) {
    StartEnumerationProgress(this);
    return;
  }
  if (iVar1 == 1) {
    StartSimpleSelection(this);
    return;
  }
  if (iVar1 == 2) {
    StartCustomSelection(this);
    return;
  }
  if (iVar1 == 3) {
    StartCopyProgress(this);
    return;
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog::EndCurrentPage
// Address: 10048802   Size: 97 bytes
// Mangled: ?EndCurrentPage@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog::EndCurrentPage(void) */

void __thiscall PhotoPickerDialog::EndCurrentPage(PhotoPickerDialog *this)

{
  code *pcVar1;
  int iVar2;
  uint unaff_ESI;
  
  iVar2 = *(int *)((int)&this->field_0x1d70 + 4);
  if (iVar2 == 0) {
    EndEnumerationProgress(this);
    return;
  }
  if (iVar2 == 1) {
    DeactivatePane(this,*(HWND__ **)&this->field_0x2c0);
  }
  else {
    if (iVar2 == 2) {
      EndCustomSelection(this);
      return;
    }
    if (iVar2 == 3) {
      DeactivatePane(this,*(HWND__ **)&this->field_0xa0);
      pcVar1 = *(code **)(*(int *)*(ItemData **)&this->field_0x70 + 0x58);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(*(ItemData **)&this->field_0x70,unaff_ESI);
      iVar2 = (*pcVar1)();
      if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar2);
      }
    }
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog::IsWizardPageSupported
// Address: 10048869   Size: 232 bytes
// Mangled: ?IsWizardPageSupported@PhotoPickerDialog@@AAE_NH@Z
// ==========================================================================
/* private: bool __thiscall PhotoPickerDialog::IsWizardPageSupported(int) */

bool __thiscall PhotoPickerDialog::IsWizardPageSupported(PhotoPickerDialog *this,int param_1)

{
  uint uVar1;
  ItemData *pIVar2;
  int iVar3;
  CComPtrBase<IPhotoAcquisitionWizard> *this_00;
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
  local_18 = this;
  local_14 = this;
  if (param_1 == 0) {
    pIVar2 = *(ItemData **)&this->field_0x70;
    pcVar5 = *(code **)(*(int *)pIVar2 + 0x24);
LAB_1004892c:
    ExceptionList = &local_10;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar2,uVar1);
    iVar3 = (*pcVar5)();
    cVar4 = '\x01' - (iVar3 != 0);
  }
  else {
    if (param_1 == 1) {
      ExceptionList = &local_10;
      ATL::
      CComQIPtr<IPhotoPickerClientSelectionCallback,&struct___s_GUID_const__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>
      ::
      CComQIPtr<IPhotoPickerClientSelectionCallback,&struct___s_GUID_const__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>
                ((CComQIPtr<IPhotoPickerClientSelectionCallback,&struct___s_GUID_const__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>
                  *)&local_18,*(IUnknown **)&this->field_0x70);
      if (local_18 != (PhotoPickerDialog *)0x0) {
        pcVar5 = *(code **)(*(int *)local_18->pad_0x0 + 0xc);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors((ItemData *)local_18,uVar1);
        iVar3 = (*pcVar5)();
        if (iVar3 == 0) {
          cVar4 = '\x01';
        }
      }
      this_00 = (CComPtrBase<IPhotoAcquisitionWizard> *)&local_18;
    }
    else {
      if (param_1 != 2) {
        if (param_1 != 3) {
          return false;
        }
        pIVar2 = *(ItemData **)&this->field_0x70;
        pcVar5 = *(code **)(*(int *)pIVar2 + 0x40);
        goto LAB_1004892c;
      }
      ExceptionList = &local_10;
      ATL::
      CComQIPtr<IPhotoPickerClientSelectionCallback,&struct___s_GUID_const__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>
      ::
      CComQIPtr<IPhotoPickerClientSelectionCallback,&struct___s_GUID_const__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>
                ((CComQIPtr<IPhotoPickerClientSelectionCallback,&struct___s_GUID_const__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>
                  *)&local_14,*(IUnknown **)&this->field_0x70);
      if ((*(char *)((int)&this->field_0x1da0 + 1) == '\0') &&
         (local_14 != (PhotoPickerDialog *)0x0)) {
        pcVar5 = *(code **)(*(int *)local_14->pad_0x0 + 0x10);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors((ItemData *)local_14,uVar1);
        iVar3 = (*pcVar5)();
        if (iVar3 == 0) {
          cVar4 = '\x01';
        }
      }
      this_00 = (CComPtrBase<IPhotoAcquisitionWizard> *)&local_14;
    }
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>(this_00);
  }
  ExceptionList = local_10;
  return (bool)cVar4;
}

// ==========================================================================
// PhotoPickerDialog::GoToPreviousWizardPage
// Address: 1004895c   Size: 181 bytes
// Mangled: ?GoToPreviousWizardPage@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoPickerDialog::GoToPreviousWizardPage(void) */

void __thiscall PhotoPickerDialog::GoToPreviousWizardPage(PhotoPickerDialog *this)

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
  WPP::PrivateAutoPerfTrace::PrivateAutoPerfTrace
            (&local_28,*(__uint64 *)(_WPP_GLOBAL_Control + 0x38),(_GUID *)this,0x11);
  local_8 = 0;
  iVar1 = *(int *)((int)&this->field_0x1d70 + 4);
  EndCurrentPage(this);
  uVar5 = *(uint *)((int)&this->field_0x1d70 + 4);
  pPVar4 = extraout_ECX;
  do {
    uVar5 = uVar5 - 1;
    if (0x7fffffff < uVar5) {
      uVar5 = 0xffffffff;
      break;
    }
    bVar2 = IsWizardPageSupported(this,uVar5);
    pPVar4 = extraout_ECX_00;
  } while (!bVar2);
  *(uint *)((int)&this->field_0x1d70 + 4) = uVar5;
  bVar2 = IsSelectionPage(pPVar4,iVar1);
  pPVar4 = this_00;
  if (bVar2) {
    bVar3 = IsSelectionPage(this_00,uVar5);
    pPVar4 = extraout_ECX_01;
    if (!bVar3) {
      EndSelection(this);
      pPVar4 = extraout_ECX_02;
    }
  }
  iVar1 = *(int *)((int)&this->field_0x1d70 + 4);
  if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  }
  if (!bVar2) {
    bVar2 = IsSelectionPage(pPVar4,iVar1);
    if (bVar2) {
      StartSelection(this);
    }
  }
  StartCurrentPage(this);
  WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace(&local_28);
  return;
}

// ==========================================================================
// PhotoPickerDialog::GoToNextWizardPage
// Address: 10048a17   Size: 183 bytes
// Mangled: ?GoToNextWizardPage@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoPickerDialog::GoToNextWizardPage(void) */

void __thiscall PhotoPickerDialog::GoToNextWizardPage(PhotoPickerDialog *this)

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
  WPP::PrivateAutoPerfTrace::PrivateAutoPerfTrace
            (&local_28,*(__uint64 *)(_WPP_GLOBAL_Control + 0x38),(_GUID *)this,0x10);
  local_8 = 0;
  iVar4 = *(int *)((int)&this->field_0x1d70 + 4);
  EndCurrentPage(this);
  pPVar3 = (PhotoPickerDialog *)GetNextWizardPage(this);
  *(PhotoPickerDialog **)((int)&this->field_0x1d70 + 4) = pPVar3;
  bVar1 = IsSelectionPage(pPVar3,iVar4);
  pPVar3 = this_00;
  if (bVar1) {
    bVar2 = IsSelectionPage(this_00,(int)this_00);
    pPVar3 = extraout_ECX;
    if (!bVar2) {
      EndSelection(this);
      pPVar3 = extraout_ECX_00;
      if (*(int *)((int)&this->field_0x1d78 + 4) == 0) {
        iVar4 = GetNextWizardPage(this);
        *(int *)((int)&this->field_0x1d70 + 4) = iVar4;
        pPVar3 = extraout_ECX_01;
      }
    }
  }
  iVar4 = *(int *)((int)&this->field_0x1d70 + 4);
  if (iVar4 == -1) {
    EndWizard(this,1);
  }
  else {
    if (!bVar1) {
      bVar1 = IsSelectionPage(pPVar3,iVar4);
      if (bVar1) {
        StartSelection(this);
      }
    }
    StartCurrentPage(this);
  }
  WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace(&local_28);
  return;
}

// ==========================================================================
// PhotoPickerDialog::GetNextWizardPage
// Address: 10048ad4   Size: 42 bytes
// Mangled: ?GetNextWizardPage@PhotoPickerDialog@@AAEHXZ
// ==========================================================================
/* private: int __thiscall PhotoPickerDialog::GetNextWizardPage(void) */

int __thiscall PhotoPickerDialog::GetNextWizardPage(PhotoPickerDialog *this)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)&this->field_0x1d70 + 4);
  do {
    iVar2 = iVar2 + 1;
    if (3 < iVar2) {
      return -1;
    }
    bVar1 = IsWizardPageSupported(this,iVar2);
  } while (!bVar1);
  return iVar2;
}

// ==========================================================================
// PhotoPickerDialog::IsSelectionPage
// Address: 10048b04   Size: 25 bytes
// Mangled: ?IsSelectionPage@PhotoPickerDialog@@ABE_NH@Z
// ==========================================================================
/* private: bool __thiscall PhotoPickerDialog::IsSelectionPage(int)const  */

bool __thiscall PhotoPickerDialog::IsSelectionPage(PhotoPickerDialog *this,int param_1)

{
  bool bVar1;
  
  bVar1 = true;
  if ((param_1 != 1) && (param_1 != 2)) {
    bVar1 = false;
  }
  return bVar1;
}

// ==========================================================================
// PhotoPickerDialog::ShowAndEnableControl
// Address: 10048b23   Size: 120 bytes
// Mangled: ?ShowAndEnableControl@PhotoPickerDialog@@AAEXH_N@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog::ShowAndEnableControl(int,bool) */

void __thiscall
PhotoPickerDialog::ShowAndEnableControl(PhotoPickerDialog *this,int param_1,bool param_2)

{
  HWND pHVar1;
  HWND pHVar2;
  int nCmdShow;
  
  pHVar1 = GetDlgItem(*(HWND *)((int)&this->field_0x38 + 4),param_1);
  if (!param_2) {
    pHVar2 = GetFocus();
    if (pHVar2 == pHVar1) {
      pHVar1 = GetNextDlgTabItem(*(HWND *)((int)&this->field_0x38 + 4),pHVar1,0);
      SetFocus(pHVar1);
    }
  }
  pHVar1 = GetDlgItem(*(HWND *)((int)&this->field_0x38 + 4),param_1);
  EnableWindow(pHVar1,(uint)param_2);
  pHVar1 = GetDlgItem(*(HWND *)((int)&this->field_0x38 + 4),param_1);
  nCmdShow = 0;
  if (param_2) {
    nCmdShow = 5;
  }
  ShowWindow(pHVar1,nCmdShow);
  return;
}

// ==========================================================================
// PhotoPickerDialog::LoadCustomSelectionWindowSize
// Address: 10048ba1   Size: 283 bytes
// Mangled: ?LoadCustomSelectionWindowSize@PhotoPickerDialog@@AAEXPAUtagSIZE@@PA_N@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog::LoadCustomSelectionWindowSize(struct tagSIZE *,bool
   *) */

void __thiscall
PhotoPickerDialog::LoadCustomSelectionWindowSize
          (PhotoPickerDialog *this,tagSIZE *param_1,bool *param_2)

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
  uVar1 = ATL::CRegKey::Open((CRegKey *)&local_14,(HKEY__ *)0x80000001,
                             (ushort *)
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition",
                             0x20019);
  uVar3 = uVar1 & 0xffff | 0x80070000;
  if ((int)uVar1 < 1) {
    uVar3 = uVar1;
  }
  if (-1 < (int)uVar3) {
    lVar2 = ATL::CRegKey::QueryDWORDValue
                      ((CRegKey *)&local_14,(ushort *)L"PhotoPickerCustSelectWindowWidth",&local_30)
    ;
    if (lVar2 == 0) {
      lVar2 = ATL::CRegKey::QueryDWORDValue
                        ((CRegKey *)&local_14,(ushort *)L"PhotoPickerCustSelectWindowHeight",
                         &local_2c);
      if (lVar2 == 0) {
        local_24.cx = local_30;
        local_24.cy = local_2c;
        GetWindowSizeNeededToAccomodatePaneSize(this,&local_24,&local_1c);
        if ((-1 < local_1c.cx) && (399 < local_1c.cy)) {
          param_1->cx = local_24.cx;
          param_1->cy = local_24.cy;
        }
      }
    }
    lVar2 = ATL::CRegKey::QueryDWORDValue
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
// PhotoPickerDialog::SaveCustomSelectionWindowSize
// Address: 10048cc2   Size: 158 bytes
// Mangled: ?SaveCustomSelectionWindowSize@PhotoPickerDialog@@ABEXABUtagSIZE@@_N@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog::SaveCustomSelectionWindowSize(struct tagSIZE const
   &,bool)const  */

void __thiscall
PhotoPickerDialog::SaveCustomSelectionWindowSize
          (PhotoPickerDialog *this,tagSIZE *param_1,bool param_2)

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
  lVar1 = ATL::CRegKey::Create
                    ((CRegKey *)&local_14,(HKEY__ *)0x80000001,
                     (ushort *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition",
                     (ushort *)this,(ulong)this,0x20006,(_SECURITY_ATTRIBUTES *)this,(ulong *)this);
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
// PhotoPickerDialog::DoesSimpleSelectionDefaultToCustom
// Address: 10048d66   Size: 126 bytes
// Mangled: ?DoesSimpleSelectionDefaultToCustom@PhotoPickerDialog@@AAE_NXZ
// ==========================================================================
/* private: bool __thiscall PhotoPickerDialog::DoesSimpleSelectionDefaultToCustom(void) */

bool __thiscall PhotoPickerDialog::DoesSimpleSelectionDefaultToCustom(PhotoPickerDialog *this)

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
  uVar1 = ATL::CRegKey::Open((CRegKey *)&local_14,(HKEY__ *)0x80000001,
                             (ushort *)
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition",
                             0x20019);
  uVar3 = uVar1 & 0xffff | 0x80070000;
  if ((int)uVar1 < 1) {
    uVar3 = uVar1;
  }
  if (-1 < (int)uVar3) {
    lVar2 = ATL::CRegKey::QueryDWORDValue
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
// PhotoPickerDialog::SaveSimpleSelectionDefault
// Address: 10048dea   Size: 101 bytes
// Mangled: ?SaveSimpleSelectionDefault@PhotoPickerDialog@@AAEX_N@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerDialog::SaveSimpleSelectionDefault(bool) */

void __thiscall PhotoPickerDialog::SaveSimpleSelectionDefault(PhotoPickerDialog *this,bool param_1)

{
  long lVar1;
  HKEY local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_14 = (HKEY)0x0;
  local_10 = 0;
  local_c = 0;
  lVar1 = ATL::CRegKey::Create
                    ((CRegKey *)&local_14,(HKEY__ *)0x80000001,
                     (ushort *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition",
                     (ushort *)this,(ulong)this,0x20006,(_SECURITY_ATTRIBUTES *)this,(ulong *)this);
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
// PhotoPickerDialog::UpdateActionButtonText
// Address: 10048e55   Size: 206 bytes
// Mangled: ?UpdateActionButtonText@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoPickerDialog::UpdateActionButtonText(void) */

void __thiscall PhotoPickerDialog::UpdateActionButtonText(PhotoPickerDialog *this)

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
  bVar5 = *(char *)((int)&this->field_0x1da0 + 1) == '\0';
  if (bVar5) {
    Base::String::String((String *)local_14);
    local_8 = 1;
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)local_14,0x460);
    local_8 = 2;
    pCVar1 = ATL::CSimpleStringT<unsigned_short,0>::CloneData(in_stack_ffffffd4);
    lpString = (PhotoPickerDialog *)(pCVar1 + 0x10);
    pPVar3 = this;
    iVar4 = local_14[0];
    local_18 = lpString;
  }
  else {
    pCVar1 = ATL::CSimpleStringT<unsigned_short,0>::CloneData(in_stack_ffffffd4);
    lpString = (PhotoPickerDialog *)(pCVar1 + 0x10);
    pPVar3 = lpString;
    iVar4 = local_14[0];
  }
  BVar2 = SetWindowTextW(*(HWND *)((int)&this->field_0x1d00 + 4),(LPCWSTR)lpString);
  if (bVar5) {
    ATL::CStringData::Release((CStringData *)&local_18[-1].field_0x1db8);
    ATL::CStringData::Release((CStringData *)(iVar4 + -0x10));
  }
  local_8 = 0xffffffff;
  if (!bVar5) {
    ATL::CStringData::Release((CStringData *)&pPVar3[-1].field_0x1db8);
  }
  if (BVar2 == 0) {
    Base::ThrowLastError();
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog::CalculateButtonSizes
// Address: 10048f29   Size: 351 bytes
// Mangled: ?CalculateButtonSizes@PhotoPickerDialog@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoPickerDialog::CalculateButtonSizes(void) */

void __thiscall PhotoPickerDialog::CalculateButtonSizes(PhotoPickerDialog *this)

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
  UIBase::GetButtonIdealSize
            ((CButtonT<ATL::CWindow> *)((int)&this->field_0x1d40 + 4),(bool)in_stack_ffffffd0,
             in_stack_ffffffd4);
  UIBase::GetButtonIdealSize
            ((CButtonT<ATL::CWindow> *)((int)&this->field_0x1d48 + 4),(bool)in_stack_ffffffd0,
             in_stack_ffffffd4);
  this_00 = (CWindow *)((int)&this->field_0x1d00 + 4);
  UIBase::GetButtonIdealSize
            ((CButtonT<ATL::CWindow> *)((int)&this->field_0x1d38 + 4),(bool)in_stack_ffffffd0,
             in_stack_ffffffd4);
  Base::String::String((String *)local_14);
  local_8 = 0;
  ATL::CWindow::GetWindowTextW(this_00,(CSimpleStringT<unsigned_short,0> *)local_14);
  local_8._0_1_ = 1;
  iVar2 = ATL::
          CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
          Compare((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                   *)local_14,*(ushort **)((int)&this->field_0x1d28 + 4));
  local_8 = (uint)local_8._1_3_ << 8;
  if (iVar2 == 0) {
    Base::String::String((String *)&local_18);
    local_8._0_1_ = 2;
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)&local_18,0x460);
    local_8 = (uint)local_8._1_3_ << 8;
    SetWindowTextW(*(HWND *)this_00,local_18);
    ATL::CStringData::Release((CStringData *)(local_18 + -8));
  }
  else {
    SetWindowTextW(*(HWND *)this_00,*(LPCWSTR *)((int)&this->field_0x1d28 + 4));
  }
  piVar4 = (int *)((int)&this->field_0x1d38 + 4);
  local_20[0] = 0;
  local_20[1] = 0;
  UIBase::GetButtonIdealSize
            ((CButtonT<ATL::CWindow> *)local_20,(bool)in_stack_ffffffd0,in_stack_ffffffd4);
  iVar2 = local_20[0];
  if (local_20[0] < *piVar4) {
    iVar2 = *piVar4;
  }
  *piVar4 = iVar2;
  iVar2 = local_20[1];
  if (local_20[1] < *(int *)&this->field_0x1d40) {
    iVar2 = *(int *)&this->field_0x1d40;
  }
  *(int *)&this->field_0x1d40 = iVar2;
  BVar3 = SetWindowTextW(*(HWND *)this_00,local_14[0]);
  if (BVar3 == 0) {
    Base::ThrowLastError();
  }
  piVar4 = (int *)((int)&this->field_0x1d38 + 4);
  *(undefined1 *)&this->field_0x1d38 = 1;
  iVar2 = *piVar4;
  piVar1 = (int *)((int)&this->field_0x1d40 + 4);
  if (iVar2 <= *piVar1) {
    iVar2 = *piVar1;
  }
  *piVar4 = iVar2;
  iVar2 = *(int *)&this->field_0x1d48;
  if (*(int *)&this->field_0x1d48 <= *(int *)&this->field_0x1d50) {
    iVar2 = *(int *)&this->field_0x1d50;
  }
  if (iVar2 < *(int *)&this->field_0x1d40) {
    iVar2 = *(int *)&this->field_0x1d40;
  }
  *(int *)&this->field_0x1d40 = iVar2;
  *(int *)&this->field_0x1d50 = iVar2;
  ATL::CStringData::Release((CStringData *)(local_14[0] + -8));
  return;
}

// ==========================================================================
// PhotoPickerDialog::`vector_deleting_destructor'`adjustor{56}'
// Address: 10049770   Size: 8 bytes
// Mangled: ??_EPhotoPickerDialog@@WDI@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall PhotoPickerDialog::`vector deleting
   destructor'`adjustor{56}' (unsigned int) */

void * __thiscall
PhotoPickerDialog::_vector_deleting_destructor__adjustor_56__(PhotoPickerDialog *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((PhotoPickerDialog *)&this[-1].field_0x1d90,param_1);
  return pvVar1;
}

// ==========================================================================
// PhotoPickerDialog::`vector_deleting_destructor'`adjustor{20}'
// Address: 10049850   Size: 8 bytes
// Mangled: ??_EPhotoPickerDialog@@WBE@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall PhotoPickerDialog::`vector deleting
   destructor'`adjustor{20}' (unsigned int) */

void * __thiscall
PhotoPickerDialog::_vector_deleting_destructor__adjustor_20__(PhotoPickerDialog *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((PhotoPickerDialog *)((int)&this[-1].field_0x1db0 + 4),param_1);
  return pvVar1;
}

