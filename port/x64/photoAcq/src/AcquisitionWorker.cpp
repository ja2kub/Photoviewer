// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AcquisitionWorker
#include "../types.h"

// ==========================================================================
// AcquisitionWorker__dtor_AcquisitionWorker
// Address: 180007bfc   Size: 247 bytes
// Mangled: ??1AcquisitionWorker@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl AcquisitionWorker__dtor_AcquisitionWorker(void) __ptr64 */

void __thiscall AcquisitionWorker__dtor_AcquisitionWorker(AcquisitionWorker *self)

{
  *(undefined ***)self->pad_0x0 = &_vftable__for__Base__Thread__;
  self->field_0x18 =
       &
       _vftable__for__ATL__CWindowImpl__PhotoPickerClientWorker_ATL_CWindow_ATL_CWinTraits_1442840576_0__
  ;
  self->field_0xf0 = &_vftable__for__IPhotoAcquireProgressCB2__;
  self->field_0xf8 = &_vftable__for__IPhotoEnumProgressCB__;
  self->field_0x100 =
       &ATL__CComObject__AcquisitionWorker___vftable__for__MiscUtil__IEventClustererCallback__;
  ATL__CStringData__Release((CStringData *)(self->field_0x2e0 + -0x18));
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&self->field_0x2d0);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&self->field_0x2c8);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&self->field_0x2c0);
  ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__dtor_CAtlArray__Base_String_ATL_CElementTraits_Base_String
            ((CAtlArray__Base_String_ATL_CElementTraits_Base_String *)&self->field_0x2a0);
  ATL__CAtlMap__unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String__RemoveAll((CAtlMap__unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
               *)&self->field_0x258);
  ATL__CAtlMap__unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String__RemoveAll((CAtlMap__unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
               *)&self->field_0x210);
  DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x1e8);
  ATL__CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64__RemoveAll((CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64
               *)&self->field_0x1a0);
  ATL__CAtlList__AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent__RemoveAll
            ((CAtlList__AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent *)&self->field_0x170
            );
  ATL__CAtlList__AcquisitionItem_ATL_CElementTraits_AcquisitionItem__RemoveAll
            ((CAtlList__AcquisitionItem_ATL_CElementTraits_AcquisitionItem *)&self->field_0x140);
  DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x118);
  PhotoPickerClientWorker__dtor_PhotoPickerClientWorker((PhotoPickerClientWorker *)self);
  return;
}

// ==========================================================================
// AcquisitionWorker__GhidraQ_vector_deleting_destructorGhidraQ_adjustor{24}
// Address: 180007d80   Size: 9 bytes
// Mangled: ??_EAcquisitionWorker@@WBI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl AcquisitionWorker::`vector deleting
   destructor'Gh_adjustor_24 (unsigned int) __ptr64 */

void * __thiscall
AcquisitionWorker___vector_deleting_destructor__adjustor_24__(AcquisitionWorker *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((AcquisitionWorker *)&self[-1].field_0x300,param_1);
  return pvVar1;
}

// ==========================================================================
// AcquisitionWorker__GhidraQ_scalar_deleting_destructor
// Address: 180007e90   Size: 52 bytes
// Mangled: ??_GAcquisitionWorker@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl AcquisitionWorker::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
AcquisitionWorker___scalar_deleting_destructor_(AcquisitionWorker *self,uint param_1)

{
  AcquisitionWorker__dtor_AcquisitionWorker(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x318);
  }
  return self;
}

// ==========================================================================
// AcquisitionWorker__ProcessWindowMessage
// Address: 18000b1b0   Size: 179 bytes
// Mangled: ?ProcessWindowMessage@AcquisitionWorker@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl AcquisitionWorker__ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
AcquisitionWorker__ProcessWindowMessage
          (AcquisitionWorker *self,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  int iVar1;
  longlong lVar2;
  HWND pHVar3;
  __int64 _Var4;
  
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 != 0x40e) {
    iVar1 = PhotoPickerClientWorker__ProcessWindowMessage
                      ((PhotoPickerClientWorker *)self,param_1,param_2,param_3,param_4,param_5,0);
    return (uint)(iVar1 != 0);
  }
  if (param_4 != 0) {
    lVar2 = *(longlong *)(param_4 + 8) + -0x45ba205b00f243a1;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)(param_4 + 0x10) + -0x6f7aaa53bcab26ae;
    }
    if (lVar2 == 0) {
      pHVar3 = GetActiveWindow();
      _Var4 = UserInputDialog_DoModal((UserInputStringInfo *)param_4,pHVar3);
      goto LAB_18000b21d;
    }
  }
  _Var4 = 2;
LAB_18000b21d:
  *param_5 = _Var4;
  return 1;
}

// ==========================================================================
// AcquisitionWorker__AcquisitionWorker
// Address: 18000ca88   Size: 495 bytes
// Mangled: ??0AcquisitionWorker@@QEAA@XZ
// ==========================================================================
/* public: __cdecl AcquisitionWorker__AcquisitionWorker(void) __ptr64 */

AcquisitionWorker * __thiscall AcquisitionWorker__AcquisitionWorker(AcquisitionWorker *self)

{
  CAtlStringMgr *pCVar1;
  uint in_EDX;
  float fVar2;
  uint in_stack_ffffffffffffffe0;
  
  PhotoPickerClientWorker__PhotoPickerClientWorker((PhotoPickerClientWorker *)self);
  *(undefined4 *)&self->field_0x108 = 0;
  *(undefined ***)self->pad_0x0 = &_vftable__for__Base__Thread__;
  self->field_0x18 =
       &
       _vftable__for__ATL__CWindowImpl__PhotoPickerClientWorker_ATL_CWindow_ATL_CWinTraits_1442840576_0__
  ;
  self->field_0xf0 = &_vftable__for__IPhotoAcquireProgressCB2__;
  self->field_0xf8 = &_vftable__for__IPhotoEnumProgressCB__;
  self->field_0x100 =
       &ATL__CComObject__AcquisitionWorker___vftable__for__MiscUtil__IEventClustererCallback__;
  *(undefined4 *)&self->field_0x110 = 0;
  ATL__CCriticalSection__CCriticalSection((CCriticalSection *)&self->field_0x118);
  self->field_0x140 = 0;
  self->field_0x148 = 0;
  self->field_0x150 = 0;
  self->field_0x158 = 0;
  self->field_0x160 = 0;
  *(undefined4 *)&self->field_0x168 = 10;
  self->field_0x170 = 0;
  self->field_0x178 = 0;
  self->field_0x180 = 0;
  self->field_0x188 = 0;
  self->field_0x190 = 0;
  *(undefined4 *)&self->field_0x198 = 10;
  ATL__CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
            ((CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
              *)&self->field_0x1a0,in_EDX,0.75,0.25,2.25,in_stack_ffffffffffffffe0);
  ATL__CCriticalSection__CCriticalSection((CCriticalSection *)&self->field_0x1e8);
  fVar2 = 0.25;
  ATL__CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
            ((CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
              *)&self->field_0x210,in_EDX,0.75,0.25,2.25,in_stack_ffffffffffffffe0);
  ATL__CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
            ((CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
              *)&self->field_0x258,in_EDX,0.75,fVar2,2.25,in_stack_ffffffffffffffe0);
  self->field_0x2a0 = 0;
  self->field_0x2a8 = 0;
  self->field_0x2b0 = 0;
  *(undefined4 *)&self->field_0x2b8 = 0;
  self->field_0x2c0 = 0;
  self->field_0x2c8 = 0;
  self->field_0x2d0 = 0;
  self->field_0x2d8 = 0;
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x2e0,(IAtlStringMgr *)pCVar1);
  self->field_0x2f0 = 0;
  self->field_0x2f8 = 0;
  *(undefined2 *)((longlong)&self->field_0x300 + 4) = 0;
  *(undefined1 *)((longlong)&self->field_0x300 + 6) = 0;
  *(undefined4 *)&self->field_0x308 = 7;
  *(undefined4 *)((longlong)&self->field_0x308 + 4) = 0;
  *(undefined1 *)&self->field_0x310 = 0;
  *(undefined1 *)((longlong)&self->field_0x310 + 1) = 0;
  return self;
}

// ==========================================================================
// AcquisitionWorker__AddItemToEvent
// Address: 18000cf10   Size: 228 bytes
// Mangled: ?AddItemToEvent@AcquisitionWorker@@QEAAXKK@Z
// ==========================================================================
/* public: void __cdecl AcquisitionWorker__AddItemToEvent(unsigned long,unsigned long) __ptr64 */

void __thiscall
AcquisitionWorker__AddItemToEvent(AcquisitionWorker *self,ulong param_1,ulong param_2)

{
  ulong *puVar1;
  AcquisitionEvent *pAVar2;
  ulonglong uVar3;
  AcquisitionItem *pAVar4;
  AcquisitionEvent *pAVar5;
  
  pAVar4 = GetItemByOffset(self,param_2);
  puVar1 = *(ulong **)pAVar4->pad_0x38;
  pAVar5 = GetEventByCookie(self,param_1);
  pAVar2 = *(AcquisitionEvent **)pAVar4->pad_0x38;
  if (pAVar2 != pAVar5) {
    if (pAVar2 != (AcquisitionEvent *)0x0) {
      *(int *)(pAVar2 + 0x18) = *(int *)(pAVar2 + 0x18) + -1;
    }
    *(AcquisitionEvent **)pAVar4->pad_0x38 = pAVar5;
    *(int *)(pAVar5 + 0x18) = *(int *)(pAVar5 + 0x18) + 1;
    if (*(uint *)pAVar4->pad_0x0 < *(uint *)(pAVar5 + 4)) {
      *(uint *)(pAVar5 + 4) = *(uint *)pAVar4->pad_0x0;
    }
    uVar3 = *(ulonglong *)(pAVar4->pad_0x10 + 8);
    if ((*(ulonglong *)(pAVar5 + 8) == 0) ||
       (*(ulonglong *)(pAVar4->pad_0x10 + 8) < *(ulonglong *)(pAVar5 + 8))) {
      *(undefined8 *)(pAVar5 + 8) = *(undefined8 *)(pAVar4->pad_0x10 + 8);
    }
    if ((*(ulonglong *)(pAVar5 + 0x10) == 0) || (*(ulonglong *)(pAVar5 + 0x10) < uVar3)) {
      *(undefined8 *)(pAVar5 + 0x10) = *(undefined8 *)(pAVar4->pad_0x10 + 8);
    }
  }
  if ((puVar1 != (ulong *)0x0) && (puVar1[6] == 0)) {
    DeleteEvent(self,*puVar1);
  }
  return;
}

// ==========================================================================
// AcquisitionWorker__AddItemToEventCluster
// Address: 18000d000   Size: 12 bytes
// Mangled: ?AddItemToEventCluster@AcquisitionWorker@@UEAAX_K0@Z
// ==========================================================================
/* public: virtual void __cdecl AcquisitionWorker__AddItemToEventCluster(unsigned __int64,unsigned
   __int64) __ptr64 */

void __thiscall
AcquisitionWorker__AddItemToEventCluster(AcquisitionWorker *self,__uint64 param_1,__uint64 param_2)

{
  AddItemToEvent((AcquisitionWorker *)self[-1].pad_0x218,(ulong)param_1,(ulong)param_2);
  return;
}

// ==========================================================================
// AcquisitionWorker__Cancelled
// Address: 18000d0b0   Size: 75 bytes
// Mangled: ?Cancelled@AcquisitionWorker@@UEAAJPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWorker__Cancelled(int * __ptr64) __ptr64 */

long __thiscall AcquisitionWorker__Cancelled(AcquisitionWorker *self,int *param_1)

