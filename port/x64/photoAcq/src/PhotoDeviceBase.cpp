// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoDeviceBase
#include "../types.h"

// ==========================================================================
// PhotoDeviceBase__PhotoDeviceBase
// Address: 180011c70   Size: 87 bytes
// Mangled: ??0PhotoDeviceBase@@QEAA@PEBGW4tagDEVICE_SELECTION_DEVICE_TYPE@@@Z
// ==========================================================================
/* public: __cdecl PhotoDeviceBase__PhotoDeviceBase(unsigned short const * __ptr64,enum
   tagDEVICE_SELECTION_DEVICE_TYPE) __ptr64 */

PhotoDeviceBase * __thiscall
PhotoDeviceBase__PhotoDeviceBase
          (PhotoDeviceBase *self,ushort *param_1,tagDEVICE_SELECTION_DEVICE_TYPE param_2)

{
  CAtlStringMgr *pCVar1;
  
  *(undefined4 *)&self->field_0x8 = 0;
  self->vftable = (PhotoDeviceBase_vtbl *)&_vftable_;
  Base__String__String((String *)&self->field_0x10,param_1);
  *(tagDEVICE_SELECTION_DEVICE_TYPE *)&self->field_0x18 = param_2;
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x20,(IAtlStringMgr *)pCVar1);
  return self;
}

// ==========================================================================
// PhotoDeviceBase__dtor_PhotoDeviceBase
// Address: 18001237c   Size: 61 bytes
// Mangled: ??1PhotoDeviceBase@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl PhotoDeviceBase__dtor_PhotoDeviceBase(void) __ptr64 */

void __thiscall PhotoDeviceBase__dtor_PhotoDeviceBase(PhotoDeviceBase *self)

{
  self->vftable = (PhotoDeviceBase_vtbl *)&_vftable_;
  ATL__CStringData__Release((CStringData *)(self->field_0x20 + -0x18));
  ATL__CStringData__Release((CStringData *)(self->field_0x10 + -0x18));
  self->vftable = (PhotoDeviceBase_vtbl *)&PicList__Colors___vftable_;
  return;
}

// ==========================================================================
// PhotoDeviceBase__GhidraQ_vector_deleting_destructor
// Address: 180012730   Size: 52 bytes
// Mangled: ??_EPhotoDeviceBase@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl PhotoDeviceBase::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall PhotoDeviceBase___vector_deleting_destructor_(PhotoDeviceBase *self,uint param_1)

{
  PhotoDeviceBase__dtor_PhotoDeviceBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x28);
  }
  return self;
}

// ==========================================================================
// PhotoDeviceBase__AddDevice
// Address: 180012ca8   Size: 45 bytes
// Mangled: ?AddDevice@PhotoDeviceBase@@IEAAXPEAUIDeviceEnumCallback@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl PhotoDeviceBase__AddDevice(struct IDeviceEnumCallback * __ptr64) __ptr64
    */

void __thiscall PhotoDeviceBase__AddDevice(PhotoDeviceBase *self,IDeviceEnumCallback *param_1)

{
  if (param_1 == (IDeviceEnumCallback *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  (*(code *)**(undefined8 **)param_1)(param_1,self);
  return;
}

// ==========================================================================
// PhotoDeviceBase__GetDefaultIcon
// Address: 180014b00   Size: 50 bytes
// Mangled: ?GetDefaultIcon@PhotoDeviceBase@@UEAAPEAUHICON__@@II@Z
// ==========================================================================
/* public: virtual struct HICON__ * __ptr64 __cdecl PhotoDeviceBase__GetDefaultIcon(unsigned
   int,unsigned int) __ptr64 */

HICON__ * __thiscall
PhotoDeviceBase__GetDefaultIcon(PhotoDeviceBase *self,uint param_1,uint param_2)

{
  HICON__ *pHVar1;
  
  pHVar1 = LoadImageW((HINSTANCE)&IMAGE_DOS_HEADER_180000000,(LPCWSTR)&DAT_00000003,1,param_1,
                      param_2,0);
  return pHVar1;
}

// ==========================================================================
// PhotoDeviceBase__ShowProperties
// Address: 180023a50   Size: 205 bytes
// Mangled: ?ShowProperties@PhotoDeviceBase@@UEAAXPEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl PhotoDeviceBase__ShowProperties(struct HWND__ * __ptr64) __ptr64 */

void __thiscall PhotoDeviceBase__ShowProperties(PhotoDeviceBase *self,HWND__ *param_1)

{
  CAtlStringMgr *pCVar1;
  CSimpleStringT__unsigned_short_0 *pCVar2;
  undefined8 *puVar3;
  ushort *puVar4;
  ushort *local_res8;
  HWND__ *local_res10;
  HWND__ *local_res18;
  
  local_res10 = param_1;
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_res8,(IAtlStringMgr *)pCVar1);
  pCVar2 = (CSimpleStringT__unsigned_short_0 *)
           (*(*(code **)((char *)(self->vftable) + 40)))(self,&local_res18);
  ATL__CSimpleStringT__unsigned_short_0__operator_assign
            ((CSimpleStringT__unsigned_short_0 *)&local_res8,pCVar2);
  ATL__CStringData__Release((CStringData *)(local_res18 + -6));
  puVar4 = local_res8;
  if (*(int *)(local_res8 + -8) == 0) {
    local_res18 = param_1;
    ATL__CWindow__GetWindowTextW
              ((CWindow *)&local_res18,(CSimpleStringT__unsigned_short_0 *)&local_res8);
    puVar4 = local_res8;
  }
  puVar3 = (undefined8 *)Base__ResourceString__ResourceString((ResourceString *)&local_res18,0x6d);
  AcquisitionHelpers__CenteredMessageBox(param_1,(ushort *)*puVar3,puVar4,0x40);
  ATL__CStringData__Release((CStringData *)(local_res18 + -6));
  ATL__CStringData__Release((CStringData *)(puVar4 + -0xc));
  return;
}

