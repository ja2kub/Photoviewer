// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AcquisitionWizard
#include "../types.h"

// ==========================================================================
// AcquisitionWizard__GhidraQ_scalar_deleting_destructor
// Address: 180007e50   Size: 52 bytes
// Mangled: ??_GAcquisitionWizard@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl AcquisitionWizard::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
AcquisitionWizard___scalar_deleting_destructor_(AcquisitionWizard *self,uint param_1)

{
  AcquisitionWizard__dtor_AcquisitionWizard(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x90);
  }
  return self;
}

// ==========================================================================
// AcquisitionWizard__AttemptCancel
// Address: 1800081f0   Size: 24 bytes
// Mangled: ?AttemptCancel@AcquisitionWizard@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__AttemptCancel(int) __ptr64 */

long __thiscall AcquisitionWizard__AttemptCancel(AcquisitionWizard *self,int param_1)

{
  bool bVar1;
  
  bVar1 = PhotoPickerClientWorker__AttemptCancel
                    ((PhotoPickerClientWorker *)self->field_0x70,param_1);
  return bVar1 ^ 1;
}

// ==========================================================================
// AcquisitionWizard__BeginCopyProgress
// Address: 180008250   Size: 101 bytes
// Mangled: ?BeginCopyProgress@AcquisitionWizard@@UEAAJPEAUIPhotoPickerDialogCopyCallback@@@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__BeginCopyProgress(struct
   IPhotoPickerDialogCopyCallback * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard__BeginCopyProgress
          (AcquisitionWizard *self,IPhotoPickerDialogCopyCallback *param_1)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if (param_1 == (IPhotoPickerDialogCopyCallback *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_28 = 4;
  local_24 = 0xffffffff;
  local_20 = 2;
  PhotoPickerClientWorker__QueueJob
            ((PhotoPickerClientWorker *)self->field_0x70,(PhotoPickerClientWorkerJob *)&local_28);
  if ((IPhotoPickerDialogCopyCallback *)self->field_0x68 != param_1) {
    ATL__AtlComPtrAssign((IUnknown **)&self->field_0x68,(IUnknown *)param_1);
  }
  return 0;
}

// ==========================================================================
// AcquisitionWizard__BeginEnumerationProgress
// Address: 180008310   Size: 98 bytes
// Mangled: ?BeginEnumerationProgress@AcquisitionWizard@@UEAAJPEAUIPhotoPickerDialogEnumerationCallback@@@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__BeginEnumerationProgress(struct
   IPhotoPickerDialogEnumerationCallback * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard__BeginEnumerationProgress
          (AcquisitionWizard *self,IPhotoPickerDialogEnumerationCallback *param_1)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if (param_1 == (IPhotoPickerDialogEnumerationCallback *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_28 = 2;
  local_24 = 0xffffffff;
  local_20 = 2;
  PhotoPickerClientWorker__QueueJob
            ((PhotoPickerClientWorker *)self->field_0x70,(PhotoPickerClientWorkerJob *)&local_28);
  if ((IPhotoPickerDialogEnumerationCallback *)self->field_0x58 != param_1) {
    ATL__AtlComPtrAssign((IUnknown **)&self->field_0x58,(IUnknown *)param_1);
  }
  return 0;
}

// ==========================================================================
// AcquisitionWizard__BeginSelection
// Address: 1800083d0   Size: 45 bytes
// Mangled: ?BeginSelection@AcquisitionWizard@@UEAAJPEAUIPhotoPickerDialogSelectionCallback@@@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__BeginSelection(struct
   IPhotoPickerDialogSelectionCallback * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard__BeginSelection
          (AcquisitionWizard *self,IPhotoPickerDialogSelectionCallback *param_1)

{
  if (param_1 == (IPhotoPickerDialogSelectionCallback *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if ((IPhotoPickerDialogSelectionCallback *)self->field_0x58 != param_1) {
    ATL__AtlComPtrAssign((IUnknown **)&self->field_0x58,(IUnknown *)param_1);
  }
  return 0;
}

// ==========================================================================
// AcquisitionWizard__BeginSession
// Address: 180008450   Size: 42 bytes
// Mangled: ?BeginSession@AcquisitionWizard@@UEAAJPEAUIPhotoPickerDialogAbortCallback@@@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__BeginSession(struct
   IPhotoPickerDialogAbortCallback * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard__BeginSession(AcquisitionWizard *self,IPhotoPickerDialogAbortCallback *param_1)

{
  if (param_1 == (IPhotoPickerDialogAbortCallback *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if ((IPhotoPickerDialogAbortCallback *)self->field_0x50 != param_1) {
    ATL__AtlComPtrAssign((IUnknown **)&self->field_0x50,(IUnknown *)param_1);
  }
  return 0;
}

// ==========================================================================
// AcquisitionWizard__CreateEventW
// Address: 1800085d0   Size: 93 bytes
// Mangled: ?CreateEventW@AcquisitionWizard@@UEAAJPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__CreateEventW(unsigned long * __ptr64) __ptr64 */

long __thiscall AcquisitionWizard__CreateEventW(AcquisitionWizard *self,ulong *param_1)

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
             AcquisitionWorker__GetEnumerationCriticalSection((AcquisitionWorker *)self->field_0x60)
    ;
    ATL__CCritSecLock__CCritSecLock(local_28,p_Var2,(bool)in_R8B);
    pAVar3 = AcquisitionWorker__CreateEventW((AcquisitionWorker *)self->field_0x60);
    *param_1 = *(ulong *)pAVar3;
    ATL__CCritSecLock__dtor_CCritSecLock(local_28);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__EndCopyProgress
// Address: 1800087f0   Size: 41 bytes
// Mangled: ?EndCopyProgress@AcquisitionWizard@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl AcquisitionWizard__EndCopyProgress(void) __ptr64 */

long __thiscall AcquisitionWizard__EndCopyProgress(AcquisitionWizard *self)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)self->field_0x68;
  if (plVar1 != (longlong *)0x0) {
    self->field_0x68 = 0;
    (**(code **)(*plVar1 + 0x10))();
  }
  return 0;
}

// ==========================================================================
// AcquisitionWizard__EndEnumerationProgress
// Address: 180008860   Size: 92 bytes
// Mangled: ?EndEnumerationProgress@AcquisitionWizard@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl AcquisitionWizard__EndEnumerationProgress(void) __ptr64 */

long __thiscall AcquisitionWizard__EndEnumerationProgress(AcquisitionWizard *self)

{
  longlong *plVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  plVar1 = (longlong *)self->field_0x58;
  if (plVar1 != (longlong *)0x0) {
    self->field_0x58 = 0;
    (**(code **)(*plVar1 + 0x10))();
  }
  local_28 = 6;
  local_24 = 0xffffffff;
  local_20 = 2;
  PhotoPickerClientWorker__QueueJob
            ((PhotoPickerClientWorker *)self->field_0x70,(PhotoPickerClientWorkerJob *)&local_28);
  return 0;
}

// ==========================================================================
// AcquisitionWizard__EndSelection
// Address: 180008910   Size: 70 bytes
// Mangled: ?EndSelection@AcquisitionWizard@@UEAAJH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl AcquisitionWizard__EndSelection(int) __ptr64 */

long __thiscall AcquisitionWizard__EndSelection(AcquisitionWizard *self,int param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)self->field_0x58;
  if (plVar1 != (longlong *)0x0) {
    self->field_0x58 = 0;
    (**(code **)(*plVar1 + 0x10))();
  }
  *(bool *)(self->field_0x68 + 0x311) = param_1 != 0;
  return 0;
}

// ==========================================================================
// AcquisitionWizard__EndSession
// Address: 1800089a0   Size: 41 bytes
// Mangled: ?EndSession@AcquisitionWizard@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl AcquisitionWizard__EndSession(void) __ptr64 */

long __thiscall AcquisitionWizard__EndSession(AcquisitionWizard *self)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)self->field_0x50;
  if (plVar1 != (longlong *)0x0) {
    self->field_0x50 = 0;
    (**(code **)(*plVar1 + 0x10))();
  }
  return 0;
}

// ==========================================================================
// AcquisitionWizard__GetCopyProgressCaptionText
// Address: 180008da0   Size: 21 bytes
// Mangled: ?GetCopyProgressCaptionText@AcquisitionWizard@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__GetCopyProgressCaptionText(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard__GetCopyProgressCaptionText(AcquisitionWizard *self,ushort **param_1)

{
  if (param_1 == (ushort **)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = (ushort *)0x0;
  return -0x7fffbfff;
}

// ==========================================================================
// AcquisitionWizard__GetCaptionText
// Address: 180008e10   Size: 92 bytes
// Mangled: ?GetCaptionText@AcquisitionWizard@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__GetCaptionText(unsigned short * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall AcquisitionWizard__GetCaptionText(AcquisitionWizard *self,ushort **param_1)

{
  long lVar1;
  ushort *local_res10 [3];
  
  if (param_1 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (ushort *)0x0;
    Base__ResourceString__ResourceString((ResourceString *)local_res10,0x6a);
    lVar1 = AcquisitionHelpers__SysAllocString(local_res10[0],param_1);
    if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar1);
    }
    ATL__CStringData__Release((CStringData *)(local_res10[0] + -0xc));
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__GetCopyFlags
// Address: 180008ed0   Size: 54 bytes
// Mangled: ?GetCopyFlags@AcquisitionWizard@@UEAAJPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__GetCopyFlags(unsigned long * __ptr64) __ptr64 */

long __thiscall AcquisitionWizard__GetCopyFlags(AcquisitionWizard *self,ulong *param_1)

{
  if (param_1 == (ulong *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = 0;
  if ((*(char *)(self->field_0x70 + 0x305) != '\0') &&
     (*param_1 = 1, (*(uint *)(self->field_0x70 + 0x30c) & 0x20) != 0)) {
    *param_1 = *param_1 | 2;
  }
  return 0;
}

// ==========================================================================
// AcquisitionWizard__GetCopyProgressDescriptionText
// Address: 180008fb0   Size: 92 bytes
// Mangled: ?GetCopyProgressDescriptionText@AcquisitionWizard@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__GetCopyProgressDescriptionText(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard__GetCopyProgressDescriptionText(AcquisitionWizard *self,ushort **param_1)

{
  long lVar1;
  ushort *local_res10 [3];
  
  if (param_1 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (ushort *)0x0;
    Base__ResourceString__ResourceString((ResourceString *)local_res10,0x48e);
    lVar1 = AcquisitionHelpers__SysAllocString(local_res10[0],param_1);
    if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar1);
    }
    ATL__CStringData__Release((CStringData *)(local_res10[0] + -0xc));
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__GetCopyProgressFormatString
// Address: 180009070   Size: 92 bytes
// Mangled: ?GetCopyProgressFormatString@AcquisitionWizard@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__GetCopyProgressFormatString(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard__GetCopyProgressFormatString(AcquisitionWizard *self,ushort **param_1)

{
  long lVar1;
  ushort *local_res10 [3];
  
  if (param_1 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (ushort *)0x0;
    Base__ResourceString__ResourceString((ResourceString *)local_res10,0x66);
    lVar1 = AcquisitionHelpers__SysAllocString(local_res10[0],param_1);
    if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar1);
    }
    ATL__CStringData__Release((CStringData *)(local_res10[0] + -0xc));
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__GetCustomSelectionDescriptionText
// Address: 180009130   Size: 92 bytes
// Mangled: ?GetCustomSelectionDescriptionText@AcquisitionWizard@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__GetCustomSelectionDescriptionText(unsigned short
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard__GetCustomSelectionDescriptionText(AcquisitionWizard *self,ushort **param_1)

{
  long lVar1;
  ushort *local_res10 [3];
  
  if (param_1 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (ushort *)0x0;
    Base__ResourceString__ResourceString((ResourceString *)local_res10,0x48d);
    lVar1 = AcquisitionHelpers__SysAllocString(local_res10[0],param_1);
    if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar1);
    }
    ATL__CStringData__Release((CStringData *)(local_res10[0] + -0xc));
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__GetDeviceIcon
// Address: 1800093d4   Size: 152 bytes
// Mangled: ?GetDeviceIcon@AcquisitionWizard@@AEAAXPEAUIPhotoAcquireSource@@HPEAPEAUHICON__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl AcquisitionWizard__GetDeviceIcon(struct IPhotoAcquireSource *
   __ptr64,int,struct HICON__ * __ptr64 * __ptr64) __ptr64 */

void __thiscall
AcquisitionWizard__GetDeviceIcon
          (AcquisitionWizard *self,IPhotoAcquireSource *param_1,int param_2,HICON__ **param_3)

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
    GdiUtil__AutoGDIObject__HICON_ptr64_0_GdiUtil_DestroyIconReleaser__Attach
              ((AutoGDIObject__HICON_ptr64_0_GdiUtil_DestroyIconReleaser *)&local_res8,pHVar3)
    ;
    if (local_res8 == (HICON__ *)0x0) {
      Base__ThrowLastError();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  *param_3 = local_res8;
  return;
}

// ==========================================================================
// AcquisitionWizard__GetEnumerationProgressDescriptionText
// Address: 1800094d0   Size: 92 bytes
// Mangled: ?GetEnumerationProgressDescriptionText@AcquisitionWizard@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__GetEnumerationProgressDescriptionText(unsigned
   short * __ptr64 * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard__GetEnumerationProgressDescriptionText(AcquisitionWizard *self,ushort **param_1)

{
  long lVar1;
  ushort *local_res10 [3];
  
  if (param_1 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (ushort *)0x0;
    Base__ResourceString__ResourceString((ResourceString *)local_res10,0x48b);
    lVar1 = AcquisitionHelpers__SysAllocString(local_res10[0],param_1);
    if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar1);
    }
    ATL__CStringData__Release((CStringData *)(local_res10[0] + -0xc));
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__GetEnumerationProgressSourceText
// Address: 180009590   Size: 9 bytes
// Mangled: ?GetEnumerationProgressSourceText@AcquisitionWizard@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__GetEnumerationProgressSourceText(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard__GetEnumerationProgressSourceText(AcquisitionWizard *self,ushort **param_1)

{
  long lVar1;
  
  lVar1 = AcquisitionHelpers__SysAllocString((ushort *)self->field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__GetEnumerationThumbnail
// Address: 180009660   Size: 56 bytes
// Mangled: ?GetEnumerationThumbnail@AcquisitionWizard@@UEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@PEAW4tagPHOTOPICKER_ITEM_TYPE@@@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__GetEnumerationThumbnail(struct HBITMAP__ *
   __ptr64 * __ptr64,enum WTS_ALPHATYPE * __ptr64,enum tagPHOTOPICKER_ITEM_TYPE * __ptr64) __ptr64
    */

long __thiscall
AcquisitionWizard__GetEnumerationThumbnail
          (AcquisitionWizard *self,HBITMAP__ **param_1,WTS_ALPHATYPE *param_2,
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
// AcquisitionWizard__GetEventCookie
// Address: 1800096f0   Size: 184 bytes
// Mangled: ?GetEventCookie@AcquisitionWizard@@UEAAJIPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__GetEventCookie(unsigned int,unsigned long *
   __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard__GetEventCookie(AcquisitionWizard *self,uint param_1,ulong *param_2)

{
  longlong lVar1;
  long lVar2;
  _RTL_CRITICAL_SECTION *p_Var3;
  ulonglong uVar4;
  CacheEntry *pCVar5;
  CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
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
             AcquisitionWorker__GetEnumerationCriticalSection((AcquisitionWorker *)self->field_0x60)
    ;
    this_00 = (CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
               *)local_28;
    ATL__CCritSecLock__CCritSecLock((CCritSecLock *)this_00,p_Var3,(bool)uVar7);
    lVar1 = self->field_0x60;
    if (*(char *)(lVar1 + 0x304) == '\0') {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fff0001);
    }
    if ((*(ulonglong *)(lVar1 + 0x180) <= uVar4) ||
       (p_Var6 = *(__POSITION **)(lVar1 + 0x170), p_Var6 == (__POSITION *)0x0)) {
LAB_180009791:
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8ffa9);
    }
    if (param_1 != 0) {
      do {
        p_Var6 = *(__POSITION **)p_Var6;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
      if (p_Var6 == (__POSITION *)0x0) goto LAB_180009791;
    }
    pCVar5 = ATL__CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry__GetAt(this_00,p_Var6);
    *param_2 = *(ulong *)pCVar5;
    ATL__CCritSecLock__dtor_CCritSecLock(local_28);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// AcquisitionWizard__GetEventCount
// Address: 180009810   Size: 113 bytes
// Mangled: ?GetEventCount@AcquisitionWizard@@UEAAJPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__GetEventCount(unsigned int * __ptr64) __ptr64 */

long __thiscall AcquisitionWizard__GetEventCount(AcquisitionWizard *self,uint *param_1)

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
             AcquisitionWorker__GetEnumerationCriticalSection((AcquisitionWorker *)self->field_0x60)
    ;
    ATL__CCritSecLock__CCritSecLock(local_28,p_Var2,(bool)in_R8B);
    if (*(char *)(self->field_0x60 + 0x304) == '\0') {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fff0001);
    }
    *param_1 = *(uint *)(self->field_0x60 + 0x180);
    ATL__CCritSecLock__dtor_CCritSecLock(local_28);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__GetEventDates
// Address: 180009900   Size: 172 bytes
// Mangled: ?GetEventDates@AcquisitionWizard@@UEAAJKPEAU_FILETIME@@0@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__GetEventDates(unsigned long,struct _FILETIME *
   __ptr64,struct _FILETIME * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard__GetEventDates
          (AcquisitionWizard *self,ulong param_1,_FILETIME *param_2,_FILETIME *param_3)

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
             AcquisitionWorker__GetEnumerationCriticalSection((AcquisitionWorker *)self->field_0x60)
    ;
    ATL__CCritSecLock__CCritSecLock(local_38,p_Var1,(bool)uVar4);
    pAVar2 = AcquisitionWorker__GetEventByCookie((AcquisitionWorker *)self->field_0x60,param_1);
    if (((*(int *)(pAVar2 + 0xc) == 0) && (*(int *)(pAVar2 + 8) == 0)) ||
       ((*(int *)(pAVar2 + 0x14) == 0 && (*(int *)(pAVar2 + 0x10) == 0)))) {
      lVar3 = -0x7fffbffb;
    }
    else {
      *param_2 = *(_FILETIME *)(pAVar2 + 8);
      *param_3 = *(_FILETIME *)(pAVar2 + 0x10);
    }
    ATL__CCritSecLock__dtor_CCritSecLock(local_38);
  }
  return lVar3;
}

// ==========================================================================
// AcquisitionWizard__GetEventName
// Address: 180009a10   Size: 166 bytes
// Mangled: ?GetEventName@AcquisitionWizard@@UEAAJKPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__GetEventName(unsigned long,unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard__GetEventName(AcquisitionWizard *self,ulong param_1,ushort **param_2)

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
             AcquisitionWorker__GetEnumerationCriticalSection((AcquisitionWorker *)self->field_0x60)
    ;
    ATL__CCritSecLock__CCritSecLock(local_28,p_Var2,SUB81(ppuVar4,0));
    AcquisitionWorker__GetEventByCookie((AcquisitionWorker *)self->field_0x60,param_1);
    puVar3 = (undefined8 *)
             AcquisitionWorker__GetEventName
                       ((AcquisitionWorker *)self->field_0x60,(AcquisitionEvent *)local_res18);
    lVar1 = AcquisitionHelpers__SysAllocString((ushort *)*puVar3,param_2);
    ATL__CStringData__Release((CStringData *)(local_res18[0] + -0x18));
    if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar1);
    }
    ATL__CCritSecLock__dtor_CCritSecLock(local_28);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__GetEventTags
