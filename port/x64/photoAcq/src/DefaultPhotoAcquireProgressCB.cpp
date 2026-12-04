// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DefaultPhotoAcquireProgressCB
#include "../types.h"

// ==========================================================================
// DefaultPhotoAcquireProgressCB__UpdateText
// Address: 1800043d0   Size: 3 bytes
// Mangled: ?UpdateText@DefaultPhotoAcquireProgressCB@@UEAAJW4_SPTEXT@@PEBGH@Z
// ==========================================================================
/* public: virtual long __cdecl DefaultPhotoAcquireProgressCB__UpdateText(enum _SPTEXT,unsigned
   short const * __ptr64,int) __ptr64 */

long __thiscall
DefaultPhotoAcquireProgressCB__UpdateText
          (DefaultPhotoAcquireProgressCB *self,_SPTEXT param_1,ushort *param_2,int param_3)

{
  return 0;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__DefaultPhotoAcquireProgressCB
// Address: 180010a54   Size: 170 bytes
// Mangled: ??0DefaultPhotoAcquireProgressCB@@QEAA@XZ
// ==========================================================================
/* public: __cdecl DefaultPhotoAcquireProgressCB__DefaultPhotoAcquireProgressCB(void) __ptr64 */

DefaultPhotoAcquireProgressCB * __thiscall
DefaultPhotoAcquireProgressCB__DefaultPhotoAcquireProgressCB(DefaultPhotoAcquireProgressCB *self)

{
  CAtlStringMgr *pCVar1;
  
  *(undefined4 *)&self->field_0x20 = 0;
  *(undefined ***)self->pad_0x0 = &_vftable__for__IPhotoAcquireProgressCB2__;
  self->field_0x8 = &_vftable__for__IPhotoProgressActionCB__;
  self->field_0x10 = &_vftable__for__IActionProgress__;
  self->field_0x18 = &_vftable__for__IPhotoEnumProgressCB__;
  self->field_0x28 = 0;
  self->field_0x30 = 0;
  self->field_0x38 = 0;
  self->field_0x40 = 0;
  self->field_0x48 = 0;
  *(undefined2 *)&self->field_0x50 = 0;
  self->field_0x58 = 0;
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x60,(IAtlStringMgr *)pCVar1);
  self->field_0x68 = 0;
  self->field_0x70 = 0;
  self->field_0x78 = 0;
  *(undefined4 *)&self->field_0x80 = 0;
  *(undefined1 *)&self->field_0x88 = 0;
  *(undefined4 *)((longlong)&self->field_0x88 + 4) = 0;
  return self;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__dtor_DefaultPhotoAcquireProgressCB
// Address: 180010b6c   Size: 123 bytes
// Mangled: ??1DefaultPhotoAcquireProgressCB@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl DefaultPhotoAcquireProgressCB__dtor_DefaultPhotoAcquireProgressCB(void)
   __ptr64 */

void __thiscall
DefaultPhotoAcquireProgressCB__dtor_DefaultPhotoAcquireProgressCB(DefaultPhotoAcquireProgressCB *self)

{
  *(undefined ***)self->pad_0x0 = &_vftable__for__IPhotoAcquireProgressCB2__;
  self->field_0x8 = &_vftable__for__IPhotoProgressActionCB__;
  self->field_0x10 = &_vftable__for__IActionProgress__;
  self->field_0x18 = &_vftable__for__IPhotoEnumProgressCB__;
  if ((HICON)self->field_0x58 != (HICON)0x0) {
    DestroyIcon((HICON)self->field_0x58);
    self->field_0x58 = 0;
  }
  ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__dtor_CAtlArray__Base_String_ATL_CElementTraits_Base_String
            ((CAtlArray__Base_String_ATL_CElementTraits_Base_String *)&self->field_0x68);
  ATL__CStringData__Release((CStringData *)(self->field_0x60 + -0x18));
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&self->field_0x30);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&self->field_0x28);
  return;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__GhidraQ_scalar_deleting_destructor
// Address: 180010c30   Size: 52 bytes
// Mangled: ??_GDefaultPhotoAcquireProgressCB@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl DefaultPhotoAcquireProgressCB::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
DefaultPhotoAcquireProgressCB___scalar_deleting_destructor_
          (DefaultPhotoAcquireProgressCB *self,uint param_1)

{
  DefaultPhotoAcquireProgressCB__dtor_DefaultPhotoAcquireProgressCB(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x90);
  }
  return self;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__AutoRotatedItem
