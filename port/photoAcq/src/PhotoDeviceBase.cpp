// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoDeviceBase
#include "../compat.h"

// ==========================================================================
// PhotoDeviceBase
// Address: 1001fc08   Size: 66 bytes
// Mangled: ??0PhotoDeviceBase@@QAE@PBGW4tagDEVICE_SELECTION_DEVICE_TYPE@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: __thiscall PhotoDeviceBase_PhotoDeviceBase(unsigned short const *,enum__tagDEVICE_SELECTION_DEVICE_TYPE) */

PhotoDeviceBase * __thiscall
PhotoDeviceBase_PhotoDeviceBase
          (PhotoDeviceBase *self,ushort *param_1,tagDEVICE_SELECTION_DEVICE_TYPE param_2)

{
  *(undefined4 *)&self->field_0x4 = 0;
  self->vftable = (PhotoDeviceBase_vtbl *)&_vftable_;
  Base_String_String((String *)&self->field_0x8,param_1);
  *(tagDEVICE_SELECTION_DEVICE_TYPE *)((int)&self->field_0x8 + 4) = param_2;
  Base_String_String((String *)&self->field_0x10);
  return self;
}

// ==========================================================================
// ShowProperties
// Address: 1001fc50   Size: 170 bytes
// Mangled: ?ShowProperties@PhotoDeviceBase@@UAEXPAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual void __thiscall PhotoDeviceBase_ShowProperties(struct HWND__ *) */

void __thiscall PhotoDeviceBase_ShowProperties(PhotoDeviceBase *self,HWND__ *param_1)

{
  code *pcVar1;
  HWND__ *pHVar2;
  CSimpleStringT_unsigned_short_0 *pCVar3;
  HWND__ *pHVar4;
  ItemData *pIVar5;
  uint in_stack_ffffffd4;
  HWND__ *local_1c;
  HWND__ *local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_8 = 0x1001fc5c;
  Base_String_String((String *)local_18);
  local_8 = 1;
  pcVar1 = self->vftable->__o__purecall_0x14;
  pIVar5 = (ItemData *)&local_1c;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar5,in_stack_ffffffd4);
  pCVar3 = (CSimpleStringT_unsigned_short_0 *)(*pcVar1)();
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  ATL__CSimpleStringT_unsigned_short_0__operator_assign((CSimpleStringT_unsigned_short_0 *)local_18,pCVar3);
  ATL_CStringData_Release((CStringData *)(local_1c + -4));
  local_8 = 0;
  pHVar4 = local_18[0];
  if (local_18[0][-3].unused == 0) {
    local_1c = param_1;
    ATL_CWindow_GetWindowTextW((CWindow *)&local_1c,(CSimpleStringT_unsigned_short_0 *)local_18);
    pHVar4 = local_18[0];
  }
  Base_String_String((String *)&local_1c);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),4);
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)&local_1c,0x6d);
  pHVar2 = local_1c;
  AcquisitionHelpers_CenteredMessageBox(pHVar4,(ushort *)0x40,(ushort *)pIVar5,in_stack_ffffffd4);
  ATL_CStringData_Release((CStringData *)(pHVar2 + -4));
  ATL_CStringData_Release((CStringData *)(pHVar4 + -4));
  return;
}

// ==========================================================================
// MatchesPnpId
// Address: 1001fd10   Size: 5 bytes
// Mangled: ?MatchesPnpId@PhotoDeviceBase@@UBE_NPBG@Z
// ==========================================================================
/* public: virtual bool __thiscall PhotoDeviceBase_MatchesPnpId(unsigned short const *)const  */

bool __thiscall PhotoDeviceBase_MatchesPnpId(PhotoDeviceBase *self,ushort *param_1)

{
  return false;
}

// ==========================================================================
// PropertiesRequireElevation
// Address: 1001fd20   Size: 3 bytes
// Mangled: ?PropertiesRequireElevation@PhotoDeviceBase@@UBE_NXZ
// ==========================================================================
/* public: virtual bool __thiscall PhotoDeviceBase_PropertiesRequireElevation(void)const  */

bool __thiscall PhotoDeviceBase_PropertiesRequireElevation(PhotoDeviceBase *self)

{
  return false;
}

// ==========================================================================
// GetDefaultIcon
// Address: 1001fd30   Size: 32 bytes
// Mangled: ?GetDefaultIcon@PhotoDeviceBase@@UAEPAUHICON__@@II@Z
// ==========================================================================
/* public: virtual struct HICON__ * __thiscall PhotoDeviceBase_GetDefaultIcon(unsigned int,unsigned__int) */

HICON__ * __thiscall__PhotoDeviceBase_GetDefaultIcon(PhotoDeviceBase *self,uint param_1,uint param_2)

{
  HICON__ *pHVar1;
  
  pHVar1 = LoadImageW((HINSTANCE)&IMAGE_DOS_HEADER_10000000,(LPCWSTR)0x3,1,param_1,param_2,0);
  return pHVar1;
}

// ==========================================================================
// AddDevice
// Address: 1001fd56   Size: 45 bytes
// Mangled: ?AddDevice@PhotoDeviceBase@@IAEXPAUIDeviceEnumCallback@@@Z
// ==========================================================================
/* protected: void __thiscall PhotoDeviceBase_AddDevice(struct IDeviceEnumCallback *) */

void __thiscall PhotoDeviceBase_AddDevice(PhotoDeviceBase *self,IDeviceEnumCallback *param_1)

{
  code *pcVar1;
  
  if (param_1 == (IDeviceEnumCallback *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  pcVar1 = (code *)**(undefined4 **)param_1;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,(uint)self);
  (*pcVar1)();
  return;
}

// ==========================================================================
// PhotoDeviceBase__dtor_PhotoDeviceBase
// Address: 1001fd89   Size: 41 bytes
// Mangled: ??1PhotoDeviceBase@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall PhotoDeviceBase__dtor_PhotoDeviceBase(void) */

void __thiscall PhotoDeviceBase__dtor_PhotoDeviceBase(PhotoDeviceBase *self)

{
  self->vftable = (PhotoDeviceBase_vtbl *)&_vftable_;
  ATL_CStringData_Release((CStringData *)(*(int *)&self->field_0x10 + -0x10));
  ATL_CStringData_Release((CStringData *)(*(int *)&self->field_0x8 + -0x10));
  self->vftable = (PhotoDeviceBase_vtbl *)&_vftable_;
  return;
}

// ==========================================================================
// PhotoDeviceBase__GhidraQ_vector_deleting_destructor
// Address: 1001fdc0   Size: 36 bytes
// Mangled: ??_EPhotoDeviceBase@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall PhotoDeviceBase__GhidraQ_vector_deleting_destructor(unsigned int)
    */

void * __thiscall PhotoDeviceBase___vector_deleting_destructor_(PhotoDeviceBase *self,uint param_1)

{
  dtor_PhotoDeviceBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x14);
  }
  return self;
}

