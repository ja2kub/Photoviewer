// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerClientCallbackProxy
#include "../compat.h"

// ==========================================================================
// PhotoPickerClientCallbackProxyRecluster
// Address: 100188d0   Size: 47 bytes
// Mangled: ?Recluster@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJI@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>Recluster(unsigned int) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_Recluster(void *self,uint param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)self + 8) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)self + 8) + 0x14);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x18);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,param_2);
    lVar2 = (*pcVar1)();
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetThresholdTooltip
// Address: 10018910   Size: 65 bytes
// Mangled: ?GetThresholdTooltip@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJIPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetThresholdTooltip(unsigned int,unsigned short * *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_GetThresholdTooltip
               (void *self,uint param_2,ushort **param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_3 == (ushort **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (ushort *)0x0;
    if (*(int *)((int)self + 8) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)self + 8) + 0x14);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x14);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,param_2);
      lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetThreshold
// Address: 10018960   Size: 62 bytes
// Mangled: ?GetThreshold@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetThreshold(unsigned int *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_GetThreshold(void *self,uint *param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 == (uint *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    if (*(int *)((int)self + 8) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)self + 8) + 0x14);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x10);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)();
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetThresholdRange
// Address: 100189b0   Size: 83 bytes
// Mangled: ?GetThresholdRange@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAI0@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetThresholdRange(unsigned int *,unsigned int *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_GetThresholdRange
               (void *self,uint *param_2,uint *param_3)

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
  else if (*(int *)((int)self + 8) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)self + 8) + 0x14);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0xc);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
    lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyCreateEventW
// Address: 10018a10   Size: 62 bytes
// Mangled: ?CreateEventW@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>CreateEventW(unsigned long *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_CreateEventW(void *self,ulong *param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 == (ulong *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    if (*(int *)((int)self + 0xc) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)self + 0xc) + 0x10);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x30);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)();
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxySetItemEvent
// Address: 10018a60   Size: 50 bytes
// Mangled: ?SetItemEvent@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJKK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>SetItemEvent(unsigned long,unsigned long) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_SetItemEvent
               (void *self,ulong param_2,ulong param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)self + 0xc) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)self + 0xc) + 0x10);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x2c);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,param_2);
    lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxySetEventTags
// Address: 10018aa0   Size: 50 bytes
// Mangled: ?SetEventTags@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJKPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>SetEventTags(unsigned long,unsigned short *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_SetEventTags
               (void *self,ulong param_2,ushort *param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)self + 0xc) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)self + 0xc) + 0x10);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x28);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,param_2);
    lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxySetEventName
// Address: 10018ae0   Size: 50 bytes
// Mangled: ?SetEventName@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJKPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>SetEventName(unsigned long,unsigned short *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_SetEventName
               (void *self,ulong param_2,ushort *param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)self + 0xc) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)self + 0xc) + 0x10);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x24);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,param_2);
    lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetEventTags
// Address: 10018b20   Size: 65 bytes
// Mangled: ?GetEventTags@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJKPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetEventTags(unsigned long,unsigned short * *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_GetEventTags
               (void *self,ulong param_2,ushort **param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_3 == (ushort **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (ushort *)0x0;
    if (*(int *)((int)self + 0xc) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)self + 0xc) + 0x10);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x20);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,param_2);
      lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetEventDates
// Address: 10018b70   Size: 101 bytes
// Mangled: ?GetEventDates@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJKPAU_FILETIME@@0@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetEventDates(unsigned long,struct _FILETIME *,struct _FILETIME *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_GetEventDates
               (void *self,ulong param_2,_FILETIME *param_3,_FILETIME *param_4)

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
  else if (*(int *)((int)self + 0xc) == 0) {
    lVar4 = 0;
  }
  else {
    pIVar5 = (ItemData *)(*(int *)((int)self + 0xc) + 0x10);
    pcVar1 = *(code **)(*(int *)pIVar5 + 0x1c);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar5,param_2);
    lVar4 = (*pcVar1)(pIVar5,param_2,param_3,param_4);
  }
  return lVar4;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetEventName
// Address: 10018be0   Size: 65 bytes
// Mangled: ?GetEventName@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJKPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetEventName(unsigned long,unsigned short * *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_GetEventName
               (void *self,ulong param_2,ushort **param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_3 == (ushort **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (ushort *)0x0;
    if (*(int *)((int)self + 0xc) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)self + 0xc) + 0x10);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x18);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,param_2);
      lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetEventCookie
// Address: 10018c30   Size: 65 bytes
// Mangled: ?GetEventCookie@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJIPAK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetEventCookie(unsigned int,unsigned long *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_GetEventCookie
               (void *self,uint param_2,ulong *param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_3 == (ulong *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = 0;
    if (*(int *)((int)self + 0xc) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)self + 0xc) + 0x10);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x14);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,param_2);
      lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetEventCount
// Address: 10018c80   Size: 62 bytes
// Mangled: ?GetEventCount@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetEventCount(unsigned int *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_GetEventCount(void *self,uint *param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 == (uint *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    if (*(int *)((int)self + 0xc) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)self + 0xc) + 0x10);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x10);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)();
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetItemEvent
// Address: 10018cd0   Size: 65 bytes
// Mangled: ?GetItemEvent@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJKPAK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetItemEvent(unsigned long,unsigned long *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_GetItemEvent
               (void *self,ulong param_2,ulong *param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_3 == (ulong *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = 0;
    if (*(int *)((int)self + 0xc) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)self + 0xc) + 0x10);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0xc);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,param_2);
      lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyValidateSettings
// Address: 10018d20   Size: 47 bytes
// Mangled: ?ValidateSettings@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>ValidateSettings(struct HWND__ *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_ValidateSettings(void *self,HWND__ *param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)self + 0x10) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)self + 0x10) + 0xc);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x28);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
    lVar2 = (*pcVar1)();
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyShowSettings
// Address: 10018d60   Size: 65 bytes
// Mangled: ?ShowSettings@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAUHWND__@@PAH@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>ShowSettings(struct HWND__ *,int *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_ShowSettings
               (void *self,HWND__ *param_2,int *param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_3 == (int *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = 0;
    if (*(int *)((int)self + 0x10) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)self + 0x10) + 0xc);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x24);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyEndSelection
// Address: 10018db0   Size: 47 bytes
// Mangled: ?EndSelection@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>EndSelection(int) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_EndSelection(void *self,int param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)self + 0x10) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)self + 0x10) + 0xc);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x20);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,param_2);
    lVar2 = (*pcVar1)();
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyBeginSelection
// Address: 10018df0   Size: 47 bytes
// Mangled: ?BeginSelection@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAUIPhotoPickerDialogSelectionCallback@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>BeginSelection(struct IPhotoPickerDialogSelectionCallback *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_BeginSelection
               (void *self,IPhotoPickerDialogSelectionCallback *param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)self + 0x10) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)self + 0x10) + 0xc);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x1c);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
    lVar2 = (*pcVar1)();
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetSelectionActionButtonText
// Address: 10018e30   Size: 62 bytes
// Mangled: ?GetSelectionActionButtonText@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetSelectionActionButtonText(unsigned short * *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_GetSelectionActionButtonText
               (void *self,ushort **param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 == (ushort **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    if (*(int *)((int)self + 0x10) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)self + 0x10) + 0xc);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x18);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)();
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetCustomSelectionDescriptionText
// Address: 10018e80   Size: 62 bytes
// Mangled: ?GetCustomSelectionDescriptionText@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetCustomSelectionDescriptionText(unsigned short * *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_GetCustomSelectionDescriptionText
               (void *self,ushort **param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 == (ushort **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    if (*(int *)((int)self + 0x10) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)self + 0x10) + 0xc);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x14);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)();
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyIsCustomSelectionEnabled
// Address: 10018ed0   Size: 44 bytes
// Mangled: ?IsCustomSelectionEnabled@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>IsCustomSelectionEnabled(void) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_IsCustomSelectionEnabled(void *self)

