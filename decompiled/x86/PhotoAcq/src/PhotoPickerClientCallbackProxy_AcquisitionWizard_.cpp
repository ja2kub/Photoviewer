// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerClientCallbackProxy<AcquisitionWizard>
#include "../types.h"

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::Recluster
// Address: 100188d0   Size: 47 bytes
// Mangled: ?Recluster@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJI@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::Recluster(unsigned int) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::Recluster(void *this,uint param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)this + 8) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)this + 8) + 0x14);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x18);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,param_2);
    lVar2 = (*pcVar1)();
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetThresholdTooltip
// Address: 10018910   Size: 65 bytes
// Mangled: ?GetThresholdTooltip@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJIPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetThresholdTooltip(unsigned int,unsigned short * *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetThresholdTooltip
               (void *this,uint param_2,ushort **param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_3 == (ushort **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (ushort *)0x0;
    if (*(int *)((int)this + 8) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)this + 8) + 0x14);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x14);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar3,param_2);
      lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetThreshold
// Address: 10018960   Size: 62 bytes
// Mangled: ?GetThreshold@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetThreshold(unsigned int *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetThreshold(void *this,uint *param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 == (uint *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    if (*(int *)((int)this + 8) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)this + 8) + 0x14);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x10);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)();
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetThresholdRange
// Address: 100189b0   Size: 83 bytes
// Mangled: ?GetThresholdRange@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAI0@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetThresholdRange(unsigned int *,unsigned int *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetThresholdRange
               (void *this,uint *param_2,uint *param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 != (uint *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = 0;
  }
  if ((param_2 == (uint *)0x0) || (param_3 == (uint *)0x0)) {
    lVar2 = -0x7fffbffd;
  }
  else if (*(int *)((int)this + 8) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)this + 8) + 0x14);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0xc);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,(uint)param_2);
    lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::CreateEventW
// Address: 10018a10   Size: 62 bytes
// Mangled: ?CreateEventW@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::CreateEventW(unsigned long *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::CreateEventW(void *this,ulong *param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 == (ulong *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    if (*(int *)((int)this + 0xc) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)this + 0xc) + 0x10);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x30);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)();
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::SetItemEvent
// Address: 10018a60   Size: 50 bytes
// Mangled: ?SetItemEvent@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJKK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::SetItemEvent(unsigned long,unsigned long) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::SetItemEvent
               (void *this,ulong param_2,ulong param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)this + 0xc) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)this + 0xc) + 0x10);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x2c);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,param_2);
    lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::SetEventTags
// Address: 10018aa0   Size: 50 bytes
// Mangled: ?SetEventTags@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJKPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::SetEventTags(unsigned long,unsigned short *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::SetEventTags
               (void *this,ulong param_2,ushort *param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)this + 0xc) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)this + 0xc) + 0x10);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x28);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,param_2);
    lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::SetEventName
// Address: 10018ae0   Size: 50 bytes
// Mangled: ?SetEventName@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJKPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::SetEventName(unsigned long,unsigned short *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::SetEventName
               (void *this,ulong param_2,ushort *param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)this + 0xc) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)this + 0xc) + 0x10);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x24);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,param_2);
    lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEventTags
// Address: 10018b20   Size: 65 bytes
// Mangled: ?GetEventTags@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJKPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetEventTags(unsigned long,unsigned short * *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEventTags
               (void *this,ulong param_2,ushort **param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_3 == (ushort **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (ushort *)0x0;
    if (*(int *)((int)this + 0xc) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)this + 0xc) + 0x10);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x20);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar3,param_2);
      lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEventDates
// Address: 10018b70   Size: 101 bytes
// Mangled: ?GetEventDates@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJKPAU_FILETIME@@0@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetEventDates(unsigned long,struct _FILETIME *,struct _FILETIME *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEventDates
               (void *this,ulong param_2,_FILETIME *param_3,_FILETIME *param_4)