// Address: 180009b20   Size: 166 bytes
// Mangled: ?GetEventTags@AcquisitionWizard@@UEAAJKPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__GetEventTags(unsigned long,unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard__GetEventTags(AcquisitionWizard *self,ulong param_1,ushort **param_2)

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
             AcquisitionWorker__GetEnumerationCriticalSection((AcquisitionWorker *)self->field_0x60)
    ;
    ATL__CCritSecLock__CCritSecLock(local_28,p_Var2,SUB81(ppuVar4,0));
    AcquisitionWorker__GetEventByCookie((AcquisitionWorker *)self->field_0x60,param_1);
    puVar3 = (undefined8 *)
             AcquisitionWorker__GetEventTags
                       ((AcquisitionWorker *)self->field_0x60,(AcquisitionEvent *)local_res18);
    lVar1 = AcquisitionHelpers__SysAllocString((ushort *)*puVar3,param_2);
    ATL__CStringData__Release((CStringData *)(local_res18[0] + -0x18));
    if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar1);
    }
    ATL__CCritSecLock__dtor_CCritSecLock(local_28);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__GetFirstItemThumbnailFromSource
// Address: 180009c20   Size: 9 bytes
// Mangled: ?GetFirstItemThumbnailFromSource@AcquisitionWizard@@UEAAJPEAPEAUHBITMAP__@@@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__GetFirstItemThumbnailFromSource(struct HBITMAP__
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard__GetFirstItemThumbnailFromSource(AcquisitionWizard *self,HBITMAP__ **param_1)