{
  long lVar1;
  
  if (param_1 == (int *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    AcquisitionHelpers__MsgWaitForSingleHandle(*(void **)(self[-1].pad_0x260 + 0x38),(ulong)param_1)
    ;
    lVar1 = 0;
    *param_1 = (uint)(self[-1].pad_0x260[0x28] != '\0');
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWorker__ClusterEvents
// Address: 18000d104   Size: 158 bytes
// Mangled: ?ClusterEvents@AcquisitionWorker@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl AcquisitionWorker__ClusterEvents(void) __ptr64 */

void __thiscall AcquisitionWorker__ClusterEvents(AcquisitionWorker *self)

{
}

// ==========================================================================
// AcquisitionWorker__Copy
// Address: 18000d2e0   Size: 1805 bytes
// Mangled: ?Copy@AcquisitionWorker@@EEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: virtual void __cdecl AcquisitionWorker__Copy(void) __ptr64 */

void __thiscall AcquisitionWorker__Copy(AcquisitionWorker *self)

{
  undefined8 auVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  longlong *plVar5;
  CAtlStringMgr *pCVar6;
  AcquisitionItem *pAVar7;
  DestinationFolder *this_00;
  wchar_t *pwVar8;
  undefined8 *puVar9;
  CAtlList__Base_String_ATL_CElementTraits_Base_String *this_01;
  CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
  *this_02;
  AcquisitionWorker *pAVar10;
  uint uVar11;
  wchar_t *_Str;
  __POSITION *p_Var12;
  char cVar13;
  uint unaff_R14D;
  bool bVar14;
  undefined1 auStack_9e8[32];
  longlong local_9c8;
  undefined8 local_9c0;
  char local_9a8;
  uint local_9a4;
  undefined1 local_9a0[16];
  CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
  *local_990;
  undefined8 local_988;
  undefined8 uStack_980;
  undefined8 local_978;
  undefined1 local_970[16];
  IPathnameFromTemplate *local_960;
  undefined8 local_958;
  longlong local_950;
  undefined8 local_948;
  undefined8 uStack_940;
  undefined8 local_938;
  longlong local_930;
  longlong local_928;
  longlong local_920;
  TransferSettings local_918;
  DestinationFolder local_488 [34];
  ushort local_268 [280];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_9e8;
  GhidraSub((void *)&(local_9a0), 0, 4) = 0;
  TransferSettings__TransferSettings(&local_918);
  TransferSettings__Initialize
            (&local_918,*(tagPhotoAcquireDeviceType *)&self->field_0x2f0,
             (ushort *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition",
             *(ulong *)((longlong)&self->field_0x2f8 + 4));
  uVar11 = unaff_R14D & 0xffffff00;
  local_9a4 = uVar11;
  local_9a8 = Sqm__IsEnabled();
  bVar14 = false;
  bVar2 = false;
  if (((bool)local_9a8) &&
     (local_990 = (CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
                   *)self->field_0x170,
     local_990 !=
     (CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
      *)0x0)) {
    do {
      ATL__CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry__GetAt(local_990,(__POSITION *)local_990);
      plVar5 = (longlong *)GetEventName(self,(AcquisitionEvent *)local_958);
      iVar4 = *(int *)(*plVar5 + -0x10);
      ATL__CStringData__Release((CStringData *)((longlong)local_958 + -0x18));
      if (iVar4 != 0) {
        bVar14 = true;
      }
      plVar5 = (longlong *)GetEventTags(self,(AcquisitionEvent *)(local_9a0 + 8));
      iVar4 = *(int *)(*plVar5 + -0x10);
      this_01 = (CAtlList__Base_String_ATL_CElementTraits_Base_String *)
                (GhidraSub((void *)&(local_9a0), 8, 8) + -0x18);
      ATL__CStringData__Release((CStringData *)this_01);
      if (iVar4 != 0) {
        bVar2 = true;
      }
    } while (((!bVar14) || (!bVar2)) &&
            (ATL__CAtlList__Base_String_ATL_CElementTraits_Base_String__GetNext
                       (this_01,(__POSITION **)&local_990),
            local_990 !=
            (CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
             *)0x0));
    uVar11 = local_9a4;
  }
  cVar13 = (char)uVar11;
  bVar14 = false;
  GhidraSub((void *)&(local_970), 8, 8) = 0;
  GetSystemTimeAsFileTime((LPFILETIME)(local_970 + 8));
  if (((char)local_918.field_0x40 == '\0') && (GhidraSub((void *)&(local_918.field_0x40), 4, 4) == 6)) {
    cVar13 = '\x01';
  }
  local_960 = (IPathnameFromTemplate *)0x0;
  pCVar6 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)(local_9a0 + 8),(IAtlStringMgr *)pCVar6);
  pCVar6 = Base__String__GetBaseStringManager();
  this_02 = (CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
             *)local_970;
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)this_02,(IAtlStringMgr *)pCVar6);
  local_9a4 = 0;
  p_Var12 = (__POSITION *)self->field_0x148;
  while( true ) {
    bVar2 = false;
    if (p_Var12 == (__POSITION *)0x0) {
      Base__ResourceString__ResourceString((ResourceString *)&local_950,0x6a);
      local_9c0 = self->field_0x2d0;
      local_9c8 = local_950;
      lVar3 = (**(code **)(*(longlong *)self->field_0x2c0 + 0x20))
                        ((longlong *)self->field_0x2c0,self->field_0x2c8,1);
      if (lVar3 == -0x7ff8ff56) {
        lVar3 = -0x7fffbffc;
      }
      else if ((-1 < lVar3) &&
              ((self->field_0x2d8 == 0 ||
               (lVar3 = (**(code **)(*(longlong *)self->field_0x2c0 + 0x28))(), -1 < lVar3)))) {
        ATL__CStringData__Release((CStringData *)(local_950 + -0x18));
        ATL__CStringData__Release((CStringData *)(GhidraSub((void *)&(local_970), 0, 8) + -0x18));
        ATL__CStringData__Release((CStringData *)(GhidraSub((void *)&(local_9a0), 8, 8) + -0x18));
        ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                  ((CComPtrBase__IDestinationStreamFactory *)&local_960);
        TransferSettings__dtor_TransferSettings(&local_918);
        return;
      }
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar3);
    }
    pAVar7 = (AcquisitionItem *)
             ATL__CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry__GetAt(this_02,p_Var12);
    auVar1 = (undefined8)pAVar7->field_0x40;
    local_958 = auVar1;
    if (auVar1 != (undefined8)0x0) {
      (**(code **)(*(longlong *)auVar1 + 8))(auVar1);
    }
    local_938 = 0;
    if (pAVar7->pad_0x10[0] == '\0') {
      uStack_940 = 0xffff;
    }
    else {
      uStack_940 = 0;
    }
    local_948 = 0xb;
    iVar4 = (**(code **)(*(longlong *)auVar1 + 0x30))
                      (auVar1,&PKEY_PhotoAcquire_SkipImport,&local_948);
    auVar1 = local_958;
    if (iVar4 < 0) break;
    if (((local_9a8 != '\0') && (pAVar7->pad_0x10[0] != '\0')) || (pAVar7->pad_0x10[0] != '\0')) {
      if (*(char *)((longlong)&self->field_0x310 + 1) != '\0') {
        local_988 = 0;
        local_978 = 0;
        uStack_980 = *(undefined8 *)(*(longlong *)pAVar7->pad_0x38 + 8);
        FixUpBadFiletime((int *)&uStack_980,(int *)(local_970 + 8));
        local_988 = CONCAT62(GhidraSub((void *)&(local_988), 2, 6),0x40);
        iVar4 = (**(code **)(*(longlong *)auVar1 + 0x30))
                          (auVar1,&PKEY_PhotoAcquire_DateTakenOverride,&local_988);
        if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(iVar4);
        }
        PropVariantClear((PROPVARIANT *)&local_988);
        local_988 = 0;
        local_978 = 0;
        uStack_980 = *(undefined8 *)(*(longlong *)pAVar7->pad_0x38 + 8);
        FixUpBadFiletime((int *)&uStack_980,(int *)(local_970 + 8));
        local_988 = CONCAT62(GhidraSub((void *)&(local_988), 2, 6),0x40);
        iVar4 = (**(code **)(*(longlong *)auVar1 + 0x30))
                          (auVar1,&PKEY_PhotoAcquire_DateTakenOldest,&local_988);
        if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(iVar4);
        }
        PropVariantClear((PROPVARIANT *)&local_988);
        local_988 = 0;
        local_978 = 0;
        uStack_980 = *(undefined8 *)(*(longlong *)pAVar7->pad_0x38 + 0x10);
        FixUpBadFiletime((int *)&uStack_980,(int *)(local_970 + 8));
        local_988 = CONCAT62(GhidraSub((void *)&(local_988), 2, 6),0x40);
        iVar4 = (**(code **)(*(longlong *)auVar1 + 0x30))
                          (auVar1,&PKEY_PhotoAcquire_DateTakenNewest,&local_988);
        if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(iVar4);
        }
        PropVariantClear((PROPVARIANT *)&local_988);
      }
      if (cVar13 != '\0') {
        plVar5 = (longlong *)GetEventName(self,(AcquisitionEvent *)&local_930);
        bVar14 = true;
        if (*(int *)(*plVar5 + -0x10) == 0) {
          bVar2 = true;
        }
      }
      if (bVar14) {
        bVar14 = false;
        ATL__CStringData__Release((CStringData *)(local_930 + -0x18));
      }
      if (bVar2) {
        if (*(int *)(GhidraSub((void *)&(local_970), 0, 8) + -0x10) == 0) {
          local_990 = (CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
                       *)0x0;
          this_00 = TransferSettings__GetRootDirectory(&local_918,local_488);
          lVar3 = DestinationFolder__GetPathnameOrToken(this_00,(ushort **)&local_990);
          if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
            Base__Throw(lVar3);
          }
          Base__String__operator_assign((String *)local_970,(ushort *)local_990);
          Base__Path__Append((Path *)local_970,(ushort *)L"$(DateTaken)");
          SysFreeString((BSTR)local_990);
        }
        if ((local_960 == (IPathnameFromTemplate *)0x0) &&
           (lVar3 = PathnameFromTemplate_CreateInstance(&local_960), lVar3 < 0)) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(lVar3);
        }
        local_9c0 = 0;
        local_9c8 = CONCAT44(GhidraSub((void *)&(local_9c8), 4, 4),0x118);
        iVar4 = (**(code **)(*(longlong *)local_960 + 0x18))
                          (local_960,GhidraSub((void *)&(local_970), 0, 8),auVar1,local_268);
        if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(iVar4);
        }
        iVar4 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Compare((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                           *)(local_9a0 + 8),local_268);
        if (iVar4 == 0) {
          uVar11 = local_9a4;
        }
        else {
          Base__String__operator_assign((String *)(local_9a0 + 8),local_268);
          uVar11 = 0;
        }
        pCVar6 = Base__String__GetBaseStringManager();
        pAVar10 = (AcquisitionWorker *)local_9a0;
        ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
                  ((CSimpleStringT__unsigned_short_0 *)pAVar10,(IAtlStringMgr *)pCVar6);
        local_9a4 = GetNextAvailableSequenceNumber
                              (pAVar10,(ushort *)GhidraSub((void *)&(local_9a0), 8, 8),uVar11 + 1,(Path *)local_9a0);
        _Str = (wchar_t *)CONCAT44(GhidraSub((void *)&(local_9a0), 4, 4),GhidraSub((void *)&(local_9a0), 0, 4));
        pwVar8 = wcsrchr(_Str,L'\\');
        if ((pwVar8 != (wchar_t *)0x0) &&
           (iVar4 = (int)((longlong)pwVar8 - (longlong)_Str >> 1), iVar4 != -1)) {
          ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Delete((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                  *)local_9a0,0,iVar4 + 1);
          _Str = (wchar_t *)CONCAT44(GhidraSub((void *)&(local_9a0), 4, 4),GhidraSub((void *)&(local_9a0), 0, 4));
        }
        SetEventString(self,(CAtlMap__unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
                             *)&self->field_0x210,*(AcquisitionEvent **)pAVar7->pad_0x38,
                       (String *)local_9a0);
        ATL__CStringData__Release((CStringData *)(_Str + -0xc));
      }
      pAVar10 = self;
      puVar9 = (undefined8 *)GetEventName(self,(AcquisitionEvent *)&local_928);
      SetStringProperty(pAVar10,pAVar7,(_tagpropertykey *)&PKEY_PhotoAcquire_GroupTag,
                        (ushort *)*puVar9);
      ATL__CStringData__Release((CStringData *)(local_928 + -0x18));
      pAVar10 = self;
      puVar9 = (undefined8 *)GetEventTags(self,(AcquisitionEvent *)&local_920);
      SetStringProperty(pAVar10,pAVar7,(_tagpropertykey *)&PKEY_PhotoAcquire_AdditionalTags,
                        (ushort *)*puVar9);
      ATL__CStringData__Release((CStringData *)(local_920 + -0x18));
    }
    PropVariantClear((PROPVARIANT *)&local_948);
    this_02 = (CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
               *)local_958;
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)this_02);
    p_Var12 = *(__POSITION **)(p_Var12 + 8);
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(iVar4);
}

// ==========================================================================
// AcquisitionWorker__CreateEventCluster
// Address: 18000da90   Size: 23 bytes
// Mangled: ?CreateEventCluster@AcquisitionWorker@@UEAA_KXZ
// ==========================================================================
/* public: virtual unsigned __int64 __cdecl AcquisitionWorker__CreateEventCluster(void) __ptr64 */

__uint64 __thiscall AcquisitionWorker__CreateEventCluster(AcquisitionWorker *self)