{
  code *pcVar1;
  DWORD DVar2;
  DWORD DVar3;
  long lVar4;
  ItemData *pIVar5;
  
  DVar3 = kDefaultFileTime.dwHighDateTime;
  DVar2 = kDefaultFileTime.dwLowDateTime;
  if (param_3 != (_FILETIME *)0x0) {
    param_3->dwLowDateTime = kDefaultFileTime.dwLowDateTime;
    param_3->dwHighDateTime = DVar3;
  }
  if (param_4 != (_FILETIME *)0x0) {
    param_4->dwLowDateTime = DVar2;
    param_4->dwHighDateTime = DVar3;
  }
  if ((param_3 == (_FILETIME *)0x0) || (param_4 == (_FILETIME *)0x0)) {
    lVar4 = -0x7fffbffd;
  }
  else if (*(int *)((int)this + 0xc) == 0) {
    lVar4 = 0;
  }
  else {
    pIVar5 = (ItemData *)(*(int *)((int)this + 0xc) + 0x10);
    pcVar1 = *(code **)(*(int *)pIVar5 + 0x1c);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar5,param_2);
    lVar4 = (*pcVar1)(pIVar5,param_2,param_3,param_4);
  }
  return lVar4;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEventName
// Address: 10018be0   Size: 65 bytes
// Mangled: ?GetEventName@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJKPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetEventName(unsigned long,unsigned short * *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEventName
               (void *this,ulong param_2,ushort **param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_3 == (ushort **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (ushort *)0x0;
    if (*(int *)((int)this + 0xc) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)this + 0xc) + 0x10);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x18);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar3,param_2);
      lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEventCookie
// Address: 10018c30   Size: 65 bytes
// Mangled: ?GetEventCookie@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJIPAK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetEventCookie(unsigned int,unsigned long *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEventCookie
               (void *this,uint param_2,ulong *param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_3 == (ulong *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = 0;
    if (*(int *)((int)this + 0xc) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)this + 0xc) + 0x10);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x14);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar3,param_2);
      lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEventCount
// Address: 10018c80   Size: 62 bytes
// Mangled: ?GetEventCount@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetEventCount(unsigned int *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEventCount(void *this,uint *param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 == (uint *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    if (*(int *)((int)this + 0xc) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)this + 0xc) + 0x10);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x10);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)();
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetItemEvent
// Address: 10018cd0   Size: 65 bytes
// Mangled: ?GetItemEvent@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJKPAK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetItemEvent(unsigned long,unsigned long *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetItemEvent
               (void *this,ulong param_2,ulong *param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_3 == (ulong *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = 0;
    if (*(int *)((int)this + 0xc) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)this + 0xc) + 0x10);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0xc);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar3,param_2);
      lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::ValidateSettings
// Address: 10018d20   Size: 47 bytes
// Mangled: ?ValidateSettings@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::ValidateSettings(struct HWND__ *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::ValidateSettings(void *this,HWND__ *param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)this + 0x10) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)this + 0x10) + 0xc);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x28);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,(uint)param_2);
    lVar2 = (*pcVar1)();
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::ShowSettings
// Address: 10018d60   Size: 65 bytes
// Mangled: ?ShowSettings@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAUHWND__@@PAH@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::ShowSettings(struct HWND__ *,int *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::ShowSettings
               (void *this,HWND__ *param_2,int *param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_3 == (int *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = 0;
    if (*(int *)((int)this + 0x10) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)this + 0x10) + 0xc);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x24);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::EndSelection
