// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::Compiler::CData
#include "../types.h"

// ==========================================================================
// D3DXEffects::Compiler::CData::CData
// Address: 1011ee9f   Size: 25 bytes
// Mangled: ??0CData@Compiler@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::Compiler::CData::CData(void) */

CData * __thiscall D3DXEffects::Compiler::CData::CData(CData *this)

{
  *(CData **)&this->field_0x10 = this;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)this->pad_0x0 = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  return this;
}

// ==========================================================================
// D3DXEffects::Compiler::CData::~CData
// Address: 1011eebe   Size: 56 bytes
// Mangled: ??1CData@Compiler@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::Compiler::CData::~CData(void) */

void __thiscall D3DXEffects::Compiler::CData::~CData(CData *this)

{
  CData *this_00;
  
  BasePrivate::Delete(*(void **)(this->pad_0x0 + 4));
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  while (this_00 = *(CData **)&this->field_0x8, this_00 != (CData *)0x0) {
    *(undefined4 *)&this->field_0x8 = *(undefined4 *)&this_00->field_0x8;
    *(undefined4 *)&this_00->field_0x8 = 0;
    ~CData(this_00);
    BasePrivate::Delete(this_00);
  }
  return;
}

// ==========================================================================
// D3DXEffects::Compiler::CData::AddData
// Address: 1011eefc   Size: 174 bytes
// Mangled: ?AddData@CData@Compiler@D3DXEffects@@QAEJPAEKPAPAV123@@Z
// ==========================================================================
/* public: long __thiscall D3DXEffects::Compiler::CData::AddData(unsigned char *,unsigned long,class
   D3DXEffects::Compiler::CData * *) */

long __thiscall
D3DXEffects::Compiler::CData::AddData(CData *this,uchar *param_1,ulong param_2,CData **param_3)

{
  CData *pCVar1;
  void *pvVar2;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  
  pCVar1 = operator_new(unaff_EDI,unaff_ESI);
  if ((pCVar1 == (CData *)0x0) || (pCVar1 = (CData *)CData(pCVar1), pCVar1 == (CData *)0x0)) {
    return -0x7ff8fff2;
  }
  if (param_2 != 0) {
    *(ulong *)pCVar1->pad_0x0 = (param_2 >> 2) + (uint)((param_2 & 3) != 0);
    pvVar2 = operator_new(unaff_EDI,unaff_ESI);
    *(void **)(pCVar1->pad_0x0 + 4) = pvVar2;
    if (pvVar2 == (void *)0x0) {
      ~CData(pCVar1);
      BasePrivate::Delete(pCVar1);
      return -0x7ff8fff2;
    }
    memcpy(pvVar2,param_1,param_2);
  }
  *(undefined4 *)((int)&pCVar1->field_0x8 + 4) = *(undefined4 *)&this->field_0x10;
  *(CData **)(*(int *)&this->field_0x10 + 8) = pCVar1;
  *(CData **)&this->field_0x10 = pCVar1;
  if (param_3 == (CData **)0x0) {
    return 0;
  }
  *param_3 = pCVar1;
  return 0;
}

// ==========================================================================
// D3DXEffects::Compiler::CData::AddString
// Address: 1011efb0   Size: 84 bytes
// Mangled: ?AddString@CData@Compiler@D3DXEffects@@QAEJPBDPAPAV123@@Z
// ==========================================================================
/* public: long __thiscall D3DXEffects::Compiler::CData::AddString(char const *,class
   D3DXEffects::Compiler::CData * *) */

long __thiscall D3DXEffects::Compiler::CData::AddString(CData *this,char *param_1,CData **param_2)

{
  char cVar1;
  long lVar2;
  char *local_8;
  
  local_8 = (char *)0x0;
  if (param_1 != (char *)0x0) {
    local_8 = param_1;
    do {
      cVar1 = *local_8;
      local_8 = local_8 + 1;
    } while (cVar1 != '\0');
    local_8 = local_8 + (1 - (int)(param_1 + 1));
  }
  lVar2 = AddData(this,(uchar *)&local_8,4,param_2);
  if ((-1 < lVar2) && (param_1 != (char *)0x0)) {
    lVar2 = AddData(this,(uchar *)param_1,(ulong)local_8,(CData **)0x0);
  }
  return lVar2;
}

// ==========================================================================
// D3DXEffects::Compiler::CData::AddReference
// Address: 1011f00a   Size: 120 bytes
// Mangled: ?AddReference@CData@Compiler@D3DXEffects@@QAEJPAV123@PAPAV123@@Z
// ==========================================================================
/* public: long __thiscall D3DXEffects::Compiler::CData::AddReference(class
   D3DXEffects::Compiler::CData *,class D3DXEffects::Compiler::CData * *) */

long __thiscall
D3DXEffects::Compiler::CData::AddReference(CData *this,CData *param_1,CData **param_2)

{
  CData *pCVar1;
  undefined4 *puVar2;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  
  pCVar1 = operator_new(unaff_EDI,unaff_ESI);
  if ((pCVar1 == (CData *)0x0) || (pCVar1 = (CData *)CData(pCVar1), pCVar1 == (CData *)0x0)) {
    return -0x7ff8fff2;
  }
  *(undefined4 *)pCVar1->pad_0x0 = 1;
  puVar2 = operator_new(unaff_EDI,unaff_ESI);
  *(undefined4 **)(pCVar1->pad_0x0 + 4) = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    ~CData(pCVar1);
    BasePrivate::Delete(pCVar1);
    return -0x7ff8fff2;
  }
  *puVar2 = 0xffffffff;
  *(CData **)((int)&pCVar1->field_0x10 + 4) = param_1;
  *(undefined4 *)((int)&pCVar1->field_0x8 + 4) = *(undefined4 *)&this->field_0x10;
  *(CData **)(*(int *)&this->field_0x10 + 8) = pCVar1;
  *(CData **)&this->field_0x10 = pCVar1;
  return 0;
}

// ==========================================================================
// D3DXEffects::Compiler::CData::Serialize
// Address: 1011f088   Size: 90 bytes
// Mangled: ?Serialize@CData@Compiler@D3DXEffects@@QAEJPAEPAK@Z
// ==========================================================================
/* public: long __thiscall D3DXEffects::Compiler::CData::Serialize(unsigned char *,unsigned long *)
    */

long __thiscall D3DXEffects::Compiler::CData::Serialize(CData *this,uchar *param_1,ulong *param_2)

{
  int iVar1;
  void *pvVar2;
  
  for (; this != (CData *)0x0; this = *(CData **)&this->field_0x8) {
    if (param_2 != (ulong *)0x0) {
      *(ulong *)&this->field_0x18 = *param_2;
      *param_2 = *param_2 + *(int *)this->pad_0x0 * 4;
    }
    if (param_1 != (uchar *)0x0) {
      iVar1 = *(int *)((int)&this->field_0x10 + 4);
      if (iVar1 == 0) {
        pvVar2 = *(void **)(this->pad_0x0 + 4);
      }
      else {
        pvVar2 = (void *)(iVar1 + 0x18);
      }
      memcpy(param_1 + *(int *)&this->field_0x18,pvVar2,*(int *)this->pad_0x0 << 2);
    }
  }
  return 0;
}

