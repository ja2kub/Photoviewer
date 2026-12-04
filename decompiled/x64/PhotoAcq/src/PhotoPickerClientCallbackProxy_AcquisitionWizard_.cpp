// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerClientCallbackProxy<AcquisitionWizard>
#include "../types.h"

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetInterface<IPhotoPickerClientEventCallback>
// Address: 180007580   Size: 156 bytes
// Mangled: ??$GetInterface@UIPhotoPickerClientEventCallback@@@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetInterface<struct IPhotoPickerClientEventCallback>(void * __ptr64,struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64,unsigned __int64) */

long __cdecl
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetInterface<IPhotoPickerClientEventCallback>
          (void *param_1,_GUID *param_2,void **param_3,__uint64 param_4)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  longlong local_res18 [2];
  
  if (param_3 == (void **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    if (param_1 == (void *)0x0) {
      lVar2 = -0x7fff0001;
    }
    else {
      puVar1 = *(undefined8 **)((longlong)param_1 + 0x28);
      if (puVar1 != (undefined8 *)0x0) {
        local_res18[0] = 0;
        iVar3 = (**(code **)*puVar1)(puVar1,&_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e,local_res18)
        ;
        if ((-1 < iVar3) && (local_res18[0] != 0)) {
          *param_3 = (void *)((longlong)param_1 + 0x10);
          (**(code **)(*(longlong *)param_1 + 8))(param_1);
          ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                    ((CComPtrBase<IDestinationStreamFactory> *)local_res18);
          return 0;
        }
        ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                  ((CComPtrBase<IDestinationStreamFactory> *)local_res18);
      }
      lVar2 = -0x7fffbffe;
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetInterface<IPhotoPickerClientReclusterableCallback>
// Address: 180007630   Size: 156 bytes
// Mangled: ??$GetInterface@UIPhotoPickerClientReclusterableCallback@@@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetInterface<struct IPhotoPickerClientReclusterableCallback>(void *
   __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64,unsigned __int64) */

long __cdecl
PhotoPickerClientCallbackProxy<AcquisitionWizard>::
GetInterface<IPhotoPickerClientReclusterableCallback>
          (void *param_1,_GUID *param_2,void **param_3,__uint64 param_4)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  longlong local_res18 [2];
  
  if (param_3 == (void **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    if (param_1 == (void *)0x0) {
      lVar2 = -0x7fff0001;
    }
    else {
      puVar1 = *(undefined8 **)((longlong)param_1 + 0x28);
      if (puVar1 != (undefined8 *)0x0) {
        local_res18[0] = 0;
        iVar3 = (**(code **)*puVar1)(puVar1,&_GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5,local_res18)
        ;
        if ((-1 < iVar3) && (local_res18[0] != 0)) {
          *param_3 = (void *)((longlong)param_1 + 0x18);
          (**(code **)(*(longlong *)param_1 + 8))(param_1);
          ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                    ((CComPtrBase<IDestinationStreamFactory> *)local_res18);
          return 0;
        }
        ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                  ((CComPtrBase<IDestinationStreamFactory> *)local_res18);
      }
      lVar2 = -0x7fffbffe;
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetInterface<IPhotoPickerClientSelectionCallback>
// Address: 1800076e0   Size: 156 bytes
// Mangled: ??$GetInterface@UIPhotoPickerClientSelectionCallback@@@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetInterface<struct IPhotoPickerClientSelectionCallback>(void *
   __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64,unsigned __int64) */

long __cdecl
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetInterface<IPhotoPickerClientSelectionCallback>
          (void *param_1,_GUID *param_2,void **param_3,__uint64 param_4)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  longlong local_res18 [2];
  
  if (param_3 == (void **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    if (param_1 == (void *)0x0) {
      lVar2 = -0x7fff0001;
    }
    else {
      puVar1 = *(undefined8 **)((longlong)param_1 + 0x28);
      if (puVar1 != (undefined8 *)0x0) {
        local_res18[0] = 0;
        iVar3 = (**(code **)*puVar1)(puVar1,&_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2,local_res18)
        ;
        if ((-1 < iVar3) && (local_res18[0] != 0)) {
          *param_3 = (void *)((longlong)param_1 + 8);
          (**(code **)(*(longlong *)param_1 + 8))(param_1);
          ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                    ((CComPtrBase<IDestinationStreamFactory> *)local_res18);
          return 0;
        }
        ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                  ((CComPtrBase<IDestinationStreamFactory> *)local_res18);
      }
      lVar2 = -0x7fffbffe;
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::AttemptCancel
// Address: 1800081b0   Size: 44 bytes
// Mangled: ?AttemptCancel@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::AttemptCancel(int) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::AttemptCancel
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,int param_1)

{
  long lVar1;
  
  if (this->field_0x28 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0xb8))();
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::BeginCopyProgress
// Address: 180008210   Size: 44 bytes
// Mangled: ?BeginCopyProgress@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJPEAUIPhotoPickerDialogCopyCallback@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::BeginCopyProgress(struct IPhotoPickerDialogCopyCallback * __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::BeginCopyProgress
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,
          IPhotoPickerDialogCopyCallback *param_1)

{
  long lVar1;
  
  if (this->field_0x28 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0xa8))();
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::BeginEnumerationProgress
// Address: 1800082d0   Size: 41 bytes
// Mangled: ?BeginEnumerationProgress@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJPEAUIPhotoPickerDialogEnumerationCallback@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::BeginEnumerationProgress(struct IPhotoPickerDialogEnumerationCallback *
   __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::BeginEnumerationProgress
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,
          IPhotoPickerDialogEnumerationCallback *param_1)

{
  long lVar1;
  
  if (this->field_0x28 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0x70))();
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::BeginSelection
// Address: 180008390   Size: 41 bytes
// Mangled: ?BeginSelection@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJPEAUIPhotoPickerDialogSelectionCallback@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::BeginSelection(struct IPhotoPickerDialogSelectionCallback * __ptr64) __ptr64
    */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::BeginSelection
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,
          IPhotoPickerDialogSelectionCallback *param_1)

{
  long lVar1;
  
  if (this->field_0x20 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)(this->field_0x20 + 0x18) + 0x38))();
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::BeginSession
// Address: 180008410   Size: 41 bytes
// Mangled: ?BeginSession@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJPEAUIPhotoPickerDialogAbortCallback@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::BeginSession(struct IPhotoPickerDialogAbortCallback * __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::BeginSession
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,
          IPhotoPickerDialogAbortCallback *param_1)

{
  long lVar1;
  
  if (this->field_0x28 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0x38))();
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::CreateEventW
// Address: 180008580   Size: 56 bytes
// Mangled: ?CreateEventW@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJPEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::CreateEventW(unsigned long * __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::CreateEventW
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,ulong *param_1)