// Address: 10018db0   Size: 47 bytes
// Mangled: ?EndSelection@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::EndSelection(int) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::EndSelection(void *this,int param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)this + 0x10) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)this + 0x10) + 0xc);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x20);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,param_2);
    lVar2 = (*pcVar1)();
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::BeginSelection
// Address: 10018df0   Size: 47 bytes
// Mangled: ?BeginSelection@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAUIPhotoPickerDialogSelectionCallback@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::BeginSelection(struct IPhotoPickerDialogSelectionCallback *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::BeginSelection
               (void *this,IPhotoPickerDialogSelectionCallback *param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)this + 0x10) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)this + 0x10) + 0xc);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x1c);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,(uint)param_2);
    lVar2 = (*pcVar1)();
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetSelectionActionButtonText
// Address: 10018e30   Size: 62 bytes
// Mangled: ?GetSelectionActionButtonText@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetSelectionActionButtonText(unsigned short * *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetSelectionActionButtonText
               (void *this,ushort **param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 == (ushort **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    if (*(int *)((int)this + 0x10) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)this + 0x10) + 0xc);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x18);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)();
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetCustomSelectionDescriptionText
// Address: 10018e80   Size: 62 bytes
// Mangled: ?GetCustomSelectionDescriptionText@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetCustomSelectionDescriptionText(unsigned short * *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetCustomSelectionDescriptionText
               (void *this,ushort **param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 == (ushort **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    if (*(int *)((int)this + 0x10) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)this + 0x10) + 0xc);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x14);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)();
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::IsCustomSelectionEnabled
// Address: 10018ed0   Size: 44 bytes
// Mangled: ?IsCustomSelectionEnabled@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::IsCustomSelectionEnabled(void) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::IsCustomSelectionEnabled(void *this)

{
  code *pcVar1;
  ItemData *pIVar2;
  long lVar3;
  uint unaff_ESI;
  
  if (*(int *)((int)this + 0x10) == 0) {
    lVar3 = 0;
  }
  else {
    pIVar2 = (ItemData *)(*(int *)((int)this + 0x10) + 0xc);
    pcVar1 = *(code **)(*(int *)pIVar2 + 0x10);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar2,unaff_ESI);
    lVar3 = (*pcVar1)();
  }
  return lVar3;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::IsSimpleSelectionEnabled
// Address: 10018f10   Size: 44 bytes
// Mangled: ?IsSimpleSelectionEnabled@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::IsSimpleSelectionEnabled(void) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::IsSimpleSelectionEnabled(void *this)

{
  code *pcVar1;
  ItemData *pIVar2;
  long lVar3;
  uint unaff_ESI;
  
  if (*(int *)((int)this + 0x10) == 0) {
    lVar3 = 0;
  }
  else {
    pIVar2 = (ItemData *)(*(int *)((int)this + 0x10) + 0xc);
    pcVar1 = *(code **)(*(int *)pIVar2 + 0xc);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar2,unaff_ESI);
    lVar3 = (*pcVar1)();
  }
  return lVar3;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetFirstItemThumbnailFromSource
// Address: 10018f50   Size: 65 bytes
// Mangled: ?GetFirstItemThumbnailFromSource@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAPAUHBITMAP__@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetFirstItemThumbnailFromSource(struct HBITMAP__ * *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetFirstItemThumbnailFromSource
               (void *this,HBITMAP__ **param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)this + 0x14) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x94);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,(uint)param_2);
    lVar2 = (*pcVar1)();
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::IsCustomProgressCB
// Address: 10018fc0   Size: 65 bytes
// Mangled: ?IsCustomProgressCB@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAH@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::IsCustomProgressCB(int *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::IsCustomProgressCB(void *this,int *param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)this + 0x14) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x90);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,(uint)param_2);
    lVar2 = (*pcVar1)();
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetUserInputFromProgressCB
// Address: 10019030   Size: 74 bytes
// Mangled: ?GetUserInputFromProgressCB@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJABU_GUID@@PAUIUnknown@@PAUtagPROPVARIANT@@PBU4@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetUserInputFromProgressCB(struct _GUID const &,struct IUnknown *,struct
   tagPROPVARIANT *,struct tagPROPVARIANT const *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetUserInputFromProgressCB
               (void *this,_GUID *param_2,IUnknown *param_3,tagPROPVARIANT *param_4,
               tagPROPVARIANT *param_5)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)this + 0x14) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x8c);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,(uint)param_2);
    lVar2 = (*pcVar1)(pIVar3,param_2,param_3,param_4,param_5);
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetPhotoAcquireSettingsFromSource
// Address: 100190a0   Size: 65 bytes
// Mangled: ?GetPhotoAcquireSettingsFromSource@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAPAUIPhotoAcquireSettings@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetPhotoAcquireSettingsFromSource(struct IPhotoAcquireSettings * *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetPhotoAcquireSettingsFromSource
               (void *this,IPhotoAcquireSettings **param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)this + 0x14) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x88);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,(uint)param_2);
    lVar2 = (*pcVar1)();
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::MarkItemForCopy
// Address: 10019110   Size: 53 bytes
// Mangled: ?MarkItemForCopy@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJKH@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::MarkItemForCopy(unsigned long,int) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::MarkItemForCopy
               (void *this,ulong param_2,int param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)this + 0x14) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x84);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,param_2);
    lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::IsItemMarkedForCopy