{
  long lVar1;
  
  lVar1 = AcquisitionWorker__GetFirstItemThumbnailFromSource
                    ((AcquisitionWorker *)self->field_0x70,param_1);
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__GetItemCookie
// Address: 180009cd0   Size: 108 bytes
// Mangled: ?GetItemCookie@AcquisitionWizard@@UEAAJIPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__GetItemCookie(unsigned int,unsigned long *
   __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard__GetItemCookie(AcquisitionWizard *self,uint param_1,ulong *param_2)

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
             AcquisitionWorker__GetEnumerationCriticalSection((AcquisitionWorker *)self->field_0x70)
    ;
    ATL__CCritSecLock__CCritSecLock(local_28,p_Var2,(bool)uVar4);
    pAVar3 = AcquisitionWorker__GetItemByOffset((AcquisitionWorker *)self->field_0x70,param_1);
    *param_2 = *(ulong *)pAVar3->pad_0x0;
    ATL__CCritSecLock__dtor_CCritSecLock(local_28);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__GetItemCount
// Address: 180009da0   Size: 104 bytes
// Mangled: ?GetItemCount@AcquisitionWizard@@UEAAJPEAI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl AcquisitionWizard__GetItemCount(unsigned int * __ptr64) __ptr64 */

long __thiscall AcquisitionWizard__GetItemCount(AcquisitionWizard *self,uint *param_1)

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
             AcquisitionWorker__GetEnumerationCriticalSection((AcquisitionWorker *)self->field_0x70)
    ;
    ATL__CCritSecLock__CCritSecLock(local_28,p_Var3,(bool)in_R8B);
    uVar2 = (*(code *)**(undefined8 **)(self->field_0x70 + 0x100))();
    *param_1 = uVar2;
    ATL__CCritSecLock__dtor_CCritSecLock(local_28);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__GetItemEvent
// Address: 180009e70   Size: 112 bytes
// Mangled: ?GetItemEvent@AcquisitionWizard@@UEAAJKPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__GetItemEvent(unsigned long,unsigned long *
   __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard__GetItemEvent(AcquisitionWizard *self,ulong param_1,ulong *param_2)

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
             AcquisitionWorker__GetEnumerationCriticalSection((AcquisitionWorker *)self->field_0x60)
    ;
    ATL__CCritSecLock__CCritSecLock(local_28,p_Var2,(bool)uVar4);
    pAVar3 = AcquisitionWorker__GetItemByOffset((AcquisitionWorker *)self->field_0x60,param_1);
    *param_2 = **(ulong **)pAVar3->pad_0x38;
    ATL__CCritSecLock__dtor_CCritSecLock(local_28);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__GetItemFlags
// Address: 180009f40   Size: 113 bytes
// Mangled: ?GetItemFlags@AcquisitionWizard@@UEAAJKPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__GetItemFlags(unsigned long,unsigned long *
   __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard__GetItemFlags(AcquisitionWizard *self,ulong param_1,ulong *param_2)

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
             AcquisitionWorker__GetEnumerationCriticalSection((AcquisitionWorker *)self->field_0x70)
    ;
    ATL__CCritSecLock__CCritSecLock(local_28,p_Var2,(bool)uVar4);
    pAVar3 = AcquisitionWorker__GetItemByOffset((AcquisitionWorker *)self->field_0x70,param_1);
    if (pAVar3->pad_0x10[1] != '\0') {
      *param_2 = *param_2 | 1;
    }
    ATL__CCritSecLock__dtor_CCritSecLock(local_28);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__GetItemThumbnail
// Address: 18000a030   Size: 233 bytes
// Mangled: ?GetItemThumbnail@AcquisitionWizard@@UEAAJKHPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__GetItemThumbnail(unsigned long,int,struct
   HBITMAP__ * __ptr64 * __ptr64,enum WTS_ALPHATYPE * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard__GetItemThumbnail
          (AcquisitionWizard *self,ulong param_1,int param_2,HBITMAP__ **param_3,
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
           AcquisitionWorker__GetEnumerationCriticalSection((AcquisitionWorker *)self->field_0x70);
  ATL__CCritSecLock__CCritSecLock(local_38,p_Var2,SUB41(iVar5,0));
  pAVar3 = AcquisitionWorker__GetItemByOffset((AcquisitionWorker *)self->field_0x70,param_1);
  pHVar1 = (HBITMAP__ *)pAVar3->field_0x28;
  if (pHVar1 == (HBITMAP__ *)0x0) {
    if (*(char *)((longlong)&pAVar3->field_0x30 + 4) == '\0') {
      if (param_2 == 0) {
        ATL__CCritSecLock__dtor_CCritSecLock(local_38);
        return -0x7fffbffb;
      }
      PhotoPickerClientWorker__QueueRequestThumbnail
                ((PhotoPickerClientWorker *)self->field_0x70,param_1);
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
  ATL__CCritSecLock__dtor_CCritSecLock(local_38);
  return lVar4;
}

// ==========================================================================
// AcquisitionWizard__GetItemTooltip
// Address: 18000a180   Size: 573 bytes
// Mangled: ?GetItemTooltip@AcquisitionWizard@@UEAAJKPEAPEAG@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl AcquisitionWizard__GetItemTooltip(unsigned long,unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard__GetItemTooltip(AcquisitionWizard *self,ulong param_1,ushort **param_2)

{
  bool bVar1;
  BOOL BVar2;
  long lVar3;
  AcquisitionItem *pAVar4;
  CSimpleStringT__unsigned_short_0 *pCVar5;
  FILETIME *lpFileTime;
  LPSYSTEMTIME lpSystemTime;
  int iVar6;
  undefined1 auStackY_878[32];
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
  pAVar4 = AcquisitionWorker__GetItemByOffset((AcquisitionWorker *)self->field_0x70,param_1);
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
            ((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
              *)&local_848,
             (CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
              *)&pAVar4->field_0x8);
  if (*(int *)(CONCAT44(uStack_844,local_848) + -0x10) != 0) {
    ATL__CSimpleStringT__unsigned_short_0__Append
              ((CSimpleStringT__unsigned_short_0 *)&local_848,(ushort *)L"\r\n");
  }
  if ((((_FILETIME *)(pAVar4->pad_0x10 + 8))->dwLowDateTime == 0) &&
     (*(int *)(pAVar4->pad_0x10 + 0xc) == 0)) {
    pCVar5 = (CSimpleStringT__unsigned_short_0 *)
             Base__ResourceString__ResourceString((ResourceString *)local_840,0x49d);
    Base__String__operator_plus_assign((String *)&local_848,pCVar5);
    ATL__CStringData__Release((CStringData *)((longlong)local_840[0] + -0x18));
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
      Base__ThrowLastError();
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
    ATL__CSimpleStringT__unsigned_short_0__Append
              ((CSimpleStringT__unsigned_short_0 *)&local_848,local_818);
  }
  if ((pAVar4->pad_0x10[1] != '\0') || (*(int *)(pAVar4->pad_0x10 + 4) != 0)) {
    ATL__CSimpleStringT__unsigned_short_0__Append
              ((CSimpleStringT__unsigned_short_0 *)&local_848,(ushort *)L"\r\n");
    if (pAVar4->pad_0x10[1] != '\0') {
      ATL__CSimpleStringT__unsigned_short_0__Append
                ((CSimpleStringT__unsigned_short_0 *)&local_848,(ushort *)L"\r\n");
      pCVar5 = (CSimpleStringT__unsigned_short_0 *)
               Base__ResourceString__ResourceString((ResourceString *)local_840,0x4bd);
      Base__String__operator_plus_assign((String *)&local_848,pCVar5);
      ATL__CStringData__Release((CStringData *)((longlong)local_840[0] + -0x18));
    }
    if (*(int *)(pAVar4->pad_0x10 + 4) != 0) {
      ATL__CSimpleStringT__unsigned_short_0__Append
                ((CSimpleStringT__unsigned_short_0 *)&local_848,(ushort *)L"\r\n");
      pCVar5 = (CSimpleStringT__unsigned_short_0 *)
               Base__ResourceString__ResourceString
                         ((ResourceString *)local_840,(*(int *)(pAVar4->pad_0x10 + 4) != 1) + 0x4be)
      ;
      Base__String__operator_plus_assign((String *)&local_848,pCVar5);
      ATL__CStringData__Release((CStringData *)((longlong)local_840[0] + -0x18));
    }
  }
  lVar3 = AcquisitionHelpers__SysAllocString((ushort *)CONCAT44(uStack_844,local_848),param_2);
  if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar3);
  }
  ATL__CStringData__Release((CStringData *)((ushort *)CONCAT44(uStack_844,local_848) + -0xc));
  return 0;
}

// ==========================================================================
// AcquisitionWizard__GetItemType
// Address: 18000a420   Size: 109 bytes
// Mangled: ?GetItemType@AcquisitionWizard@@UEAAJKPEAW4tagPHOTOPICKER_ITEM_TYPE@@@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__GetItemType(unsigned long,enum
   tagPHOTOPICKER_ITEM_TYPE * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard__GetItemType
          (AcquisitionWizard *self,ulong param_1,tagPHOTOPICKER_ITEM_TYPE *param_2)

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
             AcquisitionWorker__GetEnumerationCriticalSection((AcquisitionWorker *)self->field_0x70)
    ;
    ATL__CCritSecLock__CCritSecLock(local_28,p_Var2,(bool)uVar4);
    pAVar3 = AcquisitionWorker__GetItemByOffset((AcquisitionWorker *)self->field_0x70,param_1);
    *param_2 = *(tagPHOTOPICKER_ITEM_TYPE *)(pAVar3->pad_0x10 + 0x10);
    ATL__CCritSecLock__dtor_CCritSecLock(local_28);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__GetPhotoAcquireSettingsFromSource
// Address: 18000a4e0   Size: 23 bytes
// Mangled: ?GetPhotoAcquireSettingsFromSource@AcquisitionWizard@@UEAAJPEAPEAUIPhotoAcquireSettings@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl AcquisitionWizard__GetPhotoAcquireSettingsFromSource(struct
   IPhotoAcquireSettings * __ptr64 * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard__GetPhotoAcquireSettingsFromSource
          (AcquisitionWizard *self,IPhotoAcquireSettings **param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(longlong **)(self->field_0x70 + 0x2c8) + 0x40))();
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__GetSelectionActionButtonText
// Address: 18000a640   Size: 92 bytes
// Mangled: ?GetSelectionActionButtonText@AcquisitionWizard@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__GetSelectionActionButtonText(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard__GetSelectionActionButtonText(AcquisitionWizard *self,ushort **param_1)