// Address: 180010c70   Size: 95 bytes
// Mangled: ?AutoRotatedItem@DefaultPhotoAcquireProgressCB@@UEAAJPEAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl DefaultPhotoAcquireProgressCB__AutoRotatedItem(struct
   IPhotoAcquireItem * __ptr64) __ptr64 */

long __thiscall
DefaultPhotoAcquireProgressCB__AutoRotatedItem
          (DefaultPhotoAcquireProgressCB *self,IPhotoAcquireItem *param_1)

{
  undefined8 *puVar1;
  longlong *local_res8 [4];
  
  puVar1 = (undefined8 *)self->field_0x28;
  if (puVar1 != (undefined8 *)0x0) {
    local_res8[0] = (longlong *)0x0;
    (**(code **)*puVar1)(puVar1,&_GUID_55bb4f58_7238_b84c_ebe0_0f7e368534ab,local_res8);
    if (local_res8[0] != (longlong *)0x0) {
      (**(code **)(*local_res8[0] + 0xc0))(local_res8[0],param_1);
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)local_res8);
  }
  return 0;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__CanSomeItemsBeDeleted
// Address: 180010cd8   Size: 187 bytes
// Mangled: ?CanSomeItemsBeDeleted@DefaultPhotoAcquireProgressCB@@AEAAJPEAUIPhotoAcquireSource@@PEA_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl DefaultPhotoAcquireProgressCB__CanSomeItemsBeDeleted(struct
   IPhotoAcquireSource * __ptr64,bool * __ptr64) __ptr64 */

long __thiscall
DefaultPhotoAcquireProgressCB__CanSomeItemsBeDeleted
          (DefaultPhotoAcquireProgressCB *self,IPhotoAcquireSource *param_1,bool *param_2)

{
  int iVar1;
  uint uVar2;
  ulonglong local_res8;
  int local_res10 [2];
  longlong *local_res18;
  
  *param_2 = false;
  local_res8 = (ulonglong)self & 0xffffffff00000000;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x30))(param_1,&local_res8);
  if (-1 < iVar1) {
    uVar2 = 0;
    if ((uint)local_res8 != 0) {
      do {
        if (*param_2 != false) {
          return iVar1;
        }
        if (iVar1 < 0) {
          return iVar1;
        }
        local_res18 = (longlong *)0x0;
        iVar1 = (**(code **)(*(longlong *)param_1 + 0x38))(param_1,uVar2,&local_res18);
        if (-1 < iVar1) {
          local_res10[0] = 0;
          iVar1 = (**(code **)(*local_res18 + 0x40))(local_res18,local_res10);
          if (-1 < iVar1) {
            *param_2 = local_res10[0] != 0;
          }
        }
        ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                  ((CComPtrBase__IDestinationStreamFactory *)&local_res18);
        uVar2 = uVar2 + 1;
      } while (uVar2 < (uint)local_res8);
    }
  }
  return iVar1;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__Cancelled
// Address: 180010da0   Size: 80 bytes
// Mangled: ?Cancelled@DefaultPhotoAcquireProgressCB@@UEAAJPEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl DefaultPhotoAcquireProgressCB__Cancelled(int * __ptr64) __ptr64 */

long __thiscall
DefaultPhotoAcquireProgressCB__Cancelled(DefaultPhotoAcquireProgressCB *self,int *param_1)

{
  longlong *plVar1;
  int iVar2;
  int local_res10 [6];
  
  *param_1 = 0;
  iVar2 = 0;
  plVar1 = (longlong *)self->field_0x28;
  if (plVar1 != (longlong *)0x0) {
    local_res10[0] = 0;
    iVar2 = (**(code **)(*plVar1 + 0x18))(plVar1,local_res10);
    if (iVar2 < 0) {
      if (iVar2 == -0x7fffbfff) {
        iVar2 = 0;
      }
    }
    else {
      *param_1 = local_res10[0];
    }
  }
  return iVar2;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__DirectoryCreated
// Address: 180010f90   Size: 121 bytes
// Mangled: ?DirectoryCreated@DefaultPhotoAcquireProgressCB@@UEAAJPEBG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl DefaultPhotoAcquireProgressCB__DirectoryCreated(unsigned short const
   * __ptr64) __ptr64 */

long __thiscall
DefaultPhotoAcquireProgressCB__DirectoryCreated(DefaultPhotoAcquireProgressCB *self,ushort *param_1)