// Address: 10019150   Size: 50 bytes
// Mangled: ?IsItemMarkedForCopy@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::IsItemMarkedForCopy(unsigned long) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::IsItemMarkedForCopy
               (void *this,ulong param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)this + 0x14) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x80);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,param_2);
    lVar2 = (*pcVar1)();
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::PrecacheItem
// Address: 10019190   Size: 47 bytes
// Mangled: ?PrecacheItem@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::PrecacheItem(unsigned long) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::PrecacheItem(void *this,ulong param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)this + 0x14) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x7c);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,param_2);
    lVar2 = (*pcVar1)();
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetItemThumbnail
// Address: 100191d0   Size: 89 bytes
// Mangled: ?GetItemThumbnail@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJKHPAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetItemThumbnail(unsigned long,int,struct HBITMAP__ * *,enum WTS_ALPHATYPE *)
    */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetItemThumbnail
               (void *this,ulong param_2,int param_3,HBITMAP__ **param_4,WTS_ALPHATYPE *param_5)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_4 != (HBITMAP__ **)0x0) {
    *param_4 = (HBITMAP__ *)0x0;
  }
  if (param_5 != (WTS_ALPHATYPE *)0x0) {
    *param_5 = 0;
  }
  if ((param_4 == (HBITMAP__ **)0x0) || (param_5 == (WTS_ALPHATYPE *)0x0)) {
    lVar2 = -0x7fffbffd;
  }
  else if (*(int *)((int)this + 0x14) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x78);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,param_2);
    lVar2 = (*pcVar1)(pIVar3,param_2,param_3,param_4,param_5);
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetItemFlags
// Address: 10019230   Size: 65 bytes
// Mangled: ?GetItemFlags@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJKPAK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetItemFlags(unsigned long,unsigned long *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetItemFlags
               (void *this,ulong param_2,ulong *param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_3 == (ulong *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = 0;
    if (*(int *)((int)this + 0x14) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x74);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar3,param_2);
      lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetItemType
// Address: 10019280   Size: 65 bytes
// Mangled: ?GetItemType@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJKPAW4tagPHOTOPICKER_ITEM_TYPE@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetItemType(unsigned long,enum tagPHOTOPICKER_ITEM_TYPE *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetItemType
               (void *this,ulong param_2,tagPHOTOPICKER_ITEM_TYPE *param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_3 == (tagPHOTOPICKER_ITEM_TYPE *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = 0;
    if (*(int *)((int)this + 0x14) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x70);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar3,param_2);
      lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetItemTooltip
// Address: 100192d0   Size: 65 bytes
// Mangled: ?GetItemTooltip@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJKPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetItemTooltip(unsigned long,unsigned short * *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetItemTooltip
               (void *this,ulong param_2,ushort **param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_3 == (ushort **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (ushort *)0x0;
    if (*(int *)((int)this + 0x14) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x6c);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar3,param_2);
      lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetItemCookie
// Address: 10019320   Size: 65 bytes
// Mangled: ?GetItemCookie@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJIPAK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetItemCookie(unsigned int,unsigned long *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetItemCookie
               (void *this,uint param_2,ulong *param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_3 == (ulong *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = 0;
    if (*(int *)((int)this + 0x14) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x68);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar3,param_2);
      lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetItemCount
// Address: 10019370   Size: 62 bytes
// Mangled: ?GetItemCount@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetItemCount(unsigned int *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetItemCount(void *this,uint *param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 == (uint *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    if (*(int *)((int)this + 0x14) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
      pcVar1 = *(code **)(*(int *)pIVar3 + 100);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)();
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::SetDeleteAfterCopy
// Address: 100193c0   Size: 47 bytes
// Mangled: ?SetDeleteAfterCopy@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::SetDeleteAfterCopy(int) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::SetDeleteAfterCopy(void *this,int param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)this + 0x14) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x60);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,param_2);
    lVar2 = (*pcVar1)();
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::AttemptCancel
// Address: 10019400   Size: 47 bytes
// Mangled: ?AttemptCancel@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::AttemptCancel(int) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::AttemptCancel(void *this,int param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)this + 0x14) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x5c);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,param_2);
    lVar2 = (*pcVar1)();
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::EndCopyProgress
// Address: 10019440   Size: 44 bytes
// Mangled: ?EndCopyProgress@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::EndCopyProgress(void) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::EndCopyProgress(void *this)

{
  code *pcVar1;
  ItemData *pIVar2;
  long lVar3;
  uint unaff_ESI;
  
  if (*(int *)((int)this + 0x14) == 0) {
    lVar3 = 0;
  }
  else {
    pIVar2 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar2 + 0x58);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar2,unaff_ESI);
    lVar3 = (*pcVar1)();
  }
  return lVar3;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::BeginCopyProgress
// Address: 10019480   Size: 47 bytes
// Mangled: ?BeginCopyProgress@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAUIPhotoPickerDialogCopyCallback@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::BeginCopyProgress(struct IPhotoPickerDialogCopyCallback *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::BeginCopyProgress
               (void *this,IPhotoPickerDialogCopyCallback *param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)this + 0x14) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x54);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,(uint)param_2);
    lVar2 = (*pcVar1)();
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetCopyProgressFormatString
// Address: 100194c0   Size: 62 bytes
// Mangled: ?GetCopyProgressFormatString@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetCopyProgressFormatString(unsigned short * *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetCopyProgressFormatString
               (void *this,ushort **param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 == (ushort **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    if (*(int *)((int)this + 0x14) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x50);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)();
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetCopyProgressDescriptionText
// Address: 10019510   Size: 62 bytes
// Mangled: ?GetCopyProgressDescriptionText@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetCopyProgressDescriptionText(unsigned short * *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetCopyProgressDescriptionText
               (void *this,ushort **param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 == (ushort **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    if (*(int *)((int)this + 0x14) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x4c);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)();
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetCopyProgressCaptionText
// Address: 10019560   Size: 62 bytes
// Mangled: ?GetCopyProgressCaptionText@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetCopyProgressCaptionText(unsigned short * *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetCopyProgressCaptionText
               (void *this,ushort **param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 == (ushort **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    if (*(int *)((int)this + 0x14) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x48);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)();
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetCopyFlags
// Address: 100195b0   Size: 62 bytes
// Mangled: ?GetCopyFlags@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetCopyFlags(unsigned long *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetCopyFlags(void *this,ulong *param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 == (ulong *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    if (*(int *)((int)this + 0x14) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x44);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)();
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::IsCopyProgressEnabled
// Address: 10019600   Size: 44 bytes
// Mangled: ?IsCopyProgressEnabled@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::IsCopyProgressEnabled(void) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::IsCopyProgressEnabled(void *this)

{
  code *pcVar1;
  ItemData *pIVar2;
  long lVar3;
  uint unaff_ESI;
  
  if (*(int *)((int)this + 0x14) == 0) {
    lVar3 = 0;
  }
  else {
    pIVar2 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar2 + 0x40);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar2,unaff_ESI);
    lVar3 = (*pcVar1)();
  }
  return lVar3;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::EndEnumerationProgress
// Address: 10019640   Size: 44 bytes
// Mangled: ?EndEnumerationProgress@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::EndEnumerationProgress(void) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::EndEnumerationProgress(void *this)

{
  code *pcVar1;
  ItemData *pIVar2;
  long lVar3;
  uint unaff_ESI;
  
  if (*(int *)((int)this + 0x14) == 0) {
    lVar3 = 0;
  }
  else {
    pIVar2 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar2 + 0x3c);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar2,unaff_ESI);
    lVar3 = (*pcVar1)();
  }
  return lVar3;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::BeginEnumerationProgress
// Address: 10019680   Size: 47 bytes
// Mangled: ?BeginEnumerationProgress@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAUIPhotoPickerDialogEnumerationCallback@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::BeginEnumerationProgress(struct IPhotoPickerDialogEnumerationCallback *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::BeginEnumerationProgress
               (void *this,IPhotoPickerDialogEnumerationCallback *param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)this + 0x14) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x38);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,(uint)param_2);
    lVar2 = (*pcVar1)();
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEnumerationThumbnail
// Address: 100196c0   Size: 99 bytes
// Mangled: ?GetEnumerationThumbnail@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@PAW4tagPHOTOPICKER_ITEM_TYPE@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetEnumerationThumbnail(struct HBITMAP__ * *,enum WTS_ALPHATYPE *,enum
   tagPHOTOPICKER_ITEM_TYPE *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEnumerationThumbnail
               (void *this,HBITMAP__ **param_2,WTS_ALPHATYPE *param_3,
               tagPHOTOPICKER_ITEM_TYPE *param_4)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 != (HBITMAP__ **)0x0) {
    *param_2 = (HBITMAP__ *)0x0;
  }
  if (param_3 != (WTS_ALPHATYPE *)0x0) {
    *param_3 = 0;
  }
  if (param_4 != (tagPHOTOPICKER_ITEM_TYPE *)0x0) {
    *param_4 = 0;
  }
  if (((param_2 == (HBITMAP__ **)0x0) || (param_3 == (WTS_ALPHATYPE *)0x0)) ||
     (param_4 == (tagPHOTOPICKER_ITEM_TYPE *)0x0)) {
    lVar2 = -0x7fffbffd;
  }
  else if (*(int *)((int)this + 0x14) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x34);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,(uint)param_2);
    lVar2 = (*pcVar1)(pIVar3,param_2,param_3,param_4);
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEnumerationProgressStatusText
// Address: 10019730   Size: 62 bytes
// Mangled: ?GetEnumerationProgressStatusText@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetEnumerationProgressStatusText(unsigned short * *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEnumerationProgressStatusText
               (void *this,ushort **param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 == (ushort **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    if (*(int *)((int)this + 0x14) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x30);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)();
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEnumerationProgressSourceText
// Address: 10019780   Size: 62 bytes
// Mangled: ?GetEnumerationProgressSourceText@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetEnumerationProgressSourceText(unsigned short * *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEnumerationProgressSourceText
               (void *this,ushort **param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 == (ushort **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    if (*(int *)((int)this + 0x14) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x2c);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)();
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEnumerationProgressDescriptionText
// Address: 100197d0   Size: 62 bytes
// Mangled: ?GetEnumerationProgressDescriptionText@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetEnumerationProgressDescriptionText(unsigned short * *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetEnumerationProgressDescriptionText
               (void *this,ushort **param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 == (ushort **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    if (*(int *)((int)this + 0x14) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x28);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)();
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::IsEnumerationProgressEnabled
// Address: 10019820   Size: 44 bytes
// Mangled: ?IsEnumerationProgressEnabled@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::IsEnumerationProgressEnabled(void) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::IsEnumerationProgressEnabled(void *this)

{
  code *pcVar1;
  ItemData *pIVar2;
  long lVar3;
  uint unaff_ESI;
  
  if (*(int *)((int)this + 0x14) == 0) {
    lVar3 = 0;
  }
  else {
    pIVar2 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar2 + 0x24);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar2,unaff_ESI);
    lVar3 = (*pcVar1)();
  }
  return lVar3;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::EndSession
// Address: 10019860   Size: 44 bytes
// Mangled: ?EndSession@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::EndSession(void) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::EndSession(void *this)

{
  code *pcVar1;
  ItemData *pIVar2;
  long lVar3;
  uint unaff_ESI;
  
  if (*(int *)((int)this + 0x14) == 0) {
    lVar3 = 0;
  }
  else {
    pIVar2 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar2 + 0x20);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar2,unaff_ESI);
    lVar3 = (*pcVar1)();
  }
  return lVar3;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::BeginSession
// Address: 100198a0   Size: 47 bytes
// Mangled: ?BeginSession@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAUIPhotoPickerDialogAbortCallback@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::BeginSession(struct IPhotoPickerDialogAbortCallback *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::BeginSession
               (void *this,IPhotoPickerDialogAbortCallback *param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)this + 0x14) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x1c);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,(uint)param_2);
    lVar2 = (*pcVar1)();
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetCancelButtonText
// Address: 100198e0   Size: 62 bytes
// Mangled: ?GetCancelButtonText@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetCancelButtonText(unsigned short * *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetCancelButtonText
               (void *this,ushort **param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 == (ushort **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    if (*(int *)((int)this + 0x14) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x18);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)();
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetInfoText
// Address: 10019930   Size: 62 bytes
// Mangled: ?GetInfoText@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetInfoText(unsigned short * *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetInfoText(void *this,ushort **param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 == (ushort **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    if (*(int *)((int)this + 0x14) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x14);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)();
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetWindowIcons
// Address: 10019980   Size: 83 bytes
// Mangled: ?GetWindowIcons@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAPAUHICON__@@0@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetWindowIcons(struct HICON__ * *,struct HICON__ * *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetWindowIcons
               (void *this,HICON__ **param_2,HICON__ **param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 != (HICON__ **)0x0) {
    *param_2 = (HICON__ *)0x0;
  }
  if (param_3 != (HICON__ **)0x0) {
    *param_3 = (HICON__ *)0x0;
  }
  if ((param_2 == (HICON__ **)0x0) || (param_3 == (HICON__ **)0x0)) {
    lVar2 = -0x7fffbffd;
  }
  else if (*(int *)((int)this + 0x14) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x10);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,(uint)param_2);
    lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetCaptionText
// Address: 100199e0   Size: 62 bytes
// Mangled: ?GetCaptionText@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetCaptionText(unsigned short * *) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetCaptionText(void *this,ushort **param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 == (ushort **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    if (*(int *)((int)this + 0x14) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)this + 0x14) + 8);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0xc);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)();
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetInterface<IPhotoPickerClientSelectionCallback>
// Address: 10019f30   Size: 138 bytes
// Mangled: ??$GetInterface@UIPhotoPickerClientSelectionCallback@@@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@SGJPAXABU_GUID@@PAPAXK@Z
// ==========================================================================
/* public: static long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetInterface<struct IPhotoPickerClientSelectionCallback>(void *,struct _GUID
   const &,void * *,unsigned long) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::
     GetInterface<IPhotoPickerClientSelectionCallback>
               (void *param_1,_GUID *param_2,void **param_3,ulong param_4)

{
  code *pcVar1;
  long lVar2;
  int iVar3;
  ItemData *pIVar4;
  undefined1 *puVar5;
  int *piVar6;
  int local_8;
  
  if (param_3 == (void **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    if (param_1 == (void *)0x0) {
      lVar2 = -0x7fff0001;
    }
    else {
      pIVar4 = *(ItemData **)((int)param_1 + 0x14);
      if (pIVar4 != (ItemData *)0x0) {
        local_8 = 0;
        pcVar1 = (code *)**(undefined4 **)pIVar4;
        piVar6 = &local_8;
        puVar5 = &__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(pIVar4,0x10009654);
        iVar3 = (*pcVar1)(pIVar4,puVar5,piVar6);
        if ((-1 < iVar3) && (local_8 != 0)) {
          *param_3 = (void *)((int)param_1 + 4);
          pcVar1 = *(code **)(*(int *)param_1 + 4);
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(param_1,(uint)pIVar4);
          (*pcVar1)();
          ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                    ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_8);
          return 0;
        }
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_8);
      }
      lVar2 = -0x7fffbffe;
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetInterface<IPhotoPickerClientEventCallback>
// Address: 10019fc0   Size: 138 bytes
// Mangled: ??$GetInterface@UIPhotoPickerClientEventCallback@@@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@SGJPAXABU_GUID@@PAPAXK@Z
// ==========================================================================
/* public: static long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetInterface<struct IPhotoPickerClientEventCallback>(void *,struct _GUID
   const &,void * *,unsigned long) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::
     GetInterface<IPhotoPickerClientEventCallback>
               (void *param_1,_GUID *param_2,void **param_3,ulong param_4)

{
  code *pcVar1;
  long lVar2;
  int iVar3;
  ItemData *pIVar4;
  undefined1 *puVar5;
  int *piVar6;
  int local_8;
  
  if (param_3 == (void **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    if (param_1 == (void *)0x0) {
      lVar2 = -0x7fff0001;
    }
    else {
      pIVar4 = *(ItemData **)((int)param_1 + 0x14);
      if (pIVar4 != (ItemData *)0x0) {
        local_8 = 0;
        pcVar1 = (code *)**(undefined4 **)pIVar4;
        piVar6 = &local_8;
        puVar5 = &__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(pIVar4,0x10009644);
        iVar3 = (*pcVar1)(pIVar4,puVar5,piVar6);
        if ((-1 < iVar3) && (local_8 != 0)) {
          *param_3 = (void *)((int)param_1 + 8);
          pcVar1 = *(code **)(*(int *)param_1 + 4);
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(param_1,(uint)pIVar4);
          (*pcVar1)();
          ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                    ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_8);
          return 0;
        }
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_8);
      }
      lVar2 = -0x7fffbffe;
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxy<AcquisitionWizard>::GetInterface<IPhotoPickerClientReclusterableCallback>
// Address: 1001a050   Size: 138 bytes
// Mangled: ??$GetInterface@UIPhotoPickerClientReclusterableCallback@@@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@SGJPAXABU_GUID@@PAPAXK@Z
// ==========================================================================
/* public: static long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>::GetInterface<struct IPhotoPickerClientReclusterableCallback>(void *,struct
   _GUID const &,void * *,unsigned long) */