{
  long lVar1;
  ushort *local_res10 [3];
  
  if (param_1 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (ushort *)0x0;
    Base__ResourceString__ResourceString((ResourceString *)local_res10,0x461);
    lVar1 = AcquisitionHelpers__SysAllocString(local_res10[0],param_1);
    if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar1);
    }
    ATL__CStringData__Release((CStringData *)(local_res10[0] + -0xc));
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__GetThreshold
// Address: 18000a700   Size: 43 bytes
// Mangled: ?GetThreshold@AcquisitionWizard@@UEAAJPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__GetThreshold(unsigned int * __ptr64) __ptr64 */

long __thiscall AcquisitionWizard__GetThreshold(AcquisitionWizard *self,uint *param_1)

{
  uint uVar1;
  long lVar2;
  
  if (param_1 == (uint *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_1 = 0;
    uVar1 = AcquisitionWorker__GetClusteringThresholdIndex((AcquisitionWorker *)self->field_0x58);
    *param_1 = uVar1;
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// AcquisitionWizard__GetThresholdRange
// Address: 18000a7a0   Size: 43 bytes
// Mangled: ?GetThresholdRange@AcquisitionWizard@@UEAAJPEAI0@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__GetThresholdRange(unsigned int * __ptr64,unsigned
   int * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard__GetThresholdRange(AcquisitionWizard *self,uint *param_1,uint *param_2)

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
// AcquisitionWizard__GetThresholdTooltip
// Address: 18000a830   Size: 75 bytes
// Mangled: ?GetThresholdTooltip@AcquisitionWizard@@UEAAJIPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__GetThresholdTooltip(unsigned int,unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard__GetThresholdTooltip(AcquisitionWizard *self,uint param_1,ushort **param_2)

{
  long lVar1;
  CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *this_00;
  ushort *puVar2;
  longlong local_res18 [2];
  
  if (param_2 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    this_00 = (CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)AcquisitionWorker__GetClusteringThresholdIndexTooltip
                           ((AcquisitionWorker *)self,(uint)local_res18);
    puVar2 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__AllocSysString(this_00);
    *param_2 = puVar2;
    ATL__CStringData__Release((CStringData *)(local_res18[0] + -0x18));
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__GetUserInputFromProgressCB
// Address: 18000a8e0   Size: 45 bytes
// Mangled: ?GetUserInputFromProgressCB@AcquisitionWizard@@UEAAJAEBU_GUID@@PEAUIUnknown@@PEAUtagPROPVARIANT@@PEBU4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl AcquisitionWizard__GetUserInputFromProgressCB(struct _GUID const &
   __ptr64,struct IUnknown * __ptr64,struct tagPROPVARIANT * __ptr64,struct tagPROPVARIANT const *
   __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard__GetUserInputFromProgressCB
          (AcquisitionWizard *self,_GUID *param_1,IUnknown *param_2,tagPROPVARIANT *param_3,
          tagPROPVARIANT *param_4)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(longlong **)(self->field_0x70 + 0x2d0) + 0xa8))();
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__GetWindowIcons
// Address: 18000a980   Size: 158 bytes
// Mangled: ?GetWindowIcons@AcquisitionWizard@@UEAAJPEAPEAUHICON__@@0@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__GetWindowIcons(struct HICON__ * __ptr64 *
   __ptr64,struct HICON__ * __ptr64 * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard__GetWindowIcons(AcquisitionWizard *self,HICON__ **param_1,HICON__ **param_2)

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
    pHVar2 = CopyIcon((HICON)self->field_0x30);
    if (pHVar2 == (HICON)0x0) {
      Base__ThrowLastError();
    }
    pHVar3 = CopyIcon((HICON)self->field_0x38);
    if (pHVar3 == (HICON)0x0) {
      Base__ThrowLastError();
      pHVar3 = extraout_RAX;
    }
    *param_1 = pHVar2;
    *param_2 = pHVar3;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__IsCustomProgressCB
// Address: 18000ab70   Size: 40 bytes
// Mangled: ?IsCustomProgressCB@AcquisitionWizard@@UEAAJPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__IsCustomProgressCB(int * __ptr64) __ptr64 */

long __thiscall AcquisitionWizard__IsCustomProgressCB(AcquisitionWizard *self,int *param_1)

{
  longlong lVar1;
  
  lVar1 = self->field_0x70;
  *param_1 = (uint)(*(ulonglong *)(lVar1 + 0x2d0) != (-(ulonglong)(lVar1 != 0) & lVar1 + 0xf0U));
  return 0;
}

// ==========================================================================
// AcquisitionWizard__IsItemMarkedForCopy
// Address: 18000ac60   Size: 83 bytes
// Mangled: ?IsItemMarkedForCopy@AcquisitionWizard@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__IsItemMarkedForCopy(unsigned long) __ptr64 */

long __thiscall AcquisitionWizard__IsItemMarkedForCopy(AcquisitionWizard *self,ulong param_1)

{
  char cVar1;
  _RTL_CRITICAL_SECTION *p_Var2;
  AcquisitionItem *pAVar3;
  undefined1 in_R8B;
  CCritSecLock local_28 [2];
  
  p_Var2 = (_RTL_CRITICAL_SECTION *)
           AcquisitionWorker__GetEnumerationCriticalSection((AcquisitionWorker *)self->field_0x70);
  ATL__CCritSecLock__CCritSecLock(local_28,p_Var2,(bool)in_R8B);
  pAVar3 = AcquisitionWorker__GetItemByOffset((AcquisitionWorker *)self->field_0x70,param_1);
  cVar1 = pAVar3->pad_0x10[0];
  ATL__CCritSecLock__dtor_CCritSecLock(local_28);
  return (uint)(cVar1 == '\0');
}

// ==========================================================================
// AcquisitionWizard__MarkItemForCopy
// Address: 18000ad80   Size: 96 bytes
// Mangled: ?MarkItemForCopy@AcquisitionWizard@@UEAAJKH@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__MarkItemForCopy(unsigned long,int) __ptr64 */

long __thiscall
AcquisitionWizard__MarkItemForCopy(AcquisitionWizard *self,ulong param_1,int param_2)

{
  _RTL_CRITICAL_SECTION *p_Var1;
  AcquisitionItem *pAVar2;
  int iVar3;
  CCritSecLock local_28 [2];
  
  iVar3 = param_2;
  p_Var1 = (_RTL_CRITICAL_SECTION *)
           AcquisitionWorker__GetEnumerationCriticalSection((AcquisitionWorker *)self->field_0x70);
  ATL__CCritSecLock__CCritSecLock(local_28,p_Var1,SUB41(iVar3,0));
  pAVar2 = AcquisitionWorker__GetItemByOffset((AcquisitionWorker *)self->field_0x70,param_1);
  pAVar2->pad_0x10[0] = param_2 != 0;
  ATL__CCritSecLock__dtor_CCritSecLock(local_28);
  return 0;
}

// ==========================================================================
// AcquisitionWizard__OnAborted
// Address: 18000adf0   Size: 31 bytes
// Mangled: ?OnAborted@AcquisitionWizard@@UEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl AcquisitionWizard__OnAborted(void) __ptr64 */

void __thiscall AcquisitionWizard__OnAborted(AcquisitionWizard *self)

{
  if ((longlong *)self->field_0x58 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x58 + 0x18))();
  }
  return;
}

// ==========================================================================
// AcquisitionWizard__OnCopyCompleted
// Address: 18000ae20   Size: 31 bytes
// Mangled: ?OnCopyCompleted@AcquisitionWizard@@UEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl AcquisitionWizard__OnCopyCompleted(void) __ptr64 */

void __thiscall AcquisitionWizard__OnCopyCompleted(AcquisitionWizard *self)

{
  if ((longlong *)self->field_0x70 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x70 + 0x50))();
  }
  return;
}

