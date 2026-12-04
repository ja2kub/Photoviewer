// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlStringMgr
#include "../../types.h"

// ==========================================================================
// ATL__CAtlStringMgr__GhidraQ_vector_deleting_destructor
// Address: 180063e90   Size: 45 bytes
// Mangled: ??_ECAtlStringMgr@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CAtlStringMgr::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall ATL__CAtlStringMgr___vector_deleting_destructor_(CAtlStringMgr *self,uint param_1)

{
  self->vftable = (CAtlStringMgr_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    BasePrivate__Delete(self);
  }
  return self;
}

// ==========================================================================
// ATL__CAtlStringMgr__Allocate
// Address: 180063f10   Size: 135 bytes
// Mangled: ?Allocate@CAtlStringMgr@ATL@@UEAAPEAUCStringData@2@HH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual struct ATL__CStringData * __ptr64 __cdecl ATL__CAtlStringMgr__Allocate(int,int)
   __ptr64 */

CStringData * __thiscall ATL__CAtlStringMgr__Allocate(CAtlStringMgr *self,int param_1,int param_2)

{
  long lVar1;
  CStringData *pCVar2;
  uint uVar3;
  __uint64 local_res20;
  
  if ((((param_1 < 0) || (local_res20 = 0, 0x7fffffff - param_1 < 1)) ||
      (uVar3 = param_1 + 8U & 0xfffffff8, (int)uVar3 <= param_1)) ||
     (((lVar1 = AtlMultiply__unsigned_int64(&local_res20,(longlong)(int)uVar3,(longlong)param_2),
       lVar1 < 0 || (0xffffffffffffffe7 < local_res20)) ||
      (pCVar2 = (CStringData *)
                (*(code *)**(undefined8 **)self->field_0x8)
                          ((undefined8 *)self->field_0x8,local_res20 + 0x18),
      pCVar2 == (CStringData *)0x0)))) {
    return (CStringData *)0x0;
  }
  *(undefined4 *)(pCVar2->pad_0x0 + 8) = 0;
  *(uint *)(pCVar2->pad_0x0 + 0xc) = uVar3 - 1;
  *(CAtlStringMgr **)pCVar2->pad_0x0 = self;
  *(undefined4 *)&pCVar2->field_0x10 = 1;
  return pCVar2;
}

// ==========================================================================
// ATL__CAtlStringMgr__Clone
// Address: 180063fc0   Size: 4 bytes
// Mangled: ?Clone@CAtlStringMgr@ATL@@UEAAPEAUIAtlStringMgr@2@XZ
// ==========================================================================
/* public: virtual struct ATL__IAtlStringMgr * __ptr64 __cdecl ATL__CAtlStringMgr__Clone(void)
   __ptr64 */

IAtlStringMgr * __thiscall ATL__CAtlStringMgr__Clone(CAtlStringMgr *self)

{
  return (IAtlStringMgr *)self;
}

// ==========================================================================
// ATL__CAtlStringMgr__Free
// Address: 180063fd0   Size: 16 bytes
// Mangled: ?Free@CAtlStringMgr@ATL@@UEAAXPEAUCStringData@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ATL__CAtlStringMgr__Free(struct ATL__CStringData * __ptr64) __ptr64
    */

void __thiscall ATL__CAtlStringMgr__Free(CAtlStringMgr *self,CStringData *param_1)

{
  (**(code **)(*(longlong *)self->field_0x8 + 8))();
  return;
}

// ==========================================================================
// ATL__CAtlStringMgr__GetNilString
// Address: 180064020   Size: 9 bytes
// Mangled: ?GetNilString@CAtlStringMgr@ATL@@UEAAPEAUCStringData@2@XZ
// ==========================================================================
/* public: virtual struct ATL__CStringData * __ptr64 __cdecl ATL__CAtlStringMgr__GetNilString(void)
   __ptr64 */

CStringData * __thiscall ATL__CAtlStringMgr__GetNilString(CAtlStringMgr *self)

{
  LOCK();
  *(int *)&self->field_0x20 = *(int *)&self->field_0x20 + 1;
  UNLOCK();
  return (CStringData *)&self->field_0x10;
}

// ==========================================================================
// ATL__CAtlStringMgr__Reallocate
// Address: 180064050   Size: 119 bytes
// Mangled: ?Reallocate@CAtlStringMgr@ATL@@UEAAPEAUCStringData@2@PEAU32@HH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual struct ATL__CStringData * __ptr64 __cdecl ATL__CAtlStringMgr__Reallocate(struct
   ATL__CStringData * __ptr64,int,int) __ptr64 */

CStringData * __thiscall
ATL__CAtlStringMgr__Reallocate(CAtlStringMgr *self,CStringData *param_1,int param_2,int param_3)

{
  long lVar1;
  CStringData *pCVar2;
  uint uVar3;
  ulong local_res18 [4];
  
  if ((((param_2 < 0) || (local_res18[0] = 0, 0x7fffffff - param_2 < 1)) ||
      (uVar3 = param_2 + 8U & 0xfffffff8, (int)uVar3 <= param_2)) ||
     (((lVar1 = AtlMultiply__unsigned_long(local_res18,uVar3,param_3), lVar1 < 0 ||
       (0xffffffe7 < local_res18[0])) ||
      (pCVar2 = (CStringData *)
                (**(code **)(*(longlong *)self->field_0x8 + 0x10))
                          ((longlong *)self->field_0x8,param_1,local_res18[0] + 0x18),
      pCVar2 == (CStringData *)0x0)))) {
    return (CStringData *)0x0;
  }
  *(uint *)(pCVar2->pad_0x0 + 0xc) = uVar3 - 1;
  return pCVar2;
}