{
  long lVar1;
  
  if (param_1 == (ulong *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = 0;
    if (this->field_0x18 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (**(code **)(*(longlong *)(this->field_0x18 + 0x20) + 0x60))();
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::EndCopyProgress
// Address: 1800087b0   Size: 44 bytes
// Mangled: ?EndCopyProgress@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::EndCopyProgress(void) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::EndCopyProgress
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this)

{
  long lVar1;
  
  if (this->field_0x28 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0xb0))();
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::EndEnumerationProgress
// Address: 180008820   Size: 41 bytes
// Mangled: ?EndEnumerationProgress@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::EndEnumerationProgress(void) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::EndEnumerationProgress
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this)

{
  long lVar1;
  
  if (this->field_0x28 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0x78))();
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::EndSelection
// Address: 1800088d0   Size: 41 bytes
// Mangled: ?EndSelection@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::EndSelection(int) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::EndSelection
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,int param_1)

{
  long lVar1;
  
  if (this->field_0x20 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)(this->field_0x20 + 0x18) + 0x40))();
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::EndSession
// Address: 180008960   Size: 41 bytes
// Mangled: ?EndSession@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::EndSession(void) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::EndSession
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this)

{
  long lVar1;
  
  if (this->field_0x28 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0x40))();
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetCancelButtonText
// Address: 180008d50   Size: 57 bytes
// Mangled: ?GetCancelButtonText@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJPEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetCancelButtonText(unsigned short * __ptr64 * __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetCancelButtonText
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,ushort **param_1)