// ==========================================================================
// AcquisitionWizard__OnEnumerationCompleted
// Address: 18000ae50   Size: 31 bytes
// Mangled: ?OnEnumerationCompleted@AcquisitionWizard@@UEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl AcquisitionWizard__OnEnumerationCompleted(void) __ptr64 */

void __thiscall AcquisitionWizard__OnEnumerationCompleted(AcquisitionWizard *self)

{
  if ((longlong *)self->field_0x60 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x60 + 0x20))();
  }
  return;
}

// ==========================================================================
// AcquisitionWizard__OnEventDeleted
// Address: 18000ae80   Size: 31 bytes
// Mangled: ?OnEventDeleted@AcquisitionWizard@@UEAAXK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl AcquisitionWizard__OnEventDeleted(unsigned long) __ptr64 */

void __thiscall AcquisitionWizard__OnEventDeleted(AcquisitionWizard *self,ulong param_1)

{
  if ((longlong *)self->field_0x68 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x68 + 0x20))();
  }
  return;
}

// ==========================================================================
// AcquisitionWizard__OnHideLookingIn
// Address: 18000aeb0   Size: 31 bytes
// Mangled: ?OnHideLookingIn@AcquisitionWizard@@UEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl AcquisitionWizard__OnHideLookingIn(void) __ptr64 */

