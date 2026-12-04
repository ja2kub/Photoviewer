// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlStringMgr
#include "../../types.h"

// ==========================================================================
// ATL::CAtlStringMgr::`vector_deleting_destructor'
// Address: 180063e90   Size: 45 bytes
// Mangled: ??_ECAtlStringMgr@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CAtlStringMgr::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall ATL::CAtlStringMgr::_vector_deleting_destructor_(CAtlStringMgr *this,uint param_1)

{
  this->vftable = (CAtlStringMgr_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    BasePrivate::Delete(this);
  }
  return this;
}

// ==========================================================================
// ATL::CAtlStringMgr::Allocate
// Address: 180063f10   Size: 135 bytes
// Mangled: ?Allocate@CAtlStringMgr@ATL@@UEAAPEAUCStringData@2@HH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual struct ATL::CStringData * __ptr64 __cdecl ATL::CAtlStringMgr::Allocate(int,int)
   __ptr64 */

CStringData * __thiscall ATL::CAtlStringMgr::Allocate(CAtlStringMgr *this,int param_1,int param_2)

{
  long lVar1;
  CStringData *pCVar2;
  uint uVar3;
  __uint64 local_res20;
  
  if ((((param_1 < 0) || (local_res20 = 0, 0x7fffffff - param_1 < 1)) ||
      (uVar3 = param_1 + 8U & 0xfffffff8, (int)uVar3 <= param_1)) ||
     (((lVar1 = AtlMultiply<unsigned___int64>(&local_res20,(longlong)(int)uVar3,(longlong)param_2),
       lVar1 < 0 || (0xffffffffffffffe7 < local_res20)) ||
      (pCVar2 = (CStringData *)
                (*(code *)**(undefined8 **)this->field_0x8)
                          ((undefined8 *)this->field_0x8,local_res20 + 0x18),
      pCVar2 == (CStringData *)0x0)))) {
    return (CStringData *)0x0;
  }
  *(undefined4 *)(pCVar2->pad_0x0 + 8) = 0;
  *(uint *)(pCVar2->pad_0x0 + 0xc) = uVar3 - 1;
  *(CAtlStringMgr **)pCVar2->pad_0x0 = this;
  *(undefined4 *)&pCVar2->field_0x10 = 1;
  return pCVar2;
}

// ==========================================================================
// ATL::CAtlStringMgr::Clone
// Address: 180063fc0   Size: 4 bytes
// Mangled: ?Clone@CAtlStringMgr@ATL@@UEAAPEAUIAtlStringMgr@2@XZ
// ==========================================================================
/* public: virtual struct ATL::IAtlStringMgr * __ptr64 __cdecl ATL::CAtlStringMgr::Clone(void)
   __ptr64 */

IAtlStringMgr * __thiscall ATL::CAtlStringMgr::Clone(CAtlStringMgr *this)

{
  return (IAtlStringMgr *)this;
}

// ==========================================================================
// ATL::CAtlStringMgr::Free
// Address: 180063fd0   Size: 16 bytes
// Mangled: ?Free@CAtlStringMgr@ATL@@UEAAXPEAUCStringData@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ATL::CAtlStringMgr::Free(struct ATL::CStringData * __ptr64) __ptr64
    */

void __thiscall ATL::CAtlStringMgr::Free(CAtlStringMgr *this,CStringData *param_1)

{
  (**(code **)(*(longlong *)this->field_0x8 + 8))();
  return;
}

// ==========================================================================
// ATL::CAtlStringMgr::GetNilString
// Address: 180064020   Size: 9 bytes
// Mangled: ?GetNilString@CAtlStringMgr@ATL@@UEAAPEAUCStringData@2@XZ
// ==========================================================================
/* public: virtual struct ATL::CStringData * __ptr64 __cdecl ATL::CAtlStringMgr::GetNilString(void)
   __ptr64 */

CStringData * __thiscall ATL::CAtlStringMgr::GetNilString(CAtlStringMgr *this)

{
  LOCK();
  *(int *)&this->field_0x20 = *(int *)&this->field_0x20 + 1;
  UNLOCK();
  return (CStringData *)&this->field_0x10;
}

// ==========================================================================
// ATL::CAtlStringMgr::Reallocate
// Address: 180064050   Size: 119 bytes
// Mangled: ?Reallocate@CAtlStringMgr@ATL@@UEAAPEAUCStringData@2@PEAU32@HH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual struct ATL::CStringData * __ptr64 __cdecl ATL::CAtlStringMgr::Reallocate(struct
   ATL::CStringData * __ptr64,int,int) __ptr64 */

CStringData * __thiscall
ATL::CAtlStringMgr::Reallocate(CAtlStringMgr *this,CStringData *param_1,int param_2,int param_3)

{
  long lVar1;
  CStringData *pCVar2;
  uint uVar3;
  ulong local_res18 [4];
  
  if ((((param_2 < 0) || (local_res18[0] = 0, 0x7fffffff - param_2 < 1)) ||
      (uVar3 = param_2 + 8U & 0xfffffff8, (int)uVar3 <= param_2)) ||
     (((lVar1 = AtlMultiply<unsigned_long>(local_res18,uVar3,param_3), lVar1 < 0 ||
       (0xffffffe7 < local_res18[0])) ||
      (pCVar2 = (CStringData *)
                (**(code **)(*(longlong *)this->field_0x8 + 0x10))
                          ((longlong *)this->field_0x8,param_1,local_res18[0] + 0x18),
      pCVar2 == (CStringData *)0x0)))) {
    return (CStringData *)0x0;
  }
  *(uint *)(pCVar2->pad_0x0 + 0xc) = uVar3 - 1;
  return pCVar2;
}