{
  long lVar1;
  
  if (param_1 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (ushort *)0x0;
    if (this->field_0x28 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0x30))();
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetCaptionText
// Address: 180008dc0   Size: 57 bytes
// Mangled: ?GetCaptionText@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJPEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetCaptionText(unsigned short * __ptr64 * __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetCaptionText
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,ushort **param_1)

{
  long lVar1;
  
  if (param_1 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (ushort *)0x0;
    if (this->field_0x28 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0x18))();
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetCopyFlags
// Address: 180008e80   Size: 59 bytes
// Mangled: ?GetCopyFlags@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJPEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetCopyFlags(unsigned long * __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetCopyFlags
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,ulong *param_1)

{
  long lVar1;
  
  if (param_1 == (ulong *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = 0;
    if (this->field_0x28 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0x88))();
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetCopyProgressCaptionText
// Address: 180008f10   Size: 60 bytes
// Mangled: ?GetCopyProgressCaptionText@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJPEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetCopyProgressCaptionText(unsigned short * __ptr64 * __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetCopyProgressCaptionText
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,ushort **param_1)

{
  long lVar1;
  
  if (param_1 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (ushort *)0x0;
    if (this->field_0x28 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0x90))();
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetCopyProgressDescriptionText
// Address: 180008f60   Size: 60 bytes
// Mangled: ?GetCopyProgressDescriptionText@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJPEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetCopyProgressDescriptionText(unsigned short * __ptr64 * __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetCopyProgressDescriptionText
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,ushort **param_1)

{
  long lVar1;
  
  if (param_1 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (ushort *)0x0;
    if (this->field_0x28 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0x98))();
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetCopyProgressFormatString
// Address: 180009020   Size: 60 bytes
// Mangled: ?GetCopyProgressFormatString@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJPEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetCopyProgressFormatString(unsigned short * __ptr64 * __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetCopyProgressFormatString
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,ushort **param_1)

{
  long lVar1;
  
  if (param_1 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (ushort *)0x0;
    if (this->field_0x28 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0xa0))();
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetCustomSelectionDescriptionText
// Address: 1800090e0   Size: 57 bytes
// Mangled: ?GetCustomSelectionDescriptionText@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJPEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetCustomSelectionDescriptionText(unsigned short * __ptr64 * __ptr64) __ptr64
    */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetCustomSelectionDescriptionText
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,ushort **param_1)

{
  long lVar1;
  
  if (param_1 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (ushort *)0x0;
    if (this->field_0x20 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (**(code **)(*(longlong *)(this->field_0x20 + 0x18) + 0x28))();
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEnumerationProgressDescriptionText
// Address: 180009480   Size: 57 bytes
// Mangled: ?GetEnumerationProgressDescriptionText@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJPEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetEnumerationProgressDescriptionText(unsigned short * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEnumerationProgressDescriptionText
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,ushort **param_1)

{
  long lVar1;
  
  if (param_1 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (ushort *)0x0;
    if (this->field_0x28 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0x50))();
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEnumerationProgressSourceText
// Address: 180009540   Size: 57 bytes
// Mangled: ?GetEnumerationProgressSourceText@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJPEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetEnumerationProgressSourceText(unsigned short * __ptr64 * __ptr64) __ptr64
    */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEnumerationProgressSourceText
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,ushort **param_1)

{
  long lVar1;
  
  if (param_1 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (ushort *)0x0;
    if (this->field_0x28 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0x58))();
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEnumerationProgressStatusText
// Address: 1800095a0   Size: 57 bytes
// Mangled: ?GetEnumerationProgressStatusText@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJPEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetEnumerationProgressStatusText(unsigned short * __ptr64 * __ptr64) __ptr64
    */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEnumerationProgressStatusText
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,ushort **param_1)

{
  long lVar1;
  
  if (param_1 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (ushort *)0x0;
    if (this->field_0x28 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0x60))();
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEnumerationThumbnail
// Address: 1800095f0   Size: 88 bytes
// Mangled: ?GetEnumerationThumbnail@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@PEAW4tagPHOTOPICKER_ITEM_TYPE@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetEnumerationThumbnail(struct HBITMAP__ * __ptr64 * __ptr64,enum
   WTS_ALPHATYPE * __ptr64,enum tagPHOTOPICKER_ITEM_TYPE * __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEnumerationThumbnail
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,HBITMAP__ **param_1,
          WTS_ALPHATYPE *param_2,tagPHOTOPICKER_ITEM_TYPE *param_3)

{
  long lVar1;
  
  if (param_1 != (HBITMAP__ **)0x0) {
    *param_1 = (HBITMAP__ *)0x0;
  }
  if (param_2 != (WTS_ALPHATYPE *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (tagPHOTOPICKER_ITEM_TYPE *)0x0) {
    *param_3 = 0;
  }
  if (((param_1 == (HBITMAP__ **)0x0) || (param_2 == (WTS_ALPHATYPE *)0x0)) ||
     (param_3 == (tagPHOTOPICKER_ITEM_TYPE *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else if (this->field_0x28 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0x68))();
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEventCookie
// Address: 1800096a0   Size: 57 bytes
// Mangled: ?GetEventCookie@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJIPEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetEventCookie(unsigned int,unsigned long * __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEventCookie
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,uint param_1,ulong *param_2)

{
  long lVar1;
  
  if (param_2 == (ulong *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    if (this->field_0x18 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (**(code **)(*(longlong *)(this->field_0x18 + 0x20) + 0x28))();
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEventCount
// Address: 1800097c0   Size: 56 bytes
// Mangled: ?GetEventCount@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJPEAI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetEventCount(unsigned int * __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEventCount
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,uint *param_1)

{
  long lVar1;
  
  if (param_1 == (uint *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = 0;
    if (this->field_0x18 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (**(code **)(*(longlong *)(this->field_0x18 + 0x20) + 0x20))();
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEventDates
// Address: 1800098a0   Size: 81 bytes
// Mangled: ?GetEventDates@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJKPEAU_FILETIME@@0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetEventDates(unsigned long,struct _FILETIME * __ptr64,struct _FILETIME *
   __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEventDates
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,ulong param_1,_FILETIME *param_2,
          _FILETIME *param_3)

{
  _FILETIME _Var1;
  long lVar2;
  
  _Var1 = kDefaultFileTime;
  if (param_2 != (_FILETIME *)0x0) {
    *param_2 = kDefaultFileTime;
  }
  if (param_3 != (_FILETIME *)0x0) {
    *param_3 = _Var1;
  }
  if ((param_2 == (_FILETIME *)0x0) || (param_3 == (_FILETIME *)0x0)) {
    lVar2 = -0x7fffbffd;
  }
  else if (this->field_0x18 == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = (**(code **)(*(longlong *)(this->field_0x18 + 0x20) + 0x38))();
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEventName
// Address: 1800099c0   Size: 57 bytes
// Mangled: ?GetEventName@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJKPEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetEventName(unsigned long,unsigned short * __ptr64 * __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEventName
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,ulong param_1,ushort **param_2)

{
  long lVar1;
  
  if (param_2 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    if (this->field_0x18 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (**(code **)(*(longlong *)(this->field_0x18 + 0x20) + 0x30))();
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEventTags
// Address: 180009ad0   Size: 57 bytes
// Mangled: ?GetEventTags@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJKPEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetEventTags(unsigned long,unsigned short * __ptr64 * __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEventTags
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,ulong param_1,ushort **param_2)

{
  long lVar1;
  
  if (param_2 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    if (this->field_0x18 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (**(code **)(*(longlong *)(this->field_0x18 + 0x20) + 0x40))();
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetFirstItemThumbnailFromSource
// Address: 180009be0   Size: 43 bytes
// Mangled: ?GetFirstItemThumbnailFromSource@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJPEAPEAUHBITMAP__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetFirstItemThumbnailFromSource(struct HBITMAP__ * __ptr64 * __ptr64) __ptr64
    */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetFirstItemThumbnailFromSource
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,HBITMAP__ **param_1)

{
  long lVar1;
  
  if (this->field_0x28 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0x128))();
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetInfoText
// Address: 180009c30   Size: 57 bytes
// Mangled: ?GetInfoText@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJPEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetInfoText(unsigned short * __ptr64 * __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetInfoText
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,ushort **param_1)

{
  long lVar1;
  
  if (param_1 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (ushort *)0x0;
    if (this->field_0x28 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0x28))();
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetItemCookie
// Address: 180009c80   Size: 60 bytes
// Mangled: ?GetItemCookie@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJIPEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetItemCookie(unsigned int,unsigned long * __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetItemCookie
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,uint param_1,ulong *param_2)

{
  long lVar1;
  
  if (param_2 == (ulong *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    if (this->field_0x28 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0xd0))();
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetItemCount
// Address: 180009d50   Size: 59 bytes
// Mangled: ?GetItemCount@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJPEAI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetItemCount(unsigned int * __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetItemCount
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,uint *param_1)

{
  long lVar1;
  
  if (param_1 == (uint *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = 0;
    if (this->field_0x28 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 200))();
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetItemEvent
// Address: 180009e20   Size: 57 bytes
// Mangled: ?GetItemEvent@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJKPEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetItemEvent(unsigned long,unsigned long * __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetItemEvent
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,ulong param_1,ulong *param_2)

{
  long lVar1;
  
  if (param_2 == (ulong *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    if (this->field_0x18 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (**(code **)(*(longlong *)(this->field_0x18 + 0x20) + 0x18))();
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetItemFlags
// Address: 180009ef0   Size: 60 bytes
// Mangled: ?GetItemFlags@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJKPEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetItemFlags(unsigned long,unsigned long * __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetItemFlags
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,ulong param_1,ulong *param_2)

{
  long lVar1;
  
  if (param_2 == (ulong *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    if (this->field_0x28 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0xe8))();
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetItemThumbnail
// Address: 180009fc0   Size: 88 bytes
// Mangled: ?GetItemThumbnail@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJKHPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetItemThumbnail(unsigned long,int,struct HBITMAP__ * __ptr64 * __ptr64,enum
   WTS_ALPHATYPE * __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetItemThumbnail
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,ulong param_1,int param_2,
          HBITMAP__ **param_3,WTS_ALPHATYPE *param_4)

{
  long lVar1;
  
  if (param_3 != (HBITMAP__ **)0x0) {
    *param_3 = (HBITMAP__ *)0x0;
  }
  if (param_4 != (WTS_ALPHATYPE *)0x0) {
    *param_4 = 0;
  }
  if ((param_3 == (HBITMAP__ **)0x0) || (param_4 == (WTS_ALPHATYPE *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else if (this->field_0x28 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0xf0))();
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetItemTooltip
// Address: 18000a130   Size: 60 bytes
// Mangled: ?GetItemTooltip@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJKPEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetItemTooltip(unsigned long,unsigned short * __ptr64 * __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetItemTooltip
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,ulong param_1,ushort **param_2)

{
  long lVar1;
  
  if (param_2 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    if (this->field_0x28 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0xd8))();
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetItemType
// Address: 18000a3d0   Size: 60 bytes
// Mangled: ?GetItemType@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJKPEAW4tagPHOTOPICKER_ITEM_TYPE@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetItemType(unsigned long,enum tagPHOTOPICKER_ITEM_TYPE * __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetItemType
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,ulong param_1,
          tagPHOTOPICKER_ITEM_TYPE *param_2)

{
  long lVar1;
  
  if (param_2 == (tagPHOTOPICKER_ITEM_TYPE *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    if (this->field_0x28 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0xe0))();
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetPhotoAcquireSettingsFromSource
// Address: 18000a4a0   Size: 43 bytes
// Mangled: ?GetPhotoAcquireSettingsFromSource@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJPEAPEAUIPhotoAcquireSettings@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetPhotoAcquireSettingsFromSource(struct IPhotoAcquireSettings * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetPhotoAcquireSettingsFromSource
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,IPhotoAcquireSettings **param_1)

{
  long lVar1;
  
  if (this->field_0x28 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0x110))();
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetSelectionActionButtonText
// Address: 18000a5f0   Size: 57 bytes
// Mangled: ?GetSelectionActionButtonText@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJPEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetSelectionActionButtonText(unsigned short * __ptr64 * __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetSelectionActionButtonText
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,ushort **param_1)

{
  long lVar1;
  
  if (param_1 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (ushort *)0x0;
    if (this->field_0x20 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (**(code **)(*(longlong *)(this->field_0x20 + 0x18) + 0x30))();
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetThreshold
// Address: 18000a6b0   Size: 56 bytes
// Mangled: ?GetThreshold@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJPEAI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetThreshold(unsigned int * __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetThreshold
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,uint *param_1)

{
  long lVar1;
  
  if (param_1 == (uint *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = 0;
    if (this->field_0x10 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (**(code **)(*(longlong *)(this->field_0x10 + 0x28) + 0x20))();
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetThresholdRange
// Address: 18000a740   Size: 74 bytes
// Mangled: ?GetThresholdRange@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJPEAI0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetThresholdRange(unsigned int * __ptr64,unsigned int * __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetThresholdRange
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,uint *param_1,uint *param_2)

{
  long lVar1;
  
  if (param_1 != (uint *)0x0) {
    *param_1 = 0;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = 0;
  }
  if ((param_1 == (uint *)0x0) || (param_2 == (uint *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else if (this->field_0x10 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)(this->field_0x10 + 0x28) + 0x18))();
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetThresholdTooltip
// Address: 18000a7e0   Size: 57 bytes
// Mangled: ?GetThresholdTooltip@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJIPEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetThresholdTooltip(unsigned int,unsigned short * __ptr64 * __ptr64) __ptr64
    */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetThresholdTooltip
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,uint param_1,ushort **param_2)

{
  long lVar1;
  
  if (param_2 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    if (this->field_0x10 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (**(code **)(*(longlong *)(this->field_0x10 + 0x28) + 0x28))();
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetUserInputFromProgressCB
// Address: 18000a890   Size: 59 bytes
// Mangled: ?GetUserInputFromProgressCB@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJAEBU_GUID@@PEAUIUnknown@@PEAUtagPROPVARIANT@@PEBU4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetUserInputFromProgressCB(struct _GUID const & __ptr64,struct IUnknown *
   __ptr64,struct tagPROPVARIANT * __ptr64,struct tagPROPVARIANT const * __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetUserInputFromProgressCB
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,_GUID *param_1,IUnknown *param_2,
          tagPROPVARIANT *param_3,tagPROPVARIANT *param_4)

{
  long lVar1;
  longlong *plVar2;
  
  if (this->field_0x28 == 0) {
    lVar1 = 0;
  }
  else {
    plVar2 = (longlong *)(this->field_0x28 + 0x10);
    lVar1 = (**(code **)(*plVar2 + 0x118))(plVar2,param_1,param_2,param_3,param_4);
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetWindowIcons
// Address: 18000a920   Size: 75 bytes
// Mangled: ?GetWindowIcons@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJPEAPEAUHICON__@@0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetWindowIcons(struct HICON__ * __ptr64 * __ptr64,struct HICON__ * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetWindowIcons
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,HICON__ **param_1,
          HICON__ **param_2)

{
  long lVar1;
  
  if (param_1 != (HICON__ **)0x0) {
    *param_1 = (HICON__ *)0x0;
  }
  if (param_2 != (HICON__ **)0x0) {
    *param_2 = (HICON__ *)0x0;
  }
  if ((param_1 == (HICON__ **)0x0) || (param_2 == (HICON__ **)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else if (this->field_0x28 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0x20))();
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::IsCopyProgressEnabled
// Address: 18000aaf0   Size: 44 bytes
// Mangled: ?IsCopyProgressEnabled@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::IsCopyProgressEnabled(void) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::IsCopyProgressEnabled
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this)

{
  long lVar1;
  
  if (this->field_0x28 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0x80))();
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::IsCustomProgressCB
// Address: 18000ab30   Size: 43 bytes
// Mangled: ?IsCustomProgressCB@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJPEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::IsCustomProgressCB(int * __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::IsCustomProgressCB
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,int *param_1)

{
  long lVar1;
  
  if (this->field_0x28 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0x120))();
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::IsCustomSelectionEnabled
// Address: 18000aba0   Size: 41 bytes
// Mangled: ?IsCustomSelectionEnabled@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::IsCustomSelectionEnabled(void) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::IsCustomSelectionEnabled
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this)

{
  long lVar1;
  
  if (this->field_0x20 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)(this->field_0x20 + 0x18) + 0x20))();
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::IsEnumerationProgressEnabled
// Address: 18000abe0   Size: 41 bytes
// Mangled: ?IsEnumerationProgressEnabled@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::IsEnumerationProgressEnabled(void) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::IsEnumerationProgressEnabled
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this)

{
  long lVar1;
  
  if (this->field_0x28 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0x48))();
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::IsItemMarkedForCopy
// Address: 18000ac20   Size: 44 bytes
// Mangled: ?IsItemMarkedForCopy@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::IsItemMarkedForCopy(unsigned long) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::IsItemMarkedForCopy
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,ulong param_1)

{
  long lVar1;
  
  if (this->field_0x28 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0x100))();
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::IsSimpleSelectionEnabled
// Address: 18000acc0   Size: 41 bytes
// Mangled: ?IsSimpleSelectionEnabled@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::IsSimpleSelectionEnabled(void) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::IsSimpleSelectionEnabled
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this)

{
  long lVar1;
  
  if (this->field_0x20 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)(this->field_0x20 + 0x18) + 0x18))();
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::MarkItemForCopy
// Address: 18000ad40   Size: 44 bytes
// Mangled: ?MarkItemForCopy@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJKH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::MarkItemForCopy(unsigned long,int) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::MarkItemForCopy
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,ulong param_1,int param_2)

{
  long lVar1;
  
  if (this->field_0x28 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0x108))();
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::PrecacheItem
// Address: 18000b140   Size: 44 bytes
// Mangled: ?PrecacheItem@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::PrecacheItem(unsigned long) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::PrecacheItem
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,ulong param_1)

{
  long lVar1;
  
  if (this->field_0x28 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0xf8))();
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::Recluster
// Address: 18000b520   Size: 41 bytes
// Mangled: ?Recluster@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::Recluster(unsigned int) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::Recluster
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,uint param_1)

{
  long lVar1;
  
  if (this->field_0x10 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)(this->field_0x10 + 0x28) + 0x30))();
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::SetDeleteAfterCopy
// Address: 18000bf20   Size: 44 bytes
// Mangled: ?SetDeleteAfterCopy@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::SetDeleteAfterCopy(int) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::SetDeleteAfterCopy
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,int param_1)

{
  long lVar1;
  
  if (this->field_0x28 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)(this->field_0x28 + 0x10) + 0xc0))();
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::SetEventName
// Address: 18000bf80   Size: 41 bytes
// Mangled: ?SetEventName@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJKPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::SetEventName(unsigned long,unsigned short * __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::SetEventName
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,ulong param_1,ushort *param_2)

{
  long lVar1;
  
  if (this->field_0x18 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)(this->field_0x18 + 0x20) + 0x48))();
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::SetEventTags
// Address: 18000c080   Size: 41 bytes
// Mangled: ?SetEventTags@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJKPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::SetEventTags(unsigned long,unsigned short * __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::SetEventTags
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,ulong param_1,ushort *param_2)

{
  long lVar1;
  
  if (this->field_0x18 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)(this->field_0x18 + 0x20) + 0x50))();
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::SetItemEvent
// Address: 18000c180   Size: 41 bytes
// Mangled: ?SetItemEvent@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJKK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::SetItemEvent(unsigned long,unsigned long) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::SetItemEvent
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,ulong param_1,ulong param_2)

{
  long lVar1;
  
  if (this->field_0x18 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)(this->field_0x18 + 0x20) + 0x58))();
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::ShowSettings
// Address: 18000c230   Size: 57 bytes
// Mangled: ?ShowSettings@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJPEAUHWND__@@PEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::ShowSettings(struct HWND__ * __ptr64,int * __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::ShowSettings
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,HWND__ *param_1,int *param_2)

{
  long lVar1;
  
  if (param_2 == (int *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    if (this->field_0x20 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (**(code **)(*(longlong *)(this->field_0x20 + 0x18) + 0x48))();
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::ValidateSettings
// Address: 18000c770   Size: 41 bytes
// Mangled: ?ValidateSettings@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UEAAJPEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::ValidateSettings(struct HWND__ * __ptr64) __ptr64 */

long __thiscall
PhotoPickerClientCallbackProxy<AcquisitionWizard>::ValidateSettings
          (PhotoPickerClientCallbackProxy<AcquisitionWizard> *this,HWND__ *param_1)

{
  long lVar1;
  
  if (this->field_0x20 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)(this->field_0x20 + 0x18) + 0x50))();
  }
  return lVar1;
}

