// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::ResourceString
#include "../types.h"

// ==========================================================================
// Base::ResourceString::ResourceString
// Address: 180002708   Size: 368 bytes
// Mangled: ??0ResourceString@Base@@QEAA@I@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base::ResourceString::ResourceString(unsigned int) __ptr64 */

ResourceString * __thiscall Base::ResourceString::ResourceString(ResourceString *this,uint param_1)

{
  ushort uVar1;
  code *pcVar2;
  DWORD DVar3;
  int iVar4;
  CAtlStringMgr *pCVar5;
  longlong lVar6;
  HINSTANCE__ *hModule;
  HRSRC hResInfo;
  HGLOBAL hResData;
  ushort *puVar7;
  ResourceString *pRVar8;
  ushort *puVar9;
  longlong lVar10;
  uint uVar11;
  
  pCVar5 = Base::String::GetBaseStringManager();
  if (pCVar5 == (CAtlStringMgr *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar2 = (code *)swi(3);
    pRVar8 = (ResourceString *)(*pcVar2)();
    return pRVar8;
  }
  lVar10 = *(longlong *)pCVar5;
  lVar6 = (**(code **)(lVar10 + 0x18))(pCVar5);
  *(longlong *)this = lVar6 + 0x18;
  hModule = ATL::AtlFindStringResourceInstance(param_1,(ushort)lVar10);
  if ((((hModule != (HINSTANCE__ *)0x0) &&
       (hResInfo = FindResourceExW(hModule,(LPCWSTR)0x6,
                                   (LPCWSTR)(ulonglong)(ushort)((short)(param_1 >> 4) + 1),0),
       hResInfo != (HRSRC)0x0)) &&
      (hResData = LoadResource(hModule,hResInfo), hResData != (HGLOBAL)0x0)) &&
     (puVar7 = LockResource(hResData), puVar7 != (ushort *)0x0)) {
    DVar3 = SizeofResource(hModule,hResInfo);
    puVar9 = (ushort *)((ulonglong)DVar3 + (longlong)puVar7);
    for (uVar11 = param_1 & 0xf; uVar11 != 0; uVar11 = uVar11 - 1) {
      if (puVar9 <= puVar7) {
        return this;
      }
      puVar7 = puVar7 + (ulonglong)*puVar7 + 1;
    }
    if ((puVar7 < puVar9) && (*puVar7 != 0)) {
      uVar1 = *puVar7;
      if ((int)(*(int *)(*(longlong *)this + -0xc) - (uint)uVar1 |
               1U - *(int *)(*(longlong *)this + -8)) < 0) {
        ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
                  ((CSimpleStringT<unsigned_short,0> *)this,(uint)uVar1);
      }
      iVar4 = wmemcpy_s(*(undefined8 *)this,uVar1,puVar7 + 1,*puVar7);
      ATL::AtlCrtErrorCheck(iVar4);
      ATL::CSimpleStringT<unsigned_short,0>::SetLength
                ((CSimpleStringT<unsigned_short,0> *)this,(uint)uVar1);
    }
  }
  return this;
}