{
  AcquisitionEvent *pAVar1;
  
  pAVar1 = CreateEventW((AcquisitionWorker *)self[-1].pad_0x218);
  return (ulonglong)*(uint *)pAVar1;
}

// ==========================================================================
// AcquisitionWorker__CreateEventW
// Address: 18000dab0   Size: 185 bytes
// Mangled: ?CreateEventW@AcquisitionWorker@@QEAAPEAVAcquisitionEvent@@XZ
// ==========================================================================
/* public: class AcquisitionEvent * __ptr64 __cdecl AcquisitionWorker__CreateEventW(void) __ptr64 */

AcquisitionEvent * __thiscall AcquisitionWorker__CreateEventW(AcquisitionWorker *self)

{
  ulong uVar1;
  CNode *pCVar2;
  CacheEntry *pCVar3;
  CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
  *this_00;
  CNode *in_R9;
  CNode *local_res8;
  ulong local_28 [8];
  
  if (*(char *)((longlong)&self->field_0x300 + 4) == '\0') {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fff0001);
  }
  uVar1 = *(ulong *)((longlong)&self->field_0x2f0 + 4);
  local_28[1] = 0xffffffff;
  local_28[6] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  local_28[4] = 0;
  local_28[5] = 0;
  *(ulong *)((longlong)&self->field_0x2f0 + 4) = uVar1 + 1;
  local_28[0] = uVar1;
  pCVar2 = ATL__CAtlList__AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent__NewNode
                     ((CAtlList__AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent *)
                      &self->field_0x170,(AcquisitionEvent *)local_28,(CNode *)self->field_0x178,
                      in_R9);
  if ((undefined8 *)self->field_0x178 == (undefined8 *)0x0) {
    self->field_0x170 = pCVar2;
  }
  else {
    *(undefined8 *)self->field_0x178 = pCVar2;
  }
  this_00 = (CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
             *)&self->field_0x1a0;
  self->field_0x178 = pCVar2;
  local_res8 = pCVar2;
  ATL__CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64__SetAt((CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64
           *)this_00,uVar1,(__POSITION **)&local_res8);
  pCVar3 = ATL__CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry__GetAt(this_00,(__POSITION *)pCVar2);
  return (AcquisitionEvent *)pCVar3;
}

// ==========================================================================
// AcquisitionWorker__DirectoryCreated
// Address: 18000dd00   Size: 78 bytes
// Mangled: ?DirectoryCreated@AcquisitionWorker@@UEAAJPEBG@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWorker__DirectoryCreated(unsigned short const * __ptr64)
   __ptr64 */

long __thiscall AcquisitionWorker__DirectoryCreated(AcquisitionWorker *self,ushort *param_1)

{
  undefined8 *puVar1;
  longlong local_res10 [3];
  
  if (param_1 == (ushort *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  puVar1 = (undefined8 *)Base__String__String((String *)local_res10,param_1);
  ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__Add
            ((CAtlArray__Base_String_ATL_CElementTraits_Base_String *)&self->field_0x1b0,
             (ushort *)*puVar1);
  ATL__CStringData__Release((CStringData *)(local_res10[0] + -0x18));
  return 0;
}

// ==========================================================================
// AcquisitionWorker__EndTransfer
// Address: 18000dd60   Size: 23 bytes
// Mangled: ?EndTransfer@AcquisitionWorker@@UEAAJJ@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWorker__EndTransfer(long) __ptr64 */

long __thiscall AcquisitionWorker__EndTransfer(AcquisitionWorker *self,long param_1)

{
  EnforceMinimumTaskDuration((AcquisitionWorker *)self[-1].pad_0x228);
  return 0;
}

// ==========================================================================
// AcquisitionWorker__EndEnumeration
// Address: 18000dd80   Size: 26 bytes
// Mangled: ?EndEnumeration@AcquisitionWorker@@UEAAJJ@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWorker__EndEnumeration(long) __ptr64 */

long __thiscall AcquisitionWorker__EndEnumeration(AcquisitionWorker *self,long param_1)

{
  EnforceMinimumTaskDuration((AcquisitionWorker *)self[-1].pad_0x228);
  return 0;
}

// ==========================================================================
// AcquisitionWorker__EndItemDelete
// Address: 18000ddb0   Size: 41 bytes
// Mangled: ?EndItemDelete@AcquisitionWorker@@UEAAJIPEAUIPhotoAcquireItem@@J@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWorker__EndItemDelete(unsigned int,struct
   IPhotoAcquireItem * __ptr64,long) __ptr64 */

long __thiscall
AcquisitionWorker__EndItemDelete
          (AcquisitionWorker *self,uint param_1,IPhotoAcquireItem *param_2,long param_3)

{
  PostMessageW(*(HWND *)(self[-1].pad_0x228 + 0x20),0x406,0,(ulonglong)param_1);
  return 0;
}

// ==========================================================================
// AcquisitionWorker__EndItemTransfer
// Address: 18000dde0   Size: 53 bytes
// Mangled: ?EndItemTransfer@AcquisitionWorker@@UEAAJIPEAUIPhotoAcquireItem@@J@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWorker__EndItemTransfer(unsigned int,struct
   IPhotoAcquireItem * __ptr64,long) __ptr64 */

long __thiscall
AcquisitionWorker__EndItemTransfer
          (AcquisitionWorker *self,uint param_1,IPhotoAcquireItem *param_2,long param_3)