{
  longlong *plVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  longlong local_res18;
  
  puVar3 = (undefined8 *)Base__String__String((String *)&local_res18,param_1);
  ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__Add
            ((CAtlArray__Base_String_ATL_CElementTraits_Base_String *)&self->field_0x68,
             (ushort *)*puVar3);
  ATL__CStringData__Release((CStringData *)(local_res18 + -0x18));
  plVar1 = (longlong *)self->field_0x28;
  iVar4 = 0;
  if (plVar1 != (longlong *)0x0) {
    iVar2 = (**(code **)(*plVar1 + 0x48))(plVar1,param_1);
    iVar4 = 0;
    if (iVar2 != -0x7fffbfff) {
      iVar4 = iVar2;
    }
  }
  return iVar4;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__DoAction
// Address: 180011030   Size: 343 bytes
// Mangled: ?DoAction@DefaultPhotoAcquireProgressCB@@UEAAJPEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl DefaultPhotoAcquireProgressCB__DoAction(struct HWND__ * __ptr64)
   __ptr64 */

long __thiscall
DefaultPhotoAcquireProgressCB__DoAction(DefaultPhotoAcquireProgressCB *self,HWND__ *param_1)

{
  HRESULT HVar1;
  int iVar2;
  long lVar3;
  CAtlStringMgr *pCVar4;
  longlong *local_res18;
  longlong *local_res20;
  longlong local_28;
  ushort *local_20;
  
  local_res18 = (longlong *)0x0;
  HVar1 = CoCreateInstance((IID *)&CLSID_PhotoAcquireOptionsDialog,(LPUNKNOWN)0x0,1,
                           (IID *)&_GUID_00f2b3ee_bf64_47ee_89f4_4dedd79643f2,&local_res18);
  if (-1 < HVar1) {
    HVar1 = (**(code **)(*local_res18 + 0x18))(local_res18,0);
    if (-1 < HVar1) {
      local_res20 = (longlong *)0x0;
      iVar2 = (**(code **)*local_res18)
                        (local_res18,&_GUID_00f2b1f8_c485_4db4_b064_d4cc684d8163,&local_res20);
      if (-1 < iVar2) {
        (**(code **)(*local_res20 + 0x18))
                  (local_res20,*(undefined4 *)((longlong)&self->field_0x80 + 4));
      }
      local_28 = 0;
      HVar1 = (**(code **)(*local_res18 + 0x30))(local_res18,param_1,&local_28);
      if ((HVar1 == 0) && (local_28 == 1)) {
        (**(code **)(*local_res18 + 0x38))();
        pCVar4 = Base__String__GetBaseStringManager();
        ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
                  ((CSimpleStringT__unsigned_short_0 *)&local_20,(IAtlStringMgr *)pCVar4);
        lVar3 = AcquisitionHelpers__LoadBaseString(0x83,(String *)&local_20);
        if (-1 < lVar3) {
          AcquisitionHelpers__CenteredMessageBox(param_1,local_20,(ushort *)self->field_0x58,0x40);
        }
        ATL__CStringData__Release((CStringData *)(local_20 + -0xc));
      }
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)&local_res20);
    }
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_res18);
  return HVar1;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__EndDelete
// Address: 180011190   Size: 35 bytes
// Mangled: ?EndDelete@DefaultPhotoAcquireProgressCB@@UEAAJJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl DefaultPhotoAcquireProgressCB__EndDelete(long) __ptr64 */

long __thiscall
DefaultPhotoAcquireProgressCB__EndDelete(DefaultPhotoAcquireProgressCB *self,long param_1)

{
  if ((longlong *)self->field_0x28 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x28 + 0x88))();
  }
  return 0;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__EndEnumeration
// Address: 1800111c0   Size: 58 bytes
// Mangled: ?EndEnumeration@DefaultPhotoAcquireProgressCB@@UEAAJJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl DefaultPhotoAcquireProgressCB__EndEnumeration(long) __ptr64 */

long __thiscall
DefaultPhotoAcquireProgressCB__EndEnumeration(DefaultPhotoAcquireProgressCB *self,long param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((longlong *)self->field_0x28 != (longlong *)0x0) {
    iVar1 = (**(code **)(*(longlong *)self->field_0x28 + 0x30))();
    iVar2 = 0;
    if (iVar1 != -0x7fffbfff) {
      iVar2 = iVar1;
    }
  }
  *(undefined4 *)&self->field_0x40 = 0;
  return iVar2;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__EndItemDelete
// Address: 180011210   Size: 48 bytes
// Mangled: ?EndItemDelete@DefaultPhotoAcquireProgressCB@@UEAAJIPEAUIPhotoAcquireItem@@J@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl DefaultPhotoAcquireProgressCB__EndItemDelete(unsigned int,struct
   IPhotoAcquireItem * __ptr64,long) __ptr64 */

