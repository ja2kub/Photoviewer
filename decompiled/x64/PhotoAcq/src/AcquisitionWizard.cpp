// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AcquisitionWizard
#include "../types.h"

// ==========================================================================
// AcquisitionWizard::~AcquisitionWizard
// Address: 180007afc   Size: 244 bytes
// Mangled: ??1AcquisitionWizard@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl AcquisitionWizard::~AcquisitionWizard(void) __ptr64 */

void __thiscall AcquisitionWizard::~AcquisitionWizard(AcquisitionWizard *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoAcquisitionWizard__;
  this->field_0x8 =
       &ATL::CComObject<AcquisitionWizard>::_vftable__for__IPhotoPickerClientWorkerCallback__;
  this->field_0x10 = &_vftable__for__IPhotoPickerClientCallback__;
  this->field_0x18 = &_vftable__for__IPhotoPickerClientSelectionCallback__;
  this->field_0x20 = &_vftable__for__IPhotoPickerClientEventCallback__;
  this->field_0x28 = &_vftable__for__IPhotoPickerClientReclusterableCallback__;
  Base::SmartHandlerProxy<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::
  Release((SmartHandlerProxy<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_> *
          )&this->field_0x58);
  if (this->field_0x80 != 0) {
    (**(code **)(*(longlong *)(this->field_0x80 + 0xf0) + 0x10))();
    this->field_0x80 = 0;
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&this->field_0x78);
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&this->field_0x70);
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&this->field_0x68);
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&this->field_0x60);
  Base::SmartHandlerProxy<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::
  ~SmartHandlerProxy<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>
            ((SmartHandlerProxy<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>
              *)&this->field_0x58);
  if ((HICON)this->field_0x48 != (HICON)0x0) {
    DestroyIcon((HICON)this->field_0x48);
    this->field_0x48 = 0;
  }
  if ((HICON)this->field_0x40 != (HICON)0x0) {
    DestroyIcon((HICON)this->field_0x40);
    this->field_0x40 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000180007be9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SysFreeString((BSTR)this->field_0x38);
  return;
}

// ==========================================================================
// AcquisitionWizard::`scalar_deleting_destructor'
// Address: 180007e50   Size: 52 bytes
// Mangled: ??_GAcquisitionWizard@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl AcquisitionWizard::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
AcquisitionWizard::_scalar_deleting_destructor_(AcquisitionWizard *this,uint param_1)

{
  ~AcquisitionWizard(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x90);
  }
  return this;
}

// ==========================================================================
// AcquisitionWizard::AttemptCancel
// Address: 1800081f0   Size: 24 bytes
// Mangled: ?AttemptCancel@AcquisitionWizard@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::AttemptCancel(int) __ptr64 */

long __thiscall AcquisitionWizard::AttemptCancel(AcquisitionWizard *this,int param_1)

{
  bool bVar1;
  
  bVar1 = PhotoPickerClientWorker::AttemptCancel
                    ((PhotoPickerClientWorker *)this->field_0x70,param_1);
  return bVar1 ^ 1;
}