void __thiscall AcquisitionWizard__OnHideLookingIn(AcquisitionWizard *self)

{
  if ((longlong *)self->field_0x60 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x60 + 0x38))();
  }
  return;
}

// ==========================================================================
// AcquisitionWizard__OnItemCopy
// Address: 18000aee0   Size: 31 bytes
// Mangled: ?OnItemCopy@AcquisitionWizard@@UEAAXK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl AcquisitionWizard__OnItemCopy(unsigned long) __ptr64 */

void __thiscall AcquisitionWizard__OnItemCopy(AcquisitionWizard *self,ulong param_1)

{
  if ((longlong *)self->field_0x70 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x70 + 0x28))();
  }
  return;
}

// ==========================================================================
// AcquisitionWizard__OnItemCopyCompleted
// Address: 18000af10   Size: 31 bytes
// Mangled: ?OnItemCopyCompleted@AcquisitionWizard@@UEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl AcquisitionWizard__OnItemCopyCompleted(void) __ptr64 */

void __thiscall AcquisitionWizard__OnItemCopyCompleted(AcquisitionWizard *self)

{
  if ((longlong *)self->field_0x70 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x70 + 0x38))();
  }
  return;
}

// ==========================================================================
// AcquisitionWizard__OnItemDeleteSource
// Address: 18000af40   Size: 31 bytes
// Mangled: ?OnItemDeleteSource@AcquisitionWizard@@UEAAXK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl AcquisitionWizard__OnItemDeleteSource(unsigned long) __ptr64 */

void __thiscall AcquisitionWizard__OnItemDeleteSource(AcquisitionWizard *self,ulong param_1)

{
  if ((longlong *)self->field_0x70 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x70 + 0x40))();
  }
  return;
}

// ==========================================================================
// AcquisitionWizard__OnItemDeleteSourceCompleted
// Address: 18000af70   Size: 31 bytes
// Mangled: ?OnItemDeleteSourceCompleted@AcquisitionWizard@@UEAAXK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl AcquisitionWizard__OnItemDeleteSourceCompleted(unsigned long)
   __ptr64 */

void __thiscall
AcquisitionWizard__OnItemDeleteSourceCompleted(AcquisitionWizard *self,ulong param_1)

{
  if ((longlong *)self->field_0x70 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x70 + 0x48))();
  }
  return;
}

// ==========================================================================
// AcquisitionWizard__OnItemEnumerationCompleted
// Address: 18000afa0   Size: 31 bytes
// Mangled: ?OnItemEnumerationCompleted@AcquisitionWizard@@UEAAXI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl AcquisitionWizard__OnItemEnumerationCompleted(unsigned int) __ptr64
    */

void __thiscall AcquisitionWizard__OnItemEnumerationCompleted(AcquisitionWizard *self,uint param_1)

{
  if ((longlong *)self->field_0x60 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x60 + 0x18))();
  }
  return;
}

// ==========================================================================
// AcquisitionWizard__OnItemThumbnailUpdated
// Address: 18000afd0   Size: 31 bytes
// Mangled: ?OnItemThumbnailUpdated@AcquisitionWizard@@UEAAXK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl AcquisitionWizard__OnItemThumbnailUpdated(unsigned long) __ptr64 */

void __thiscall AcquisitionWizard__OnItemThumbnailUpdated(AcquisitionWizard *self,ulong param_1)

{
  if ((longlong *)self->field_0x68 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x68 + 0x18))();
  }
  return;
}

// ==========================================================================
// AcquisitionWizard__OnSetCurrentFolder
// Address: 18000b000   Size: 31 bytes
// Mangled: ?OnSetCurrentFolder@AcquisitionWizard@@UEAAXPEBG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl AcquisitionWizard__OnSetCurrentFolder(unsigned short const *
   __ptr64) __ptr64 */

void __thiscall AcquisitionWizard__OnSetCurrentFolder(AcquisitionWizard *self,ushort *param_1)

{
  if ((longlong *)self->field_0x60 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x60 + 0x28))();
  }
  return;
}

// ==========================================================================
// AcquisitionWizard__OnSetEnumerationPercent
// Address: 18000b030   Size: 31 bytes
// Mangled: ?OnSetEnumerationPercent@AcquisitionWizard@@UEAAXI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl AcquisitionWizard__OnSetEnumerationPercent(unsigned int) __ptr64 */

void __thiscall AcquisitionWizard__OnSetEnumerationPercent(AcquisitionWizard *self,uint param_1)

{
  if ((longlong *)self->field_0x60 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x60 + 0x30))();
  }
  return;
}

// ==========================================================================
// AcquisitionWizard__PrecacheItem
// Address: 18000b180   Size: 32 bytes
// Mangled: ?PrecacheItem@AcquisitionWizard@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__PrecacheItem(unsigned long) __ptr64 */

long __thiscall AcquisitionWizard__PrecacheItem(AcquisitionWizard *self,ulong param_1)

{
  PhotoPickerClientWorker__QueuePrecacheItem((PhotoPickerClientWorker *)self->field_0x70,param_1,1);
  return 0;
}

// ==========================================================================
// AcquisitionWizard__Recluster
// Address: 18000b560   Size: 98 bytes
// Mangled: ?Recluster@AcquisitionWizard@@UEAAJI@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__Recluster(unsigned int) __ptr64 */

