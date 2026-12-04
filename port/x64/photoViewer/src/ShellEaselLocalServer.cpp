// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellEaselLocalServer
#include "../types.h"

// ==========================================================================
// ShellEaselLocalServer__dtor_ShellEaselLocalServer
// Address: 180038bd4   Size: 49 bytes
// Mangled: ??1ShellEaselLocalServer@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ShellEaselLocalServer__dtor_ShellEaselLocalServer(void) __ptr64 */

void __thiscall ShellEaselLocalServer__dtor_ShellEaselLocalServer(ShellEaselLocalServer *self)

{
  if ((longlong *)self->field_0x50 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x50 + 0x10))((longlong *)self->field_0x50);
    self->field_0x50 = 0;
  }
  ATL__CComObjectRootEx__ATL_CComMultiThreadModel__dtor_CComObjectRootEx__ATL_CComMultiThreadModel
            ((CComObjectRootEx__ATL_CComMultiThreadModel *)&self->field_0x18);
  return;
}

// ==========================================================================
// ShellEaselLocalServer__UpdateRegistry
// Address: 18003c570   Size: 23 bytes
// Mangled: ?UpdateRegistry@ShellEaselLocalServer@@SAJH@Z
// ==========================================================================
/* public: static long __cdecl ShellEaselLocalServer__UpdateRegistry(int) */

long __cdecl ShellEaselLocalServer__UpdateRegistry(int param_1)

{
  long lVar1;
  
  lVar1 = ATL__CAtlModule__UpdateRegistryFromResourceS
                    ((CAtlModule *)&_Module,0xbc3,param_1,(_ATL_REGMAP_ENTRY *)0x0);
  return lVar1;
}

// ==========================================================================
// ShellEaselLocalServer__ShellEaselLocalServer
// Address: 18003caf8   Size: 139 bytes
// Mangled: ??0ShellEaselLocalServer@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ShellEaselLocalServer__ShellEaselLocalServer(void) __ptr64 */

ShellEaselLocalServer * __thiscall
ShellEaselLocalServer__ShellEaselLocalServer(ShellEaselLocalServer *self)

{
  CComObject__class_ShellEaselDropTarget *pCVar1;
  long lVar2;
  CComObject__class_ShellEaselDropTarget *local_res8;
  
  *(undefined4 *)&self->field_0x18 = 0;
  local_res8 = (CComObject__class_ShellEaselDropTarget *)0x0;
  self->field_0x20 = 0;
  self->field_0x28 = 0;
  self->field_0x30 = 0;
  self->field_0x38 = 0;
  self->field_0x40 = 0;
  *(undefined1 *)&self->field_0x48 = 0;
  self->field_0x50 = 0;
  SetProcessDpiAwareness(2);
  lVar2 = ATL__CComObject__ShellEaselDropTarget__CreateInstance(&local_res8);
  pCVar1 = local_res8;
  if (-1 < lVar2) {
    if (local_res8 != (CComObject__class_ShellEaselDropTarget *)0x0) {
      (**(code **)(*(longlong *)local_res8 + 8))(local_res8);
    }
    if ((longlong *)self->field_0x50 != (longlong *)0x0) {
      (**(code **)(*(longlong *)self->field_0x50 + 0x10))((longlong *)self->field_0x50);
    }
    self->field_0x50 = pCVar1;
  }
  return self;
}

// ==========================================================================
// ShellEaselLocalServer__DragEnter
// Address: 18003cc50   Size: 53 bytes
// Mangled: ?DragEnter@ShellEaselLocalServer@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellEaselLocalServer__DragEnter(struct IDataObject *
   __ptr64,unsigned long,struct _POINTL,unsigned long * __ptr64) __ptr64 */

long __thiscall
ShellEaselLocalServer__DragEnter
          (ShellEaselLocalServer *self,IDataObject *param_1,ulong param_2,_POINTL param_3,
          ulong *param_4)

{
  longlong *plVar1;
  long lVar2;
  
  plVar1 = (longlong *)self->field_0x50;
  if (plVar1 == (longlong *)0x0) {
    lVar2 = -0x7fffbffb;
  }
  else {
    lVar2 = (**(code **)(*plVar1 + 0x18))(plVar1,param_1,param_2,param_3,param_4);
  }
  return lVar2;
}

