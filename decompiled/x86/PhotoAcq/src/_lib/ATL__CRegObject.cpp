// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CRegObject
#include "../../types.h"

// ==========================================================================
// ATL::CRegObject::QueryInterface
// Address: 10011e70   Size: 24 bytes
// Mangled: ?QueryInterface@CRegObject@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CRegObject::QueryInterface(struct _GUID const &,void * *) */

long ATL::CRegObject::QueryInterface(CRegObject *this,_GUID *param_2,void **param_3)

{
  if (param_3 != (void **)0x0) {
    *param_3 = (void *)0x0;
  }
  return -0x7fffbfff;
}

// ==========================================================================
// ATL::CRegObject::`scalar_deleting_destructor'
// Address: 10011ea0   Size: 36 bytes
// Mangled: ??_GCRegObject@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CRegObject::`scalar deleting destructor'(unsigned int) */

void * __thiscall ATL::CRegObject::_scalar_deleting_destructor_(CRegObject *this,uint param_1)

{
  ~CRegObject(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x14);
  }
  return this;
}

// ==========================================================================
// ATL::CRegObject::ClearReplacements
// Address: 10011f60   Size: 20 bytes
// Mangled: ?ClearReplacements@CRegObject@ATL@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ATL::CRegObject::ClearReplacements(void) */

long ATL::CRegObject::ClearReplacements(CRegObject *this)

{
  long lVar1;
  
  lVar1 = CExpansionVector::ClearReplacements((CExpansionVector *)&this->field_0x4);
  return lVar1;
}

// ==========================================================================
// ATL::CRegObject::~CRegObject
// Address: 10011f7a   Size: 34 bytes
// Mangled: ??1CRegObject@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CRegObject::~CRegObject(void) */

void __thiscall ATL::CRegObject::~CRegObject(CRegObject *this)

{
  undefined1 *this_00;
  
  this_00 = &this->field_0x4;
  this->vftable = (CRegObject_vtbl *)&_vftable_;
  CExpansionVector::ClearReplacements((CExpansionVector *)this_00);
  CExpansionVector::ClearReplacements((CExpansionVector *)this_00);
  CSimpleMap<unsigned_short*,unsigned_short*,ATL::CExpansionVectorEqualHelper>::RemoveAll
            ((CSimpleMap<unsigned_short*,unsigned_short*,ATL::CExpansionVectorEqualHelper> *)this_00
            );
  return;
}

// ==========================================================================
// ATL::CRegObject::AddReplacement
// Address: 100121f0   Size: 78 bytes
// Mangled: ?AddReplacement@CRegObject@ATL@@UAGJPBG0@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall ATL::CRegObject::AddReplacement(unsigned short const *,unsigned
   short const *) */

long ATL::CRegObject::AddReplacement(CRegObject *this,ushort *param_2,ushort *param_3)

{
  int iVar1;
  long lVar2;
  
  if ((param_2 == (ushort *)0x0) || (param_3 == (ushort *)0x0)) {
    lVar2 = -0x7ff8ffa9;
  }
  else {
    iVar1 = CExpansionVector::Add((CExpansionVector *)&this->field_0x4,param_2,param_3);
    lVar2 = (-(uint)(iVar1 != 0) & 0x7ff8fff2) + 0x8007000e;
  }
  return lVar2;
}

// ==========================================================================
// ATL::CRegObject::StrFromMap
// Address: 100122d5   Size: 85 bytes
// Mangled: ?StrFromMap@CRegObject@ATL@@QAEPBGPAG@Z
// ==========================================================================
/* public: unsigned short const * __thiscall ATL::CRegObject::StrFromMap(unsigned short *) */

ushort * __thiscall ATL::CRegObject::StrFromMap(CRegObject *this,ushort *param_1)

{
  int iVar1;
  ulong unaff_ESI;
  int iVar2;
  ulong unaff_EDI;
  
  iVar2 = 0;
  if (0 < *(int *)((int)&this->field_0x8 + 4)) {
    do {
      iVar1 = lstrcmpiW(*(LPCWSTR *)(*(int *)&this->field_0x4 + iVar2 * 4),(LPCWSTR)param_1);
      if (iVar1 == 0) {
        if (iVar2 == -1) {
          return (ushort *)0x0;
        }
        if ((iVar2 < 0) || (*(int *)((int)&this->field_0x8 + 4) <= iVar2)) {
                    /* WARNING: Subroutine does not return */
          _AtlRaiseException(unaff_EDI,unaff_ESI);
        }
        return *(ushort **)(*(int *)&this->field_0x8 + iVar2 * 4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)((int)&this->field_0x8 + 4));
  }
  return (ushort *)0x0;
}

// ==========================================================================
// ATL::CRegObject::RegisterFromResource
// Address: 10013caf   Size: 283 bytes
// Mangled: ?RegisterFromResource@CRegObject@ATL@@IAEJPBG00H@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* protected: long __thiscall ATL::CRegObject::RegisterFromResource(unsigned short const *,unsigned
   short const *,unsigned short const *,int) */

long __thiscall
ATL::CRegObject::RegisterFromResource
          (CRegObject *this,ushort *param_1,ushort *param_2,ushort *param_3,int param_4)

{
  longlong lVar1;
  HMODULE hModule;
  HRSRC hResInfo;
  HGLOBAL pvVar2;
  DWORD DVar3;
  uint uVar4;
  long lVar5;
  undefined1 *local_41c;
  undefined1 local_418 [1040];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x424;
  local_41c = (undefined1 *)0x0;
  local_8 = 1;
  hModule = _IsolationAwareLoadLibraryExW_12(param_1,2);
  if (hModule == (HMODULE)0x0) {
    AtlHresultFromLastError();
  }
  else {
    hResInfo = FindResourceExW(hModule,(LPCWSTR)param_3,(LPCWSTR)param_2,0);
    if ((hResInfo != (HRSRC)0x0) &&
       (pvVar2 = LoadResource(hModule,hResInfo), pvVar2 != (HGLOBAL)0x0)) {
      DVar3 = SizeofResource(hModule,hResInfo);
      if (DVar3 <= DVar3 + 1) {
        lVar1 = (ulonglong)(DVar3 + 1) * 2;
        uVar4 = (uint)lVar1;
        local_8 = CONCAT31(local_8._1_3_,2);
        if ((int)((ulonglong)lVar1 >> 0x20) != 0) {
          ATL::BaseAtlThrow(-0x7ff8ffa9);
          return 0x10013dd0;
        }
        if (uVar4 < 0x401) {
          local_41c = local_418;
        }
        else {
          CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator>::AllocateHeap
                    ((CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator> *)&local_41c,uVar4);
        }
        local_8 = 1;
        lVar5 = FUN_10013deb();
        return lVar5;
      }
      if (local_41c != local_418) {
        CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator>::FreeHeap
                  ((CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator> *)&local_41c);
      }
      goto LAB_10013e56;
    }
    AtlHresultFromLastError();
    FreeLibrary(hModule);
  }
  if (local_41c != local_418) {
    CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator>::FreeHeap
              ((CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator> *)&local_41c);
  }
LAB_10013e56:
  lVar5 = __EH_epilog3_catch_GS();
  return lVar5;
}