long __thiscall AcquisitionWizard__Recluster(AcquisitionWizard *self,uint param_1)

{
  uint uVar1;
  _RTL_CRITICAL_SECTION *p_Var2;
  undefined1 in_R8B;
  CCritSecLock local_28 [2];
  
  uVar1 = AcquisitionWorker__GetClusteringThresholdIndex((AcquisitionWorker *)self->field_0x58);
  if (uVar1 != param_1) {
    AcquisitionWorker__SetClusteringThresholdIndex((AcquisitionWorker *)self->field_0x58,param_1);
    p_Var2 = (_RTL_CRITICAL_SECTION *)
             AcquisitionWorker__GetEnumerationCriticalSection((AcquisitionWorker *)self->field_0x58)
    ;
    ATL__CCritSecLock__CCritSecLock(local_28,p_Var2,(bool)in_R8B);
    AcquisitionWorker__ClusterEvents((AcquisitionWorker *)self->field_0x58);
    ATL__CCritSecLock__dtor_CCritSecLock(local_28);
  }
  return 0;
}

// ==========================================================================
// AcquisitionWizard__Run
// Address: 18000bba0   Size: 60 bytes
// Mangled: ?Run@AcquisitionWizard@@UEAAJPEAUHWND__@@PEBG1K1W4tagPhotoPickerEntryPoint@@@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__Run(struct HWND__ * __ptr64,unsigned short const
   * __ptr64,unsigned short const * __ptr64,unsigned long,unsigned short const * __ptr64,enum
   tagPhotoPickerEntryPoint) __ptr64 */

long __thiscall
AcquisitionWizard__Run
          (AcquisitionWizard *self,HWND__ *param_1,ushort *param_2,ushort *param_3,ulong param_4,
          ushort *param_5,tagPhotoPickerEntryPoint param_6)

{
  *(tagPhotoPickerEntryPoint *)&self->field_0x50 = param_6;
  *(uint *)&self->field_0x88 = *(uint *)&self->field_0x88 | 1;
  RunWizard(self,param_3,param_4,param_1,param_2);
  return 0;
}

// ==========================================================================
// AcquisitionWizard__RunWithSourceAndCB
// Address: 18000bbf0   Size: 56 bytes
// Mangled: ?RunWithSourceAndCB@AcquisitionWizard@@UEAAJPEAUHWND__@@PEAUIPhotoAcquireSource@@PEAUIPhotoAcquireProgressCB@@W4tagPhotoPickerEntryPoint@@PEAPEAUIEnumString@@@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__RunWithSourceAndCB(struct HWND__ * __ptr64,struct
   IPhotoAcquireSource * __ptr64,struct IPhotoAcquireProgressCB * __ptr64,enum
   tagPhotoPickerEntryPoint,struct IEnumString * __ptr64 * __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard__RunWithSourceAndCB
          (AcquisitionWizard *self,HWND__ *param_1,IPhotoAcquireSource *param_2,
          IPhotoAcquireProgressCB *param_3,tagPhotoPickerEntryPoint param_4,IEnumString **param_5)

{
  *(tagPhotoPickerEntryPoint *)&self->field_0x50 = param_4;
  RunWizardWithSourceAndCB(self,param_2,param_3,param_1,param_5);
  return 0;
}

// ==========================================================================
// AcquisitionWizard__RunWizard
// Address: 18000bc34   Size: 379 bytes
// Mangled: ?RunWizard@AcquisitionWizard@@AEAAXPEBGKPEAUHWND__@@0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl AcquisitionWizard__RunWizard(unsigned short const * __ptr64,unsigned
   long,struct HWND__ * __ptr64,unsigned short const * __ptr64) __ptr64 */

void __thiscall
AcquisitionWizard__RunWizard
          (AcquisitionWizard *self,ushort *param_1,ulong param_2,HWND__ *param_3,ushort *param_4)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard *pCVar4;
  AcquisitionWizard *pAVar5;
  tagPhotoPickerEntryPoint in_stack_ffffffffffffffc0;
  IPhotoAcquireSource *local_28;
  IPhotoPickerDialog *local_20 [3];
  
  local_28 = (IPhotoAcquireSource *)0x0;
  lVar2 = AcquisitionHelpers__CreatePhotoSourceHelper(param_1,0,&local_28);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar2);
  }
  iVar3 = (**(code **)(*(longlong *)local_28 + 0x18))(local_28,&self->field_0x38);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  pAVar5 = (AcquisitionWizard *)0x31;
  iVar3 = GetSystemMetrics(0x31);
  GetDeviceIcon(pAVar5,local_28,iVar3,(HICON__ **)&self->field_0x40);
  pAVar5 = (AcquisitionWizard *)0xb;
  iVar3 = GetSystemMetrics(0xb);
  GetDeviceIcon(pAVar5,local_28,iVar3,(HICON__ **)&self->field_0x48);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_28);
  puVar1 = &self->field_0x80;
  lVar2 = ComHelpers__CreateConcreteInstance__AcquisitionWorker((AcquisitionWorker **)puVar1);
  if (-1 < lVar2) {
    AcquisitionWorker__Start
              ((AcquisitionWorker *)*puVar1,param_1,param_2,*(ulong *)&self->field_0x88,param_3,
               in_stack_ffffffffffffffc0,
               (IPhotoPickerClientWorkerCallback *)
               (-(ulonglong)(self != (AcquisitionWizard *)0x0) & (ulonglong)&self->field_0x8));
  }
  local_20[0] = (IPhotoPickerDialog *)0x0;
  pCVar4 = Base__SmartHandlerProxy__ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__GetProxy((SmartHandlerProxy__ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard
                     *)&self->field_0x58,self);
  lVar2 = PhotoPickerDialog_CreateInstance((IPhotoPickerClientCallback *)pCVar4,local_20,param_4);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar2);
  }
  (**(code **)(*(longlong *)local_20[0] + 0x20))(local_20[0],param_3);
  if ((longlong *)*puVar1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*puVar1 + 0x18))();
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)local_20);
  return;
}

// ==========================================================================
// AcquisitionWizard__RunWizardWithSourceAndCB
// Address: 18000bdc8   Size: 318 bytes
// Mangled: ?RunWizardWithSourceAndCB@AcquisitionWizard@@AEAAXPEAUIPhotoAcquireSource@@PEAUIPhotoAcquireProgressCB@@PEAUHWND__@@PEAPEAUIEnumString@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl AcquisitionWizard__RunWizardWithSourceAndCB(struct IPhotoAcquireSource *
   __ptr64,struct IPhotoAcquireProgressCB * __ptr64,struct HWND__ * __ptr64,struct IEnumString *
   __ptr64 * __ptr64) __ptr64 */