long PhotoPickerClientCallbackProxy<AcquisitionWizard>::
     GetInterface<IPhotoPickerClientReclusterableCallback>
               (void *param_1,_GUID *param_2,void **param_3,ulong param_4)

{
  code *pcVar1;
  long lVar2;
  int iVar3;
  ItemData *pIVar4;
  undefined *puVar5;
  int *piVar6;
  int local_8;
  
  if (param_3 == (void **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    if (param_1 == (void *)0x0) {
      lVar2 = -0x7fff0001;
    }
    else {
      pIVar4 = *(ItemData **)((int)param_1 + 0x14);
      if (pIVar4 != (ItemData *)0x0) {
        local_8 = 0;
        pcVar1 = (code *)**(undefined4 **)pIVar4;
        piVar6 = &local_8;
        puVar5 = &__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(pIVar4,0x10009634);
        iVar3 = (*pcVar1)(pIVar4,puVar5,piVar6);
        if ((-1 < iVar3) && (local_8 != 0)) {
          *param_3 = (void *)((int)param_1 + 0xc);
          pcVar1 = *(code **)(*(int *)param_1 + 4);
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(param_1,(uint)pIVar4);
          (*pcVar1)();
          ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                    ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_8);
          return 0;
        }
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_8);
      }
      lVar2 = -0x7fffbffe;
    }
  }
  return lVar2;
}

