// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireModule
#include "../compat.h"

// ==========================================================================
// PhotoAcquireModule__UpdateRegistryAppId
// Address: 100315b7   Size: 47 bytes
// Mangled: ?UpdateRegistryAppId@PhotoAcquireModule@@SGJH@Z
// ==========================================================================
/* public: static long __stdcall PhotoAcquireModule_UpdateRegistryAppId(int) */

long PhotoAcquireModule_UpdateRegistryAppId(int param_1)

{
  long lVar1;
  uint in_ECX;
  undefined1 auStack_e [10];
  
  lVar1 = ATL_CAtlModule_UpdateRegistryFromResourceS
                    (in_ECX,(int)(auStack_e + -6),(_ATL_REGMAP_ENTRY *)L"APPID");
  return lVar1;
}

// ==========================================================================
// PhotoAcquireModule
// Address: 100315ec   Size: 172 bytes
// Mangled: ??0PhotoAcquireModule@@QAE@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: __thiscall PhotoAcquireModule_PhotoAcquireModule(void) */

PhotoAcquireModule * __thiscall PhotoAcquireModule_PhotoAcquireModule(PhotoAcquireModule *self)

{
  long lVar1;
  int iVar2;
  CAtlComModule *this_00;
  undefined4 *puVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008d6c6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  puVar3 = &DAT_100a5078;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  _DAT_100a506c = 0;
  _DAT_100a5074 = 0;
  _DAT_100a5070 = 0;
  ATL___pAtlModule = (CAtlModule *)&g_AtlModule;
  _DAT_100a5090 = 0;
  lVar1 = ATL_CComCriticalSection_Init((CComCriticalSection *)&DAT_100a5078);
  if (lVar1 < 0) {
    m_bInitFailed = true;
  }
  else {
    _DAT_100a506c = 0x24;
  }
  ATL__CAtlModule__m_libid.Data1 = 0xf25ae8;
  ATL__CAtlModule__m_libid.Data2 = 0x3625;
  ATL__CAtlModule__m_libid.Data3 = 0x4e34;
  ATL__CAtlModule__m_libid.Data4[0] = 0x92;
  ATL__CAtlModule__m_libid.Data4[1] = 0xd4;
  ATL__CAtlModule__m_libid.Data4[2] = 0xf0;
  ATL__CAtlModule__m_libid.Data4[3] = 0x91;
  ATL__CAtlModule__m_libid.Data4[4] = 0x8c;
  ATL__CAtlModule__m_libid.Data4[5] = 0xf0;
  ATL__CAtlModule__m_libid.Data4[6] = '\x10';
  ATL__CAtlModule__m_libid.Data4[7] = 0xee;
  ATL_CAtlComModule_ExecuteObjectMain(this_00,true);
  g_AtlModule.vftable = (PhotoAcquireModule_vtbl *)&_vftable_;
  ExceptionList = local_10;
  return &g_AtlModule;
}

// ==========================================================================
// PhotoAcquireModule__GhidraQ_vector_deleting_destructor
// Address: 100316b0   Size: 91 bytes
// Mangled: ??_EPhotoAcquireModule@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoAcquireModule__GhidraQ_vector_deleting_destructor(unsigned int)
    */

void * __thiscall__PhotoAcquireModule___vector_deleting_destructor_(PhotoAcquireModule *self,uint param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008cd78;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  ATL_CAtlComModule_ExecuteObjectMain((CAtlComModule *)self,false);
  ATL__CAtlModule__dtor_CAtlModule((CAtlModule *)self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x2c);
  }
  ExceptionList = local_10;
  return self;
}