void __thiscall
AcquisitionWizard__RunWizardWithSourceAndCB
          (AcquisitionWizard *self,IPhotoAcquireSource *param_1,IPhotoAcquireProgressCB *param_2,
          HWND__ *param_3,IEnumString **param_4)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard *pCVar4;
  AcquisitionWizard *pAVar5;
  IPhotoPickerDialog *local_res8;
  tagPhotoPickerEntryPoint in_stack_ffffffffffffffb8;
  
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1,&self->field_0x38);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  pAVar5 = (AcquisitionWizard *)0x31;
  iVar2 = GetSystemMetrics(0x31);
  GetDeviceIcon(pAVar5,param_1,iVar2,(HICON__ **)&self->field_0x40);
  pAVar5 = (AcquisitionWizard *)0xb;
  iVar2 = GetSystemMetrics(0xb);
  GetDeviceIcon(pAVar5,param_1,iVar2,(HICON__ **)&self->field_0x48);
  puVar1 = &self->field_0x80;
  lVar3 = ComHelpers__CreateConcreteInstance__AcquisitionWorker((AcquisitionWorker **)puVar1);
  if (-1 < lVar3) {
    AcquisitionWorker__StartWithSourceAndCB
              ((AcquisitionWorker *)*puVar1,param_1,param_2,param_3,in_stack_ffffffffffffffb8,
               (IPhotoPickerClientWorkerCallback *)
               (-(ulonglong)(self != (AcquisitionWizard *)0x0) & (ulonglong)&self->field_0x8),
               param_4);
  }
  local_res8 = (IPhotoPickerDialog *)0x0;
  pCVar4 = Base__SmartHandlerProxy__ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__GetProxy((SmartHandlerProxy__ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard
                     *)&self->field_0x58,self);
  lVar3 = PhotoPickerDialog_CreateInstance
                    ((IPhotoPickerClientCallback *)pCVar4,&local_res8,(ushort *)0x0);
  if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar3);
  }
  (**(code **)(*(longlong *)local_res8 + 0x20))(local_res8,param_3);
  if ((longlong *)*puVar1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*puVar1 + 0x18))();
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_res8);
  return;
}

// ==========================================================================
// AcquisitionWizard__SetDeleteAfterCopy
// Address: 18000bf60   Size: 18 bytes
// Mangled: ?SetDeleteAfterCopy@AcquisitionWizard@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__SetDeleteAfterCopy(int) __ptr64 */

long __thiscall AcquisitionWizard__SetDeleteAfterCopy(AcquisitionWizard *self,int param_1)

{
  *(bool *)(self->field_0x70 + 0x310) = param_1 != 0;
  return 0;
}

// ==========================================================================
// AcquisitionWizard__SetEventName
// Address: 18000bfc0   Size: 172 bytes
// Mangled: ?SetEventName@AcquisitionWizard@@UEAAJKPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__SetEventName(unsigned long,unsigned short *
   __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard__SetEventName(AcquisitionWizard *self,ulong param_1,ushort *param_2)

{
  _RTL_CRITICAL_SECTION *p_Var1;
  AcquisitionEvent *pAVar2;
  ushort *puVar3;
  longlong local_res18 [2];
  CCritSecLock local_28 [2];
  
  if (param_2 == (ushort *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  puVar3 = param_2;
  p_Var1 = (_RTL_CRITICAL_SECTION *)
           AcquisitionWorker__GetEnumerationCriticalSection((AcquisitionWorker *)self->field_0x60);
  ATL__CCritSecLock__CCritSecLock(local_28,p_Var1,SUB81(puVar3,0));
  pAVar2 = AcquisitionWorker__GetEventByCookie((AcquisitionWorker *)self->field_0x60,param_1);
  Base__String__String((String *)local_res18,param_2);
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Trim((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *)
       local_res18);
  AcquisitionWorker__SetEventString
            ((AcquisitionWorker *)self->field_0x60,
             (CAtlMap__unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
              *)&((AcquisitionWorker *)self->field_0x60)->field_0x210,pAVar2,(String *)local_res18);
  ATL__CStringData__Release((CStringData *)(local_res18[0] + -0x18));
  ATL__CCritSecLock__dtor_CCritSecLock(local_28);
  return 0;
}

// ==========================================================================
// AcquisitionWizard__SetEventTags
// Address: 18000c0c0   Size: 163 bytes
// Mangled: ?SetEventTags@AcquisitionWizard@@UEAAJKPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__SetEventTags(unsigned long,unsigned short *
   __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard__SetEventTags(AcquisitionWizard *self,ulong param_1,ushort *param_2)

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
    Base__Throw(-0x7fffbffd);
  }
  puVar4 = param_2;
  p_Var1 = (_RTL_CRITICAL_SECTION *)
           AcquisitionWorker__GetEnumerationCriticalSection((AcquisitionWorker *)self->field_0x60);
  ATL__CCritSecLock__CCritSecLock(local_28,p_Var1,SUB81(puVar4,0));
  pAVar2 = AcquisitionWorker__GetEventByCookie((AcquisitionWorker *)self->field_0x60,param_1);
  this_00 = (AcquisitionWorker *)self->field_0x60;
  pSVar3 = (String *)Base__String__String((String *)local_res18,param_2);
  AcquisitionWorker__SetEventString
            (this_00,(CAtlMap__unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
                      *)&this_00->field_0x258,pAVar2,pSVar3);
  ATL__CStringData__Release((CStringData *)(local_res18[0] + -0x18));
  ATL__CCritSecLock__dtor_CCritSecLock(local_28);
  return 0;
}

// ==========================================================================
// AcquisitionWizard__SetItemEvent
// Address: 18000c1c0   Size: 92 bytes
// Mangled: ?SetItemEvent@AcquisitionWizard@@UEAAJKK@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWizard__SetItemEvent(unsigned long,unsigned long) __ptr64
    */

long __thiscall AcquisitionWizard__SetItemEvent(AcquisitionWizard *self,ulong param_1,ulong param_2)

{
  _RTL_CRITICAL_SECTION *p_Var1;
  undefined1 uVar2;
  CCritSecLock local_28 [2];
  
  uVar2 = (undefined1)param_2;
  p_Var1 = (_RTL_CRITICAL_SECTION *)
           AcquisitionWorker__GetEnumerationCriticalSection((AcquisitionWorker *)self->field_0x60);
  ATL__CCritSecLock__CCritSecLock(local_28,p_Var1,(bool)uVar2);
  AcquisitionWorker__AddItemToEvent((AcquisitionWorker *)self->field_0x60,param_2,param_1);
  ATL__CCritSecLock__dtor_CCritSecLock(local_28);
  return 0;
}

// ==========================================================================
// AcquisitionWizard__ShowSettings
// Address: 18000c280   Size: 442 bytes
// Mangled: ?ShowSettings@AcquisitionWizard@@UEAAJPEAUHWND__@@PEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl AcquisitionWizard__ShowSettings(struct HWND__ * __ptr64,int *
   __ptr64) __ptr64 */

long __thiscall
AcquisitionWizard__ShowSettings(AcquisitionWizard *self,HWND__ *param_1,int *param_2)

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
    Base__Throw(HVar1);
  }
  local_38 = (longlong *)0x0;
  iVar2 = (**(code **)*local_res18)
                    (local_res18,&_GUID_66333f8c_c40f_432a_bf7d_a41b55aef949,&local_38);
  if (-1 < iVar2) {
    (**(code **)(*local_38 + 0x18))(local_38,*(undefined4 *)&self->field_0x70);
  }
  iVar2 = (**(code **)(*local_res18 + 0x18))(local_res18,0);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  local_res20 = (longlong *)0x0;
  iVar2 = (**(code **)*local_res18)
                    (local_res18,&_GUID_00f2b1f8_c485_4db4_b064_d4cc684d8163,&local_res20);
  if (-1 < iVar2) {
    (**(code **)(*local_res20 + 0x18))(local_res20,*(undefined4 *)(self->field_0x68 + 0x2f0));
  }
  local_30 = 0;
  iVar2 = (**(code **)(*local_res18 + 0x30))(local_res18,param_1,&local_30);
  if ((iVar2 == 0) && (local_30 == 1)) {
    (**(code **)(*local_res18 + 0x38))();
    this_00 = (PhotoPickerClientWorker *)self->field_0x68;
    local_28 = 8;
    local_24 = -1;
    local_20 = 2;
    if (*(int *)&this_00->field_0xd0 == 8) {
      local_24 = *(int *)((longlong)&this_00->field_0xd0 + 4) + 1;
    }
    PhotoPickerClientWorker__QueueJob(this_00,(PhotoPickerClientWorkerJob *)&local_28);
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_res20);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_38);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_res18);
  return 0;
}