{
  code *pcVar1;
  ItemData *pIVar2;
  long lVar3;
  uint unaff_ESI;
  
  if (*(int *)((int)self + 0x10) == 0) {
    lVar3 = 0;
  }
  else {
    pIVar2 = (ItemData *)(*(int *)((int)self + 0x10) + 0xc);
    pcVar1 = *(code **)(*(int *)pIVar2 + 0x10);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar2,unaff_ESI);
    lVar3 = (*pcVar1)();
  }
  return lVar3;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyIsSimpleSelectionEnabled
// Address: 10018f10   Size: 44 bytes
// Mangled: ?IsSimpleSelectionEnabled@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>IsSimpleSelectionEnabled(void) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_IsSimpleSelectionEnabled(void *self)

{
  code *pcVar1;
  ItemData *pIVar2;
  long lVar3;
  uint unaff_ESI;
  
  if (*(int *)((int)self + 0x10) == 0) {
    lVar3 = 0;
  }
  else {
    pIVar2 = (ItemData *)(*(int *)((int)self + 0x10) + 0xc);
    pcVar1 = *(code **)(*(int *)pIVar2 + 0xc);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar2,unaff_ESI);
    lVar3 = (*pcVar1)();
  }
  return lVar3;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetFirstItemThumbnailFromSource
// Address: 10018f50   Size: 65 bytes
// Mangled: ?GetFirstItemThumbnailFromSource@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAPAUHBITMAP__@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetFirstItemThumbnailFromSource(struct HBITMAP__ * *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_GetFirstItemThumbnailFromSource
               (void *self,HBITMAP__ **param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)self + 0x14) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x94);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
    lVar2 = (*pcVar1)();
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyIsCustomProgressCB
// Address: 10018fc0   Size: 65 bytes
// Mangled: ?IsCustomProgressCB@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAH@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>IsCustomProgressCB(int *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_IsCustomProgressCB(void *self,int *param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)self + 0x14) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x90);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
    lVar2 = (*pcVar1)();
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetUserInputFromProgressCB
// Address: 10019030   Size: 74 bytes
// Mangled: ?GetUserInputFromProgressCB@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJABU_GUID@@PAUIUnknown@@PAUtagPROPVARIANT@@PBU4@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetUserInputFromProgressCB(struct _GUID const &,struct IUnknown *,struct
   tagPROPVARIANT *,struct tagPROPVARIANT const *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_GetUserInputFromProgressCB
               (void *self,_GUID *param_2,IUnknown *param_3,tagPROPVARIANT *param_4,
               tagPROPVARIANT *param_5)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)self + 0x14) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x8c);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
    lVar2 = (*pcVar1)(pIVar3,param_2,param_3,param_4,param_5);
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetPhotoAcquireSettingsFromSource
// Address: 100190a0   Size: 65 bytes
// Mangled: ?GetPhotoAcquireSettingsFromSource@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAPAUIPhotoAcquireSettings@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetPhotoAcquireSettingsFromSource(struct IPhotoAcquireSettings * *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_GetPhotoAcquireSettingsFromSource
               (void *self,IPhotoAcquireSettings **param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)self + 0x14) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x88);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
    lVar2 = (*pcVar1)();
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyMarkItemForCopy
// Address: 10019110   Size: 53 bytes
// Mangled: ?MarkItemForCopy@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJKH@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>MarkItemForCopy(unsigned long,int) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_MarkItemForCopy
               (void *self,ulong param_2,int param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)self + 0x14) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x84);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,param_2);
    lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyIsItemMarkedForCopy
// Address: 10019150   Size: 50 bytes
// Mangled: ?IsItemMarkedForCopy@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>IsItemMarkedForCopy(unsigned long) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_IsItemMarkedForCopy
               (void *self,ulong param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)self + 0x14) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x80);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,param_2);
    lVar2 = (*pcVar1)();
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyPrecacheItem
// Address: 10019190   Size: 47 bytes
// Mangled: ?PrecacheItem@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>PrecacheItem(unsigned long) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_PrecacheItem(void *self,ulong param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)self + 0x14) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x7c);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,param_2);
    lVar2 = (*pcVar1)();
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetItemThumbnail
// Address: 100191d0   Size: 89 bytes
// Mangled: ?GetItemThumbnail@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJKHPAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetItemThumbnail(unsigned long,int,struct HBITMAP__ * *,enum WTS_ALPHATYPE *)
    */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_GetItemThumbnail
               (void *self,ulong param_2,int param_3,HBITMAP__ **param_4,WTS_ALPHATYPE *param_5)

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
  else if (*(int *)((int)self + 0x14) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x78);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,param_2);
    lVar2 = (*pcVar1)(pIVar3,param_2,param_3,param_4,param_5);
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetItemFlags
// Address: 10019230   Size: 65 bytes
// Mangled: ?GetItemFlags@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJKPAK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetItemFlags(unsigned long,unsigned long *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_GetItemFlags
               (void *self,ulong param_2,ulong *param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_3 == (ulong *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = 0;
    if (*(int *)((int)self + 0x14) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x74);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,param_2);
      lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetItemType
// Address: 10019280   Size: 65 bytes
// Mangled: ?GetItemType@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJKPAW4tagPHOTOPICKER_ITEM_TYPE@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetItemType(unsigned long,enum tagPHOTOPICKER_ITEM_TYPE *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_GetItemType
               (void *self,ulong param_2,tagPHOTOPICKER_ITEM_TYPE *param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_3 == (tagPHOTOPICKER_ITEM_TYPE *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = 0;
    if (*(int *)((int)self + 0x14) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x70);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,param_2);
      lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetItemTooltip
// Address: 100192d0   Size: 65 bytes
// Mangled: ?GetItemTooltip@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJKPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetItemTooltip(unsigned long,unsigned short * *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_GetItemTooltip
               (void *self,ulong param_2,ushort **param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_3 == (ushort **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (ushort *)0x0;
    if (*(int *)((int)self + 0x14) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x6c);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,param_2);
      lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetItemCookie
// Address: 10019320   Size: 65 bytes
// Mangled: ?GetItemCookie@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJIPAK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetItemCookie(unsigned int,unsigned long *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_GetItemCookie
               (void *self,uint param_2,ulong *param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_3 == (ulong *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = 0;
    if (*(int *)((int)self + 0x14) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x68);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,param_2);
      lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetItemCount
// Address: 10019370   Size: 62 bytes
// Mangled: ?GetItemCount@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetItemCount(unsigned int *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_GetItemCount(void *self,uint *param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 == (uint *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    if (*(int *)((int)self + 0x14) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
      pcVar1 = *(code **)(*(int *)pIVar3 + 100);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)();
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxySetDeleteAfterCopy
// Address: 100193c0   Size: 47 bytes
// Mangled: ?SetDeleteAfterCopy@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>SetDeleteAfterCopy(int) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_SetDeleteAfterCopy(void *self,int param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)self + 0x14) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x60);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,param_2);
    lVar2 = (*pcVar1)();
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyAttemptCancel
// Address: 10019400   Size: 47 bytes
// Mangled: ?AttemptCancel@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>AttemptCancel(int) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_AttemptCancel(void *self,int param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)self + 0x14) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x5c);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,param_2);
    lVar2 = (*pcVar1)();
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyEndCopyProgress
// Address: 10019440   Size: 44 bytes
// Mangled: ?EndCopyProgress@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>EndCopyProgress(void) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_EndCopyProgress(void *self)

{
  code *pcVar1;
  ItemData *pIVar2;
  long lVar3;
  uint unaff_ESI;
  
  if (*(int *)((int)self + 0x14) == 0) {
    lVar3 = 0;
  }
  else {
    pIVar2 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar2 + 0x58);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar2,unaff_ESI);
    lVar3 = (*pcVar1)();
  }
  return lVar3;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyBeginCopyProgress
// Address: 10019480   Size: 47 bytes
// Mangled: ?BeginCopyProgress@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAUIPhotoPickerDialogCopyCallback@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>BeginCopyProgress(struct IPhotoPickerDialogCopyCallback *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_BeginCopyProgress
               (void *self,IPhotoPickerDialogCopyCallback *param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)self + 0x14) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x54);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
    lVar2 = (*pcVar1)();
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetCopyProgressFormatString
// Address: 100194c0   Size: 62 bytes
// Mangled: ?GetCopyProgressFormatString@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetCopyProgressFormatString(unsigned short * *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_GetCopyProgressFormatString
               (void *self,ushort **param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 == (ushort **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    if (*(int *)((int)self + 0x14) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x50);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)();
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetCopyProgressDescriptionText
// Address: 10019510   Size: 62 bytes
// Mangled: ?GetCopyProgressDescriptionText@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetCopyProgressDescriptionText(unsigned short * *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_GetCopyProgressDescriptionText
               (void *self,ushort **param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 == (ushort **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    if (*(int *)((int)self + 0x14) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x4c);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)();
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetCopyProgressCaptionText
// Address: 10019560   Size: 62 bytes
// Mangled: ?GetCopyProgressCaptionText@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetCopyProgressCaptionText(unsigned short * *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_GetCopyProgressCaptionText
               (void *self,ushort **param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 == (ushort **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    if (*(int *)((int)self + 0x14) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x48);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)();
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetCopyFlags
// Address: 100195b0   Size: 62 bytes
// Mangled: ?GetCopyFlags@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetCopyFlags(unsigned long *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_GetCopyFlags(void *self,ulong *param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 == (ulong *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    if (*(int *)((int)self + 0x14) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x44);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)();
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyIsCopyProgressEnabled
// Address: 10019600   Size: 44 bytes
// Mangled: ?IsCopyProgressEnabled@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>IsCopyProgressEnabled(void) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_IsCopyProgressEnabled(void *self)

{
  code *pcVar1;
  ItemData *pIVar2;
  long lVar3;
  uint unaff_ESI;
  
  if (*(int *)((int)self + 0x14) == 0) {
    lVar3 = 0;
  }
  else {
    pIVar2 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar2 + 0x40);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar2,unaff_ESI);
    lVar3 = (*pcVar1)();
  }
  return lVar3;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyEndEnumerationProgress
// Address: 10019640   Size: 44 bytes
// Mangled: ?EndEnumerationProgress@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>EndEnumerationProgress(void) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_EndEnumerationProgress(void *self)

{
  code *pcVar1;
  ItemData *pIVar2;
  long lVar3;
  uint unaff_ESI;
  
  if (*(int *)((int)self + 0x14) == 0) {
    lVar3 = 0;
  }
  else {
    pIVar2 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar2 + 0x3c);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar2,unaff_ESI);
    lVar3 = (*pcVar1)();
  }
  return lVar3;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyBeginEnumerationProgress
// Address: 10019680   Size: 47 bytes
// Mangled: ?BeginEnumerationProgress@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAUIPhotoPickerDialogEnumerationCallback@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>BeginEnumerationProgress(struct IPhotoPickerDialogEnumerationCallback *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_BeginEnumerationProgress
               (void *self,IPhotoPickerDialogEnumerationCallback *param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)self + 0x14) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x38);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
    lVar2 = (*pcVar1)();
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetEnumerationThumbnail
// Address: 100196c0   Size: 99 bytes
// Mangled: ?GetEnumerationThumbnail@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@PAW4tagPHOTOPICKER_ITEM_TYPE@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetEnumerationThumbnail(struct HBITMAP__ * *,enum WTS_ALPHATYPE *,enum
   tagPHOTOPICKER_ITEM_TYPE *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_GetEnumerationThumbnail
               (void *self,HBITMAP__ **param_2,WTS_ALPHATYPE *param_3,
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
  else if (*(int *)((int)self + 0x14) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x34);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
    lVar2 = (*pcVar1)(pIVar3,param_2,param_3,param_4);
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetEnumerationProgressStatusText
// Address: 10019730   Size: 62 bytes
// Mangled: ?GetEnumerationProgressStatusText@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetEnumerationProgressStatusText(unsigned short * *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_GetEnumerationProgressStatusText
               (void *self,ushort **param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 == (ushort **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    if (*(int *)((int)self + 0x14) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x30);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)();
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetEnumerationProgressSourceText
// Address: 10019780   Size: 62 bytes
// Mangled: ?GetEnumerationProgressSourceText@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetEnumerationProgressSourceText(unsigned short * *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_GetEnumerationProgressSourceText
               (void *self,ushort **param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 == (ushort **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    if (*(int *)((int)self + 0x14) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x2c);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)();
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetEnumerationProgressDescriptionText
// Address: 100197d0   Size: 62 bytes
// Mangled: ?GetEnumerationProgressDescriptionText@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetEnumerationProgressDescriptionText(unsigned short * *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_GetEnumerationProgressDescriptionText
               (void *self,ushort **param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 == (ushort **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    if (*(int *)((int)self + 0x14) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x28);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)();
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyIsEnumerationProgressEnabled
// Address: 10019820   Size: 44 bytes
// Mangled: ?IsEnumerationProgressEnabled@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>IsEnumerationProgressEnabled(void) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_IsEnumerationProgressEnabled(void *self)

{
  code *pcVar1;
  ItemData *pIVar2;
  long lVar3;
  uint unaff_ESI;
  
  if (*(int *)((int)self + 0x14) == 0) {
    lVar3 = 0;
  }
  else {
    pIVar2 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar2 + 0x24);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar2,unaff_ESI);
    lVar3 = (*pcVar1)();
  }
  return lVar3;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyEndSession
// Address: 10019860   Size: 44 bytes
// Mangled: ?EndSession@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>EndSession(void) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_EndSession(void *self)

{
  code *pcVar1;
  ItemData *pIVar2;
  long lVar3;
  uint unaff_ESI;
  
  if (*(int *)((int)self + 0x14) == 0) {
    lVar3 = 0;
  }
  else {
    pIVar2 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar2 + 0x20);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar2,unaff_ESI);
    lVar3 = (*pcVar1)();
  }
  return lVar3;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyBeginSession
// Address: 100198a0   Size: 47 bytes
// Mangled: ?BeginSession@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAUIPhotoPickerDialogAbortCallback@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>BeginSession(struct IPhotoPickerDialogAbortCallback *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_BeginSession
               (void *self,IPhotoPickerDialogAbortCallback *param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (*(int *)((int)self + 0x14) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x1c);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
    lVar2 = (*pcVar1)();
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetCancelButtonText
// Address: 100198e0   Size: 62 bytes
// Mangled: ?GetCancelButtonText@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetCancelButtonText(unsigned short * *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_GetCancelButtonText
               (void *self,ushort **param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 == (ushort **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    if (*(int *)((int)self + 0x14) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x18);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)();
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetInfoText
// Address: 10019930   Size: 62 bytes
// Mangled: ?GetInfoText@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetInfoText(unsigned short * *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_GetInfoText(void *self,ushort **param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 == (ushort **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    if (*(int *)((int)self + 0x14) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0x14);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)();
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetWindowIcons
// Address: 10019980   Size: 83 bytes
// Mangled: ?GetWindowIcons@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAPAUHICON__@@0@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetWindowIcons(struct HICON__ * *,struct HICON__ * *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_GetWindowIcons
               (void *self,HICON__ **param_2,HICON__ **param_3)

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
  else if (*(int *)((int)self + 0x14) == 0) {
    lVar2 = 0;
  }
  else {
    pIVar3 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x10);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
    lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetCaptionText
// Address: 100199e0   Size: 62 bytes
// Mangled: ?GetCaptionText@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetCaptionText(unsigned short * *) */

long PhotoPickerClientCallbackProxy_AcquisitionWizard_GetCaptionText(void *self,ushort **param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  if (param_2 == (ushort **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    if (*(int *)((int)self + 0x14) == 0) {
      lVar2 = 0;
    }
    else {
      pIVar3 = (ItemData *)(*(int *)((int)self + 0x14) + 8);
      pcVar1 = *(code **)(*(int *)pIVar3 + 0xc);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
      lVar2 = (*pcVar1)();
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetInterface<IPhotoPickerClientSelectionCallback>
// Address: 10019f30   Size: 138 bytes
// Mangled: ??$GetInterface@UIPhotoPickerClientSelectionCallback@@@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@SGJPAXABU_GUID@@PAPAXK@Z
// ==========================================================================
/* public: static long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetInterface<struct IPhotoPickerClientSelectionCallback>(void *,struct _GUID
   const &,void * *,unsigned long) */

long PhotoPickerClientCallbackProxy__GetInterface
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
        puVar5 = (undefined1 *)&__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2;
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar4,0x10009654);
        iVar3 = (*pcVar1)(pIVar4,puVar5,piVar6);
        if ((-1 < iVar3) && (local_8 != 0)) {
          *param_3 = (void *)((int)param_1 + 4);
          pcVar1 = *(code **)(*(int *)param_1 + 4);
          ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(param_1,(uint)pIVar4);
          (*pcVar1)();
          ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                    ((CComPtrBase_IPhotoAcquisitionWizard *)&local_8);
          return 0;
        }
        ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                  ((CComPtrBase_IPhotoAcquisitionWizard *)&local_8);
      }
      lVar2 = -0x7fffbffe;
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetInterface<IPhotoPickerClientEventCallback>
// Address: 10019fc0   Size: 138 bytes
// Mangled: ??$GetInterface@UIPhotoPickerClientEventCallback@@@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@SGJPAXABU_GUID@@PAPAXK@Z
// ==========================================================================
/* public: static long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetInterface<struct IPhotoPickerClientEventCallback>(void *,struct _GUID
   const &,void * *,unsigned long) */

long PhotoPickerClientCallbackProxy__GetInterface_v2_dup2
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
        puVar5 = (undefined1 *)&__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e;
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar4,0x10009644);
        iVar3 = (*pcVar1)(pIVar4,puVar5,piVar6);
        if ((-1 < iVar3) && (local_8 != 0)) {
          *param_3 = (void *)((int)param_1 + 8);
          pcVar1 = *(code **)(*(int *)param_1 + 4);
          ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(param_1,(uint)pIVar4);
          (*pcVar1)();
          ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                    ((CComPtrBase_IPhotoAcquisitionWizard *)&local_8);
          return 0;
        }
        ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                  ((CComPtrBase_IPhotoAcquisitionWizard *)&local_8);
      }
      lVar2 = -0x7fffbffe;
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerClientCallbackProxyGetInterface<IPhotoPickerClientReclusterableCallback>
// Address: 1001a050   Size: 138 bytes
// Mangled: ??$GetInterface@UIPhotoPickerClientReclusterableCallback@@@?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@SGJPAXABU_GUID@@PAPAXK@Z
// ==========================================================================
/* public: static long __stdcall PhotoPickerClientCallbackProxy<class
   AcquisitionWizard>GetInterface<struct IPhotoPickerClientReclusterableCallback>(void *,struct
   _GUID const &,void * *,unsigned long) */

long PhotoPickerClientCallbackProxy__GetInterface_v3_dup3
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
        puVar5 = (undefined1 *)&__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5;
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar4,0x10009634);
        iVar3 = (*pcVar1)(pIVar4,puVar5,piVar6);
        if ((-1 < iVar3) && (local_8 != 0)) {
          *param_3 = (void *)((int)param_1 + 0xc);
          pcVar1 = *(code **)(*(int *)param_1 + 4);
          ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(param_1,(uint)pIVar4);
          (*pcVar1)();
          ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                    ((CComPtrBase_IPhotoAcquisitionWizard *)&local_8);
          return 0;
        }
        ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                  ((CComPtrBase_IPhotoAcquisitionWizard *)&local_8);
      }
      lVar2 = -0x7fffbffe;
    }
  }
  return lVar2;
}