long __thiscall
DefaultPhotoAcquireProgressCB__EndItemDelete
          (DefaultPhotoAcquireProgressCB *self,uint param_1,IPhotoAcquireItem *param_2,long param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((longlong *)self->field_0x28 != (longlong *)0x0) {
    iVar1 = (**(code **)(*(longlong *)self->field_0x28 + 0x80))();
    iVar2 = 0;
    if (iVar1 != -0x7fffbfff) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__EndItemTransfer
// Address: 180011250   Size: 45 bytes
// Mangled: ?EndItemTransfer@DefaultPhotoAcquireProgressCB@@UEAAJIPEAUIPhotoAcquireItem@@J@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl DefaultPhotoAcquireProgressCB__EndItemTransfer(unsigned int,struct
   IPhotoAcquireItem * __ptr64,long) __ptr64 */

long __thiscall
DefaultPhotoAcquireProgressCB__EndItemTransfer
          (DefaultPhotoAcquireProgressCB *self,uint param_1,IPhotoAcquireItem *param_2,long param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((longlong *)self->field_0x28 != (longlong *)0x0) {
    iVar1 = (**(code **)(*(longlong *)self->field_0x28 + 0x58))();
    iVar2 = 0;
    if (iVar1 != -0x7fffbfff) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__EndSession
// Address: 180011290   Size: 35 bytes
// Mangled: ?EndSession@DefaultPhotoAcquireProgressCB@@UEAAJJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl DefaultPhotoAcquireProgressCB__EndSession(long) __ptr64 */

long __thiscall
DefaultPhotoAcquireProgressCB__EndSession(DefaultPhotoAcquireProgressCB *self,long param_1)

{
  if ((longlong *)self->field_0x28 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x28 + 0x90))();
  }
  return 0;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__EndTransfer
// Address: 1800112c0   Size: 32 bytes
// Mangled: ?EndTransfer@DefaultPhotoAcquireProgressCB@@UEAAJJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl DefaultPhotoAcquireProgressCB__EndTransfer(long) __ptr64 */

long __thiscall
DefaultPhotoAcquireProgressCB__EndTransfer(DefaultPhotoAcquireProgressCB *self,long param_1)

{
  if ((longlong *)self->field_0x28 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x28 + 0x60))();
  }
  return 0;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__ErrorAdvise
// Address: 1800112f0   Size: 275 bytes
// Mangled: ?ErrorAdvise@DefaultPhotoAcquireProgressCB@@UEAAJJPEBGW4tagERROR_ADVISE_MESSAGE_TYPE@@PEAW4tagERROR_ADVISE_RESULT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl DefaultPhotoAcquireProgressCB__ErrorAdvise(long,unsigned short const
   * __ptr64,enum tagERROR_ADVISE_MESSAGE_TYPE,enum tagERROR_ADVISE_RESULT * __ptr64) __ptr64 */

long __thiscall
DefaultPhotoAcquireProgressCB__ErrorAdvise
          (DefaultPhotoAcquireProgressCB *self,long param_1,ushort *param_2,
          tagERROR_ADVISE_MESSAGE_TYPE param_3,tagERROR_ADVISE_RESULT *param_4)

