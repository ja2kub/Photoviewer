// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/CAtlStringMgr
#include "../../types.h"

// ==========================================================================
// CAtlStringMgr__Gh_vector_deleting_destructor
// Address: 180002a50   Size: 43 bytes
// Mangled: ??_ECAtlStringMgr@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl CAtlStringMgr__Gh_vector_deleting_destructor(unsigned
   int) __ptr64 */

void * __thiscall CAtlStringMgr___vector_deleting_destructor_(CAtlStringMgr *self,uint param_1)

{
  self->vftable = (CAtlStringMgr_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x30);
  }
  return self;
}

// ==========================================================================
// CAtlStringMgr__Allocate
// Address: 180002a90   Size: 136 bytes
// Mangled: ?Allocate@CAtlStringMgr@ATL@@UEAAPEAUCStringData@2@HH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual struct CStringData * __ptr64 __cdecl CAtlStringMgr__Allocate(int,int)
   __ptr64 */

CStringData * __thiscall CAtlStringMgr__Allocate(CAtlStringMgr *self,int param_1,int param_2)

{
  CStringData *pCVar1;
  ulonglong uVar2;
  uint uVar3;
  
  if (((-1 < param_1) && (0 < 0x7fffffff - param_1)) &&
     (uVar3 = param_1 + 8U & 0xfffffff8, param_1 < (int)uVar3)) {
    if (uVar3 == 0) {
      uVar2 = 0;
    }
    else {
      if (0xffffffffffffffffU / (ulonglong)(longlong)(int)uVar3 < (ulonglong)(longlong)param_2) {
        return (CStringData *)0x0;
      }
      uVar2 = (longlong)(int)uVar3 * (longlong)param_2;
      if (0xffffffffffffffe7 < uVar2) {
        return (CStringData *)0x0;
      }
    }
    pCVar1 = (CStringData *)
             (*(code *)*(undefined8 *)self->field_0x8)((undefined8 *)self->field_0x8,uVar2 + 0x18)
    ;
    if (pCVar1 != (CStringData *)0x0) {
      *(undefined4 *)(pCVar1 + 8) = 0;
      *(uint *)(pCVar1 + 0xc) = uVar3 - 1;
      *(CAtlStringMgr **)pCVar1 = self;
      *(undefined4 *)(pCVar1 + 0x10) = 1;
      return pCVar1;
    }
  }
  return (CStringData *)0x0;
}

// ==========================================================================
// CAtlStringMgr__Clone
// Address: 180002b70   Size: 4 bytes
// Mangled: ?Clone@CAtlStringMgr@ATL@@UEAAPEAUIAtlStringMgr@2@XZ
// ==========================================================================
/* public: virtual struct IAtlStringMgr * __ptr64 __cdecl CAtlStringMgr__Clone(void)
   __ptr64 */

IAtlStringMgr * __thiscall CAtlStringMgr__Clone(CAtlStringMgr *self)

{
  return (IAtlStringMgr *)self;
}

// ==========================================================================
// CAtlStringMgr__Free
// Address: 180002b80   Size: 16 bytes
// Mangled: ?Free@CAtlStringMgr@ATL@@UEAAXPEAUCStringData@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl CAtlStringMgr__Free(struct CStringData * __ptr64) __ptr64
    */

void __thiscall CAtlStringMgr__Free(CAtlStringMgr *self,CStringData *param_1)

{
  (*(code *)(*(longlong *)self->field_0x8 + 8))();
  return;
}

// ==========================================================================
// CAtlStringMgr__GetNilString
// Address: 180002c00   Size: 9 bytes
// Mangled: ?GetNilString@CAtlStringMgr@ATL@@UEAAPEAUCStringData@2@XZ
// ==========================================================================
/* public: virtual struct CStringData * __ptr64 __cdecl CAtlStringMgr__GetNilString(void)
   __ptr64 */

CStringData * __thiscall CAtlStringMgr__GetNilString(CAtlStringMgr *self)

{
  LOCK();
  *(int *)&self->field_0x20 = *(int *)&self->field_0x20 + 1;
  UNLOCK();
  return (CStringData *)&self->field_0x10;
}

// ==========================================================================
// CAtlStringMgr__Reallocate
// Address: 180002cc0   Size: 107 bytes
// Mangled: ?Reallocate@CAtlStringMgr@ATL@@UEAAPEAUCStringData@2@PEAU32@HH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual struct CStringData * __ptr64 __cdecl CAtlStringMgr__Reallocate(struct
   CStringData * __ptr64,int,int) __ptr64 */

CStringData * __thiscall
CAtlStringMgr__Reallocate(CAtlStringMgr *self,CStringData *param_1,int param_2,int param_3)

{
  CStringData *pCVar1;
  uint uVar2;
  uint uVar3;
  
  if ((((param_2 < 0) || (0x7fffffff - param_2 < 1)) ||
      (uVar3 = param_2 + 8U & 0xfffffff8, (int)uVar3 <= param_2)) ||
     (((0xffffffff < (ulonglong)uVar3 * (ulonglong)(uint)param_3 ||
       (uVar2 = (uint)((ulonglong)uVar3 * (ulonglong)(uint)param_3), 0xffffffe7 < uVar2)) ||
      (pCVar1 = (CStringData *)
                (*(code *)(*(longlong *)self->field_0x8 + 0x10))
                          ((longlong *)self->field_0x8,param_1,uVar2 + 0x18),
      pCVar1 == (CStringData *)0x0)))) {
    return (CStringData *)0x0;
  }
  *(uint *)(pCVar1 + 0xc) = uVar3 - 1;
  return pCVar1;
}