// ==========================================================================
// AcquisitionWizard::BeginCopyProgress
// Address: 180008250   Size: 101 bytes
// Mangled: ?BeginCopyProgress@AcquisitionWizard@@UEAAJPEAUIPhotoPickerDialogCopyCallback@@@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::BeginCopyProgress(struct
   IPhotoPickerDialogCopyCallback * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard::BeginCopyProgress
          (AcquisitionWizard *this,IPhotoPickerDialogCopyCallback *param_1)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if (param_1 == (IPhotoPickerDialogCopyCallback *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  local_28 = 4;
  local_24 = 0xffffffff;
  local_20 = 2;
  PhotoPickerClientWorker::QueueJob
            ((PhotoPickerClientWorker *)this->field_0x70,(PhotoPickerClientWorkerJob *)&local_28);
  if ((IPhotoPickerDialogCopyCallback *)this->field_0x68 != param_1) {
    ATL::AtlComPtrAssign((IUnknown **)&this->field_0x68,(IUnknown *)param_1);
  }
  return 0;
}

// ==========================================================================
// AcquisitionWizard::BeginEnumerationProgress
// Address: 180008310   Size: 98 bytes
// Mangled: ?BeginEnumerationProgress@AcquisitionWizard@@UEAAJPEAUIPhotoPickerDialogEnumerationCallback@@@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::BeginEnumerationProgress(struct
   IPhotoPickerDialogEnumerationCallback * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard::BeginEnumerationProgress
          (AcquisitionWizard *this,IPhotoPickerDialogEnumerationCallback *param_1)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if (param_1 == (IPhotoPickerDialogEnumerationCallback *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  local_28 = 2;
  local_24 = 0xffffffff;
  local_20 = 2;
  PhotoPickerClientWorker::QueueJob
            ((PhotoPickerClientWorker *)this->field_0x70,(PhotoPickerClientWorkerJob *)&local_28);
  if ((IPhotoPickerDialogEnumerationCallback *)this->field_0x58 != param_1) {
    ATL::AtlComPtrAssign((IUnknown **)&this->field_0x58,(IUnknown *)param_1);
  }
  return 0;
}

// ==========================================================================
// AcquisitionWizard::BeginSelection
// Address: 1800083d0   Size: 45 bytes
// Mangled: ?BeginSelection@AcquisitionWizard@@UEAAJPEAUIPhotoPickerDialogSelectionCallback@@@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::BeginSelection(struct
   IPhotoPickerDialogSelectionCallback * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard::BeginSelection
          (AcquisitionWizard *this,IPhotoPickerDialogSelectionCallback *param_1)

{
  if (param_1 == (IPhotoPickerDialogSelectionCallback *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  if ((IPhotoPickerDialogSelectionCallback *)this->field_0x58 != param_1) {
    ATL::AtlComPtrAssign((IUnknown **)&this->field_0x58,(IUnknown *)param_1);
  }
  return 0;
}

// ==========================================================================
// AcquisitionWizard::BeginSession
// Address: 180008450   Size: 42 bytes
// Mangled: ?BeginSession@AcquisitionWizard@@UEAAJPEAUIPhotoPickerDialogAbortCallback@@@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::BeginSession(struct
   IPhotoPickerDialogAbortCallback * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard::BeginSession(AcquisitionWizard *this,IPhotoPickerDialogAbortCallback *param_1)

{
  if (param_1 == (IPhotoPickerDialogAbortCallback *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  if ((IPhotoPickerDialogAbortCallback *)this->field_0x50 != param_1) {
    ATL::AtlComPtrAssign((IUnknown **)&this->field_0x50,(IUnknown *)param_1);
  }
  return 0;
}

// ==========================================================================
// AcquisitionWizard::CreateEventW
// Address: 1800085d0   Size: 93 bytes
// Mangled: ?CreateEventW@AcquisitionWizard@@UEAAJPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::CreateEventW(unsigned long * __ptr64) __ptr64 */

long __thiscall AcquisitionWizard::CreateEventW(AcquisitionWizard *this,ulong *param_1)

{
  long lVar1;
  _RTL_CRITICAL_SECTION *p_Var2;
  AcquisitionEvent *pAVar3;
  undefined1 in_R8B;
  CCritSecLock local_28 [2];
  
  if (param_1 == (ulong *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = 0;
    p_Var2 = (_RTL_CRITICAL_SECTION *)
             AcquisitionWorker::GetEnumerationCriticalSection((AcquisitionWorker *)this->field_0x60)
    ;
    ATL::CCritSecLock::CCritSecLock(local_28,p_Var2,(bool)in_R8B);
    pAVar3 = AcquisitionWorker::CreateEventW((AcquisitionWorker *)this->field_0x60);
    *param_1 = *(ulong *)pAVar3;
    ATL::CCritSecLock::~CCritSecLock(local_28);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard::EndCopyProgress
// Address: 1800087f0   Size: 41 bytes
// Mangled: ?EndCopyProgress@AcquisitionWizard@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl AcquisitionWizard::EndCopyProgress(void) __ptr64 */

long __thiscall AcquisitionWizard::EndCopyProgress(AcquisitionWizard *this)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)this->field_0x68;
  if (plVar1 != (longlong *)0x0) {
    this->field_0x68 = 0;
    (**(code **)(*plVar1 + 0x10))();
  }
  return 0;
}

// ==========================================================================
// AcquisitionWizard::EndEnumerationProgress
// Address: 180008860   Size: 92 bytes
// Mangled: ?EndEnumerationProgress@AcquisitionWizard@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl AcquisitionWizard::EndEnumerationProgress(void) __ptr64 */

long __thiscall AcquisitionWizard::EndEnumerationProgress(AcquisitionWizard *this)

{
  longlong *plVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  plVar1 = (longlong *)this->field_0x58;
  if (plVar1 != (longlong *)0x0) {
    this->field_0x58 = 0;
    (**(code **)(*plVar1 + 0x10))();
  }
  local_28 = 6;
  local_24 = 0xffffffff;
  local_20 = 2;
  PhotoPickerClientWorker::QueueJob
            ((PhotoPickerClientWorker *)this->field_0x70,(PhotoPickerClientWorkerJob *)&local_28);
  return 0;
}

// ==========================================================================
// AcquisitionWizard::EndSelection
// Address: 180008910   Size: 70 bytes
// Mangled: ?EndSelection@AcquisitionWizard@@UEAAJH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl AcquisitionWizard::EndSelection(int) __ptr64 */

long __thiscall AcquisitionWizard::EndSelection(AcquisitionWizard *this,int param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)this->field_0x58;
  if (plVar1 != (longlong *)0x0) {
    this->field_0x58 = 0;
    (**(code **)(*plVar1 + 0x10))();
  }
  *(bool *)(this->field_0x68 + 0x311) = param_1 != 0;
  return 0;
}

// ==========================================================================
// AcquisitionWizard::EndSession
// Address: 1800089a0   Size: 41 bytes
// Mangled: ?EndSession@AcquisitionWizard@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl AcquisitionWizard::EndSession(void) __ptr64 */

long __thiscall AcquisitionWizard::EndSession(AcquisitionWizard *this)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)this->field_0x50;
  if (plVar1 != (longlong *)0x0) {
    this->field_0x50 = 0;
    (**(code **)(*plVar1 + 0x10))();
  }
  return 0;
}

// ==========================================================================
// AcquisitionWizard::GetCopyProgressCaptionText
// Address: 180008da0   Size: 21 bytes
// Mangled: ?GetCopyProgressCaptionText@AcquisitionWizard@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::GetCopyProgressCaptionText(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard::GetCopyProgressCaptionText(AcquisitionWizard *this,ushort **param_1)

{
  if (param_1 == (ushort **)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = (ushort *)0x0;
  return -0x7fffbfff;
}

// ==========================================================================
// AcquisitionWizard::GetCaptionText
// Address: 180008e10   Size: 92 bytes
// Mangled: ?GetCaptionText@AcquisitionWizard@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::GetCaptionText(unsigned short * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall AcquisitionWizard::GetCaptionText(AcquisitionWizard *this,ushort **param_1)

{
  long lVar1;
  ushort *local_res10 [3];
  
  if (param_1 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (ushort *)0x0;
    Base::ResourceString::ResourceString((ResourceString *)local_res10,0x6a);
    lVar1 = AcquisitionHelpers::SysAllocString(local_res10[0],param_1);
    if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar1);
    }
    ATL::CStringData::Release((CStringData *)(local_res10[0] + -0xc));
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard::GetCopyFlags
// Address: 180008ed0   Size: 54 bytes
// Mangled: ?GetCopyFlags@AcquisitionWizard@@UEAAJPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::GetCopyFlags(unsigned long * __ptr64) __ptr64 */

long __thiscall AcquisitionWizard::GetCopyFlags(AcquisitionWizard *this,ulong *param_1)

{
  if (param_1 == (ulong *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = 0;
  if ((*(char *)(this->field_0x70 + 0x305) != '\0') &&
     (*param_1 = 1, (*(uint *)(this->field_0x70 + 0x30c) & 0x20) != 0)) {
    *param_1 = *param_1 | 2;
  }
  return 0;
}

// ==========================================================================
// AcquisitionWizard::GetCopyProgressDescriptionText
// Address: 180008fb0   Size: 92 bytes
// Mangled: ?GetCopyProgressDescriptionText@AcquisitionWizard@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::GetCopyProgressDescriptionText(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard::GetCopyProgressDescriptionText(AcquisitionWizard *this,ushort **param_1)

{
  long lVar1;
  ushort *local_res10 [3];
  
  if (param_1 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (ushort *)0x0;
    Base::ResourceString::ResourceString((ResourceString *)local_res10,0x48e);
    lVar1 = AcquisitionHelpers::SysAllocString(local_res10[0],param_1);
    if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar1);
    }
    ATL::CStringData::Release((CStringData *)(local_res10[0] + -0xc));
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard::GetCopyProgressFormatString
// Address: 180009070   Size: 92 bytes
// Mangled: ?GetCopyProgressFormatString@AcquisitionWizard@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::GetCopyProgressFormatString(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard::GetCopyProgressFormatString(AcquisitionWizard *this,ushort **param_1)

{
  long lVar1;
  ushort *local_res10 [3];
  
  if (param_1 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (ushort *)0x0;
    Base::ResourceString::ResourceString((ResourceString *)local_res10,0x66);
    lVar1 = AcquisitionHelpers::SysAllocString(local_res10[0],param_1);
    if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar1);
    }
    ATL::CStringData::Release((CStringData *)(local_res10[0] + -0xc));
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard::GetCustomSelectionDescriptionText
// Address: 180009130   Size: 92 bytes
// Mangled: ?GetCustomSelectionDescriptionText@AcquisitionWizard@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::GetCustomSelectionDescriptionText(unsigned short
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard::GetCustomSelectionDescriptionText(AcquisitionWizard *this,ushort **param_1)

{
  long lVar1;
  ushort *local_res10 [3];
  
  if (param_1 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (ushort *)0x0;
    Base::ResourceString::ResourceString((ResourceString *)local_res10,0x48d);
    lVar1 = AcquisitionHelpers::SysAllocString(local_res10[0],param_1);
    if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar1);
    }
    ATL::CStringData::Release((CStringData *)(local_res10[0] + -0xc));
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard::GetDeviceIcon
// Address: 1800093d4   Size: 152 bytes
// Mangled: ?GetDeviceIcon@AcquisitionWizard@@AEAAXPEAUIPhotoAcquireSource@@HPEAPEAUHICON__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl AcquisitionWizard::GetDeviceIcon(struct IPhotoAcquireSource *
   __ptr64,int,struct HICON__ * __ptr64 * __ptr64) __ptr64 */

void __thiscall
AcquisitionWizard::GetDeviceIcon
          (AcquisitionWizard *this,IPhotoAcquireSource *param_1,int param_2,HICON__ **param_3)

{
  code *pcVar1;
  int iVar2;
  HICON__ *pHVar3;
  HICON__ *local_res8;
  
  local_res8 = (HICON__ *)0x0;
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x20))(param_1,param_2 & 0xffff,&local_res8,0);
  if (iVar2 < 0) {
    pHVar3 = LoadImageW((HINSTANCE)&IMAGE_DOS_HEADER_180000000,(LPCWSTR)&DAT_00000003,1,param_2,
                        param_2,0);
    GdiUtil::AutoGDIObject<HICON__*___ptr64,0,GdiUtil::DestroyIconReleaser>::Attach
              ((AutoGDIObject<HICON__*___ptr64,0,GdiUtil::DestroyIconReleaser> *)&local_res8,pHVar3)
    ;
    if (local_res8 == (HICON__ *)0x0) {
      Base::ThrowLastError();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  *param_3 = local_res8;
  return;
}

// ==========================================================================
// AcquisitionWizard::GetEnumerationProgressDescriptionText
// Address: 1800094d0   Size: 92 bytes
// Mangled: ?GetEnumerationProgressDescriptionText@AcquisitionWizard@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::GetEnumerationProgressDescriptionText(unsigned
   short * __ptr64 * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard::GetEnumerationProgressDescriptionText(AcquisitionWizard *this,ushort **param_1)

{
  long lVar1;
  ushort *local_res10 [3];
  
  if (param_1 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (ushort *)0x0;
    Base::ResourceString::ResourceString((ResourceString *)local_res10,0x48b);
    lVar1 = AcquisitionHelpers::SysAllocString(local_res10[0],param_1);
    if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar1);
    }
    ATL::CStringData::Release((CStringData *)(local_res10[0] + -0xc));
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard::GetEnumerationProgressSourceText
// Address: 180009590   Size: 9 bytes
// Mangled: ?GetEnumerationProgressSourceText@AcquisitionWizard@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::GetEnumerationProgressSourceText(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard::GetEnumerationProgressSourceText(AcquisitionWizard *this,ushort **param_1)

{
  long lVar1;
  
  lVar1 = AcquisitionHelpers::SysAllocString((ushort *)this->field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard::GetEnumerationThumbnail
// Address: 180009660   Size: 56 bytes
// Mangled: ?GetEnumerationThumbnail@AcquisitionWizard@@UEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@PEAW4tagPHOTOPICKER_ITEM_TYPE@@@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::GetEnumerationThumbnail(struct HBITMAP__ *
   __ptr64 * __ptr64,enum WTS_ALPHATYPE * __ptr64,enum tagPHOTOPICKER_ITEM_TYPE * __ptr64) __ptr64
    */

long __thiscall
AcquisitionWizard::GetEnumerationThumbnail
          (AcquisitionWizard *this,HBITMAP__ **param_1,WTS_ALPHATYPE *param_2,
          tagPHOTOPICKER_ITEM_TYPE *param_3)

{
  if (param_1 != (HBITMAP__ **)0x0) {
    *param_1 = (HBITMAP__ *)0x0;
  }
  if (param_2 != (WTS_ALPHATYPE *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (tagPHOTOPICKER_ITEM_TYPE *)0x0) {
    *param_3 = 0;
  }
  if ((param_1 == (HBITMAP__ **)0x0) || (param_2 == (WTS_ALPHATYPE *)0x0)) {
    return -0x7fffbffd;
  }
  return (-(uint)(param_3 != (tagPHOTOPICKER_ITEM_TYPE *)0x0) & 0xfffffffe) + 0x80004003;
}

// ==========================================================================
// AcquisitionWizard::GetEventCookie
// Address: 1800096f0   Size: 184 bytes
// Mangled: ?GetEventCookie@AcquisitionWizard@@UEAAJIPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::GetEventCookie(unsigned int,unsigned long *
   __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard::GetEventCookie(AcquisitionWizard *this,uint param_1,ulong *param_2)

{
  longlong lVar1;
  long lVar2;
  _RTL_CRITICAL_SECTION *p_Var3;
  ulonglong uVar4;
  CacheEntry *pCVar5;
  CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
  *this_00;
  __POSITION *p_Var6;
  undefined1 uVar7;
  CCritSecLock local_28 [2];
  
  uVar7 = SUB81(param_2,0);
  uVar4 = (ulonglong)param_1;
  if (param_2 == (ulong *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    p_Var3 = (_RTL_CRITICAL_SECTION *)
             AcquisitionWorker::GetEnumerationCriticalSection((AcquisitionWorker *)this->field_0x60)
    ;
    this_00 = (CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
               *)local_28;
    ATL::CCritSecLock::CCritSecLock((CCritSecLock *)this_00,p_Var3,(bool)uVar7);
    lVar1 = this->field_0x60;
    if (*(char *)(lVar1 + 0x304) == '\0') {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    }
    if ((*(ulonglong *)(lVar1 + 0x180) <= uVar4) ||
       (p_Var6 = *(__POSITION **)(lVar1 + 0x170), p_Var6 == (__POSITION *)0x0)) {
LAB_180009791:
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8ffa9);
    }
    if (param_1 != 0) {
      do {
        p_Var6 = *(__POSITION **)p_Var6;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
      if (p_Var6 == (__POSITION *)0x0) goto LAB_180009791;
    }
    pCVar5 = ATL::
             CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
             ::GetAt(this_00,p_Var6);
    *param_2 = *(ulong *)pCVar5;
    ATL::CCritSecLock::~CCritSecLock(local_28);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// AcquisitionWizard::GetEventCount
// Address: 180009810   Size: 113 bytes
// Mangled: ?GetEventCount@AcquisitionWizard@@UEAAJPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::GetEventCount(unsigned int * __ptr64) __ptr64 */

long __thiscall AcquisitionWizard::GetEventCount(AcquisitionWizard *this,uint *param_1)

{
  long lVar1;
  _RTL_CRITICAL_SECTION *p_Var2;
  undefined1 in_R8B;
  CCritSecLock local_28 [2];
  
  if (param_1 == (uint *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = 0;
    p_Var2 = (_RTL_CRITICAL_SECTION *)
             AcquisitionWorker::GetEnumerationCriticalSection((AcquisitionWorker *)this->field_0x60)
    ;
    ATL::CCritSecLock::CCritSecLock(local_28,p_Var2,(bool)in_R8B);
    if (*(char *)(this->field_0x60 + 0x304) == '\0') {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    }
    *param_1 = *(uint *)(this->field_0x60 + 0x180);
    ATL::CCritSecLock::~CCritSecLock(local_28);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard::GetEventDates
// Address: 180009900   Size: 172 bytes
// Mangled: ?GetEventDates@AcquisitionWizard@@UEAAJKPEAU_FILETIME@@0@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::GetEventDates(unsigned long,struct _FILETIME *
   __ptr64,struct _FILETIME * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard::GetEventDates
          (AcquisitionWizard *this,ulong param_1,_FILETIME *param_2,_FILETIME *param_3)

{
  _RTL_CRITICAL_SECTION *p_Var1;
  AcquisitionEvent *pAVar2;
  long lVar3;
  undefined1 uVar4;
  CCritSecLock local_38 [2];
  
  uVar4 = SUB81(param_2,0);
  lVar3 = 0;
  if ((param_2 == (_FILETIME *)0x0) ||
     (param_2->dwLowDateTime = 0, param_2->dwHighDateTime = 0, param_3 == (_FILETIME *)0x0)) {
    lVar3 = -0x7fffbffd;
  }
  else {
    param_3->dwLowDateTime = 0;
    param_3->dwHighDateTime = 0;
    p_Var1 = (_RTL_CRITICAL_SECTION *)
             AcquisitionWorker::GetEnumerationCriticalSection((AcquisitionWorker *)this->field_0x60)
    ;
    ATL::CCritSecLock::CCritSecLock(local_38,p_Var1,(bool)uVar4);
    pAVar2 = AcquisitionWorker::GetEventByCookie((AcquisitionWorker *)this->field_0x60,param_1);
    if (((*(int *)(pAVar2 + 0xc) == 0) && (*(int *)(pAVar2 + 8) == 0)) ||
       ((*(int *)(pAVar2 + 0x14) == 0 && (*(int *)(pAVar2 + 0x10) == 0)))) {
      lVar3 = -0x7fffbffb;
    }
    else {
      *param_2 = *(_FILETIME *)(pAVar2 + 8);
      *param_3 = *(_FILETIME *)(pAVar2 + 0x10);
    }
    ATL::CCritSecLock::~CCritSecLock(local_38);
  }
  return lVar3;
}

// ==========================================================================
// AcquisitionWizard::GetEventName
// Address: 180009a10   Size: 166 bytes
// Mangled: ?GetEventName@AcquisitionWizard@@UEAAJKPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::GetEventName(unsigned long,unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard::GetEventName(AcquisitionWizard *this,ulong param_1,ushort **param_2)

{
  long lVar1;
  _RTL_CRITICAL_SECTION *p_Var2;
  undefined8 *puVar3;
  ushort **ppuVar4;
  longlong local_res18 [2];
  CCritSecLock local_28 [2];
  
  if (param_2 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    ppuVar4 = param_2;
    p_Var2 = (_RTL_CRITICAL_SECTION *)
             AcquisitionWorker::GetEnumerationCriticalSection((AcquisitionWorker *)this->field_0x60)
    ;
    ATL::CCritSecLock::CCritSecLock(local_28,p_Var2,SUB81(ppuVar4,0));
    AcquisitionWorker::GetEventByCookie((AcquisitionWorker *)this->field_0x60,param_1);
    puVar3 = (undefined8 *)
             AcquisitionWorker::GetEventName
                       ((AcquisitionWorker *)this->field_0x60,(AcquisitionEvent *)local_res18);
    lVar1 = AcquisitionHelpers::SysAllocString((ushort *)*puVar3,param_2);
    ATL::CStringData::Release((CStringData *)(local_res18[0] + -0x18));
    if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar1);
    }
    ATL::CCritSecLock::~CCritSecLock(local_28);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard::GetEventTags
// Address: 180009b20   Size: 166 bytes
// Mangled: ?GetEventTags@AcquisitionWizard@@UEAAJKPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::GetEventTags(unsigned long,unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard::GetEventTags(AcquisitionWizard *this,ulong param_1,ushort **param_2)

{
  long lVar1;
  _RTL_CRITICAL_SECTION *p_Var2;
  undefined8 *puVar3;
  ushort **ppuVar4;
  longlong local_res18 [2];
  CCritSecLock local_28 [2];
  
  if (param_2 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    ppuVar4 = param_2;
    p_Var2 = (_RTL_CRITICAL_SECTION *)
             AcquisitionWorker::GetEnumerationCriticalSection((AcquisitionWorker *)this->field_0x60)
    ;
    ATL::CCritSecLock::CCritSecLock(local_28,p_Var2,SUB81(ppuVar4,0));
    AcquisitionWorker::GetEventByCookie((AcquisitionWorker *)this->field_0x60,param_1);
    puVar3 = (undefined8 *)
             AcquisitionWorker::GetEventTags
                       ((AcquisitionWorker *)this->field_0x60,(AcquisitionEvent *)local_res18);
    lVar1 = AcquisitionHelpers::SysAllocString((ushort *)*puVar3,param_2);
    ATL::CStringData::Release((CStringData *)(local_res18[0] + -0x18));
    if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar1);
    }
    ATL::CCritSecLock::~CCritSecLock(local_28);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard::GetFirstItemThumbnailFromSource
// Address: 180009c20   Size: 9 bytes
// Mangled: ?GetFirstItemThumbnailFromSource@AcquisitionWizard@@UEAAJPEAPEAUHBITMAP__@@@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::GetFirstItemThumbnailFromSource(struct HBITMAP__
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard::GetFirstItemThumbnailFromSource(AcquisitionWizard *this,HBITMAP__ **param_1)

{
  long lVar1;
  
  lVar1 = AcquisitionWorker::GetFirstItemThumbnailFromSource
                    ((AcquisitionWorker *)this->field_0x70,param_1);
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard::GetItemCookie
// Address: 180009cd0   Size: 108 bytes
// Mangled: ?GetItemCookie@AcquisitionWizard@@UEAAJIPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::GetItemCookie(unsigned int,unsigned long *
   __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard::GetItemCookie(AcquisitionWizard *this,uint param_1,ulong *param_2)

{
  long lVar1;
  _RTL_CRITICAL_SECTION *p_Var2;
  AcquisitionItem *pAVar3;
  undefined1 uVar4;
  CCritSecLock local_28 [2];
  
  uVar4 = SUB81(param_2,0);
  if (param_2 == (ulong *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    p_Var2 = (_RTL_CRITICAL_SECTION *)
             AcquisitionWorker::GetEnumerationCriticalSection((AcquisitionWorker *)this->field_0x70)
    ;
    ATL::CCritSecLock::CCritSecLock(local_28,p_Var2,(bool)uVar4);
    pAVar3 = AcquisitionWorker::GetItemByOffset((AcquisitionWorker *)this->field_0x70,param_1);
    *param_2 = *(ulong *)pAVar3->pad_0x0;
    ATL::CCritSecLock::~CCritSecLock(local_28);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard::GetItemCount
// Address: 180009da0   Size: 104 bytes
// Mangled: ?GetItemCount@AcquisitionWizard@@UEAAJPEAI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl AcquisitionWizard::GetItemCount(unsigned int * __ptr64) __ptr64 */

long __thiscall AcquisitionWizard::GetItemCount(AcquisitionWizard *this,uint *param_1)

{
  long lVar1;
  uint uVar2;
  _RTL_CRITICAL_SECTION *p_Var3;
  undefined1 in_R8B;
  CCritSecLock local_28 [2];
  
  if (param_1 == (uint *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = 0;
    p_Var3 = (_RTL_CRITICAL_SECTION *)
             AcquisitionWorker::GetEnumerationCriticalSection((AcquisitionWorker *)this->field_0x70)
    ;
    ATL::CCritSecLock::CCritSecLock(local_28,p_Var3,(bool)in_R8B);
    uVar2 = (*(code *)**(undefined8 **)(this->field_0x70 + 0x100))();
    *param_1 = uVar2;
    ATL::CCritSecLock::~CCritSecLock(local_28);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard::GetItemEvent
// Address: 180009e70   Size: 112 bytes
// Mangled: ?GetItemEvent@AcquisitionWizard@@UEAAJKPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::GetItemEvent(unsigned long,unsigned long *
   __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard::GetItemEvent(AcquisitionWizard *this,ulong param_1,ulong *param_2)

{
  long lVar1;
  _RTL_CRITICAL_SECTION *p_Var2;
  AcquisitionItem *pAVar3;
  undefined1 uVar4;
  CCritSecLock local_28 [2];
  
  uVar4 = SUB81(param_2,0);
  if (param_2 == (ulong *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    p_Var2 = (_RTL_CRITICAL_SECTION *)
             AcquisitionWorker::GetEnumerationCriticalSection((AcquisitionWorker *)this->field_0x60)
    ;
    ATL::CCritSecLock::CCritSecLock(local_28,p_Var2,(bool)uVar4);
    pAVar3 = AcquisitionWorker::GetItemByOffset((AcquisitionWorker *)this->field_0x60,param_1);
    *param_2 = **(ulong **)pAVar3->pad_0x38;
    ATL::CCritSecLock::~CCritSecLock(local_28);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard::GetItemFlags
// Address: 180009f40   Size: 113 bytes
// Mangled: ?GetItemFlags@AcquisitionWizard@@UEAAJKPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::GetItemFlags(unsigned long,unsigned long *
   __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard::GetItemFlags(AcquisitionWizard *this,ulong param_1,ulong *param_2)

{
  long lVar1;
  _RTL_CRITICAL_SECTION *p_Var2;
  AcquisitionItem *pAVar3;
  undefined1 uVar4;
  CCritSecLock local_28 [2];
  
  uVar4 = SUB81(param_2,0);
  if (param_2 == (ulong *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    p_Var2 = (_RTL_CRITICAL_SECTION *)
             AcquisitionWorker::GetEnumerationCriticalSection((AcquisitionWorker *)this->field_0x70)
    ;
    ATL::CCritSecLock::CCritSecLock(local_28,p_Var2,(bool)uVar4);
    pAVar3 = AcquisitionWorker::GetItemByOffset((AcquisitionWorker *)this->field_0x70,param_1);
    if (pAVar3->pad_0x10[1] != '\0') {
      *param_2 = *param_2 | 1;
    }
    ATL::CCritSecLock::~CCritSecLock(local_28);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard::GetItemThumbnail
// Address: 18000a030   Size: 233 bytes
// Mangled: ?GetItemThumbnail@AcquisitionWizard@@UEAAJKHPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::GetItemThumbnail(unsigned long,int,struct
   HBITMAP__ * __ptr64 * __ptr64,enum WTS_ALPHATYPE * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard::GetItemThumbnail
          (AcquisitionWizard *this,ulong param_1,int param_2,HBITMAP__ **param_3,
          WTS_ALPHATYPE *param_4)

{
  HBITMAP__ *pHVar1;
  _RTL_CRITICAL_SECTION *p_Var2;
  AcquisitionItem *pAVar3;
  long lVar4;
  int iVar5;
  CCritSecLock local_38 [2];
  
  lVar4 = 0;
  if ((param_3 == (HBITMAP__ **)0x0) ||
     (*param_3 = (HBITMAP__ *)0x0, param_4 == (WTS_ALPHATYPE *)0x0)) {
    return -0x7fffbffd;
  }
  *param_4 = 0;
  iVar5 = param_2;
  p_Var2 = (_RTL_CRITICAL_SECTION *)
           AcquisitionWorker::GetEnumerationCriticalSection((AcquisitionWorker *)this->field_0x70);
  ATL::CCritSecLock::CCritSecLock(local_38,p_Var2,SUB41(iVar5,0));
  pAVar3 = AcquisitionWorker::GetItemByOffset((AcquisitionWorker *)this->field_0x70,param_1);
  pHVar1 = (HBITMAP__ *)pAVar3->field_0x28;
  if (pHVar1 == (HBITMAP__ *)0x0) {
    if (*(char *)((longlong)&pAVar3->field_0x30 + 4) == '\0') {
      if (param_2 == 0) {
        ATL::CCritSecLock::~CCritSecLock(local_38);
        return -0x7fffbffb;
      }
      PhotoPickerClientWorker::QueueRequestThumbnail
                ((PhotoPickerClientWorker *)this->field_0x70,param_1);
      lVar4 = -0x7ffffff6;
    }
    else {
      lVar4 = -0x7fffbffb;
    }
  }
  else {
    pAVar3->field_0x28 = 0;
    *param_3 = pHVar1;
    *param_4 = *(WTS_ALPHATYPE *)&pAVar3->field_0x30;
    *(undefined4 *)&pAVar3->field_0x30 = 0;
  }
  ATL::CCritSecLock::~CCritSecLock(local_38);
  return lVar4;
}

// ==========================================================================
// AcquisitionWizard::GetItemTooltip
// Address: 18000a180   Size: 573 bytes
// Mangled: ?GetItemTooltip@AcquisitionWizard@@UEAAJKPEAPEAG@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl AcquisitionWizard::GetItemTooltip(unsigned long,unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard::GetItemTooltip(AcquisitionWizard *this,ulong param_1,ushort **param_2)

{
  bool bVar1;
  BOOL BVar2;
  long lVar3;
  AcquisitionItem *pAVar4;
  CSimpleStringT<unsigned_short,0> *pCVar5;
  FILETIME *lpFileTime;
  LPSYSTEMTIME lpSystemTime;
  int iVar6;
  undefined1 auStackY_878 [32];
  int in_stack_fffffffffffff7b0;
  long local_848;
  undefined4 uStack_844;
  _FILETIME local_840 [3];
  _SYSTEMTIME local_828;
  ushort local_818 [1024];
  ulonglong local_18;
  
  iVar6 = (int)param_2;
  local_18 = __security_cookie ^ (ulonglong)auStackY_878;
  if (param_2 == (ushort **)0x0) {
    return -0x7fffbffd;
  }
  *param_2 = (ushort *)0x0;
  pAVar4 = AcquisitionWorker::GetItemByOffset((AcquisitionWorker *)this->field_0x70,param_1);
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            ((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
              *)&local_848,
             (CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
              *)&pAVar4->field_0x8);
  if (*(int *)(CONCAT44(uStack_844,local_848) + -0x10) != 0) {
    ATL::CSimpleStringT<unsigned_short,0>::Append
              ((CSimpleStringT<unsigned_short,0> *)&local_848,(ushort *)L"\r\n");
  }
  if ((((_FILETIME *)(pAVar4->pad_0x10 + 8))->dwLowDateTime == 0) &&
     (*(int *)(pAVar4->pad_0x10 + 0xc) == 0)) {
    pCVar5 = (CSimpleStringT<unsigned_short,0> *)
             Base::ResourceString::ResourceString((ResourceString *)local_840,0x49d);
    Base::String::operator+=((String *)&local_848,pCVar5);
    ATL::CStringData::Release((CStringData *)((longlong)local_840[0] + -0x18));
  }
  else {
    local_840[0].dwLowDateTime = 0;
    local_840[0].dwHighDateTime = 0;
    local_828.wYear = 0;
    local_828.wMonth = 0;
    local_828.wDayOfWeek = 0;
    local_828.wDay = 0;
    local_828.wHour = 0;
    local_828.wMinute = 0;
    local_828.wSecond = 0;
    local_828.wMilliseconds = 0;
    bVar1 = UTCFileTimeToLocalSystemTime((_FILETIME *)(pAVar4->pad_0x10 + 8),&local_828);
    if ((!bVar1) || (BVar2 = SystemTimeToFileTime(&local_828,local_840), BVar2 == 0)) {
      Base::ThrowLastError();
      return local_848;
    }
    local_828.wYear = 0;
    local_828.wMonth = 0;
    local_828.wDayOfWeek = 0;
    local_828.wDay = 0;
    local_828.wHour = 0;
    local_828.wMinute = 0;
    local_828.wSecond = 0;
    local_828.wMilliseconds = 0;
    lpSystemTime = &local_828;
    lpFileTime = local_840;
    BVar2 = FileTimeToSystemTime(lpFileTime,lpSystemTime);
    if (BVar2 != 0) {
      GetDateTimeFormat((ulong)lpFileTime,(ulong)lpSystemTime,iVar6,&local_828,local_818,
                        in_stack_fffffffffffff7b0);
    }
    ATL::CSimpleStringT<unsigned_short,0>::Append
              ((CSimpleStringT<unsigned_short,0> *)&local_848,local_818);
  }
  if ((pAVar4->pad_0x10[1] != '\0') || (*(int *)(pAVar4->pad_0x10 + 4) != 0)) {
    ATL::CSimpleStringT<unsigned_short,0>::Append
              ((CSimpleStringT<unsigned_short,0> *)&local_848,(ushort *)L"\r\n");
    if (pAVar4->pad_0x10[1] != '\0') {
      ATL::CSimpleStringT<unsigned_short,0>::Append
                ((CSimpleStringT<unsigned_short,0> *)&local_848,(ushort *)L"\r\n");
      pCVar5 = (CSimpleStringT<unsigned_short,0> *)
               Base::ResourceString::ResourceString((ResourceString *)local_840,0x4bd);
      Base::String::operator+=((String *)&local_848,pCVar5);
      ATL::CStringData::Release((CStringData *)((longlong)local_840[0] + -0x18));
    }
    if (*(int *)(pAVar4->pad_0x10 + 4) != 0) {
      ATL::CSimpleStringT<unsigned_short,0>::Append
                ((CSimpleStringT<unsigned_short,0> *)&local_848,(ushort *)L"\r\n");
      pCVar5 = (CSimpleStringT<unsigned_short,0> *)
               Base::ResourceString::ResourceString
                         ((ResourceString *)local_840,(*(int *)(pAVar4->pad_0x10 + 4) != 1) + 0x4be)
      ;
      Base::String::operator+=((String *)&local_848,pCVar5);
      ATL::CStringData::Release((CStringData *)((longlong)local_840[0] + -0x18));
    }
  }
  lVar3 = AcquisitionHelpers::SysAllocString((ushort *)CONCAT44(uStack_844,local_848),param_2);
  if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar3);
  }
  ATL::CStringData::Release((CStringData *)((ushort *)CONCAT44(uStack_844,local_848) + -0xc));
  return 0;
}

// ==========================================================================
// AcquisitionWizard::GetItemType
// Address: 18000a420   Size: 109 bytes
// Mangled: ?GetItemType@AcquisitionWizard@@UEAAJKPEAW4tagPHOTOPICKER_ITEM_TYPE@@@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::GetItemType(unsigned long,enum
   tagPHOTOPICKER_ITEM_TYPE * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard::GetItemType
          (AcquisitionWizard *this,ulong param_1,tagPHOTOPICKER_ITEM_TYPE *param_2)

{
  long lVar1;
  _RTL_CRITICAL_SECTION *p_Var2;
  AcquisitionItem *pAVar3;
  undefined1 uVar4;
  CCritSecLock local_28 [2];
  
  uVar4 = SUB81(param_2,0);
  if (param_2 == (tagPHOTOPICKER_ITEM_TYPE *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    p_Var2 = (_RTL_CRITICAL_SECTION *)
             AcquisitionWorker::GetEnumerationCriticalSection((AcquisitionWorker *)this->field_0x70)
    ;
    ATL::CCritSecLock::CCritSecLock(local_28,p_Var2,(bool)uVar4);
    pAVar3 = AcquisitionWorker::GetItemByOffset((AcquisitionWorker *)this->field_0x70,param_1);
    *param_2 = *(tagPHOTOPICKER_ITEM_TYPE *)(pAVar3->pad_0x10 + 0x10);
    ATL::CCritSecLock::~CCritSecLock(local_28);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard::GetPhotoAcquireSettingsFromSource
// Address: 18000a4e0   Size: 23 bytes
// Mangled: ?GetPhotoAcquireSettingsFromSource@AcquisitionWizard@@UEAAJPEAPEAUIPhotoAcquireSettings@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl AcquisitionWizard::GetPhotoAcquireSettingsFromSource(struct
   IPhotoAcquireSettings * __ptr64 * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard::GetPhotoAcquireSettingsFromSource
          (AcquisitionWizard *this,IPhotoAcquireSettings **param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(longlong **)(this->field_0x70 + 0x2c8) + 0x40))();
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard::GetSelectionActionButtonText
// Address: 18000a640   Size: 92 bytes
// Mangled: ?GetSelectionActionButtonText@AcquisitionWizard@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::GetSelectionActionButtonText(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard::GetSelectionActionButtonText(AcquisitionWizard *this,ushort **param_1)

{
  long lVar1;
  ushort *local_res10 [3];
  
  if (param_1 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (ushort *)0x0;
    Base::ResourceString::ResourceString((ResourceString *)local_res10,0x461);
    lVar1 = AcquisitionHelpers::SysAllocString(local_res10[0],param_1);
    if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar1);
    }
    ATL::CStringData::Release((CStringData *)(local_res10[0] + -0xc));
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard::GetThreshold
// Address: 18000a700   Size: 43 bytes
// Mangled: ?GetThreshold@AcquisitionWizard@@UEAAJPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::GetThreshold(unsigned int * __ptr64) __ptr64 */

long __thiscall AcquisitionWizard::GetThreshold(AcquisitionWizard *this,uint *param_1)

{
  uint uVar1;
  long lVar2;
  
  if (param_1 == (uint *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_1 = 0;
    uVar1 = AcquisitionWorker::GetClusteringThresholdIndex((AcquisitionWorker *)this->field_0x58);
    *param_1 = uVar1;
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// AcquisitionWizard::GetThresholdRange
// Address: 18000a7a0   Size: 43 bytes
// Mangled: ?GetThresholdRange@AcquisitionWizard@@UEAAJPEAI0@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::GetThresholdRange(unsigned int * __ptr64,unsigned
   int * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard::GetThresholdRange(AcquisitionWizard *this,uint *param_1,uint *param_2)

{
  if (param_1 != (uint *)0x0) {
    *param_1 = 0;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = 0;
  }
  if ((param_1 == (uint *)0x0) || (param_2 == (uint *)0x0)) {
    return -0x7fffbffd;
  }
  *param_1 = 0;
  *param_2 = 0x3b;
  return 0;
}

// ==========================================================================
// AcquisitionWizard::GetThresholdTooltip
// Address: 18000a830   Size: 75 bytes
// Mangled: ?GetThresholdTooltip@AcquisitionWizard@@UEAAJIPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::GetThresholdTooltip(unsigned int,unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard::GetThresholdTooltip(AcquisitionWizard *this,uint param_1,ushort **param_2)

{
  long lVar1;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *this_00;
  ushort *puVar2;
  longlong local_res18 [2];
  
  if (param_2 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    this_00 = (CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)AcquisitionWorker::GetClusteringThresholdIndexTooltip
                           ((AcquisitionWorker *)this,(uint)local_res18);
    puVar2 = ATL::
             CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
             ::AllocSysString(this_00);
    *param_2 = puVar2;
    ATL::CStringData::Release((CStringData *)(local_res18[0] + -0x18));
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard::GetUserInputFromProgressCB
// Address: 18000a8e0   Size: 45 bytes
// Mangled: ?GetUserInputFromProgressCB@AcquisitionWizard@@UEAAJAEBU_GUID@@PEAUIUnknown@@PEAUtagPROPVARIANT@@PEBU4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl AcquisitionWizard::GetUserInputFromProgressCB(struct _GUID const &
   __ptr64,struct IUnknown * __ptr64,struct tagPROPVARIANT * __ptr64,struct tagPROPVARIANT const *
   __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard::GetUserInputFromProgressCB
          (AcquisitionWizard *this,_GUID *param_1,IUnknown *param_2,tagPROPVARIANT *param_3,
          tagPROPVARIANT *param_4)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(longlong **)(this->field_0x70 + 0x2d0) + 0xa8))();
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard::GetWindowIcons
// Address: 18000a980   Size: 158 bytes
// Mangled: ?GetWindowIcons@AcquisitionWizard@@UEAAJPEAPEAUHICON__@@0@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::GetWindowIcons(struct HICON__ * __ptr64 *
   __ptr64,struct HICON__ * __ptr64 * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard::GetWindowIcons(AcquisitionWizard *this,HICON__ **param_1,HICON__ **param_2)

{
  long lVar1;
  HICON pHVar2;
  HICON pHVar3;
  HICON extraout_RAX;
  
  if (param_1 != (HICON__ **)0x0) {
    *param_1 = (HICON__ *)0x0;
  }
  if (param_2 != (HICON__ **)0x0) {
    *param_2 = (HICON__ *)0x0;
  }
  if ((param_1 == (HICON__ **)0x0) || (param_2 == (HICON__ **)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    pHVar2 = CopyIcon((HICON)this->field_0x30);
    if (pHVar2 == (HICON)0x0) {
      Base::ThrowLastError();
    }
    pHVar3 = CopyIcon((HICON)this->field_0x38);
    if (pHVar3 == (HICON)0x0) {
      Base::ThrowLastError();
      pHVar3 = extraout_RAX;
    }
    *param_1 = pHVar2;
    *param_2 = pHVar3;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard::IsCustomProgressCB
// Address: 18000ab70   Size: 40 bytes
// Mangled: ?IsCustomProgressCB@AcquisitionWizard@@UEAAJPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::IsCustomProgressCB(int * __ptr64) __ptr64 */

long __thiscall AcquisitionWizard::IsCustomProgressCB(AcquisitionWizard *this,int *param_1)

{
  longlong lVar1;
  
  lVar1 = this->field_0x70;
  *param_1 = (uint)(*(ulonglong *)(lVar1 + 0x2d0) != (-(ulonglong)(lVar1 != 0) & lVar1 + 0xf0U));
  return 0;
}

// ==========================================================================
// AcquisitionWizard::IsItemMarkedForCopy
// Address: 18000ac60   Size: 83 bytes
// Mangled: ?IsItemMarkedForCopy@AcquisitionWizard@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::IsItemMarkedForCopy(unsigned long) __ptr64 */

long __thiscall AcquisitionWizard::IsItemMarkedForCopy(AcquisitionWizard *this,ulong param_1)

{
  char cVar1;
  _RTL_CRITICAL_SECTION *p_Var2;
  AcquisitionItem *pAVar3;
  undefined1 in_R8B;
  CCritSecLock local_28 [2];
  
  p_Var2 = (_RTL_CRITICAL_SECTION *)
           AcquisitionWorker::GetEnumerationCriticalSection((AcquisitionWorker *)this->field_0x70);
  ATL::CCritSecLock::CCritSecLock(local_28,p_Var2,(bool)in_R8B);
  pAVar3 = AcquisitionWorker::GetItemByOffset((AcquisitionWorker *)this->field_0x70,param_1);
  cVar1 = pAVar3->pad_0x10[0];
  ATL::CCritSecLock::~CCritSecLock(local_28);
  return (uint)(cVar1 == '\0');
}

// ==========================================================================
// AcquisitionWizard::MarkItemForCopy
// Address: 18000ad80   Size: 96 bytes
// Mangled: ?MarkItemForCopy@AcquisitionWizard@@UEAAJKH@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::MarkItemForCopy(unsigned long,int) __ptr64 */

long __thiscall
AcquisitionWizard::MarkItemForCopy(AcquisitionWizard *this,ulong param_1,int param_2)

{
  _RTL_CRITICAL_SECTION *p_Var1;
  AcquisitionItem *pAVar2;
  int iVar3;
  CCritSecLock local_28 [2];
  
  iVar3 = param_2;
  p_Var1 = (_RTL_CRITICAL_SECTION *)
           AcquisitionWorker::GetEnumerationCriticalSection((AcquisitionWorker *)this->field_0x70);
  ATL::CCritSecLock::CCritSecLock(local_28,p_Var1,SUB41(iVar3,0));
  pAVar2 = AcquisitionWorker::GetItemByOffset((AcquisitionWorker *)this->field_0x70,param_1);
  pAVar2->pad_0x10[0] = param_2 != 0;
  ATL::CCritSecLock::~CCritSecLock(local_28);
  return 0;
}

// ==========================================================================
// AcquisitionWizard::OnAborted
// Address: 18000adf0   Size: 31 bytes
// Mangled: ?OnAborted@AcquisitionWizard@@UEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl AcquisitionWizard::OnAborted(void) __ptr64 */

void __thiscall AcquisitionWizard::OnAborted(AcquisitionWizard *this)

{
  if ((longlong *)this->field_0x58 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x58 + 0x18))();
  }
  return;
}

// ==========================================================================
// AcquisitionWizard::OnCopyCompleted
// Address: 18000ae20   Size: 31 bytes
// Mangled: ?OnCopyCompleted@AcquisitionWizard@@UEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl AcquisitionWizard::OnCopyCompleted(void) __ptr64 */

void __thiscall AcquisitionWizard::OnCopyCompleted(AcquisitionWizard *this)

{
  if ((longlong *)this->field_0x70 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x70 + 0x50))();
  }
  return;
}

// ==========================================================================
// AcquisitionWizard::OnEnumerationCompleted
// Address: 18000ae50   Size: 31 bytes
// Mangled: ?OnEnumerationCompleted@AcquisitionWizard@@UEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl AcquisitionWizard::OnEnumerationCompleted(void) __ptr64 */

void __thiscall AcquisitionWizard::OnEnumerationCompleted(AcquisitionWizard *this)

{
  if ((longlong *)this->field_0x60 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x60 + 0x20))();
  }
  return;
}

// ==========================================================================
// AcquisitionWizard::OnEventDeleted
// Address: 18000ae80   Size: 31 bytes
// Mangled: ?OnEventDeleted@AcquisitionWizard@@UEAAXK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl AcquisitionWizard::OnEventDeleted(unsigned long) __ptr64 */

void __thiscall AcquisitionWizard::OnEventDeleted(AcquisitionWizard *this,ulong param_1)

{
  if ((longlong *)this->field_0x68 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x68 + 0x20))();
  }
  return;
}

// ==========================================================================
// AcquisitionWizard::OnHideLookingIn
// Address: 18000aeb0   Size: 31 bytes
// Mangled: ?OnHideLookingIn@AcquisitionWizard@@UEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl AcquisitionWizard::OnHideLookingIn(void) __ptr64 */

void __thiscall AcquisitionWizard::OnHideLookingIn(AcquisitionWizard *this)

{
  if ((longlong *)this->field_0x60 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x60 + 0x38))();
  }
  return;
}

// ==========================================================================
// AcquisitionWizard::OnItemCopy
// Address: 18000aee0   Size: 31 bytes
// Mangled: ?OnItemCopy@AcquisitionWizard@@UEAAXK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl AcquisitionWizard::OnItemCopy(unsigned long) __ptr64 */

void __thiscall AcquisitionWizard::OnItemCopy(AcquisitionWizard *this,ulong param_1)

{
  if ((longlong *)this->field_0x70 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x70 + 0x28))();
  }
  return;
}

// ==========================================================================
// AcquisitionWizard::OnItemCopyCompleted
// Address: 18000af10   Size: 31 bytes
// Mangled: ?OnItemCopyCompleted@AcquisitionWizard@@UEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl AcquisitionWizard::OnItemCopyCompleted(void) __ptr64 */

void __thiscall AcquisitionWizard::OnItemCopyCompleted(AcquisitionWizard *this)

{
  if ((longlong *)this->field_0x70 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x70 + 0x38))();
  }
  return;
}

// ==========================================================================
// AcquisitionWizard::OnItemDeleteSource
// Address: 18000af40   Size: 31 bytes
// Mangled: ?OnItemDeleteSource@AcquisitionWizard@@UEAAXK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl AcquisitionWizard::OnItemDeleteSource(unsigned long) __ptr64 */

void __thiscall AcquisitionWizard::OnItemDeleteSource(AcquisitionWizard *this,ulong param_1)

{
  if ((longlong *)this->field_0x70 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x70 + 0x40))();
  }
  return;
}

// ==========================================================================
// AcquisitionWizard::OnItemDeleteSourceCompleted
// Address: 18000af70   Size: 31 bytes
// Mangled: ?OnItemDeleteSourceCompleted@AcquisitionWizard@@UEAAXK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl AcquisitionWizard::OnItemDeleteSourceCompleted(unsigned long)
   __ptr64 */

void __thiscall
AcquisitionWizard::OnItemDeleteSourceCompleted(AcquisitionWizard *this,ulong param_1)

{
  if ((longlong *)this->field_0x70 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x70 + 0x48))();
  }
  return;
}

// ==========================================================================
// AcquisitionWizard::OnItemEnumerationCompleted
// Address: 18000afa0   Size: 31 bytes
// Mangled: ?OnItemEnumerationCompleted@AcquisitionWizard@@UEAAXI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl AcquisitionWizard::OnItemEnumerationCompleted(unsigned int) __ptr64
    */

void __thiscall AcquisitionWizard::OnItemEnumerationCompleted(AcquisitionWizard *this,uint param_1)

{
  if ((longlong *)this->field_0x60 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x60 + 0x18))();
  }
  return;
}

// ==========================================================================
// AcquisitionWizard::OnItemThumbnailUpdated
// Address: 18000afd0   Size: 31 bytes
// Mangled: ?OnItemThumbnailUpdated@AcquisitionWizard@@UEAAXK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl AcquisitionWizard::OnItemThumbnailUpdated(unsigned long) __ptr64 */

void __thiscall AcquisitionWizard::OnItemThumbnailUpdated(AcquisitionWizard *this,ulong param_1)

{
  if ((longlong *)this->field_0x68 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x68 + 0x18))();
  }
  return;
}

// ==========================================================================
// AcquisitionWizard::OnSetCurrentFolder
// Address: 18000b000   Size: 31 bytes
// Mangled: ?OnSetCurrentFolder@AcquisitionWizard@@UEAAXPEBG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl AcquisitionWizard::OnSetCurrentFolder(unsigned short const *
   __ptr64) __ptr64 */

void __thiscall AcquisitionWizard::OnSetCurrentFolder(AcquisitionWizard *this,ushort *param_1)

{
  if ((longlong *)this->field_0x60 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x60 + 0x28))();
  }
  return;
}

// ==========================================================================
// AcquisitionWizard::OnSetEnumerationPercent
// Address: 18000b030   Size: 31 bytes
// Mangled: ?OnSetEnumerationPercent@AcquisitionWizard@@UEAAXI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl AcquisitionWizard::OnSetEnumerationPercent(unsigned int) __ptr64 */

void __thiscall AcquisitionWizard::OnSetEnumerationPercent(AcquisitionWizard *this,uint param_1)

{
  if ((longlong *)this->field_0x60 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x60 + 0x30))();
  }
  return;
}

// ==========================================================================
// AcquisitionWizard::PrecacheItem
// Address: 18000b180   Size: 32 bytes
// Mangled: ?PrecacheItem@AcquisitionWizard@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::PrecacheItem(unsigned long) __ptr64 */

long __thiscall AcquisitionWizard::PrecacheItem(AcquisitionWizard *this,ulong param_1)

{
  PhotoPickerClientWorker::QueuePrecacheItem((PhotoPickerClientWorker *)this->field_0x70,param_1,1);
  return 0;
}

// ==========================================================================
// AcquisitionWizard::Recluster
// Address: 18000b560   Size: 98 bytes
// Mangled: ?Recluster@AcquisitionWizard@@UEAAJI@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::Recluster(unsigned int) __ptr64 */

long __thiscall AcquisitionWizard::Recluster(AcquisitionWizard *this,uint param_1)

{
  uint uVar1;
  _RTL_CRITICAL_SECTION *p_Var2;
  undefined1 in_R8B;
  CCritSecLock local_28 [2];
  
  uVar1 = AcquisitionWorker::GetClusteringThresholdIndex((AcquisitionWorker *)this->field_0x58);
  if (uVar1 != param_1) {
    AcquisitionWorker::SetClusteringThresholdIndex((AcquisitionWorker *)this->field_0x58,param_1);
    p_Var2 = (_RTL_CRITICAL_SECTION *)
             AcquisitionWorker::GetEnumerationCriticalSection((AcquisitionWorker *)this->field_0x58)
    ;
    ATL::CCritSecLock::CCritSecLock(local_28,p_Var2,(bool)in_R8B);
    AcquisitionWorker::ClusterEvents((AcquisitionWorker *)this->field_0x58);
    ATL::CCritSecLock::~CCritSecLock(local_28);
  }
  return 0;
}

// ==========================================================================
// AcquisitionWizard::Run
// Address: 18000bba0   Size: 60 bytes
// Mangled: ?Run@AcquisitionWizard@@UEAAJPEAUHWND__@@PEBG1K1W4tagPhotoPickerEntryPoint@@@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::Run(struct HWND__ * __ptr64,unsigned short const
   * __ptr64,unsigned short const * __ptr64,unsigned long,unsigned short const * __ptr64,enum
   tagPhotoPickerEntryPoint) __ptr64 */

long __thiscall
AcquisitionWizard::Run
          (AcquisitionWizard *this,HWND__ *param_1,ushort *param_2,ushort *param_3,ulong param_4,
          ushort *param_5,tagPhotoPickerEntryPoint param_6)

{
  *(tagPhotoPickerEntryPoint *)&this->field_0x50 = param_6;
  *(uint *)&this->field_0x88 = *(uint *)&this->field_0x88 | 1;
  RunWizard(this,param_3,param_4,param_1,param_2);
  return 0;
}

// ==========================================================================
// AcquisitionWizard::RunWithSourceAndCB
// Address: 18000bbf0   Size: 56 bytes
// Mangled: ?RunWithSourceAndCB@AcquisitionWizard@@UEAAJPEAUHWND__@@PEAUIPhotoAcquireSource@@PEAUIPhotoAcquireProgressCB@@W4tagPhotoPickerEntryPoint@@PEAPEAUIEnumString@@@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::RunWithSourceAndCB(struct HWND__ * __ptr64,struct
   IPhotoAcquireSource * __ptr64,struct IPhotoAcquireProgressCB * __ptr64,enum
   tagPhotoPickerEntryPoint,struct IEnumString * __ptr64 * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard::RunWithSourceAndCB
          (AcquisitionWizard *this,HWND__ *param_1,IPhotoAcquireSource *param_2,
          IPhotoAcquireProgressCB *param_3,tagPhotoPickerEntryPoint param_4,IEnumString **param_5)

{
  *(tagPhotoPickerEntryPoint *)&this->field_0x50 = param_4;
  RunWizardWithSourceAndCB(this,param_2,param_3,param_1,param_5);
  return 0;
}

// ==========================================================================
// AcquisitionWizard::RunWizard
// Address: 18000bc34   Size: 379 bytes
// Mangled: ?RunWizard@AcquisitionWizard@@AEAAXPEBGKPEAUHWND__@@0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl AcquisitionWizard::RunWizard(unsigned short const * __ptr64,unsigned
   long,struct HWND__ * __ptr64,unsigned short const * __ptr64) __ptr64 */

void __thiscall
AcquisitionWizard::RunWizard
          (AcquisitionWizard *this,ushort *param_1,ulong param_2,HWND__ *param_3,ushort *param_4)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *pCVar4;
  AcquisitionWizard *pAVar5;
  tagPhotoPickerEntryPoint in_stack_ffffffffffffffc0;
  IPhotoAcquireSource *local_28;
  IPhotoPickerDialog *local_20 [3];
  
  local_28 = (IPhotoAcquireSource *)0x0;
  lVar2 = AcquisitionHelpers::CreatePhotoSourceHelper(param_1,0,&local_28);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar2);
  }
  iVar3 = (**(code **)(*(longlong *)local_28 + 0x18))(local_28,&this->field_0x38);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  pAVar5 = (AcquisitionWizard *)0x31;
  iVar3 = GetSystemMetrics(0x31);
  GetDeviceIcon(pAVar5,local_28,iVar3,(HICON__ **)&this->field_0x40);
  pAVar5 = (AcquisitionWizard *)0xb;
  iVar3 = GetSystemMetrics(0xb);
  GetDeviceIcon(pAVar5,local_28,iVar3,(HICON__ **)&this->field_0x48);
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_28);
  puVar1 = &this->field_0x80;
  lVar2 = ComHelpers::CreateConcreteInstance<AcquisitionWorker>((AcquisitionWorker **)puVar1);
  if (-1 < lVar2) {
    AcquisitionWorker::Start
              ((AcquisitionWorker *)*puVar1,param_1,param_2,*(ulong *)&this->field_0x88,param_3,
               in_stack_ffffffffffffffc0,
               (IPhotoPickerClientWorkerCallback *)
               (-(ulonglong)(this != (AcquisitionWizard *)0x0) & (ulonglong)&this->field_0x8));
  }
  local_20[0] = (IPhotoPickerDialog *)0x0;
  pCVar4 = Base::
           SmartHandlerProxy<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::
           GetProxy((SmartHandlerProxy<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>
                     *)&this->field_0x58,this);
  lVar2 = PhotoPickerDialog_CreateInstance((IPhotoPickerClientCallback *)pCVar4,local_20,param_4);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar2);
  }
  (**(code **)(*(longlong *)local_20[0] + 0x20))(local_20[0],param_3);
  if ((longlong *)*puVar1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*puVar1 + 0x18))();
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)local_20);
  return;
}