{
  longlong *plVar1;
  tagERROR_ADVISE_RESULT *ptVar2;
  int iVar3;
  uint uVar4;
  undefined4 in_register_00000014;
  ushort *puVar5;
  undefined4 in_register_0000008c;
  tagERROR_ADVISE_RESULT local_res20 [2];
  
  ptVar2 = param_4;
  *param_4 = 6;
  if ((param_3 == 0) && (*(char *)&self->field_0x88 != '\0')) {
    *param_4 = 3;
    return 0;
  }
  plVar1 = (longlong *)self->field_0x28;
  if (plVar1 != (longlong *)0x0) {
    local_res20[0] = 0;
    iVar3 = (**(code **)(*plVar1 + 0xa0))
                      (plVar1,CONCAT44(in_register_00000014,param_1),param_2,
                       CONCAT44(in_register_0000008c,param_3),local_res20);
    if (-1 < iVar3) {
      *ptVar2 = local_res20[0];
      goto LAB_1800113d9;
    }
    if (iVar3 != -0x7fffbfff) {
      return iVar3;
    }
  }
  GhidraSub((void *)&(param_4), 0, 4) = 0;
  (**(code **)(*(longlong *)self->pad_0x0 + 0x18))(self,&param_4);
  puVar5 = (ushort *)self->field_0x60;
  if (param_3 == 0) {
    local_res20[0] = 0;
    iVar3 = PhotoAcquireMessageBoxDialog_DoModal
                      ((HWND__ *)self->field_0x38,param_2,puVar5,local_res20);
    if (iVar3 < 0) {
      return iVar3;
    }
  }
  else {
    uVar4 = AcquisitionHelpers__MessageBoxFlagsFromErrorAdviseMessageType(param_3);
    iVar3 = AcquisitionHelpers__CenteredMessageBox((HWND__ *)self->field_0x38,param_2,puVar5,uVar4);
    local_res20[0] = AcquisitionHelpers__ErrorAdviseResultFromMessageBoxResult(iVar3);
    iVar3 = 0;
  }
  *ptVar2 = local_res20[0];
LAB_1800113d9:
  if (*ptVar2 == 4) {
    *ptVar2 = 3;
    *(undefined1 *)&self->field_0x88 = 1;
  }
  return iVar3;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__FoundItem
// Address: 180011410   Size: 45 bytes
// Mangled: ?FoundItem@DefaultPhotoAcquireProgressCB@@UEAAJPEAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl DefaultPhotoAcquireProgressCB__FoundItem(struct IPhotoAcquireItem *
   __ptr64) __ptr64 */