{
  long lVar1;
  
  if (param_2 == (IPhotoAcquireItem *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    PostMessageW(*(HWND *)(self[-1].pad_0x228 + 0x20),0x404,0,(ulonglong)param_1);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWorker__EndSession
// Address: 18000de20   Size: 41 bytes
// Mangled: ?EndSession@AcquisitionWorker@@UEAAJJ@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWorker__EndSession(long) __ptr64 */

long __thiscall AcquisitionWorker__EndSession(AcquisitionWorker *self,long param_1)

{
  PostMessageW(*(HWND *)(self[-1].pad_0x228 + 0x20),0x401,0,0);
  return 0;
}

// ==========================================================================
// AcquisitionWorker__EnforceMinimumTaskDuration
// Address: 18000de50   Size: 65 bytes
// Mangled: ?EnforceMinimumTaskDuration@AcquisitionWorker@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl AcquisitionWorker__EnforceMinimumTaskDuration(void) __ptr64 */

void __thiscall AcquisitionWorker__EnforceMinimumTaskDuration(AcquisitionWorker *self)

{
  DWORD DVar1;
  
  DVar1 = GetTickCount();
  if (DVar1 - *(int *)&self->field_0x300 < 1000) {
    Sleep((*(int *)&self->field_0x300 - DVar1) + 1000);
  }
  return;
}

// ==========================================================================
// AcquisitionWorker__Enumerate
// Address: 18000dea0   Size: 384 bytes
// Mangled: ?Enumerate@AcquisitionWorker@@EEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: virtual void __cdecl AcquisitionWorker__Enumerate(void) __ptr64 */

void __thiscall AcquisitionWorker__Enumerate(AcquisitionWorker *self)

{
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  int iVar4;
  long lVar5;
  CAtlStringMgr *pCVar6;
  undefined8 *puVar7;
  int local_res8 [2];
  int local_res10 [2];
  longlong local_res18;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  
  local_res10[0] = 0;
  do {
    iVar4 = (**(code **)(*(longlong *)self->field_0x2c8 + 0x28))
                      ((longlong *)self->field_0x2c8,0,self->field_0x2d0,local_res10);
    if (-1 < iVar4) break;
    if (iVar4 == -0x7fffbffc) goto LAB_18000df7a;
    pCVar6 = Base__String__GetBaseStringManager();
    ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
              ((CSimpleStringT__unsigned_short_0 *)&local_res18,(IAtlStringMgr *)pCVar6);
    lVar5 = AcquisitionHelpers__ConstructErrorString(iVar4,0x130,(String *)&local_res18);
    lVar3 = local_res18;
    bVar2 = false;
    if (-1 < lVar5) {
      local_res8[0] = 6;
      (**(code **)(self->field_0xf0 + 0xa0))(&self->field_0xf0,iVar4,local_res18,1,local_res8);
      bVar2 = false;
      if (local_res8[0] == 5) {
        bVar2 = true;
      }
    }
    ATL__CStringData__Release((CStringData *)(lVar3 + -0x18));
  } while (bVar2);
  if (-1 < iVar4) {
    if (local_res10[0] == 0) {
      local_res8[0] = 0;
      pcVar1 = *(code **)(self->field_0xf0 + 0xa0);
      puVar7 = (undefined8 *)
               Base__ResourceString__ResourceString((ResourceString *)&local_res18,0x72);
      (*pcVar1)(&self->field_0xf0,0x80070002,*puVar7,3,local_res8);
      ATL__CStringData__Release((CStringData *)(local_res18 + -0x18));
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fffbffc);
    }
    local_38 = 3;
    local_34 = 0xffffffff;
    local_30 = 2;
    PhotoPickerClientWorker__QueueJob
              ((PhotoPickerClientWorker *)self,(PhotoPickerClientWorkerJob *)&local_38);
    *(undefined1 *)((longlong)&self->field_0x300 + 4) = 1;
    return;
  }
LAB_18000df7a:
                    /* WARNING: Subroutine does not return */
  Base__Throw(iVar4);
}

// ==========================================================================
// AcquisitionWorker__ErrorAdvise
// Address: 18000e040   Size: 73 bytes
// Mangled: ?ErrorAdvise@AcquisitionWorker@@UEAAJJPEBGW4tagERROR_ADVISE_MESSAGE_TYPE@@PEAW4tagERROR_ADVISE_RESULT@@@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWorker__ErrorAdvise(long,unsigned short const *
   __ptr64,enum tagERROR_ADVISE_MESSAGE_TYPE,enum tagERROR_ADVISE_RESULT * __ptr64) __ptr64 */

long __thiscall
AcquisitionWorker__ErrorAdvise
          (AcquisitionWorker *self,long param_1,ushort *param_2,tagERROR_ADVISE_MESSAGE_TYPE param_3
          ,tagERROR_ADVISE_RESULT *param_4)

{
  LRESULT LVar1;
  
  if (param_4 == (tagERROR_ADVISE_RESULT *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  LVar1 = SendMessageW(*(HWND *)(self[-1].pad_0x228 + 0x20),0x409,(longlong)(int)param_3,
                       (LPARAM)param_2);
  *param_4 = (tagERROR_ADVISE_RESULT)LVar1;
  return 0;
}

// ==========================================================================
// AcquisitionWorker__FoundItem
// Address: 18000e130   Size: 45 bytes
// Mangled: ?FoundItem@AcquisitionWorker@@UEAAJPEAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWorker__FoundItem(struct IPhotoAcquireItem * __ptr64)
   __ptr64 */

long __thiscall AcquisitionWorker__FoundItem(AcquisitionWorker *self,IPhotoAcquireItem *param_1)

{
  *(int *)&self->field_0x20 = *(int *)&self->field_0x20 + 1;
  PostMessageW(*(HWND *)(self[-1].pad_0x228 + 0x20),0x402,0,(ulonglong)*(uint *)&self->field_0x20);
  return 0;
}

// ==========================================================================
// AcquisitionWorker__GetClusteringThresholdIndex
// Address: 18000e1bc   Size: 179 bytes
// Mangled: ?GetClusteringThresholdIndex@AcquisitionWorker@@QEAAIXZ
// ==========================================================================
/* public: unsigned int __cdecl AcquisitionWorker__GetClusteringThresholdIndex(void) __ptr64 */

uint __thiscall AcquisitionWorker__GetClusteringThresholdIndex(AcquisitionWorker *self)

{
  return 0;
}

// ==========================================================================
// AcquisitionWorker__GetClusteringThresholdIndexTooltip
// Address: 18000e278   Size: 344 bytes
// Mangled: ?GetClusteringThresholdIndexTooltip@AcquisitionWorker@@QEAA?AVString@Base@@I@Z
// ==========================================================================
/* public: class Base__String __cdecl AcquisitionWorker__GetClusteringThresholdIndexTooltip(unsigned
   int) __ptr64 */

CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *
__thiscall
AcquisitionWorker__GetClusteringThresholdIndexTooltip(AcquisitionWorker *self,uint param_1)

{
  uint uVar1;
  CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
  *pCVar2;
  undefined4 in_register_00000014;
  CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *this_00;
  uint in_R8D;
  AcquisitionWorker *local_res8;
  
  this_00 = (CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
             *)CONCAT44(in_register_00000014,param_1);
  local_res8 = self;
  if (0x3b < in_R8D) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  uVar1 = (&DAT_1800af770)[in_R8D];
  if (uVar1 == 0) {
    pCVar2 = (CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
              *)Base__ResourceString__ResourceString((ResourceString *)&local_res8,0x4b6);
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
              (this_00,pCVar2);
  }
  else if (uVar1 == 0x3c) {
    pCVar2 = (CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
              *)Base__ResourceString__ResourceString((ResourceString *)&local_res8,0x4b1);
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
              (this_00,pCVar2);
  }
  else if (uVar1 == 0x5a0) {
    pCVar2 = (CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
              *)Base__ResourceString__ResourceString((ResourceString *)&local_res8,0x4b4);
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
              (this_00,pCVar2);
  }
  else if (uVar1 < 0x5a1) {
    if (uVar1 == (int)((ulonglong)uVar1 / 0x3c) * 0x3c) {
      pCVar2 = (CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                *)Base__ResourceStringFormat__ResourceStringFormat
                            ((ResourceStringFormat *)&local_res8,0x57a,(ulonglong)uVar1 / 0x3c);
      ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                (this_00,pCVar2);
    }
    else {
      pCVar2 = (CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                *)Base__ResourceStringFormat__ResourceStringFormat
                            ((ResourceStringFormat *)&local_res8,0x4b3,(double)uVar1 / 60.0);
      ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                (this_00,pCVar2);
    }
  }
  else {
    pCVar2 = (CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
              *)Base__ResourceStringFormat__ResourceStringFormat
                          ((ResourceStringFormat *)&local_res8,0x4b5,(ulonglong)(uVar1 / 0x5a0));
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
              (this_00,pCVar2);
  }
  ATL__CStringData__Release((CStringData *)&local_res8[-1].field_0x300);
  return this_00;
}

// ==========================================================================
// AcquisitionWorker__GetDeleteAfterAcquire
// Address: 18000e3e0   Size: 32 bytes
// Mangled: ?GetDeleteAfterAcquire@AcquisitionWorker@@UEAAJPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWorker__GetDeleteAfterAcquire(int * __ptr64) __ptr64 */

long __thiscall AcquisitionWorker__GetDeleteAfterAcquire(AcquisitionWorker *self,int *param_1)

{
  if (param_1 == (int *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = (uint)(*(char *)&self->field_0x220 != '\0');
  return 0;
}

// ==========================================================================
// AcquisitionWorker__GetDirectoryAt
// Address: 18000e410   Size: 82 bytes
// Mangled: ?GetDirectoryAt@AcquisitionWorker@@UEAAJIPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWorker__GetDirectoryAt(unsigned int,unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
AcquisitionWorker__GetDirectoryAt(AcquisitionWorker *self,uint param_1,ushort **param_2)

{
  String *this_00;
  ushort *puVar1;
  
  if (param_2 == (ushort **)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if ((ulonglong)self->field_0x1b8 <= (ulonglong)param_1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  this_00 = ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__operator_index
                      ((CAtlArray__Base_String_ATL_CElementTraits_Base_String *)
                       &self->field_0x1b0,(ulonglong)param_1);
  puVar1 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__AllocSysString((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                             *)this_00);
  *param_2 = puVar1;
  return 0;
}

// ==========================================================================
// AcquisitionWorker__GetDirectoryCount
// Address: 18000e480   Size: 38 bytes
// Mangled: ?GetDirectoryCount@AcquisitionWorker@@UEAAJPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWorker__GetDirectoryCount(unsigned int * __ptr64) __ptr64
    */

long __thiscall AcquisitionWorker__GetDirectoryCount(AcquisitionWorker *self,uint *param_1)

{
  if (param_1 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  *param_1 = *(uint *)&self->field_0x1b8;
  return 0;
}

// ==========================================================================
// AcquisitionWorker__GetEnumerationCriticalSection
// Address: 18000e4b8   Size: 37 bytes
// Mangled: ?GetEnumerationCriticalSection@AcquisitionWorker@@QEAAAEAVCCriticalSection@ATL@@XZ
// ==========================================================================
/* public: class ATL__CCriticalSection & __ptr64 __cdecl
   AcquisitionWorker__GetEnumerationCriticalSection(void) __ptr64 */

CCriticalSection * __thiscall
AcquisitionWorker__GetEnumerationCriticalSection(AcquisitionWorker *self)

{
  if (*(char *)((longlong)&self->field_0x300 + 4) == '\0') {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fff0001);
  }
  return (CCriticalSection *)&self->field_0x118;
}

// ==========================================================================
// AcquisitionWorker__GetEventByCookie
// Address: 18000e4ec   Size: 75 bytes
// Mangled: ?GetEventByCookie@AcquisitionWorker@@QEAAPEAVAcquisitionEvent@@K@Z
// ==========================================================================
/* public: class AcquisitionEvent * __ptr64 __cdecl AcquisitionWorker__GetEventByCookie(unsigned
   long) __ptr64 */

AcquisitionEvent * __thiscall
AcquisitionWorker__GetEventByCookie(AcquisitionWorker *self,ulong param_1)

{
  CNode *pCVar1;
  CacheEntry *pCVar2;
  CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
  *this_00;
  uint local_res8 [4];
  uint local_res18 [2];
  CNode *local_res20;
  
  local_res18[0] = 0;
  local_res8[0] = 0;
  this_00 = (CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
             *)&self->field_0x1a0;
  pCVar1 = ATL__CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64__GetNode((CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64
                      *)this_00,param_1,local_res18,local_res8,&local_res20);
  if (pCVar1 == (CNode *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  pCVar2 = ATL__CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry__GetAt(this_00,*(__POSITION **)(pCVar1 + 8));
  return (AcquisitionEvent *)pCVar2;
}

// ==========================================================================
// AcquisitionWorker__GetEventName
// Address: 18000e544   Size: 33 bytes
// Mangled: ?GetEventName@AcquisitionWorker@@QEAA?AVString@Base@@AEBVAcquisitionEvent@@@Z
// ==========================================================================
/* public: class Base__String __cdecl AcquisitionWorker__GetEventName(class AcquisitionEvent const &
   __ptr64) __ptr64 */

AcquisitionEvent * __thiscall
AcquisitionWorker__GetEventName(AcquisitionWorker *self,AcquisitionEvent *param_1)

{
  GetEventString(self,(CAtlMap__unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
                       *)param_1,(AcquisitionEvent *)&self->field_0x210);
  return param_1;
}

// ==========================================================================
// AcquisitionWorker__GetEventString
// Address: 18000e56c   Size: 163 bytes
// Mangled: ?GetEventString@AcquisitionWorker@@AEAA?AVString@Base@@AEBV?$CAtlMap@KVString@Base@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VString@Base@@@4@@ATL@@AEBVAcquisitionEvent@@@Z
// ==========================================================================
/* private: class Base__String __cdecl AcquisitionWorker__GetEventString(class ATL__CAtlMap<unsigned
   long,class Base__String,class ATL__CElementTraits__unsignedlong,class ATL__CElementTraits<class
   Base__String> > const & __ptr64,class AcquisitionEvent const & __ptr64) __ptr64 */

CAtlMap__unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
* __thiscall
AcquisitionWorker__GetEventString
          (AcquisitionWorker *self,
          CAtlMap__unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
          *param_1,AcquisitionEvent *param_2)

{
  CAtlStringMgr *pCVar1;
  CNode *pCVar2;
  longlong in_R9;
  uint local_res8 [2];
  CAtlMap__unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
  *local_res10;
  uint local_res20 [2];
  CNode *local_30;
  CCritSecLock local_28;
  
  local_res10 = param_1;
  ATL__CCritSecLock__CCritSecLock
            (&local_28,(_RTL_CRITICAL_SECTION *)&self->field_0x1e8,SUB81(param_2,0));
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)param_1,(IAtlStringMgr *)pCVar1);
  local_res20[0] = 0;
  local_res8[0] = 0;
  pCVar2 = ATL__CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64__GetNode((CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64
                      *)param_2,*(ulong *)(in_R9 + 4),local_res20,local_res8,&local_30);
  if (pCVar2 != (CNode *)0x0) {
    ATL__CSimpleStringT__unsigned_short_0__operator_assign
              ((CSimpleStringT__unsigned_short_0 *)param_1,
               (CSimpleStringT__unsigned_short_0 *)(pCVar2 + 8));
  }
  ATL__CCritSecLock__dtor_CCritSecLock(&local_28);
  return param_1;
}

// ==========================================================================
// AcquisitionWorker__GetEventTags
// Address: 18000e618   Size: 33 bytes
// Mangled: ?GetEventTags@AcquisitionWorker@@QEAA?AVString@Base@@AEBVAcquisitionEvent@@@Z
// ==========================================================================
/* public: class Base__String __cdecl AcquisitionWorker__GetEventTags(class AcquisitionEvent const &
   __ptr64) __ptr64 */

AcquisitionEvent * __thiscall
AcquisitionWorker__GetEventTags(AcquisitionWorker *self,AcquisitionEvent *param_1)

{
  GetEventString(self,(CAtlMap__unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
                       *)param_1,(AcquisitionEvent *)&self->field_0x258);
  return param_1;
}

// ==========================================================================
// AcquisitionWorker__GetFirstItemThumbnailFromSource
// Address: 18000e640   Size: 153 bytes
// Mangled: ?GetFirstItemThumbnailFromSource@AcquisitionWorker@@QEAAJPEAPEAUHBITMAP__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl AcquisitionWorker__GetFirstItemThumbnailFromSource(struct HBITMAP__ *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
AcquisitionWorker__GetFirstItemThumbnailFromSource(AcquisitionWorker *self,HBITMAP__ **param_1)

{
  bool bVar1;
  int iVar2;
  longlong *local_res8;
  undefined4 local_res10;
  undefined4 uStackX_14;
  
  *param_1 = (HBITMAP__ *)0x0;
  iVar2 = 0;
  bVar1 = AcquisitionHelpers__IsTransferFlagSet((IPhotoAcquireSource *)self->field_0x2c8,0x200);
  if (!bVar1) {
    local_res8 = (longlong *)0x0;
    iVar2 = (**(code **)(*(longlong *)self->field_0x2c8 + 0x38))
                      ((longlong *)self->field_0x2c8,0,&local_res8);
    if (-1 < iVar2) {
      local_res10 = 0x60;
      uStackX_14 = 0x60;
      iVar2 = (**(code **)(*local_res8 + 0x20))(local_res8,0x6000000060,param_1);
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_res8);
  }
  return iVar2;
}

// ==========================================================================
// AcquisitionWorker__GetItem
// Address: 18000e6e0   Size: 81 bytes
// Mangled: ?GetItem@AcquisitionWorker@@UEAAXIPEA_KPEAU_FILETIME@@@Z
// ==========================================================================
/* public: virtual void __cdecl AcquisitionWorker__GetItem(unsigned int,unsigned __int64 *
   __ptr64,struct _FILETIME * __ptr64) __ptr64 */

void __thiscall
AcquisitionWorker__GetItem
          (AcquisitionWorker *self,uint param_1,__uint64 *param_2,_FILETIME *param_3)

{
  AcquisitionItem *pAVar1;
  
  if ((param_3 == (_FILETIME *)0x0) ||
     (param_3->dwLowDateTime = 0, param_3->dwHighDateTime = 0, param_2 == (__uint64 *)0x0)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  *param_2 = 0;
  pAVar1 = GetItemByOffset((AcquisitionWorker *)self[-1].pad_0x218,param_1);
  *param_3 = *(_FILETIME *)(pAVar1->pad_0x10 + 8);
  *param_2 = (ulonglong)*(uint *)pAVar1->pad_0x0;
  return;
}

// ==========================================================================
// AcquisitionWorker__GetItemByOffset
// Address: 18000e740   Size: 68 bytes
// Mangled: ?GetItemByOffset@AcquisitionWorker@@QEAAPEAVAcquisitionItem@@I@Z
// ==========================================================================
/* public: class AcquisitionItem * __ptr64 __cdecl AcquisitionWorker__GetItemByOffset(unsigned int)
   __ptr64 */

AcquisitionItem * __thiscall
AcquisitionWorker__GetItemByOffset(AcquisitionWorker *self,uint param_1)

{
  __POSITION *p_Var1;
  AcquisitionItem *pAVar2;
  CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
  *this_00;
  
  if (*(char *)((longlong)&self->field_0x300 + 4) == '\0') {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fff0001);
  }
  this_00 = (CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
             *)&self->field_0x140;
  p_Var1 = ATL__CAtlList__AcquisitionItem_ATL_CElementTraits_AcquisitionItem__FindIndex
                     ((CAtlList__AcquisitionItem_ATL_CElementTraits_AcquisitionItem *)this_00,
                      (ulonglong)param_1);
  if (p_Var1 == (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  pAVar2 = (AcquisitionItem *)
           ATL__CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry__GetAt(this_00,p_Var1);
  return pAVar2;
}

// ==========================================================================
// AcquisitionWorker__GetItemCount
// Address: 18000e7a0   Size: 33 bytes
// Mangled: ?GetItemCount@AcquisitionWorker@@UEAAIXZ
// ==========================================================================
/* public: virtual unsigned int __cdecl AcquisitionWorker__GetItemCount(void) __ptr64 */

uint __thiscall AcquisitionWorker__GetItemCount(AcquisitionWorker *self)

{
  if (self->pad_0x1f0[0x14] == '\0') {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fff0001);
  }
  return *(uint *)&self->field_0x50;
}

// ==========================================================================
// AcquisitionWorker__GetNextAvailableSequenceNumber
// Address: 18000e804   Size: 178 bytes
// Mangled: ?GetNextAvailableSequenceNumber@AcquisitionWorker@@AEAAIPEBGIPEAVPath@Base@@@Z
// ==========================================================================
/* private: unsigned int __cdecl AcquisitionWorker__GetNextAvailableSequenceNumber(unsigned short
   const * __ptr64,unsigned int,class Base__Path * __ptr64) __ptr64 */

uint __thiscall
AcquisitionWorker__GetNextAvailableSequenceNumber
          (AcquisitionWorker *self,ushort *param_1,uint param_2,Path *param_3)

{
  bool bVar1;
  CAtlStringMgr *pCVar2;
  AcquisitionWorker *local_res8;
  
  local_res8 = self;
  while( true ) {
    if (param_2 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fff0001);
    }
    pCVar2 = Base__String__GetBaseStringManager();
    ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
              ((CSimpleStringT__unsigned_short_0 *)&local_res8,(IAtlStringMgr *)pCVar2);
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Format((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
            *)&local_res8,(ushort *)L"%s %03u",param_1,(ulonglong)param_2);
    bVar1 = Base__Path__FileExists((Path *)&local_res8);
    if (!bVar1) break;
    ATL__CStringData__Release((CStringData *)&local_res8[-1].field_0x300);
    param_2 = param_2 + 1;
  }
  ATL__CSimpleStringT__unsigned_short_0__operator_assign
            ((CSimpleStringT__unsigned_short_0 *)param_3,
             (CSimpleStringT__unsigned_short_0 *)&local_res8);
  ATL__CStringData__Release((CStringData *)&local_res8[-1].field_0x300);
  return param_2;
}

// ==========================================================================
// AcquisitionWorker__GetUserInput
// Address: 18000ea90   Size: 333 bytes
// Mangled: ?GetUserInput@AcquisitionWorker@@UEAAJAEBU_GUID@@PEAUIUnknown@@PEAUtagPROPVARIANT@@PEBU4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl AcquisitionWorker__GetUserInput(struct _GUID const & __ptr64,struct
   IUnknown * __ptr64,struct tagPROPVARIANT * __ptr64,struct tagPROPVARIANT const * __ptr64) __ptr64
    */

long __thiscall
AcquisitionWorker__GetUserInput
          (AcquisitionWorker *self,_GUID *param_1,IUnknown *param_2,tagPROPVARIANT *param_3,
          tagPROPVARIANT *param_4)

{
  UserInputInfoBase *this_00;
  long lVar1;
  LRESULT LVar2;
  UserInputInfoBase *local_res20;
  
  if (param_3 != (tagPROPVARIANT *)0x0) {
    *(undefined8 *)param_3 = 0;
    *(undefined8 *)(param_3 + 8) = 0;
    *(undefined8 *)(param_3 + 0x10) = 0;
    if (param_2 != (IUnknown *)0x0) {
      local_res20 = (UserInputInfoBase *)0x0;
      lVar1 = UserInputInfoBase__Create(param_1,param_2,&local_res20);
      this_00 = local_res20;
      if (lVar1 < 0) {
        if (local_res20 != (UserInputInfoBase *)0x0) {
          (*(code *)**(undefined8 **)local_res20->pad_0x0)(local_res20,1);
        }
        return lVar1;
      }
      LVar2 = SendMessageW(*(HWND *)(self[-1].pad_0x228 + 0x20),0x40e,0,(LPARAM)local_res20);
      if (LVar2 == 1) {
        lVar1 = UserInputInfoBase__GetData(this_00,param_3);
        if (-1 < lVar1) {
          if (this_00 != (UserInputInfoBase *)0x0) {
            (*(code *)**(undefined8 **)this_00->pad_0x0)(this_00,1);
          }
          return 0;
        }
      }
      else {
        if (param_4 == (tagPROPVARIANT *)0x0) {
          if (this_00 != (UserInputInfoBase *)0x0) {
            (*(code *)**(undefined8 **)this_00->pad_0x0)(this_00,1);
          }
          return -0x7fffbfff;
        }
        lVar1 = PropVariantCopy(param_3,param_4);
        if (-1 < lVar1) {
          if (this_00 != (UserInputInfoBase *)0x0) {
            (*(code *)**(undefined8 **)this_00->pad_0x0)(this_00,1);
          }
          return 1;
        }
      }
      if (this_00 != (UserInputInfoBase *)0x0) {
        (*(code *)**(undefined8 **)this_00->pad_0x0)(this_00,1);
      }
      return lVar1;
    }
  }
  return -0x7fffbffd;
}

// ==========================================================================
// AcquisitionWorker__HideLookingIn
// Address: 18000ecc0   Size: 41 bytes
// Mangled: ?HideLookingIn@AcquisitionWorker@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWorker__HideLookingIn(void) __ptr64 */

long __thiscall AcquisitionWorker__HideLookingIn(AcquisitionWorker *self)

{
  PostMessageW(*(HWND *)(self[-1].pad_0x228 + 0x18),0x40d,0,0);
  return 0;
}

// ==========================================================================
// AcquisitionWorker__PopulateItemThumb
// Address: 18000f174   Size: 244 bytes
// Mangled: ?PopulateItemThumb@AcquisitionWorker@@AEAAXPEAVAcquisitionItem@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl AcquisitionWorker__PopulateItemThumb(class AcquisitionItem * __ptr64)
   __ptr64 */

void __thiscall
AcquisitionWorker__PopulateItemThumb(AcquisitionWorker *self,AcquisitionItem *param_1)

{
  IUnknown *This;
  HGDIOBJ ho;
  undefined4 uVar1;
  HGDIOBJ pvVar2;
  int iVar3;
  AcquisitionWorker *local_res8;
  HGDIOBJ local_res10;
  undefined4 local_res18;
  undefined4 uStackX_1c;
  longlong *local_res20;
  IUnknown *local_38 [3];
  
  if (param_1->field_0x28 == 0) {
    This = (IUnknown *)param_1->field_0x40;
    local_res8 = self;
    local_38[0] = This;
    if (This != (IUnknown *)0x0) {
      (*This->lpVtbl->AddRef)(This);
    }
    ATL__CComQIPtr__IPhotoAcquireItemGetThumbnailEx_struct_s_GUID_const_GUID_010bc358_d829_4c35_522f_b9937c1b9005__CComQIPtr__IPhotoAcquireItemGetThumbnailEx_struct_s_GUID_const_GUID_010bc358_d829_4c35_522f_b9937c1b9005
              ((CComQIPtr__IPhotoAcquireItemGetThumbnailEx_struct_s_GUID_const_GUID_010bc358_d829_4c35_522f_b9937c1b9005
                *)&local_res20,This);
    if (local_res20 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fffbffe);
    }
    local_res18 = 0x60;
    uStackX_1c = 0x60;
    local_res10 = (HGDIOBJ)0x0;
    local_res8 = (AcquisitionWorker *)((ulonglong)local_res8 & 0xffffffff00000000);
    iVar3 = (**(code **)(*local_res20 + 0x18))(local_res20,0x6000000060,0,&local_res10,&local_res8);
    pvVar2 = local_res10;
    if (iVar3 < 0) {
      AcquisitionItem__SetThumbnailFailed(param_1);
    }
    else {
      uVar1 = GhidraSub((void *)&(local_res8), 0, 4);
      local_res10 = (HGDIOBJ)0x0;
      ho = (HGDIOBJ)param_1->field_0x28;
      if ((ho != (HGDIOBJ)0x0) && (ho != pvVar2)) {
        DeleteObject(ho);
      }
      param_1->field_0x28 = pvVar2;
      *(undefined4 *)&param_1->field_0x30 = uVar1;
      *(undefined1 *)((longlong)&param_1->field_0x30 + 4) = 0;
    }
    WTL__CBitmapT__1__dtor_CBitmapT__1((CBitmapT__1 *)&local_res10);
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_res20);
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)local_38);
  }
  return;
}

// ==========================================================================
// AcquisitionWorker__PostEnumerate
// Address: 18000f280   Size: 943 bytes
// Mangled: ?PostEnumerate@AcquisitionWorker@@EEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: virtual void __cdecl AcquisitionWorker__PostEnumerate(void) __ptr64 */

void __thiscall AcquisitionWorker__PostEnumerate(AcquisitionWorker *self)

{
  IUnknown *pIVar1;
  CSimpleStringT__unsigned_short_0 aCVar2 [8];
  undefined1 uVar3;
  int iVar4;
  HRESULT HVar5;
  ULONG UVar6;
  CAtlStringMgr *pCVar7;
  CNode *pCVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  bool in_R8B;
  IUnknown **ppvObject;
  CNode *in_R9;
  uint uVar11;
  undefined1 uVar12;
  undefined1 local_res8;
  bool local_res10;
  uint local_res18 [2];
  uint local_res20;
  IUnknown *local_128;
  int local_120;
  undefined4 local_11c;
  BSTR local_118;
  CSimpleStringT__unsigned_short_0 local_110 [8];
  short local_108 [4];
  undefined8 uStack_100;
  undefined8 local_f8;
  short local_f0 [4];
  ulonglong uStack_e8;
  undefined8 local_e0;
  short local_d8 [12];
  short local_c0 [12];
  undefined1 local_a8[16];
  undefined1 local_98;
  undefined1 local_97;
  bool local_96;
  undefined4 local_94;
  ulonglong local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined1 local_74;
  undefined8 local_70;
  CComPtrBase__IPhotoAcquireItem local_68 [16];
  CCritSecLock local_58;
  
  ATL__CCritSecLock__CCritSecLock(&local_58,(_RTL_CRITICAL_SECTION *)&self->field_0x118,in_R8B);
  local_res18[0] = 0;
  iVar4 = (**(code **)(*(longlong *)self->field_0x2c8 + 0x30))
                    ((longlong *)self->field_0x2c8,local_res18);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  uVar11 = 0;
  while( true ) {
    uVar10 = 0;
    if (local_res18[0] <= uVar11) {
      ClusterEvents(self);
      PostMessageW((HWND)self->field_0x20,0x400,0,0);
      ATL__CCritSecLock__dtor_CCritSecLock(&local_58);
      return;
    }
    local_128 = (IUnknown *)0x0;
    ppvObject = &local_128;
    iVar4 = (**(code **)(*(longlong *)self->field_0x2c8 + 0x38))
                      ((longlong *)self->field_0x2c8,uVar11);
    if (iVar4 < 0) break;
    pCVar7 = Base__String__GetBaseStringManager();
    ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
              (local_110,(IAtlStringMgr *)pCVar7);
    local_res10 = false;
    local_118 = (BSTR)0x0;
    HVar5 = (*local_128->lpVtbl[1].QueryInterface)(local_128,(IID *)&local_118,ppvObject);
    if (-1 < HVar5) {
      Base__String__operator_assign((String *)local_110,(ushort *)local_118);
    }
    local_res20 = 0;
    UVar6 = (*local_128->lpVtbl[3].AddRef)(local_128);
    uVar9 = uVar10;
    if (-1 < (int)UVar6) {
      uVar9 = (ulonglong)local_res20;
    }
    local_11c = (undefined4)uVar9;
    local_108[0] = 0;
    local_108[1] = 0;
    local_108[2] = 0;
    local_108[3] = 0;
    uStack_100 = 0;
    local_f8 = 0;
    UVar6 = (*local_128->lpVtbl[1].Release)(local_128);
    uVar9 = uVar10;
    if ((-1 < (int)UVar6) && (local_108[0] == 0x13)) {
      if ((int)uStack_100 == 2) {
        uVar9 = 1;
      }
      else if ((int)uStack_100 == 4) {
        uVar9 = 2;
      }
    }
    local_c0[0] = 0;
    local_c0[1] = 0;
    local_c0[2] = 0;
    local_c0[3] = 0;
    local_c0[4] = 0;
    local_c0[5] = 0;
    local_c0[6] = 0;
    local_c0[7] = 0;
    local_c0[8] = 0;
    local_c0[9] = 0;
    local_c0[10] = 0;
    local_c0[0xb] = 0;
    UVar6 = (*local_128->lpVtbl[1].Release)(local_128);
    if ((((int)UVar6 < 0) || (local_c0[0] != 0xb)) || (local_c0[4] != -1)) {
      local_f0[0] = 0;
      local_f0[1] = 0;
      local_f0[2] = 0;
      local_f0[3] = 0;
      uStack_e8 = 0;
      local_e0 = 0;
      UVar6 = (*local_128->lpVtbl[1].Release)(local_128);
      if ((-1 < (int)UVar6) && (local_f0[0] == 0x40)) {
        uVar10 = uStack_e8;
      }
      PropVariantClear((PROPVARIANT *)local_f0);
    }
    local_d8[0] = 0;
    local_d8[1] = 0;
    local_d8[2] = 0;
    local_d8[3] = 0;
    local_d8[4] = 0;
    local_d8[5] = 0;
    local_d8[6] = 0;
    local_d8[7] = 0;
    local_d8[8] = 0;
    local_d8[9] = 0;
    local_d8[10] = 0;
    local_d8[0xb] = 0;
    UVar6 = (*local_128->lpVtbl[1].Release)(local_128);
    if ((((int)UVar6 < 0) || (local_d8[0] != 0xb)) || (local_d8[4] != -1)) {
      uVar12 = 1;
      local_res8 = 0;
    }
    else {
      uVar12 = 0;
      local_res8 = 1;
    }
    local_120 = 0;
    UVar6 = (*local_128->lpVtbl[2].Release)(local_128);
    memcpy(&(aCVar2), &(local_110), sizeof(aCVar2));
    pIVar1 = local_128;
    if (-1 < (int)UVar6) {
      local_res10 = local_120 != 0;
      if ((*(char *)((longlong)&self->field_0x300 + 5) != '\0') || (uVar3 = 0, local_res10)) {
        uVar3 = 1;
      }
      *(undefined1 *)((longlong)&self->field_0x300 + 5) = uVar3;
    }
    GhidraSub((void *)&(local_a8), 0, 4) = uVar11;
    Base__String__String((String *)(local_a8 + 8),(ushort *)local_110);
    local_97 = local_res8;
    local_96 = local_res10;
    local_94 = local_11c;
    local_88 = (undefined4)uVar9;
    local_80 = 0;
    local_78 = 0;
    local_74 = 0;
    local_70 = (undefined8)0x0;
    local_98 = uVar12;
    local_90 = uVar10;
    ATL__CComPtrBase__IPhotoAcquireItem__CComPtrBase__IPhotoAcquireItem(local_68,pIVar1);
    pCVar8 = ATL__CAtlList__AcquisitionItem_ATL_CElementTraits_AcquisitionItem__NewNode
                       ((CAtlList__AcquisitionItem_ATL_CElementTraits_AcquisitionItem *)
                        &self->field_0x140,(AcquisitionItem *)local_a8,(CNode *)self->field_0x148,
                        in_R9);
    if ((undefined8 *)self->field_0x148 == (undefined8 *)0x0) {
      self->field_0x140 = pCVar8;
    }
    else {
      *(undefined8 *)self->field_0x148 = pCVar8;
    }
    self->field_0x148 = pCVar8;
    AcquisitionItem__dtor_AcquisitionItem((AcquisitionItem *)local_a8);
    PropVariantClear((PROPVARIANT *)local_d8);
    PropVariantClear((PROPVARIANT *)local_c0);
    PropVariantClear((PROPVARIANT *)local_108);
    SysFreeString(local_118);
    ATL__CStringData__Release((CStringData *)((longlong)aCVar2 + -0x18));
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_128);
    uVar11 = uVar11 + 1;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(iVar4);
}

// ==========================================================================
// AcquisitionWorker__PrecacheItem
// Address: 18000f670   Size: 149 bytes
// Mangled: ?PrecacheItem@AcquisitionWorker@@EEAAXK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: virtual void __cdecl AcquisitionWorker__PrecacheItem(unsigned long) __ptr64 */

void __thiscall AcquisitionWorker__PrecacheItem(AcquisitionWorker *self,ulong param_1)

{
  int iVar1;
  undefined4 in_register_00000014;
  longlong *local_res8 [2];
  undefined8 local_res18 [2];
  
  local_res18[0] = 0;
  iVar1 = (**(code **)(*(longlong *)self->field_0x2c8 + 0x38))
                    ((longlong *)self->field_0x2c8,CONCAT44(in_register_00000014,param_1),
                     local_res18);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  local_res8[0] = (longlong *)0x0;
  iVar1 = (*(code *)**(undefined8 **)self->field_0x2c0)
                    ((undefined8 *)self->field_0x2c0,&_GUID_1d76e2ce_dea3_e269_370d_64efd51c9a7c,
                     local_res8);
  if (-1 < iVar1) {
    (**(code **)(*local_res8[0] + 0x18))(local_res8[0],self->field_0x2c8,local_res18[0]);
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)local_res8);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)local_res18);
  return;
}