// ==========================================================================
// AcquisitionWizard::RunWizardWithSourceAndCB
// Address: 18000bdc8   Size: 318 bytes
// Mangled: ?RunWizardWithSourceAndCB@AcquisitionWizard@@AEAAXPEAUIPhotoAcquireSource@@PEAUIPhotoAcquireProgressCB@@PEAUHWND__@@PEAPEAUIEnumString@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl AcquisitionWizard::RunWizardWithSourceAndCB(struct IPhotoAcquireSource *
   __ptr64,struct IPhotoAcquireProgressCB * __ptr64,struct HWND__ * __ptr64,struct IEnumString *
   __ptr64 * __ptr64) __ptr64 */

void __thiscall
AcquisitionWizard::RunWizardWithSourceAndCB
          (AcquisitionWizard *this,IPhotoAcquireSource *param_1,IPhotoAcquireProgressCB *param_2,
          HWND__ *param_3,IEnumString **param_4)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *pCVar4;
  AcquisitionWizard *pAVar5;
  IPhotoPickerDialog *local_res8;
  tagPhotoPickerEntryPoint in_stack_ffffffffffffffb8;
  
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1,&this->field_0x38);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  pAVar5 = (AcquisitionWizard *)0x31;
  iVar2 = GetSystemMetrics(0x31);
  GetDeviceIcon(pAVar5,param_1,iVar2,(HICON__ **)&this->field_0x40);
  pAVar5 = (AcquisitionWizard *)0xb;
  iVar2 = GetSystemMetrics(0xb);
  GetDeviceIcon(pAVar5,param_1,iVar2,(HICON__ **)&this->field_0x48);
  puVar1 = &this->field_0x80;
  lVar3 = ComHelpers::CreateConcreteInstance<AcquisitionWorker>((AcquisitionWorker **)puVar1);
  if (-1 < lVar3) {
    AcquisitionWorker::StartWithSourceAndCB
              ((AcquisitionWorker *)*puVar1,param_1,param_2,param_3,in_stack_ffffffffffffffb8,
               (IPhotoPickerClientWorkerCallback *)
               (-(ulonglong)(this != (AcquisitionWizard *)0x0) & (ulonglong)&this->field_0x8),
               param_4);
  }
  local_res8 = (IPhotoPickerDialog *)0x0;
  pCVar4 = Base::
           SmartHandlerProxy<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::
           GetProxy((SmartHandlerProxy<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>
                     *)&this->field_0x58,this);
  lVar3 = PhotoPickerDialog_CreateInstance
                    ((IPhotoPickerClientCallback *)pCVar4,&local_res8,(ushort *)0x0);
  if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar3);
  }
  (**(code **)(*(longlong *)local_res8 + 0x20))(local_res8,param_3);
  if ((longlong *)*puVar1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*puVar1 + 0x18))();
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_res8);
  return;
}