long __thiscall
DefaultPhotoAcquireProgressCB__FoundItem
          (DefaultPhotoAcquireProgressCB *self,IPhotoAcquireItem *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((longlong *)self->field_0x28 != (longlong *)0x0) {
    iVar1 = (**(code **)(*(longlong *)self->field_0x28 + 0x28))();
    iVar2 = 0;
    if (iVar1 != -0x7fffbfff) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__GetDeleteAfterAcquire
// Address: 180011450   Size: 95 bytes
// Mangled: ?GetDeleteAfterAcquire@DefaultPhotoAcquireProgressCB@@UEAAJPEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl DefaultPhotoAcquireProgressCB__GetDeleteAfterAcquire(int * __ptr64)
   __ptr64 */

long __thiscall
DefaultPhotoAcquireProgressCB__GetDeleteAfterAcquire
          (DefaultPhotoAcquireProgressCB *self,int *param_1)

{
  longlong *plVar1;
  int iVar2;
  uint local_res8 [2];
  
  *param_1 = 0;
  iVar2 = 0;
  if (*(char *)&self->field_0x50 != '\0') {
    local_res8[0] = (uint)*(byte *)((longlong)&self->field_0x50 + 1);
    *param_1 = local_res8[0];
    plVar1 = (longlong *)self->field_0x28;
    if (plVar1 != (longlong *)0x0) {
      iVar2 = (**(code **)(*plVar1 + 0x98))(plVar1,local_res8);
      if (iVar2 < 0) {
        if (iVar2 == -0x7fffbfff) {
          iVar2 = 0;
        }
      }
      else {
        *param_1 = local_res8[0];
      }
    }
  }
  return iVar2;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__GetDirectoryAt
// Address: 1800114c0   Size: 40 bytes
// Mangled: ?GetDirectoryAt@DefaultPhotoAcquireProgressCB@@UEAAJIPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl DefaultPhotoAcquireProgressCB__GetDirectoryAt(unsigned int,unsigned
   short * __ptr64 * __ptr64) __ptr64 */

long __thiscall
DefaultPhotoAcquireProgressCB__GetDirectoryAt
          (DefaultPhotoAcquireProgressCB *self,uint param_1,ushort **param_2)

{
  long lVar1;
  String *pSVar2;
  
  *param_2 = (ushort *)0x0;
  pSVar2 = ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__operator_index
                     ((CAtlArray__Base_String_ATL_CElementTraits_Base_String *)
                      &self->field_0x68,(ulonglong)param_1);
  lVar1 = AcquisitionHelpers__SysAllocString(*(ushort **)pSVar2,param_2);
  return lVar1;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__GetDirectoryCount
// Address: 1800114f0   Size: 8 bytes
// Mangled: ?GetDirectoryCount@DefaultPhotoAcquireProgressCB@@UEAAJPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl DefaultPhotoAcquireProgressCB__GetDirectoryCount(unsigned int *
   __ptr64) __ptr64 */

long __thiscall
DefaultPhotoAcquireProgressCB__GetDirectoryCount(DefaultPhotoAcquireProgressCB *self,uint *param_1)

{
  *param_1 = *(uint *)&self->field_0x70;
  return 0;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__GetUserInput
// Address: 180011500   Size: 118 bytes
// Mangled: ?GetUserInput@DefaultPhotoAcquireProgressCB@@UEAAJAEBU_GUID@@PEAUIUnknown@@PEAUtagPROPVARIANT@@PEBU4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl DefaultPhotoAcquireProgressCB__GetUserInput(struct _GUID const &
   __ptr64,struct IUnknown * __ptr64,struct tagPROPVARIANT * __ptr64,struct tagPROPVARIANT const *
   __ptr64) __ptr64 */

long __thiscall
DefaultPhotoAcquireProgressCB__GetUserInput
          (DefaultPhotoAcquireProgressCB *self,_GUID *param_1,IUnknown *param_2,
          tagPROPVARIANT *param_3,tagPROPVARIANT *param_4)

{
  int iVar1;
  
  *(undefined8 *)param_3 = 0;
  *(undefined8 *)(param_3 + 8) = 0;
  *(undefined8 *)(param_3 + 0x10) = 0;
  if ((longlong *)self->field_0x28 == (longlong *)0x0) {
    iVar1 = -0x7fffbfff;
  }
  else {
    iVar1 = (**(code **)(*(longlong *)self->field_0x28 + 0xa8))();
    if (iVar1 != -0x7fffbfff) {
      return iVar1;
    }
  }
  if ((param_4 != (tagPROPVARIANT *)0x0) && (iVar1 = PropVariantCopy(param_3,param_4), -1 < iVar1))
  {
    iVar1 = 1;
  }
  return iVar1;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__HideLookingIn
// Address: 180011580   Size: 96 bytes
// Mangled: ?HideLookingIn@DefaultPhotoAcquireProgressCB@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl DefaultPhotoAcquireProgressCB__HideLookingIn(void) __ptr64 */

long __thiscall DefaultPhotoAcquireProgressCB__HideLookingIn(DefaultPhotoAcquireProgressCB *self)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  longlong *local_res8 [4];
  
  iVar2 = 0;
  puVar1 = (undefined8 *)self->field_0x10;
  if (puVar1 != (undefined8 *)0x0) {
    local_res8[0] = (longlong *)0x0;
    iVar2 = (**(code **)*puVar1)(puVar1,&_GUID_38bed4f3_cf2e_4adf_977f_74b72a61db87,local_res8);
    if (-1 < iVar2) {
      iVar3 = (**(code **)(*local_res8[0] + 0x28))();
      iVar2 = 0;
      if (iVar3 != -0x7fffbfff) {
        iVar2 = iVar3;
      }
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)local_res8);
  }
  return iVar2;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__Initialize
// Address: 1800115e8   Size: 202 bytes
// Mangled: ?Initialize@DefaultPhotoAcquireProgressCB@@QEAAJPEAUIPhotoAcquireProgressCB@@PEAUIPhotoAcquireSource@@PEAUHWND__@@PEAUIPhotoProgressDialogCancelCB@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl DefaultPhotoAcquireProgressCB__Initialize(struct IPhotoAcquireProgressCB *
   __ptr64,struct IPhotoAcquireSource * __ptr64,struct HWND__ * __ptr64,struct
   IPhotoProgressDialogCancelCB * __ptr64) __ptr64 */

long __thiscall
DefaultPhotoAcquireProgressCB__Initialize
          (DefaultPhotoAcquireProgressCB *self,IPhotoAcquireProgressCB *param_1,
          IPhotoAcquireSource *param_2,HWND__ *param_3,IPhotoProgressDialogCancelCB *param_4)

{
  undefined4 *puVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  longlong *local_res8;
  
  if ((IPhotoAcquireProgressCB *)self->field_0x28 != param_1) {
    ATL__AtlComPtrAssign((IUnknown **)&self->field_0x28,(IUnknown *)param_1);
  }
  self->field_0x38 = param_3;
  if ((IPhotoAcquireSource *)self->field_0x30 != param_2) {
    ATL__AtlComPtrAssign((IUnknown **)&self->field_0x30,(IUnknown *)param_2);
  }
  lVar3 = AcquisitionHelpers__LoadBaseString(0x6a,(String *)&self->field_0x60);
  if (-1 < lVar3) {
    puVar1 = (undefined4 *)((longlong)&self->field_0x88 + 4);
    *puVar1 = 0;
    local_res8 = (longlong *)0x0;
    iVar4 = (*(code *)**(undefined8 **)param_2)
                      (param_2,&_GUID_06de5481_cf1a_a347_d9a6_1bd18333c087,&local_res8);
    if (-1 < iVar4) {
      (**(code **)(*local_res8 + 0x58))(local_res8,puVar1);
    }
    bVar2 = AcquisitionHelpers__IsTransferFlagSet(param_2,0x20);
    *(bool *)((longlong)&self->field_0x50 + 1) = bVar2;
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_res8);
  }
  return lVar3;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__QueryCancel
// Address: 1800116c0   Size: 16 bytes
// Mangled: ?QueryCancel@DefaultPhotoAcquireProgressCB@@UEAAJPEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl DefaultPhotoAcquireProgressCB__QueryCancel(int * __ptr64) __ptr64 */

long __thiscall
DefaultPhotoAcquireProgressCB__QueryCancel(DefaultPhotoAcquireProgressCB *self,int *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(self[-1].field_0x80 + 0x18))();
  return lVar1;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__SetCurrentFolder
// Address: 1800117e0   Size: 111 bytes
// Mangled: ?SetCurrentFolder@DefaultPhotoAcquireProgressCB@@UEAAJPEBG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl DefaultPhotoAcquireProgressCB__SetCurrentFolder(unsigned short const
   * __ptr64) __ptr64 */