// ==========================================================================
// AcquisitionWorker__PromptUserError
// Address: 18000f720   Size: 187 bytes
// Mangled: ?PromptUserError@AcquisitionWorker@@EEAA?AW4tagERROR_ADVISE_RESULT@@W4tagERROR_ADVISE_MESSAGE_TYPE@@PEBG@Z
// ==========================================================================
/* private: virtual enum tagERROR_ADVISE_RESULT __cdecl AcquisitionWorker__PromptUserError(enum
   tagERROR_ADVISE_MESSAGE_TYPE,unsigned short const * __ptr64) __ptr64 */

tagERROR_ADVISE_RESULT __thiscall
AcquisitionWorker__PromptUserError
          (AcquisitionWorker *self,tagERROR_ADVISE_MESSAGE_TYPE param_1,ushort *param_2)

{
  ushort *puVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  HWND pHVar5;
  tagERROR_ADVISE_RESULT local_res20 [2];
  ushort *local_28 [4];
  
  local_res20[0] = 6;
  Base__ResourceString__ResourceString((ResourceString *)local_28,0x6a);
  puVar1 = local_28[0];
  if (param_1 == 0) {
    pHVar5 = GetActiveWindow();
    lVar2 = PhotoAcquireMessageBoxDialog_DoModal(pHVar5,param_2,puVar1,local_res20);
    if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar2);
    }
  }
  else {
    uVar3 = AcquisitionHelpers__MessageBoxFlagsFromErrorAdviseMessageType(param_1);
    puVar1 = local_28[0];
    pHVar5 = GetActiveWindow();
    iVar4 = AcquisitionHelpers__CenteredMessageBox(pHVar5,param_2,puVar1,uVar3);
    local_res20[0] = AcquisitionHelpers__ErrorAdviseResultFromMessageBoxResult(iVar4);
  }
  ATL__CStringData__Release((CStringData *)(local_28[0] + -0xc));
  return local_res20[0];
}

