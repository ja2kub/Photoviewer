// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__ResourceStringFormat
#include "../types.h"

// ==========================================================================
// Base__ResourceStringFormat__dtor_ResourceStringFormat
// Address: 180003f78   Size: 44 bytes
// Mangled: ??1ResourceStringFormat@Base@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base__ResourceStringFormat__dtor_ResourceStringFormat(void) __ptr64 */

void __thiscall Base__ResourceStringFormat__dtor_ResourceStringFormat(ResourceStringFormat *self)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)self;
  LOCK();
  piVar1 = (int *)(lVar3 + -8);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 2) {
    (**(code **)(**(longlong **)(lVar3 + -0x18) + 8))
              (*(longlong **)(lVar3 + -0x18),(void *)(lVar3 + -0x18));
  }
  return;
}

// ==========================================================================
// Base__ResourceStringFormat__ResourceStringFormat
// Address: 18006e0d0   Size: 114 bytes
// Mangled: ??0ResourceStringFormat@Base@@QEAA@IZZ
// ==========================================================================
/* public: __cdecl Base__ResourceStringFormat__ResourceStringFormat(unsigned int,...) __ptr64 */

ResourceStringFormat * __thiscall
Base__ResourceStringFormat__ResourceStringFormat(ResourceStringFormat *self,uint param_1,...)

{
  CAtlStringMgr *pCVar1;
  undefined8 *puVar2;
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined8 local_28 [3];
  
  __builtin_va_list ap;
  __builtin_va_start(ap, param_1);
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)self,(IAtlStringMgr *)pCVar1);
  local_28[0] = 0;
  puVar2 = (undefined8 *)ResourceString__ResourceString((ResourceString *)local_28,param_1);
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__FormatV((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
           *)self,(ushort *)*puVar2,(char *)ap);
  __builtin_va_end(ap);
  ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_28);
  return self;
}