long __thiscall
DefaultPhotoAcquireProgressCB__SetCurrentFolder(DefaultPhotoAcquireProgressCB *self,ushort *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  longlong *local_res8;
  
  iVar2 = 0;
  puVar1 = (undefined8 *)self->field_0x10;
  if (puVar1 != (undefined8 *)0x0) {
    local_res8 = (longlong *)0x0;
    iVar2 = (**(code **)*puVar1)(puVar1,&_GUID_38bed4f3_cf2e_4adf_977f_74b72a61db87,&local_res8);
    if (-1 < iVar2) {
      iVar3 = (**(code **)(*local_res8 + 0x20))(local_res8,param_1);
      iVar2 = 0;
      if (iVar3 != -0x7fffbfff) {
        iVar2 = iVar3;
      }
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_res8);
  }
  return iVar2;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__StartDelete
// Address: 180011860   Size: 87 bytes
// Mangled: ?StartDelete@DefaultPhotoAcquireProgressCB@@UEAAJPEAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl DefaultPhotoAcquireProgressCB__StartDelete(struct
   IPhotoAcquireSource * __ptr64) __ptr64 */

long __thiscall
DefaultPhotoAcquireProgressCB__StartDelete
          (DefaultPhotoAcquireProgressCB *self,IPhotoAcquireSource *param_1)

{
  longlong *plVar1;
  long lVar2;
  int iVar3;
  
  lVar2 = AcquisitionHelpers__LoadBaseString(0x71,(String *)&self->field_0x60);
  if ((-1 < lVar2) && (plVar1 = (longlong *)self->field_0x28, plVar1 != (longlong *)0x0)) {
    iVar3 = (**(code **)(*plVar1 + 0x68))(plVar1,param_1);
    lVar2 = 0;
    if (iVar3 != -0x7fffbfff) {
      lVar2 = iVar3;
    }
  }
  return lVar2;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__StartEnumeration
// Address: 1800118c0   Size: 45 bytes
// Mangled: ?StartEnumeration@DefaultPhotoAcquireProgressCB@@UEAAJPEAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl DefaultPhotoAcquireProgressCB__StartEnumeration(struct
   IPhotoAcquireSource * __ptr64) __ptr64 */