// ==========================================================================
// AcquisitionWizard::SetDeleteAfterCopy
// Address: 18000bf60   Size: 18 bytes
// Mangled: ?SetDeleteAfterCopy@AcquisitionWizard@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::SetDeleteAfterCopy(int) __ptr64 */

long __thiscall AcquisitionWizard::SetDeleteAfterCopy(AcquisitionWizard *this,int param_1)

{
  *(bool *)(this->field_0x70 + 0x310) = param_1 != 0;
  return 0;
}

// ==========================================================================
// AcquisitionWizard::SetEventName
// Address: 18000bfc0   Size: 172 bytes
// Mangled: ?SetEventName@AcquisitionWizard@@UEAAJKPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::SetEventName(unsigned long,unsigned short *
   __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard::SetEventName(AcquisitionWizard *this,ulong param_1,ushort *param_2)

{
  _RTL_CRITICAL_SECTION *p_Var1;
  AcquisitionEvent *pAVar2;
  ushort *puVar3;
  longlong local_res18 [2];
  CCritSecLock local_28 [2];
  
  if (param_2 == (ushort *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  puVar3 = param_2;
  p_Var1 = (_RTL_CRITICAL_SECTION *)
           AcquisitionWorker::GetEnumerationCriticalSection((AcquisitionWorker *)this->field_0x60);
  ATL::CCritSecLock::CCritSecLock(local_28,p_Var1,SUB81(puVar3,0));
  pAVar2 = AcquisitionWorker::GetEventByCookie((AcquisitionWorker *)this->field_0x60,param_1);
  Base::String::String((String *)local_res18,param_2);
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  Trim((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *)
       local_res18);
  AcquisitionWorker::SetEventString
            ((AcquisitionWorker *)this->field_0x60,
             (CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
              *)&((AcquisitionWorker *)this->field_0x60)->field_0x210,pAVar2,(String *)local_res18);
  ATL::CStringData::Release((CStringData *)(local_res18[0] + -0x18));
  ATL::CCritSecLock::~CCritSecLock(local_28);
  return 0;
}

// ==========================================================================
// AcquisitionWizard::SetEventTags
// Address: 18000c0c0   Size: 163 bytes
// Mangled: ?SetEventTags@AcquisitionWizard@@UEAAJKPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::SetEventTags(unsigned long,unsigned short *
   __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard::SetEventTags(AcquisitionWizard *this,ulong param_1,ushort *param_2)

{
  AcquisitionWorker *this_00;
  _RTL_CRITICAL_SECTION *p_Var1;
  AcquisitionEvent *pAVar2;
  String *pSVar3;
  ushort *puVar4;
  longlong local_res18 [2];
  CCritSecLock local_28 [2];
  
  if (param_2 == (ushort *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  puVar4 = param_2;
  p_Var1 = (_RTL_CRITICAL_SECTION *)
           AcquisitionWorker::GetEnumerationCriticalSection((AcquisitionWorker *)this->field_0x60);
  ATL::CCritSecLock::CCritSecLock(local_28,p_Var1,SUB81(puVar4,0));
  pAVar2 = AcquisitionWorker::GetEventByCookie((AcquisitionWorker *)this->field_0x60,param_1);
  this_00 = (AcquisitionWorker *)this->field_0x60;
  pSVar3 = (String *)Base::String::String((String *)local_res18,param_2);
  AcquisitionWorker::SetEventString
            (this_00,(CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
                      *)&this_00->field_0x258,pAVar2,pSVar3);
  ATL::CStringData::Release((CStringData *)(local_res18[0] + -0x18));
  ATL::CCritSecLock::~CCritSecLock(local_28);
  return 0;
}

// ==========================================================================
// AcquisitionWizard::SetItemEvent
// Address: 18000c1c0   Size: 92 bytes
// Mangled: ?SetItemEvent@AcquisitionWizard@@UEAAJKK@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard::SetItemEvent(unsigned long,unsigned long) __ptr64
    */

long __thiscall AcquisitionWizard::SetItemEvent(AcquisitionWizard *this,ulong param_1,ulong param_2)

{
  _RTL_CRITICAL_SECTION *p_Var1;
  undefined1 uVar2;
  CCritSecLock local_28 [2];
  
  uVar2 = (undefined1)param_2;
  p_Var1 = (_RTL_CRITICAL_SECTION *)
           AcquisitionWorker::GetEnumerationCriticalSection((AcquisitionWorker *)this->field_0x60);
  ATL::CCritSecLock::CCritSecLock(local_28,p_Var1,(bool)uVar2);
  AcquisitionWorker::AddItemToEvent((AcquisitionWorker *)this->field_0x60,param_2,param_1);
  ATL::CCritSecLock::~CCritSecLock(local_28);
  return 0;
}

// ==========================================================================
// AcquisitionWizard::ShowSettings
// Address: 18000c280   Size: 442 bytes
// Mangled: ?ShowSettings@AcquisitionWizard@@UEAAJPEAUHWND__@@PEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl AcquisitionWizard::ShowSettings(struct HWND__ * __ptr64,int *
   __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard::ShowSettings(AcquisitionWizard *this,HWND__ *param_1,int *param_2)

{
  PhotoPickerClientWorker *this_00;
  HRESULT HVar1;
  int iVar2;
  longlong *local_res18;
  longlong *local_res20;
  longlong *local_38;
  longlong local_30;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
  }
  local_res18 = (longlong *)0x0;
  HVar1 = CoCreateInstance((IID *)&CLSID_PhotoAcquireOptionsDialog,(LPUNKNOWN)0x0,1,
                           (IID *)&_GUID_00f2b3ee_bf64_47ee_89f4_4dedd79643f2,&local_res18);
  if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar1);
  }
  local_38 = (longlong *)0x0;
  iVar2 = (**(code **)*local_res18)
                    (local_res18,&_GUID_66333f8c_c40f_432a_bf7d_a41b55aef949,&local_38);
  if (-1 < iVar2) {
    (**(code **)(*local_38 + 0x18))(local_38,*(undefined4 *)&this->field_0x70);
  }
  iVar2 = (**(code **)(*local_res18 + 0x18))(local_res18,0);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  local_res20 = (longlong *)0x0;
  iVar2 = (**(code **)*local_res18)
                    (local_res18,&_GUID_00f2b1f8_c485_4db4_b064_d4cc684d8163,&local_res20);
  if (-1 < iVar2) {
    (**(code **)(*local_res20 + 0x18))(local_res20,*(undefined4 *)(this->field_0x68 + 0x2f0));
  }
  local_30 = 0;
  iVar2 = (**(code **)(*local_res18 + 0x30))(local_res18,param_1,&local_30);
  if ((iVar2 == 0) && (local_30 == 1)) {
    (**(code **)(*local_res18 + 0x38))();
    this_00 = (PhotoPickerClientWorker *)this->field_0x68;
    local_28 = 8;
    local_24 = -1;
    local_20 = 2;
    if (*(int *)&this_00->field_0xd0 == 8) {
      local_24 = *(int *)((longlong)&this_00->field_0xd0 + 4) + 1;
    }
    PhotoPickerClientWorker::QueueJob(this_00,(PhotoPickerClientWorkerJob *)&local_28);
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_res20);
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_38);
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_res18);
  return 0;
}