// ==========================================================================
// AcquisitionWorker__PromptUserToCancel
// Address: 18000f7f0   Size: 143 bytes
// Mangled: ?PromptUserToCancel@AcquisitionWorker@@EEAA_NXZ
// ==========================================================================
/* private: virtual bool __cdecl AcquisitionWorker__PromptUserToCancel(void) __ptr64 */

bool __thiscall AcquisitionWorker__PromptUserToCancel(AcquisitionWorker *self)

{
  ushort *puVar1;
  ushort *puVar2;
  int iVar3;
  HWND pHVar4;
  ushort *local_res18;
  ushort *local_res20;
  
  Base__ResourceString__ResourceString((ResourceString *)&local_res20,0x6a);
  Base__ResourceString__ResourceString((ResourceString *)&local_res18,0x75);
  puVar2 = local_res20;
  puVar1 = local_res18;
  pHVar4 = GetActiveWindow();
  iVar3 = AcquisitionHelpers__CenteredMessageBox(pHVar4,puVar1,puVar2,0x34);
  ATL__CStringData__Release((CStringData *)(local_res18 + -0xc));
  ATL__CStringData__Release((CStringData *)(local_res20 + -0xc));
  return iVar3 != 7;
}

// ==========================================================================
// AcquisitionWorker__RefreshSettings
// Address: 18000f890   Size: 662 bytes
// Mangled: ?RefreshSettings@AcquisitionWorker@@EEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: virtual void __cdecl AcquisitionWorker__RefreshSettings(void) __ptr64 */

void __thiscall AcquisitionWorker__RefreshSettings(AcquisitionWorker *self)

{
  BSTR bstrString;
  BSTR bstrString_00;
  int iVar1;
  long lVar2;
  DestinationFolder *pDVar3;
  uint uVar4;
  undefined1 auStack_758[32];
  undefined4 local_738;
  undefined4 local_730;
  BSTR local_728;
  BSTR local_720;
  longlong *local_708;
  BSTR local_700;
  BSTR local_6f8;
  undefined8 *local_6f0;
  BSTR local_6e8;
  BSTR local_6e0 [3];
  TransferSettings local_6c8;
  DestinationFolder local_238 [34];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_758;
  TransferSettings__TransferSettings(&local_6c8);
  TransferSettings__Initialize
            (&local_6c8,*(tagPhotoAcquireDeviceType *)&self->field_0x2f0,
             (ushort *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition",
             *(ulong *)((longlong)&self->field_0x2f8 + 4));
  local_6f0 = (undefined8 *)0x0;
  iVar1 = (**(code **)(*(longlong *)self->field_0x2c8 + 0x40))
                    ((longlong *)self->field_0x2c8,&local_6f0);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  local_708 = (longlong *)0x0;
  iVar1 = (**(code **)*local_6f0)(local_6f0,&_GUID_73ad7779_5394_a9ef_f853_000f02d56ff5,&local_708);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  uVar4 = (uint)local_6c8.field_0x10 | *(uint *)&self->field_0x2f8;
  *(byte *)&self->field_0x310 = (byte)(uVar4 >> 5) & 1;
  iVar1 = (**(code **)(*local_708 + 0x20))(local_708,uVar4);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  *(uint *)((longlong)&self->field_0x308 + 4) = uVar4;
  local_6f8 = (BSTR)0x0;
  local_6e0[0] = (BSTR)0x0;
  local_700 = (BSTR)0x0;
  local_6e8 = (BSTR)0x0;
  pDVar3 = TransferSettings__GetRootDirectory(&local_6c8,local_238);
  lVar2 = DestinationFolder__GetPath(pDVar3,(ushort **)&local_6f8);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar2);
  }
  lVar2 = TransferSettings__GetFilenameTemplate(&local_6c8,(ushort **)local_6e0);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar2);
  }
  pDVar3 = TransferSettings__GetVideoRootDirectory(&local_6c8,local_238);
  lVar2 = DestinationFolder__GetPath(pDVar3,(ushort **)&local_700);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar2);
  }
  lVar2 = TransferSettings__GetVideoFilenameTemplate(&local_6c8,(ushort **)&local_6e8);
  bstrString_00 = local_6e0[0];
  bstrString = local_6e8;
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar2);
  }
  local_720 = local_6e8;
  local_728 = local_6e0[0];
  local_730 = (undefined4)local_6c8.field_0x48;
  local_738 = GhidraSub((void *)&(local_6c8.field_0x40), 4, 4);
  iVar1 = (**(code **)(*local_708 + 0x90))
                    (local_708,*(int *)(local_6c8.field_0x28 + -0x10) != 0,local_6f8,local_700);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  SysFreeString(bstrString);
  SysFreeString(local_700);
  SysFreeString(bstrString_00);
  SysFreeString(local_6f8);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_708);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_6f0);
  TransferSettings__dtor_TransferSettings(&local_6c8);
  return;
}

// ==========================================================================
// AcquisitionWorker__RequestAllThumbnailsAndPrecaches
// Address: 18000fc90   Size: 363 bytes
// Mangled: ?RequestAllThumbnailsAndPrecaches@AcquisitionWorker@@EEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: virtual void __cdecl AcquisitionWorker__RequestAllThumbnailsAndPrecaches(void) __ptr64
    */

void __thiscall AcquisitionWorker__RequestAllThumbnailsAndPrecaches(AcquisitionWorker *self)

