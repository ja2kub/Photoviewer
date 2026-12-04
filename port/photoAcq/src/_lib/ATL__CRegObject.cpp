// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CRegObject
#include "../../compat.h"

// ==========================================================================
// QueryInterface
// Address: 10011e70   Size: 24 bytes
// Mangled: ?QueryInterface@CRegObject@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL_CRegObject_QueryInterface(struct _GUID const &,void * *) */

long ATL_CRegObject_QueryInterface(CRegObject *self,_GUID *param_2,void **param_3)

{
  if (param_3 != (void **)0x0) {
    *param_3 = (void *)0x0;
  }
  return -0x7fffbfff;
}

// ==========================================================================
// ATL__CRegObject__GhidraQ_scalar_deleting_destructor
// Address: 10011ea0   Size: 36 bytes
// Mangled: ??_GCRegObject@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL__CRegObject__GhidraQ_scalar_deleting_destructor(unsigned int) */

void * __thiscall ATL__CRegObject___scalar_deleting_destructor_(CRegObject *self,uint param_1)

{
  dtor_CRegObject(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x14);
  }
  return self;
}

// ==========================================================================
// ClearReplacements
// Address: 10011f60   Size: 20 bytes
// Mangled: ?ClearReplacements@CRegObject@ATL@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ATL_CRegObject_ClearReplacements(void) */

long ATL_CRegObject_ClearReplacements(CRegObject *self)

{
  long lVar1;
  
  lVar1 = CExpansionVector__ClearReplacements((CExpansionVector *)&self->field_0x4);
  return lVar1;
}

// ==========================================================================
// dtor_CRegObject
// Address: 10011f7a   Size: 34 bytes
// Mangled: ??1CRegObject@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL__CRegObject__dtor_CRegObject(void) */

void __thiscall ATL__CRegObject__dtor_CRegObject(CRegObject *self)

{
  undefined1 *this_00;
  
  this_00 = (undefined1*)(&self->field_0x4);
  self->vftable = (CRegObject_vtbl *)&_vftable_;
  CExpansionVector__ClearReplacements((CExpansionVector *)this_00);
  CExpansionVector__ClearReplacements((CExpansionVector *)this_00);
  CSimpleMap_unsigned_short_unsigned_short_ATL_CExpansionVectorEqualHelper__RemoveAll
            ((CSimpleMap_unsigned_short_unsigned_short_ATL_CExpansionVectorEqualHelper *)this_00
            );
  return;
}

// ==========================================================================
// AddReplacement
// Address: 100121f0   Size: 78 bytes
// Mangled: ?AddReplacement@CRegObject@ATL@@UAGJPBG0@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall ATL_CRegObject_AddReplacement(unsigned short const *,unsigned
   short const *) */

long ATL_CRegObject_AddReplacement(CRegObject *self,ushort *param_2,ushort *param_3)

{
  int iVar1;
  long lVar2;
  
  if ((param_2 == (ushort *)0x0) || (param_3 == (ushort *)0x0)) {
    lVar2 = -0x7ff8ffa9;
  }
  else {
    iVar1 = CExpansionVector__Add((CExpansionVector *)&self->field_0x4,param_2,param_3);
    lVar2 = (-(uint)(iVar1 != 0) & 0x7ff8fff2) + 0x8007000e;
  }
  return lVar2;
}

// ==========================================================================
// ATL__CRegObject__StrFromMap
// Address: 100122d5   Size: 85 bytes
// Mangled: ?StrFromMap@CRegObject@ATL@@QAEPBGPAG@Z
// ==========================================================================
/* public: unsigned short const * __thiscall ATL_CRegObject_StrFromMap(unsigned short *) */

ushort * __thiscall ATL_CRegObject_StrFromMap(CRegObject *self,ushort *param_1)

{
  int iVar1;
  ulong unaff_ESI;
  int iVar2;
  ulong unaff_EDI;
  
  iVar2 = 0;
  if (0 < *(int *)((int)&self->field_0x8 + 4)) {
    do {
      iVar1 = lstrcmpiW(*(LPCWSTR *)(*(int *)&self->field_0x4 + iVar2 * 4),(LPCWSTR)param_1);
      if (iVar1 == 0) {
        if (iVar2 == -1) {
          return (ushort *)0x0;
        }
        if ((iVar2 < 0) || (*(int *)((int)&self->field_0x8 + 4) <= iVar2)) {
                    /* WARNING: Subroutine does not return */
          _AtlRaiseException(unaff_EDI,unaff_ESI);
        }
        return *(ushort **)(*(int *)&self->field_0x8 + iVar2 * 4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)((int)&self->field_0x8 + 4));
  }
  return (ushort *)0x0;
}

// ==========================================================================
// ATL__CRegObject__RegisterFromResource
// Address: 10013caf   Size: 283 bytes
// Mangled: ?RegisterFromResource@CRegObject@ATL@@IAEJPBG00H@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* protected: long __thiscall ATL_CRegObject_RegisterFromResource(unsigned short const *,unsigned
   short const *,unsigned short const *,int) */

long __thiscall
ATL_CRegObject_RegisterFromResource
          (CRegObject *self,ushort *param_1,ushort *param_2,ushort *param_3,int param_4)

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
        local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
        if ((int)((ulonglong)lVar1 >> 0x20) != 0) {
          ATL__BaseAtlThrow(-0x7ff8ffa9);
          return 0x10013dd0;
        }
        if (uVar4 < 0x401) {
          local_41c = local_418;
        }
        else {
          CTempBuffer_unsigned_short_1024_ATL_CCRTAllocator__AllocateHeap
                    ((CTempBuffer_unsigned_short_1024_ATL_CCRTAllocator *)&local_41c,uVar4);
        }
        local_8 = 1;
        lVar5 = FUN_10013deb();
        return lVar5;
      }
      if (local_41c != local_418) {
        CTempBuffer_unsigned_short_1024_ATL_CCRTAllocator__FreeHeap
                  ((CTempBuffer_unsigned_short_1024_ATL_CCRTAllocator *)&local_41c);
      }
      goto LAB_10013e56;
    }
    AtlHresultFromLastError();
    FreeLibrary(hModule);
  }
  if (local_41c != local_418) {
    CTempBuffer_unsigned_short_1024_ATL_CCRTAllocator__FreeHeap
              ((CTempBuffer_unsigned_short_1024_ATL_CCRTAllocator *)&local_41c);
  }
LAB_10013e56:
  lVar5 = __EH_epilog3_catch_GS();
  return lVar5;
}

