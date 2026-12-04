// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::IterationFlags
#include "../types.h"

// ==========================================================================
// ImagingEngine::IterationFlags::GetThreadIndex
// Address: 100fc790   Size: 291 bytes
// Mangled: ?GetThreadIndex@IterationFlags@ImagingEngine@@CG?AW4ThreadIndex@12@K@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100fc7d7) */
/* WARNING: Removing unreachable block (ram,0x100fc7ff) */
/* WARNING: Removing unreachable block (ram,0x100fc7e1) */
/* WARNING: Removing unreachable block (ram,0x100fc7eb) */
/* WARNING: Removing unreachable block (ram,0x100fc7f5) */
/* WARNING: Removing unreachable block (ram,0x100fc809) */
/* private: static enum ImagingEngine::IterationFlags::ThreadIndex __stdcall
   ImagingEngine::IterationFlags::GetThreadIndex(unsigned long) */

ThreadIndex ImagingEngine::IterationFlags::GetThreadIndex(ulong param_1)

{
  int iVar1;
  uint in_ECX;
  uint uVar2;
  char cVar3;
  uint uVar4;
  ThreadIndex TVar5;
  
  TVar5 = 0;
  cVar3 = DAT_101d8148;
  do {
    if (cVar3 == '\0') {
      iVar1 = 0;
      do {
        while ((&DAT_101d7fd8)[iVar1] = 0, iVar1 == 0) {
          DAT_101d7fd8 = 0xff;
          iVar1 = 1;
        }
        uVar4 = iVar1 == 0 | 2;
        if (iVar1 != 0) {
          uVar4 = (uint)(iVar1 == 0);
        }
        uVar2 = uVar4 | 4;
        if (iVar1 != 0) {
          uVar2 = uVar4;
        }
        uVar4 = uVar2 | 8;
        if (iVar1 != 0) {
          uVar4 = uVar2;
        }
        uVar2 = uVar4 | 0x10;
        if (iVar1 != 0) {
          uVar2 = uVar4;
        }
        uVar4 = uVar2 | 0x20;
        if (iVar1 != 0) {
          uVar4 = uVar2;
        }
        uVar2 = uVar4 | 0x40;
        if (iVar1 != 0) {
          uVar2 = uVar4;
        }
        uVar4 = uVar2 | 0x80;
        if (iVar1 != 0) {
          uVar4 = uVar2;
        }
        if (iVar1 == 1) {
          DAT_101d7fdc = uVar4 | 0x100;
          break;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < 2);
      cVar3 = '\x01';
      DAT_101d8148 = '\x01';
    }
    if (((&DAT_101d7fd8)[TVar5] & in_ECX) == in_ECX) {
      return TVar5;
    }
    TVar5 = TVar5 + 1;
    if (1 < TVar5) {
      return 0;
    }
  } while( true );
}

// ==========================================================================
// ImagingEngine::IterationFlags::ClearFlags
// Address: 100fc8c0   Size: 93 bytes
// Mangled: ?ClearFlags@IterationFlags@ImagingEngine@@SGXPBUINodeArray@2@W4ThreadIndex@12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::IterationFlags::ClearFlags(struct
   ImagingEngine::INodeArray const *,enum ImagingEngine::IterationFlags::ThreadIndex) */

void ImagingEngine::IterationFlags::ClearFlags(INodeArray *param_1,ThreadIndex param_2)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  int in_EDX;
  uint uVar4;
  uint uVar5;
  
  pCVar1 = *(CNodeVariable **)*in_ECX;
  D3DXShader::CNodeVariable::Print(pCVar1);
  uVar2 = (*(code *)pCVar1)();
  uVar4 = 0;
  if (uVar2 != 0) {
    do {
      pCVar1 = *(CNodeVariable **)(*in_ECX + 4);
      uVar5 = uVar4;
      D3DXShader::CNodeVariable::Print(pCVar1);
      iVar3 = (*(code *)pCVar1)(uVar5);
      uVar4 = uVar4 + 1;
      *(undefined4 *)(iVar3 + 0x160 + in_EDX * 4) = 0;
    } while (uVar4 < uVar2);
  }
  return;
}