long __thiscall
DefaultPhotoAcquireProgressCB__StartEnumeration
          (DefaultPhotoAcquireProgressCB *self,IPhotoAcquireSource *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((longlong *)self->field_0x28 != (longlong *)0x0) {
    iVar1 = (**(code **)(*(longlong *)self->field_0x28 + 0x20))();
    iVar2 = 0;
    if (iVar1 != -0x7fffbfff) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__StartItemDelete
// Address: 180011900   Size: 45 bytes
// Mangled: ?StartItemDelete@DefaultPhotoAcquireProgressCB@@UEAAJIPEAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl DefaultPhotoAcquireProgressCB__StartItemDelete(unsigned int,struct
   IPhotoAcquireItem * __ptr64) __ptr64 */

long __thiscall
DefaultPhotoAcquireProgressCB__StartItemDelete
          (DefaultPhotoAcquireProgressCB *self,uint param_1,IPhotoAcquireItem *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((longlong *)self->field_0x28 != (longlong *)0x0) {
    iVar1 = (**(code **)(*(longlong *)self->field_0x28 + 0x70))();
    iVar2 = 0;
    if (iVar1 != -0x7fffbfff) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__StartItemTransfer
// Address: 180011940   Size: 45 bytes
// Mangled: ?StartItemTransfer@DefaultPhotoAcquireProgressCB@@UEAAJIPEAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl DefaultPhotoAcquireProgressCB__StartItemTransfer(unsigned int,struct
   IPhotoAcquireItem * __ptr64) __ptr64 */

long __thiscall
DefaultPhotoAcquireProgressCB__StartItemTransfer
          (DefaultPhotoAcquireProgressCB *self,uint param_1,IPhotoAcquireItem *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((longlong *)self->field_0x28 != (longlong *)0x0) {
    iVar1 = (**(code **)(*(longlong *)self->field_0x28 + 0x40))();
    iVar2 = 0;
    if (iVar1 != -0x7fffbfff) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__StartTransfer
// Address: 180011980   Size: 82 bytes
// Mangled: ?StartTransfer@DefaultPhotoAcquireProgressCB@@UEAAJPEAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl DefaultPhotoAcquireProgressCB__StartTransfer(struct
   IPhotoAcquireSource * __ptr64) __ptr64 */

long __thiscall
DefaultPhotoAcquireProgressCB__StartTransfer
          (DefaultPhotoAcquireProgressCB *self,IPhotoAcquireSource *param_1)

{
  longlong *plVar1;
  long lVar2;
  int iVar3;
  
  lVar2 = CanSomeItemsBeDeleted(self,param_1,(bool *)&self->field_0x50);
  if ((-1 < lVar2) && (plVar1 = (longlong *)self->field_0x28, plVar1 != (longlong *)0x0)) {
    iVar3 = (**(code **)(*plVar1 + 0x38))(plVar1,param_1);
    lVar2 = 0;
    if (iVar3 != -0x7fffbfff) {
      lVar2 = iVar3;
    }
  }
  return lVar2;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__UpdateDeletePercent
// Address: 1800119e0   Size: 45 bytes
// Mangled: ?UpdateDeletePercent@DefaultPhotoAcquireProgressCB@@UEAAJI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl DefaultPhotoAcquireProgressCB__UpdateDeletePercent(unsigned int)
   __ptr64 */

long __thiscall
DefaultPhotoAcquireProgressCB__UpdateDeletePercent(DefaultPhotoAcquireProgressCB *self,uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((longlong *)self->field_0x28 != (longlong *)0x0) {
    iVar1 = (**(code **)(*(longlong *)self->field_0x28 + 0x78))();
    iVar2 = 0;
    if (iVar1 != -0x7fffbfff) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__UpdateEnumerationPercent
// Address: 180011a20   Size: 109 bytes
// Mangled: ?UpdateEnumerationPercent@DefaultPhotoAcquireProgressCB@@UEAAJI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl DefaultPhotoAcquireProgressCB__UpdateEnumerationPercent(unsigned
   int) __ptr64 */

long __thiscall
DefaultPhotoAcquireProgressCB__UpdateEnumerationPercent
          (DefaultPhotoAcquireProgressCB *self,uint param_1)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  longlong *local_res8;
  
  iVar2 = 0;
  puVar1 = (undefined8 *)self->field_0x10;
  if (puVar1 != (undefined8 *)0x0) {
    local_res8 = (longlong *)0x0;
    iVar2 = (**(code **)*puVar1)(puVar1,&_GUID_38bed4f3_cf2e_4adf_977f_74b72a61db87,&local_res8);
    if (-1 < iVar2) {
      iVar3 = (**(code **)(*local_res8 + 0x18))(local_res8,param_1);
      iVar2 = 0;
      if (iVar3 != -0x7fffbfff) {
        iVar2 = iVar3;
      }
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_res8);
  }
  return iVar2;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__UpdateTransferPercent
// Address: 180011aa0   Size: 45 bytes
// Mangled: ?UpdateTransferPercent@DefaultPhotoAcquireProgressCB@@UEAAJHI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl DefaultPhotoAcquireProgressCB__UpdateTransferPercent(int,unsigned
   int) __ptr64 */

long __thiscall
DefaultPhotoAcquireProgressCB__UpdateTransferPercent
          (DefaultPhotoAcquireProgressCB *self,int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((longlong *)self->field_0x28 != (longlong *)0x0) {
    iVar1 = (**(code **)(*(longlong *)self->field_0x28 + 0x50))();
    iVar2 = 0;
    if (iVar1 != -0x7fffbfff) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}