{
  uint uVar1;
  int iVar2;
  CacheEntry *pCVar3;
  CAtlList__Base_String_ATL_CElementTraits_Base_String *this_00;
  uint uVar4;
  ulong uVar5;
  bool in_R8B;
  JobPriority JVar6;
  undefined8 local_res8;
  __POSITION *local_res10;
  undefined1 local_58[16];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  short local_30 [4];
  undefined8 uStack_28;
  undefined8 local_20;
  
  this_00 = (CAtlList__Base_String_ATL_CElementTraits_Base_String *)local_58;
  ATL__CCritSecLock__CCritSecLock
            ((CCritSecLock *)this_00,(_RTL_CRITICAL_SECTION *)&self->field_0x118,in_R8B);
  local_res10 = (__POSITION *)self->field_0x170;
  do {
    if (local_res10 == (__POSITION *)0x0) {
      ATL__CCritSecLock__dtor_CCritSecLock((CCritSecLock *)local_58);
      return;
    }
    pCVar3 = ATL__CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry__GetAt((CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
                      *)this_00,local_res10);
    uVar1 = *(uint *)(pCVar3 + 4);
    uVar4 = *(int *)(pCVar3 + 0x18) + uVar1;
    while (uVar5 = uVar4 - 1, uVar1 < uVar4) {
      PhotoPickerClientWorker__QueueRequestThumbnail((PhotoPickerClientWorker *)self,uVar5);
      local_res8 = (undefined8)0x0;
      iVar2 = (**(code **)(*(longlong *)self->field_0x2c8 + 0x38))
                        ((longlong *)self->field_0x2c8,uVar5,local_res8);
      if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar2);
      }
      local_30[0] = 0;
      local_30[1] = 0;
      local_30[2] = 0;
      local_30[3] = 0;
      uStack_28 = 0;
      local_20 = 0;
      iVar2 = (**(code **)(*(longlong *)local_res8 + 0x28))
                        (local_res8,&PKEY_PhotoAcquire_PerceivedType,local_30);
      if (-1 < iVar2) {
        if ((local_30[0] == 0x13) && ((int)uStack_28 == 2)) {
          local_48 = 0;
          uStack_40 = 0;
          local_38 = 0;
          iVar2 = (**(code **)(*(longlong *)local_res8 + 0x28))
                            (local_res8,&PKEY_PhotoAcquire_PreviouslyAcquired);
          if ((iVar2 < 0) || (((short)local_48 != 0xb || ((short)uStack_40 != -1)))) {
            JVar6 = 1;
          }
          else {
            JVar6 = 0;
          }
          PhotoPickerClientWorker__QueuePrecacheItem((PhotoPickerClientWorker *)self,uVar5,JVar6);
          PropVariantClear((PROPVARIANT *)&local_48);
        }
        PropVariantClear((PROPVARIANT *)local_30);
      }
      this_00 = (CAtlList__Base_String_ATL_CElementTraits_Base_String *)local_res8;
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)this_00);
      uVar4 = uVar5;
    }
    ATL__CAtlList__Base_String_ATL_CElementTraits_Base_String__GetNext(this_00,&local_res10);
  } while( true );
}

// ==========================================================================
// AcquisitionWorker__RequestThumbnail
// Address: 18000fe10   Size: 369 bytes
// Mangled: ?RequestThumbnail@AcquisitionWorker@@EEAAXK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: virtual void __cdecl AcquisitionWorker__RequestThumbnail(unsigned long) __ptr64 */

void __thiscall AcquisitionWorker__RequestThumbnail(AcquisitionWorker *self,ulong param_1)

{
  HGDIOBJ ho;
  bool bVar1;
  undefined4 uVar2;
  HGDIOBJ pvVar3;
  int iVar4;
  __POSITION *p_Var5;
  AcquisitionItem *this_00;
  CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
  *this_01;
  undefined4 in_register_00000014;
  bool bVar6;
  undefined4 local_res8 [2];
  HGDIOBJ local_res18;
  IUnknown *local_res20;
  CCritSecLock local_48;
  longlong *local_38 [2];
  
  local_res20 = (IUnknown *)0x0;
  iVar4 = (**(code **)(*(longlong *)self->field_0x2c8 + 0x38))
                    ((longlong *)self->field_0x2c8,CONCAT44(in_register_00000014,param_1),
                     &local_res20);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  local_res18 = (HGDIOBJ)0x0;
  GhidraSub((void *)&(local_48.pad_0x0), 0, 4) = 0x60;
  GhidraSub((void *)&(local_48.pad_0x0), 4, 4) = 0x60;
  ATL__CComQIPtr__IPhotoAcquireItemGetThumbnailEx_struct_s_GUID_const_GUID_010bc358_d829_4c35_522f_b9937c1b9005__CComQIPtr__IPhotoAcquireItemGetThumbnailEx_struct_s_GUID_const_GUID_010bc358_d829_4c35_522f_b9937c1b9005
            ((CComQIPtr__IPhotoAcquireItemGetThumbnailEx_struct_s_GUID_const_GUID_010bc358_d829_4c35_522f_b9937c1b9005
              *)local_38,local_res20);
  if (local_38[0] == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffe);
  }
  local_res8[0] = 0;
  bVar6 = true;
  iVar4 = (**(code **)(*local_38[0] + 0x18))
                    (local_38[0],CONCAT44(GhidraSub((void *)&(local_48.pad_0x0), 4, 4),GhidraSub((void *)&(local_48.pad_0x0), 0, 4)),1,
                     &local_res18,local_res8);
  bVar1 = false;
  ATL__CCritSecLock__CCritSecLock(&local_48,(_RTL_CRITICAL_SECTION *)&self->field_0x118,bVar6);
  this_01 = (CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
             *)&self->field_0x140;
  p_Var5 = ATL__CAtlList__AcquisitionItem_ATL_CElementTraits_AcquisitionItem__FindIndex
                     ((CAtlList__AcquisitionItem_ATL_CElementTraits_AcquisitionItem *)this_01,
                      (ulonglong)param_1);
  if (p_Var5 != (__POSITION *)0x0) {
    this_00 = (AcquisitionItem *)
              ATL__CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry__GetAt(this_01,p_Var5);
    pvVar3 = local_res18;
    uVar2 = local_res8[0];
    if (iVar4 < 0) {
      AcquisitionItem__SetThumbnailFailed(this_00);
    }
    else {
      local_res18 = (HGDIOBJ)0x0;
      ho = (HGDIOBJ)this_00->field_0x28;
      if ((ho != (HGDIOBJ)0x0) && (ho != pvVar3)) {
        DeleteObject(ho);
      }
      this_00->field_0x28 = pvVar3;
      *(undefined4 *)&this_00->field_0x30 = uVar2;
      *(undefined1 *)((longlong)&this_00->field_0x30 + 4) = 0;
    }
    bVar1 = true;
  }
  ATL__CCritSecLock__dtor_CCritSecLock(&local_48);
  if (bVar1) {
    PostMessageW((HWND)self->field_0x20,0x407,0,(ulonglong)param_1);
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)local_38);
  WTL__CBitmapT__1__dtor_CBitmapT__1((CBitmapT__1 *)&local_res18);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_res20);
  return;
}

// ==========================================================================
// AcquisitionWorker__SetClusteringThresholdIndex
// Address: 180010104   Size: 239 bytes
// Mangled: ?SetClusteringThresholdIndex@AcquisitionWorker@@QEAAXI@Z
// ==========================================================================
/* public: void __cdecl AcquisitionWorker__SetClusteringThresholdIndex(unsigned int) __ptr64 */

void __thiscall AcquisitionWorker__SetClusteringThresholdIndex(AcquisitionWorker *self,uint param_1)

{
  uint uVar1;
  wchar_t *pwVar2;
  ulong uVar3;
  ushort *in_R9;
  ulong in_stack_ffffffffffffffb8;
  _SECURITY_ATTRIBUTES *in_stack_ffffffffffffffc8;
  ulong *in_stack_ffffffffffffffd0;
  CRegKey local_28;
  
  if (0x3b < param_1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  uVar3 = (&DAT_1800af770)[param_1];
  uVar1 = GetClusteringThresholdIndex(self);
{
}
}

// ==========================================================================
// AcquisitionWorker__SetCurrentFolder
// Address: 180010200   Size: 41 bytes
// Mangled: ?SetCurrentFolder@AcquisitionWorker@@UEAAJPEBG@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWorker__SetCurrentFolder(unsigned short const * __ptr64)
   __ptr64 */

long __thiscall AcquisitionWorker__SetCurrentFolder(AcquisitionWorker *self,ushort *param_1)

{
  PostMessageW(*(HWND *)(self[-1].pad_0x228 + 0x18),0x40b,0,(LPARAM)param_1);
  return 0;
}

// ==========================================================================
// AcquisitionWorker__SetEventString
// Address: 180010230   Size: 152 bytes
// Mangled: ?SetEventString@AcquisitionWorker@@AEAAXPEAV?$CAtlMap@KVString@Base@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VString@Base@@@4@@ATL@@AEBVAcquisitionEvent@@AEBVString@Base@@@Z
// ==========================================================================
/* private: void __cdecl AcquisitionWorker__SetEventString(class ATL__CAtlMap<unsigned long,class
   Base__String,class ATL__CElementTraits__unsignedlong,class ATL__CElementTraits<class
   Base__String> > * __ptr64,class AcquisitionEvent const & __ptr64,class Base__String const &
   __ptr64) __ptr64 */

void __thiscall
AcquisitionWorker__SetEventString
          (AcquisitionWorker *self,
          CAtlMap__unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
          *param_1,AcquisitionEvent *param_2,String *param_3)

{
  CNode *pCVar1;
  uint local_res8 [2];
  uint local_res20 [2];
  CNode *local_28;
  CCritSecLock local_20;
  
  ATL__CCritSecLock__CCritSecLock
            (&local_20,(_RTL_CRITICAL_SECTION *)&self->field_0x1e8,SUB81(param_2,0));
  if (*(int *)(*(ushort **)param_3 + -8) == 0) {
    local_res20[0] = 0;
    local_res8[0] = 0;
    local_28 = (CNode *)0x0;
    pCVar1 = ATL__CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64__GetNode((CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64
                        *)param_1,*(ulong *)(param_2 + 4),local_res20,local_res8,&local_28);
    if (pCVar1 != (CNode *)0x0) {
      ATL__CAtlMap__unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String__RemoveNode(param_1,(CNode *)pCVar1,(CNode *)local_28);
    }
  }
  else {
    ATL__CAtlMap__unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String__SetAt(param_1,*(ulong *)(param_2 + 4),*(ushort **)param_3);
  }
  ATL__CCritSecLock__dtor_CCritSecLock(&local_20);
  return;
}

// ==========================================================================
// AcquisitionWorker__SetStringProperty
// Address: 1800102d0   Size: 194 bytes
// Mangled: ?SetStringProperty@AcquisitionWorker@@AEAAXPEAVAcquisitionItem@@AEBU_tagpropertykey@@PEBG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl AcquisitionWorker__SetStringProperty(class AcquisitionItem * __ptr64,struct
   _tagpropertykey const & __ptr64,unsigned short const * __ptr64) __ptr64 */

void __thiscall
AcquisitionWorker__SetStringProperty
          (AcquisitionWorker *self,AcquisitionItem *param_1,_tagpropertykey *param_2,ushort *param_3
          )

{
  longlong *plVar1;
  long lVar2;
  int iVar3;
  AcquisitionWorker *local_res8;
  undefined8 local_28;
  ushort *puStack_20;
  undefined8 local_18;
  
  local_res8 = self;
  if (param_1 == (AcquisitionItem *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_28 = 0;
  puStack_20 = (ushort *)0x0;
  local_18 = 0;
  lVar2 = AcquisitionHelpers__CoTaskMemStringDup(param_3,&puStack_20);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar2);
  }
  local_28 = CONCAT62(GhidraSub((void *)&(local_28), 2, 6),0x1f);
  plVar1 = (longlong *)param_1->field_0x40;
  local_res8 = (AcquisitionWorker *)plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))(plVar1);
  }
  iVar3 = (**(code **)(*plVar1 + 0x30))(plVar1,param_2,&local_28);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_res8);
  PropVariantClear((PROPVARIANT *)&local_28);
  return;
}

// ==========================================================================
// AcquisitionWorker__Start
// Address: 1800103ac   Size: 173 bytes
// Mangled: ?Start@AcquisitionWorker@@QEAAXPEBGKKPEAUHWND__@@W4tagPhotoPickerEntryPoint@@PEAUIPhotoPickerClientWorkerCallback@@@Z
// ==========================================================================
/* public: void __cdecl AcquisitionWorker__Start(unsigned short const * __ptr64,unsigned
   long,unsigned long,struct HWND__ * __ptr64,enum tagPhotoPickerEntryPoint,struct
   IPhotoPickerClientWorkerCallback * __ptr64) __ptr64 */