// ==========================================================================
// ShellEaselLocalServer__DragLeave
// Address: 18003cc90   Size: 27 bytes
// Mangled: ?DragLeave@ShellEaselLocalServer@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellEaselLocalServer__DragLeave(void) __ptr64 */

long __thiscall ShellEaselLocalServer__DragLeave(ShellEaselLocalServer *self)

{
  long lVar1;
  
  if ((longlong *)self->field_0x50 == (longlong *)0x0) {
    return -0x7fffbffb;
  }
  lVar1 = (**(code **)(*(longlong *)self->field_0x50 + 0x28))((longlong *)self->field_0x50);
  return lVar1;
}

// ==========================================================================
// ShellEaselLocalServer__DragOver
// Address: 18003ccc0   Size: 37 bytes
// Mangled: ?DragOver@ShellEaselLocalServer@@UEAAJKU_POINTL@@PEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellEaselLocalServer__DragOver(unsigned long,struct
   _POINTL,unsigned long * __ptr64) __ptr64 */

long __thiscall
ShellEaselLocalServer__DragOver
          (ShellEaselLocalServer *self,ulong param_1,_POINTL param_2,ulong *param_3)

{
  long lVar1;
  
  if ((longlong *)self->field_0x50 == (longlong *)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)self->field_0x50 + 0x20))((longlong *)self->field_0x50,param_1,param_2,param_3);
  }
  return lVar1;
}

// ==========================================================================
// ShellEaselLocalServer__Drop
// Address: 18003ccf0   Size: 53 bytes
// Mangled: ?Drop@ShellEaselLocalServer@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellEaselLocalServer__Drop(struct IDataObject * __ptr64,unsigned
   long,struct _POINTL,unsigned long * __ptr64) __ptr64 */

long __thiscall
ShellEaselLocalServer__Drop
          (ShellEaselLocalServer *self,IDataObject *param_1,ulong param_2,_POINTL param_3,
          ulong *param_4)

{
  longlong *plVar1;
  long lVar2;
  
  plVar1 = (longlong *)self->field_0x50;
  if (plVar1 == (longlong *)0x0) {
    lVar2 = -0x7fffbffb;
  }
  else {
    lVar2 = (**(code **)(*plVar1 + 0x30))(plVar1,param_1,param_2,param_3,param_4);
  }
  return lVar2;
}

// ==========================================================================
// ShellEaselLocalServer__GetSite
// Address: 18003cd30   Size: 31 bytes
// Mangled: ?GetSite@ShellEaselLocalServer@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellEaselLocalServer__GetSite(struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ShellEaselLocalServer__GetSite(ShellEaselLocalServer *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  if (self->field_0x40 == 0) {
    return -0x7fffbffb;
  }
  lVar1 = (**(code **)(*(longlong *)(self->field_0x40 + 0x10) + 0x20))((void *)(self->field_0x40 + 0x10),param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ShellEaselLocalServer__Initialize
// Address: 18003cd60   Size: 31 bytes
// Mangled: ?Initialize@ShellEaselLocalServer@@UEAAJPEBGK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellEaselLocalServer__Initialize(unsigned short const *
   __ptr64,unsigned long) __ptr64 */

long __thiscall
ShellEaselLocalServer__Initialize(ShellEaselLocalServer *self,ushort *param_1,ulong param_2)

{
  long lVar1;
  
  if (self->field_0x48 == 0) {
    return -0x7fffbffb;
  }
  lVar1 = (**(code **)(*(longlong *)(self->field_0x48 + 8) + 0x18))((void *)(self->field_0x48 + 8),param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ShellEaselLocalServer__SetSite
// Address: 18003cd90   Size: 31 bytes
// Mangled: ?SetSite@ShellEaselLocalServer@@UEAAJPEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellEaselLocalServer__SetSite(struct IUnknown * __ptr64) __ptr64 */

long __thiscall ShellEaselLocalServer__SetSite(ShellEaselLocalServer *self,IUnknown *param_1)

{
  long lVar1;
  
  if (self->field_0x40 == 0) {
    return -0x7fffbffb;
  }
  lVar1 = (**(code **)(*(longlong *)(self->field_0x40 + 0x10) + 0x18))((void *)(self->field_0x40 + 0x10),param_1);
  return lVar1;
}