void __thiscall
AcquisitionWorker__Start
          (AcquisitionWorker *self,ushort *param_1,ulong param_2,ulong param_3,HWND__ *param_4,
          tagPhotoPickerEntryPoint param_5,IPhotoPickerClientWorkerCallback *param_6)

{
  long lVar1;
  
  if ((param_1 == (ushort *)0x0) || (param_6 == (IPhotoPickerClientWorkerCallback *)0x0)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  Base__String__operator_assign((String *)&self->field_0x2e0,param_1);
  *(ulong *)&self->field_0x2f8 = param_2;
  *(ulong *)((longlong)&self->field_0x2f8 + 4) = param_3;
  self->field_0x2e8 = param_4;
  lVar1 = IntermediateProgressCB_CreateInstance
                    ((IPhotoAcquireProgressCB *)
                     (-(ulonglong)(self != (AcquisitionWorker *)0x0) & (ulonglong)&self->field_0xf0)
                     ,(IPhotoAcquireProgressCB *)0x0,(IPhotoAcquireProgressCB **)&self->field_0x2d0)
  ;
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar1);
  }
  PhotoPickerClientWorker__Start((PhotoPickerClientWorker *)self,param_6);
  return;
}

// ==========================================================================
// AcquisitionWorker__StartEnumeration
// Address: 180010470   Size: 35 bytes
// Mangled: ?StartEnumeration@AcquisitionWorker@@UEAAJPEAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWorker__StartEnumeration(struct IPhotoAcquireSource *
   __ptr64) __ptr64 */

long __thiscall
AcquisitionWorker__StartEnumeration(AcquisitionWorker *self,IPhotoAcquireSource *param_1)

{
  DWORD DVar1;
  
  DVar1 = GetTickCount();
  *(DWORD *)&self->field_0x210 = DVar1;
  return 0;
}

// ==========================================================================
// AcquisitionWorker__StartItemDelete
// Address: 1800104a0   Size: 114 bytes
// Mangled: ?StartItemDelete@AcquisitionWorker@@UEAAJIPEAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWorker__StartItemDelete(unsigned int,struct
   IPhotoAcquireItem * __ptr64) __ptr64 */

long __thiscall
AcquisitionWorker__StartItemDelete(AcquisitionWorker *self,uint param_1,IPhotoAcquireItem *param_2)

{
  __POSITION *p_Var1;
  AcquisitionItem *pAVar2;
  AcquisitionWorker *this_00;
  CCritSecLock local_18;
  
  ATL__CCritSecLock__CCritSecLock
            (&local_18,(_RTL_CRITICAL_SECTION *)&self->field_0x28,SUB81(param_2,0));
  this_00 = (AcquisitionWorker *)&self->field_0x50;
  p_Var1 = ATL__CAtlList__AcquisitionItem_ATL_CElementTraits_AcquisitionItem__FindIndex
                     ((CAtlList__AcquisitionItem_ATL_CElementTraits_AcquisitionItem *)this_00,
                      (ulonglong)param_1);
  if (p_Var1 != (__POSITION *)0x0) {
    pAVar2 = (AcquisitionItem *)
             ATL__CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry__GetAt((CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
                      *)this_00,p_Var1);
    PopulateItemThumb(this_00,pAVar2);
    PostMessageW(*(HWND *)(self[-1].pad_0x228 + 0x20),0x405,0,(ulonglong)param_1);
  }
  ATL__CCritSecLock__dtor_CCritSecLock(&local_18);
  return 0;
}

// ==========================================================================
// AcquisitionWorker__StartItemTransfer
// Address: 180010520   Size: 119 bytes
// Mangled: ?StartItemTransfer@AcquisitionWorker@@UEAAJIPEAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWorker__StartItemTransfer(unsigned int,struct
   IPhotoAcquireItem * __ptr64) __ptr64 */

long __thiscall
AcquisitionWorker__StartItemTransfer
          (AcquisitionWorker *self,uint param_1,IPhotoAcquireItem *param_2)

{
  __POSITION *p_Var1;
  AcquisitionItem *pAVar2;
  AcquisitionWorker *this_00;
  CCritSecLock local_28 [2];
  
  ATL__CCritSecLock__CCritSecLock
            (local_28,(_RTL_CRITICAL_SECTION *)&self->field_0x28,SUB81(param_2,0));
  this_00 = (AcquisitionWorker *)&self->field_0x50;
  p_Var1 = ATL__CAtlList__AcquisitionItem_ATL_CElementTraits_AcquisitionItem__FindIndex
                     ((CAtlList__AcquisitionItem_ATL_CElementTraits_AcquisitionItem *)this_00,
                      (ulonglong)param_1);
  if (p_Var1 != (__POSITION *)0x0) {
    pAVar2 = (AcquisitionItem *)
             ATL__CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry__GetAt((CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
                      *)this_00,p_Var1);
    PopulateItemThumb(this_00,pAVar2);
    PostMessageW(*(HWND *)(self[-1].pad_0x228 + 0x20),0x403,0,(ulonglong)param_1);
  }
  ATL__CCritSecLock__dtor_CCritSecLock(local_28);
  return 0;
}

// ==========================================================================
// AcquisitionWorker__StartWithSourceAndCB
// Address: 1800105a4   Size: 173 bytes
// Mangled: ?StartWithSourceAndCB@AcquisitionWorker@@QEAAXPEAUIPhotoAcquireSource@@PEAUIPhotoAcquireProgressCB@@PEAUHWND__@@W4tagPhotoPickerEntryPoint@@PEAUIPhotoPickerClientWorkerCallback@@PEAPEAUIEnumString@@@Z
// ==========================================================================
/* public: void __cdecl AcquisitionWorker__StartWithSourceAndCB(struct IPhotoAcquireSource *
   __ptr64,struct IPhotoAcquireProgressCB * __ptr64,struct HWND__ * __ptr64,enum
   tagPhotoPickerEntryPoint,struct IPhotoPickerClientWorkerCallback * __ptr64,struct IEnumString *
   __ptr64 * __ptr64) __ptr64 */

void __thiscall
AcquisitionWorker__StartWithSourceAndCB
          (AcquisitionWorker *self,IPhotoAcquireSource *param_1,IPhotoAcquireProgressCB *param_2,
          HWND__ *param_3,tagPhotoPickerEntryPoint param_4,IPhotoPickerClientWorkerCallback *param_5
          ,IEnumString **param_6)

{
  long lVar1;
  
  if ((param_1 == (IPhotoAcquireSource *)0x0) ||
     (param_5 == (IPhotoPickerClientWorkerCallback *)0x0)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if ((IPhotoAcquireSource *)self->field_0x2c8 != param_1) {
    ATL__AtlComPtrAssign((IUnknown **)&self->field_0x2c8,(IUnknown *)param_1);
  }
  self->field_0x2d8 = param_6;
  self->field_0x2e8 = param_3;
  lVar1 = IntermediateProgressCB_CreateInstance
                    ((IPhotoAcquireProgressCB *)
                     (-(ulonglong)(self != (AcquisitionWorker *)0x0) & (ulonglong)&self->field_0xf0)
                     ,param_2,(IPhotoAcquireProgressCB **)&self->field_0x2d0);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar1);
  }
  PhotoPickerClientWorker__Start((PhotoPickerClientWorker *)self,param_5);
  return;
}

// ==========================================================================
// AcquisitionWorker__ThreadProc
// Address: 1800106c0   Size: 715 bytes
// Mangled: ?ThreadProc@AcquisitionWorker@@EEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: virtual void __cdecl AcquisitionWorker__ThreadProc(void) __ptr64 */

void __thiscall AcquisitionWorker__ThreadProc(AcquisitionWorker *self)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  long lVar4;
  int iVar5;
  uint local_res18 [2];
  undefined4 local_res20 [2];
  longlong *local_58;
  longlong *local_50;
  longlong *local_48;
  ushort *local_40;
  MutexAndApplicationData local_38 [2];
  
  local_res20[0] = 0x80004005;
  lVar4 = ComHelpers__CCoInit__Initialize((CCoInit *)local_res20);
  if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar4);
  }
  puVar1 = &self->field_0x2c0;
  lVar4 = PhotoAcquireInternal_CreateInstance((IPhotoAcquire **)puVar1);
  if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar4);
  }
  if (*(int *)((longlong)&self->field_0x2f8 + 4) != 0) {
    local_50 = (longlong *)0x0;
    iVar5 = (*(code *)**(undefined8 **)*puVar1)
                      ((undefined8 *)*puVar1,&_GUID_66333f8c_c40f_432a_bf7d_a41b55aef949,&local_50);
    if ((-1 < iVar5) &&
       (iVar5 = (**(code **)(*local_50 + 0x18))
                          (local_50,*(undefined4 *)((longlong)&self->field_0x2f8 + 4)), iVar5 < 0))
    {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar5);
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_50);
  }
  puVar2 = &self->field_0x2c8;
  if ((*puVar2 == 0) &&
     (iVar5 = (**(code **)(*(longlong *)*puVar1 + 0x18))
                        ((longlong *)*puVar1,self->field_0x2e0,puVar2), iVar5 < 0)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar5);
  }
  Base__ResourceString__ResourceString((ResourceString *)&local_40,0x6a);
  GhidraArrFill((void *)&(local_38[0].pad_0x0), (undefined8)0x0, 8);
  local_38[0].field_0x8 = (HANDLE)0x0;
  lVar4 = AcquisitionHelpers__CheckDeviceInUseAndRegister
                    ((IPhotoAcquireSource *)*puVar2,(HWND__ *)self->field_0x2e8,local_40,local_38,
                     (IPhotoAcquireProgressCB *)self->field_0x2d0);
  if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar4);
  }
  local_48 = (longlong *)0x0;
  iVar5 = (*(code *)**(undefined8 **)self->field_0x2c8)
                    ((undefined8 *)self->field_0x2c8,&_GUID_06de5481_cf1a_a347_d9a6_1bd18333c087,
                     &local_48);
  if ((-1 < iVar5) &&
     (iVar5 = (**(code **)(*local_48 + 0x58))(local_48,&self->field_0x2f0), iVar5 < 0)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar5);
  }
  local_58 = (longlong *)0x0;
  iVar5 = (**(code **)(*(longlong *)self->field_0x2c8 + 0x40))
                    ((longlong *)self->field_0x2c8,&local_58);
  if (-1 < iVar5) {
    local_res18[0] = 0;
    iVar5 = (**(code **)(*local_58 + 0x50))(local_58,local_res18);
    if (-1 < iVar5) {
      *(uint *)((longlong)&self->field_0x308 + 4) = local_res18[0] | *(uint *)&self->field_0x2f8;
      *(byte *)&self->field_0x310 = (byte)(*(uint *)((longlong)&self->field_0x308 + 4) >> 5) & 1;
      (**(code **)(*local_58 + 0x20))(local_58,*(undefined4 *)((longlong)&self->field_0x308 + 4));
    }
  }
  PhotoPickerClientWorker__ThreadProc((PhotoPickerClientWorker *)self);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_58);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_48);
  if (local_38[0].field_0x8 != (HANDLE)0x0) {
    CloseHandle(local_38[0].field_0x8);
    local_38[0].field_0x8 = (HANDLE)0x0;
  }
  if (local_38[0].pad_0x0 != (undefined8)0x0) {
    CloseHandle((HANDLE)local_38[0].pad_0x0);
    GhidraArrFill((void *)&(local_38[0].pad_0x0), (undefined8)0x0, 8);
  }
  ATL__CStringData__Release((CStringData *)(local_40 + -0xc));
  ATL__CComPtrBase__IPhotoAcquireSource__Release
            ((CComPtrBase__IPhotoAcquireSource *)&self->field_0x2c8);
  plVar3 = (longlong *)self->field_0x2c0;
  if (plVar3 != (longlong *)0x0) {
    self->field_0x2c0 = 0;
    (**(code **)(*plVar3 + 0x10))();
  }
  ComHelpers__CCoInit__dtor_CCoInit((CCoInit *)local_res20);
  return;
}

// ==========================================================================
// AcquisitionWorker__UpdateEnumerationPercent
// Address: 1800109f0   Size: 41 bytes
// Mangled: ?UpdateEnumerationPercent@AcquisitionWorker@@UEAAJI@Z
// ==========================================================================
/* public: virtual long __cdecl AcquisitionWorker__UpdateEnumerationPercent(unsigned int) __ptr64 */

long __thiscall AcquisitionWorker__UpdateEnumerationPercent(AcquisitionWorker *self,uint param_1)

{
  PostMessageW(*(HWND *)(self[-1].pad_0x228 + 0x18),0x40c,0,(ulonglong)param_1);
  return 0;
}

