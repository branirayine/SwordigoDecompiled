// Caver::TextureLibrary::sharedLibrary()
// source: libswordigo_v1.4.12.so.c:560208-560240 (impl)
// address: 0x0031eebd
void Caver::TextureLibrary::sharedLibrary(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  if (DAT_007ea038 == (undefined8 *)0x0) {
    puVar1 = operator_new(0x60);
    DAT_007ea038 = puVar1;
    *puVar1 = &PTR_TextureLoaded_007d7da0;
    puVar2 = puVar1 + 2;
                    // try { // try from 005cc348 to 006cc3cf has its CatchHandler @ 005cc348
                    // catch() { ... } // from try @ 005cc348 with catch @ 005cc348
                    // catch() { ... } // from try @ 005cc48c with catch @ 005cc348
                    // catch() { ... } // from try @ 005cc7cc with catch @ 005cc348
    *puVar2 = 0;
    *(undefined2 *)(puVar1 + 7) = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[9] = 0;
    puVar1[3] = 0;
    puVar1[4] = puVar2;
    puVar1[5] = puVar2;
    puVar1[6] = 0;
    *(undefined8 *)((long)puVar1 + 0x3c) = 0x3b9aca0000000000;
  }
  return;
}



// Caver::TextureLibrary::SetSharedLibrary(Caver::TextureLibrary*)



// Caver::TextureLibrary::SetSharedLibrary(Caver::TextureLibrary*)
// source: libswordigo_v1.4.12.so.c:560241-560283 (impl)
// address: 0x0031ef19
void Caver::TextureLibrary::SetSharedLibrary(TextureLibrary *param_1)

{
  long *plVar1;
  int iVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  
  puVar3 = (undefined8 *)DAT_007ea038;
  if (DAT_007ea038 != (TextureLibrary *)0x0) {
    plVar5 = *(long **)((long)DAT_007ea038 + 0x48);
    plVar1 = *(long **)((long)DAT_007ea038 + 0x50);
    *(undefined ***)DAT_007ea038 = &PTR_TextureLoaded_007d7da0;
    if (plVar5 != plVar1) {
      do {
        plVar4 = (long *)*plVar5;
        if ((plVar4 != (long *)0x0) &&
           (iVar2 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar2, iVar2 == 0)) {
                    // try { // try from 005cc3d0 to 006cc3db has its CatchHandler @ 005cc730
          (**(code **)(*plVar4 + 8))();
        }
        plVar5 = plVar5 + 1;
      } while (plVar1 != plVar5);
                    // try { // try from 005cc3e0 to 006cc3e7 has its CatchHandler @ 005cc72c
      plVar5 = (long *)puVar3[9];
    }
    if (plVar5 != (long *)0x0) {
                    // try { // try from 005cc3e8 to 006cc3f3 has its CatchHandler @ 005cc6c8
      operator_delete(plVar5);
    }
                    // try { // try from 005cc3f4 to 006cc407 has its CatchHandler @ 005cc624
    std::_Rb_tree<>::_M_erase((_Rb_tree<> *)(puVar3 + 1),(_Rb_tree_node *)puVar3[3]);
    operator_delete(puVar3);
  }
  DAT_007ea038 = param_1;
  return;
}



// Caver::TextureLibrary::TextureLibrary()



// Caver::TextureLibrary::TextureLibrary()
// source: libswordigo_v1.4.12.so.c:560284-560310 (impl)
// address: 0x0031ef7d
void __thiscall Caver::TextureLibrary::TextureLibrary(TextureLibrary *this)

{
  TextureLibrary *pTVar1;
  
                    // try { // try from 005cc464 to 006cc46b has its CatchHandler @ 005cc728
                    // try { // try from 005cc46c to 006cc477 has its CatchHandler @ 005cc688
  *(undefined ***)this = &PTR_TextureLoaded_007d7da0;
  pTVar1 = this + 0x10;
  *(undefined8 *)pTVar1 = 0;
                    // try { // try from 005cc478 to 006cc48b has its CatchHandler @ 005cc5c0
  *(undefined2 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(TextureLibrary **)(this + 0x20) = pTVar1;
  *(TextureLibrary **)(this + 0x28) = pTVar1;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x3c) = 0x3b9aca0000000000;
                    // try { // try from 005cc48c to 006cc7c7 has its CatchHandler @ 005cc348
  *(undefined8 *)(this + 0x48) = 0;
  return;
}



// WARNING: Removing unreachable block (ram,0x005cc650)


// Caver::TextureLibrary::TextureForName(std::string const&, bool)
// source: libswordigo_v1.4.12.so.c:560313-560401 (impl)
void Caver::TextureLibrary::TextureForName(string *param_1,bool param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  string *psVar5;
  long *plVar6;
  ulong uVar7;
  Texture *pTVar8;
  string *psVar9;
  ulong in_x2;
  intrusive_ptr *in_x8;
  long lVar10;
  int *piVar11;
  long local_58 [2];
  long local_48;
  
  psVar9 = (string *)(ulong)param_2;
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  *(undefined8 *)in_x8 = 0;
  psVar5 = (string *)std::_Rb_tree<>::find((_Rb_tree<> *)(param_1 + 8),psVar9);
  if (param_1 + 0x10 != psVar5) {
    plVar6 = (long *)std::map<>::operator[]((map<> *)(param_1 + 8),psVar9);
    lVar10 = *plVar6;
    if (lVar10 != 0) {
      *(int *)(lVar10 + 8) = *(int *)(lVar10 + 8) + 1;
    }
    *(long *)in_x8 = lVar10;
    goto joined_r0x005cc5c0;
  }
  pTVar8 = operator_new(0xa8);
  Texture::Texture(pTVar8);
  iVar1 = *(int *)(pTVar8 + 8);
  *(Texture **)in_x8 = pTVar8;
  *(int *)(pTVar8 + 8) = iVar1 + 1;
  FUN_0066a6a8(pTVar8 + 0x30,psVar9);
  if (param_1[0x39] == (string)0x0) {
LAB_005cc59c:
    uVar7 = Texture::InitWithResource(pTVar8,psVar9,1.0);
    if ((uVar7 & 1) == 0) {
      *(undefined8 *)in_x8 = 0;
      if ((pTVar8 != (Texture *)0x0) &&
         (iVar1 = *(int *)(pTVar8 + 8), *(int *)(pTVar8 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
                    // catch() { ... } // from try @ 005cc3f4 with catch @ 005cc624
        (**(code **)(*(long *)pTVar8 + 8))(pTVar8);
      }
      goto joined_r0x005cc5c0;
    }
  }
  else {
    FUN_0066a528(local_58,psVar9);
    FUN_006677d4(local_58,&DAT_00697cf3,3);
    uVar7 = Texture::InitWithResource(pTVar8,(string *)local_58,2.0);
    if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
      piVar11 = (int *)(local_58[0] + -8);
      do {
        iVar1 = *piVar11;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
        if (bVar3) {
          *piVar11 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_58[0] + -0x18));
      }
    }
    if ((uVar7 & 1) == 0) {
      pTVar8 = *(Texture **)in_x8;
      goto LAB_005cc59c;
    }
  }
  SetTextureForName((TextureLibrary *)param_1,psVar9,in_x8);
joined_r0x005cc5c0:
                    // catch() { ... } // from try @ 005cc478 with catch @ 005cc5c0
  if ((((in_x2 & 1) != 0) && (pTVar8 = *(Texture **)in_x8, pTVar8 != (Texture *)0x0)) &&
     (*(int *)(pTVar8 + 0x38) == 0)) {
    Texture::Load(pTVar8);
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::TextureLibrary::LoadTextureAtlasWithName(std::string const&)
// source: libswordigo_v1.4.12.so.c:560731-560910 (impl)
void __thiscall
Caver::TextureLibrary::LoadTextureAtlasWithName(TextureLibrary *this,string *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  long *plVar8;
  undefined1 auStack_d0 [8];
  long local_c8;
  long *local_c0;
  undefined1 *local_b8;
  undefined1 auStack_b0 [8];
  long local_a8 [14];
  long local_38;
  
                    // catch(type#1 @ 00000000) { ... } // from try @ 005ccf18 with catch @ 005ccf48
                    // try { // try from 005ccf4c to 006ccf93 has its CatchHandler @ 005ccf4c
                    // catch() { ... } // from try @ 005ccf4c with catch @ 005ccf4c
                    // catch() { ... } // from try @ 005cd08c with catch @ 005ccf4c
                    // catch() { ... } // from try @ 005cd364 with catch @ 005ccf4c
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  local_b8 = &DAT_007fd2f8;
  if (this[0x39] == (TextureLibrary)0x0) {
LAB_005cd010:
                    // try { // try from 005cd018 to 006cd01b has its CatchHandler @ 005cd220
    FUN_00666bb8(&local_c0,"atlas",auStack_b0);
                    // try { // try from 005cd02c to 006cd033 has its CatchHandler @ 005cd188
    PathForResourceOfType(param_1,(string *)&local_c0);
                    // try { // try from 005cd034 to 006cd047 has its CatchHandler @ 005cd180
    FUN_0066a6a8(&local_b8,local_a8);
                    // try { // try from 005cd048 to 006cd05b has its CatchHandler @ 005cd1e8
    if ((undefined8 *)(local_a8[0] + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_a8[0] + -8);
      do {
        iVar3 = *piVar7;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar2) {
          *piVar7 = iVar3 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar3 < 1) {
        operator_delete((undefined8 *)(local_a8[0] + -0x18));
      }
    }
                    // try { // try from 005cd05c to 006cd067 has its CatchHandler @ 005cd150
    if (local_c0 + -3 != &DAT_007fd2e0) {
      plVar8 = local_c0 + -1;
                    // catch() { ... } // from try @ 005cd05c with catch @ 005cd150
      do {
        lVar5 = *plVar8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(plVar8,0x10);
        if (bVar2) {
          *(int *)plVar8 = (int)lVar5 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
                    // catch() { ... } // from try @ 005ccfd8 with catch @ 005cd220
                    // catch() { ... } // from try @ 005cd018 with catch @ 005cd220
      if ((int)lVar5 < 1) {
        operator_delete(local_c0 + -3);
      }
    }
    uVar6 = FileExistsAtPath((string *)&local_b8);
    if ((uVar6 & 1) == 0) goto LAB_005cd0c8;
  }
  else {
    FUN_0066a528(&local_c0,param_1);
                    // try { // try from 005ccf94 to 006ccf9b has its CatchHandler @ 005cd1e0
                    // try { // try from 005ccfa0 to 006ccfa7 has its CatchHandler @ 005cd1d0
    FUN_006677d4(&local_c0,&DAT_00697cf3,3);
    FUN_00666bb8(&local_c8,"atlas",auStack_d0);
                    // try { // try from 005ccfbc to 006ccfc3 has its CatchHandler @ 005cd1c8
                    // try { // try from 005ccfc4 to 006ccfd7 has its CatchHandler @ 005cd1c0
    PathForResourceOfType((string *)&local_c0,(string *)&local_c8);
    FUN_0066a6a8(&local_b8,local_a8);
                    // try { // try from 005ccfd8 to 006ccfeb has its CatchHandler @ 005cd220
    if ((undefined8 *)(local_a8[0] + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_a8[0] + -8);
                    // try { // try from 005cd174 to 006cd1bb has its CatchHandler @ 005cd430
      do {
        iVar3 = *piVar7;
                    // catch() { ... } // from try @ 005cd034 with catch @ 005cd180
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar2) {
          *piVar7 = iVar3 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar3 < 1) {
        operator_delete((undefined8 *)(local_a8[0] + -0x18));
      }
    }
                    // try { // try from 005ccfec to 006ccff7 has its CatchHandler @ 005cd190
    if ((undefined8 *)(local_c8 + -0x18) != &DAT_007fd2e0) {
                    // catch() { ... } // from try @ 005ccfec with catch @ 005cd190
      piVar7 = (int *)(local_c8 + -8);
      do {
        iVar3 = *piVar7;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar2) {
          *piVar7 = iVar3 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar3 < 1) {
        operator_delete((undefined8 *)(local_c8 + -0x18));
      }
    }
    if (local_c0 + -3 != &DAT_007fd2e0) {
      plVar8 = local_c0 + -1;
      do {
                    // catch() { ... } // from try @ 005ccfc4 with catch @ 005cd1c0
        lVar5 = *plVar8;
                    // catch() { ... } // from try @ 005ccfbc with catch @ 005cd1c8
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(plVar8,0x10);
        if (bVar2) {
          *(int *)plVar8 = (int)lVar5 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if ((int)lVar5 < 1) {
        operator_delete(local_c0 + -3);
      }
    }
    uVar6 = FileExistsAtPath((string *)&local_b8);
    if ((uVar6 & 1) == 0) goto LAB_005cd010;
  }
  Proto::Texture::Texture((Texture *)local_a8);
  LoadProtobufMessageFromFile((MessageLite *)local_a8,(string *)&local_b8);
                    // try { // try from 005cd088 to 006cd08b has its CatchHandler @ 005cd1e8
                    // try { // try from 005cd08c to 006cd173 has its CatchHandler @ 005ccf4c
  TextureFromProtobufMessage((Texture *)this,SUB81(local_a8,0));
  *(undefined1 *)(local_c0 + 0x14) = 1;
  if ((local_c0 != (long *)0x0) &&
     (iVar3 = (int)local_c0[1] + -1, *(int *)(local_c0 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_c0 + 8))();
  }
  Proto::Texture::~Texture((Texture *)local_a8);
LAB_005cd0c8:
  if ((undefined8 *)(local_b8 + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_b8 + -8);
    do {
      iVar3 = *piVar7;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar2) {
        *piVar7 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
                    // catch() { ... } // from try @ 005ccf94 with catch @ 005cd1e0
    if (iVar3 < 1) {
                    // catch() { ... } // from try @ 005cd048 with catch @ 005cd1e8
                    // catch() { ... } // from try @ 005cd088 with catch @ 005cd1e8
      operator_delete(local_b8 + -0x18);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::TextureLibrary::ReloadTextures(bool)



// Caver::TextureLibrary::ReloadTextures(bool)
// source: libswordigo_v1.4.12.so.c:560911-560924 (impl)
// address: 0x0031f5ad
void __thiscall Caver::TextureLibrary::ReloadTextures(TextureLibrary *this,bool param_1)

{
  TextureLibrary *pTVar1;
  
  pTVar1 = *(TextureLibrary **)(this + 0x20);
  this[0x38] = (TextureLibrary)0x1;
  for (; pTVar1 != this + 0x10; pTVar1 = (TextureLibrary *)FUN_0064c640(pTVar1)) {
    if (*(long *)(*(Texture **)(pTVar1 + 0x28) + 0x70) == 0) {
      Texture::Reload(*(Texture **)(pTVar1 + 0x28),param_1);
    }
  }
  return;
}


// Caver::TextureLibrary::Clear()
// source: libswordigo_v1.4.12.so.c:560930-560957 (impl)
// address: 0x0031f5e1
void __thiscall Caver::TextureLibrary::Clear(TextureLibrary *this)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  long *plVar5;
  
  std::_Rb_tree<>::_M_erase((_Rb_tree<> *)(this + 8),*(_Rb_tree_node **)(this + 0x18));
  plVar2 = *(long **)(this + 0x48);
  plVar3 = *(long **)(this + 0x50);
  *(undefined8 *)(this + 0x18) = 0;
  *(TextureLibrary **)(this + 0x20) = this + 0x10;
  *(TextureLibrary **)(this + 0x28) = this + 0x10;
  *(undefined8 *)(this + 0x30) = 0;
  for (plVar1 = plVar2; plVar3 != plVar1; plVar1 = plVar1 + 1) {
    plVar5 = (long *)*plVar1;
    if ((plVar5 != (long *)0x0) &&
       (iVar4 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar4, iVar4 == 0)) {
      (**(code **)(*plVar5 + 8))();
    }
  }
  *(long **)(this + 0x50) = plVar2;
  *(undefined4 *)(this + 0x3c) = 0;
  this[0x38] = (TextureLibrary)0x0;
  return;
}


// Caver::TextureLibrary::PurgeTexturesIfNecessary()
// source: libswordigo_v1.4.12.so.c:560963-561026 (impl)
// address: 0x0031f61d
void __thiscall Caver::TextureLibrary::PurgeTexturesIfNecessary(TextureLibrary *this)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  Texture *this_00;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  do {
    if (*(int *)(this + 0x3c) <= *(int *)(this + 0x40)) {
LAB_005cd710:
      if (*(long *)(lVar1 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail();
      }
      return;
    }
    lVar5 = *(long *)(this + 0x48);
    lVar3 = *(long *)(this + 0x50);
    if (lVar5 == lVar3) {
      RefreshUnusedTexturesList(this);
      lVar5 = *(long *)(this + 0x48);
      lVar3 = *(long *)(this + 0x50);
      if (lVar5 == lVar3) goto LAB_005cd710;
    }
    while (lVar5 != lVar3) {
      puVar4 = (undefined8 *)(lVar3 + -8);
      this_00 = (Texture *)*puVar4;
      if (this_00 == (Texture *)0x0) {
        *(undefined8 **)(this + 0x50) = puVar4;
      }
      else {
        iVar2 = *(int *)(this_00 + 8);
        *(undefined8 **)(this + 0x50) = puVar4;
        *(int *)(this_00 + 8) = iVar2;
        if (iVar2 == 0) {
          (**(code **)(*(long *)this_00 + 8))(this_00);
        }
      }
      iVar2 = Texture::TextureRetainCount(this_00);
      if (iVar2 == 2) {
        local_40 = 0;
        SetTextureForName(this,(string *)(this_00 + 0x30),(intrusive_ptr *)&local_40);
        if ((this_00 != (Texture *)0x0) &&
           (iVar2 = *(int *)(this_00 + 8), *(int *)(this_00 + 8) = iVar2 + -1, iVar2 + -1 == 0)) {
          (**(code **)(*(long *)this_00 + 8))(this_00);
        }
        break;
      }
      if ((this_00 != (Texture *)0x0) &&
         (iVar2 = *(int *)(this_00 + 8), *(int *)(this_00 + 8) = iVar2 + -1, iVar2 + -1 == 0)) {
        (**(code **)(*(long *)this_00 + 8))(this_00);
      }
      lVar3 = *(long *)(this + 0x50);
      lVar5 = *(long *)(this + 0x48);
    }
  } while( true );
}


// Caver::TextureLibrary::TextureLoaded(Caver::Texture*)
// source: libswordigo_v1.4.12.so.c:561032-561041 (impl)
// address: 0x0031f731
void __thiscall Caver::TextureLibrary::TextureLoaded(TextureLibrary *this,Texture *param_1)

{
  if (*(long *)(param_1 + 0x70) != 0) {
    return;
  }
  *(int *)(this + 0x3c) = *(int *)(this + 0x3c) + *(int *)(param_1 + 0x48);
  PurgeTexturesIfNecessary(this);
  return;
}


// Caver::TextureLibrary::TextureUnloaded(Caver::Texture*)
// source: libswordigo_v1.4.12.so.c:561047-561055 (impl)
// address: 0x0031f743
void __thiscall Caver::TextureLibrary::TextureUnloaded(TextureLibrary *this,Texture *param_1)

{
  if (*(long *)(param_1 + 0x70) != 0) {
    return;
  }
  *(int *)(this + 0x3c) = *(int *)(this + 0x3c) - *(int *)(param_1 + 0x48);
  return;
}


// Caver::TextureLibrary::RefreshUnusedTexturesList()
// source: libswordigo_v1.4.12.so.c:561072-561197 (impl)
// address: 0x0031f771
void __thiscall Caver::TextureLibrary::RefreshUnusedTexturesList(TextureLibrary *this)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  vector<> *pvVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  TextureLibrary *pTVar9;
  Texture *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  pvVar5 = (vector<> *)(this + 0x48);
  plVar8 = *(long **)(this + 0x50);
  plVar7 = *(long **)pvVar5;
  for (plVar6 = plVar7; plVar8 != plVar6; plVar6 = plVar6 + 1) {
    plVar4 = (long *)*plVar6;
    if ((plVar4 != (long *)0x0) &&
       (iVar3 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar3, iVar3 == 0)) {
      (**(code **)(*plVar4 + 8))();
    }
  }
  pTVar9 = *(TextureLibrary **)(this + 0x20);
  *(long **)(this + 0x50) = plVar7;
  if (this + 0x10 != pTVar9) {
    do {
                    // catch() { ... } // from try @ 005cd968 with catch @ 005cd860
                    // catch() { ... } // from try @ 005cdad4 with catch @ 005cd860
      local_50 = *(Texture **)(pTVar9 + 0x28);
      if (local_50 != (Texture *)0x0) {
        *(int *)(local_50 + 8) = *(int *)(local_50 + 8) + 1;
      }
      if ((((*(long *)(local_50 + 0x70) == 0) && (*(int *)(local_50 + 0x38) != 0)) &&
          (iVar3 = Texture::TextureRetainCount(local_50), iVar3 == 2)) &&
         (local_50[0xa0] == (Texture)0x0)) {
        puVar1 = *(undefined8 **)(this + 0x50);
                    // try { // try from 005cd8e0 to 006cd8e3 has its CatchHandler @ 005cda2c
        if (puVar1 == *(undefined8 **)(this + 0x58)) {
          std::vector<>::_M_insert_aux(pvVar5,puVar1,&local_50);
        }
        else {
          *puVar1 = local_50;
          if (local_50 != (Texture *)0x0) {
            *(int *)(local_50 + 8) = *(int *)(local_50 + 8) + 1;
          }
          *(undefined8 **)(this + 0x50) = puVar1 + 1;
                    // try { // try from 005cd904 to 006cd907 has its CatchHandler @ 005cda1c
        }
      }
      if ((local_50 != (Texture *)0x0) &&
         (iVar3 = *(int *)(local_50 + 8), *(int *)(local_50 + 8) = iVar3 + -1, iVar3 + -1 == 0)) {
        (**(code **)(*(long *)local_50 + 8))();
      }
      pTVar9 = (TextureLibrary *)FUN_0064c640(pTVar9);
    } while (this + 0x10 != pTVar9);
    plVar7 = *(long **)(this + 0x50);
  }
  plVar6 = *(long **)pvVar5;
  if (plVar6 != plVar7) {
                    // try { // try from 005cd940 to 006cd943 has its CatchHandler @ 005cd9e8
    std::__introsort_loop<>
              (plVar6,plVar7,LZCOUNT((long)plVar7 - (long)plVar6 >> 3) * -2 + 0x7e,
               TextureLoadTimeSortPredicate);
    if ((long)plVar7 - (long)plVar6 < 0x81) {
      std::__insertion_sort<>(plVar6,plVar7,TextureLoadTimeSortPredicate);
    }
    else {
      plVar8 = plVar6 + 0x10;
                    // try { // try from 005cd964 to 006cd967 has its CatchHandler @ 005cd9e0
                    // try { // try from 005cd968 to 006cda0b has its CatchHandler @ 005cd860
      std::__insertion_sort<>(plVar6,plVar8,TextureLoadTimeSortPredicate);
      for (; plVar8 != plVar7; plVar8 = plVar8 + 1) {
        std::__unguarded_linear_insert<>(plVar8,TextureLoadTimeSortPredicate);
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::TextureLibrary::GetAllTextures(std::vector<boost::intrusive_ptr<Caver::Texture>,
// std::allocator<boost::intrusive_ptr<Caver::Texture> > >*)

void __thiscall Caver::TextureLibrary::GetAllTextures(TextureLibrary *this,vector *param_1)

{
  long *plVar1;
  long lVar2;
  TextureLibrary *pTVar3;
  
                    // catch() { ... } // from try @ 005cda0c with catch @ 005cda18
                    // catch() { ... } // from try @ 005cd904 with catch @ 005cda1c
                    // catch() { ... } // from try @ 005cd8e0 with catch @ 005cda2c
  for (pTVar3 = *(TextureLibrary **)(this + 0x20); pTVar3 != this + 0x10;
      pTVar3 = (TextureLibrary *)FUN_0064c640(pTVar3)) {
    plVar1 = *(long **)(param_1 + 8);
    if (plVar1 == *(long **)(param_1 + 0x10)) {
      std::vector<>::_M_insert_aux((vector<> *)param_1);
    }
    else {
      lVar2 = *(long *)(pTVar3 + 0x28);
      *plVar1 = lVar2;
                    // try { // try from 005cda50 to 006cda57 has its CatchHandler @ 005cdadc
      if (lVar2 != 0) {
        *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
      }
      *(long **)(param_1 + 8) = plVar1 + 1;
    }
  }
  return;
}



// Caver::TextureLibrary::TotalByteSize()



// Caver::TextureLibrary::TotalByteSize()
// source: libswordigo_v1.4.12.so.c:561198-561202 (impl)
// address: 0x0031f897
undefined4 __thiscall Caver::TextureLibrary::TotalByteSize(TextureLibrary *this)

{
  return *(undefined4 *)(this + 0x3c);
}


// Caver::TextureLibrary::PrintMemoryUsageStats()
// source: libswordigo_v1.4.12.so.c:561220-561416 (impl)
// address: 0x0031f8a9
void __thiscall Caver::TextureLibrary::PrintMemoryUsageStats(TextureLibrary *this)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  size_t sVar7;
  long lVar8;
  int *piVar9;
  long *plVar10;
  TextureLibrary *pTVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  undefined1 *local_a0;
  long *local_98;
  long *local_90;
  long *plStack_88;
  long local_78;
  
                    // try { // try from 005cdac8 to 006cdad3 has its CatchHandler @ 005cdb14
                    // try { // try from 005cdad4 to 006cdb03 has its CatchHandler @ 005cd860
  lVar8 = tpidr_el0;
                    // catch() { ... } // from try @ 005cda50 with catch @ 005cdadc
  local_78 = *(long *)(lVar8 + 0x28);
                    // catch() { ... } // from try @ 005cdaa4 with catch @ 005cdae0
  local_90 = (long *)0x0;
  plStack_88 = (long *)0x0;
  local_98 = (long *)0x0;
  pTVar11 = *(TextureLibrary **)(this + 0x20);
  if (pTVar11 != this + 0x10) {
    do {
      local_a0 = *(undefined1 **)(pTVar11 + 0x28);
                    // catch() { ... } // from try @ 005cdb04 with catch @ 005cdb10
                    // catch() { ... } // from try @ 005cdac8 with catch @ 005cdb14
      if (local_90 == plStack_88) {
                    // try { // try from 005cdb30 to 006cdb33 has its CatchHandler @ 005cdb44
                    // try { // try from 005cdb34 to 006cdb57 has its CatchHandler @ 005cdb20
        std::vector<>::_M_insert_aux((vector<> *)&local_98,plStack_88,&local_a0);
      }
      else {
        *local_90 = (long)local_a0;
                    // catch() { ... } // from try @ 005cdb34 with catch @ 005cdb20
        local_90 = local_90 + 1;
      }
      pTVar11 = (TextureLibrary *)FUN_0064c640(pTVar11);
      plVar12 = local_90;
      plVar1 = local_98;
                    // catch() { ... } // from try @ 005cdb30 with catch @ 005cdb44
    } while (pTVar11 != this + 0x10);
                    // try { // try from 005cdb58 to 006cdd2b has its CatchHandler @ 005cdb58
                    // catch() { ... } // from try @ 005cdb58 with catch @ 005cdb58
                    // catch() { ... } // from try @ 005ce138 with catch @ 005cdb58
                    // catch() { ... } // from try @ 005ce51c with catch @ 005cdb58
    if (local_98 != local_90) {
      lVar15 = (long)local_90 - (long)local_98;
      std::__introsort_loop<>
                (local_98,local_90,LZCOUNT(lVar15 >> 3) * -2 + 0x7e,TextureSizeSortPredicate);
      plVar13 = plVar1;
      if (lVar15 < 0x81) {
        while (plVar2 = plVar13 + 1, plVar2 != plVar12) {
          lVar15 = *plVar2;
          iVar4 = *(int *)(lVar15 + 0x48);
          if (*(int *)(*plVar1 + 0x48) < iVar4) {
            sVar7 = (long)plVar2 - (long)plVar1;
            plVar10 = plVar1;
            if (sVar7 != 0) {
              memmove((void *)((long)plVar13 + (0x10 - sVar7)),plVar1,sVar7);
            }
          }
          else {
            iVar3 = *(int *)(*plVar13 + 0x48);
            plVar10 = plVar2;
            while (iVar3 < iVar4) {
              *plVar10 = *plVar13;
              iVar3 = *(int *)(plVar13[-1] + 0x48);
              plVar10 = plVar13;
              plVar13 = plVar13 + -1;
            }
          }
          *plVar10 = lVar15;
          plVar13 = plVar2;
        }
      }
      else {
        lVar15 = 1;
        do {
          plVar2 = plVar1 + lVar15;
          lVar14 = *plVar2;
          iVar4 = *(int *)(lVar14 + 0x48);
          if (*(int *)(*plVar1 + 0x48) < iVar4) {
            sVar7 = (long)plVar2 - (long)plVar1;
            plVar10 = plVar1;
            if (sVar7 != 0) {
              memmove((void *)((long)plVar13 + (0x10 - sVar7)),plVar1,sVar7);
            }
          }
          else {
            iVar3 = *(int *)(*plVar13 + 0x48);
            plVar10 = plVar2;
            while (iVar3 < iVar4) {
              *plVar10 = *plVar13;
              iVar3 = *(int *)(plVar13[-1] + 0x48);
              plVar10 = plVar13;
              plVar13 = plVar13 + -1;
            }
          }
          lVar15 = lVar15 + 1;
          *plVar10 = lVar14;
          plVar13 = plVar2;
        } while (lVar15 != 0x10);
        for (plVar1 = plVar1 + 0x10; plVar1 != plVar12; plVar1 = plVar1 + 1) {
          lVar15 = *plVar1;
          iVar4 = *(int *)(lVar15 + 0x48);
          iVar3 = *(int *)(plVar1[-1] + 0x48);
          plVar13 = plVar1;
          while (iVar3 < iVar4) {
            *plVar13 = plVar13[-1];
            iVar3 = *(int *)(plVar13[-2] + 0x48);
            plVar13 = plVar13 + -1;
          }
          *plVar13 = lVar15;
        }
      }
    }
  }
                    // try { // try from 005cdd2c to 006cdd33 has its CatchHandler @ 005ce3b8
                    // try { // try from 005cdd34 to 006cdd47 has its CatchHandler @ 005ce3a4
  puts("== Texture memory usage ==");
  plVar1 = local_90;
  if (local_98 != local_90) {
                    // try { // try from 005cdd48 to 006cdd5b has its CatchHandler @ 005ce330
                    // try { // try from 005cdd74 to 006cdd7b has its CatchHandler @ 005ce3a8
                    // try { // try from 005cdd7c to 006cdd8f has its CatchHandler @ 005ce32c
    plVar12 = local_98;
    do {
      lVar15 = *plVar12;
      if (*(int *)(lVar15 + 0x48) == 0) break;
                    // try { // try from 005cdd90 to 006cdda3 has its CatchHandler @ 005ce2c0
      iVar4 = *(int *)(lVar15 + 0x28);
      local_a0 = &DAT_007fd2f8;
      if (iVar4 == 1) {
        FUN_0066918c(&local_a0,&DAT_00697e1c,3);
      }
      else if (iVar4 == 3) {
                    // try { // try from 005cddc8 to 006cde4b has its CatchHandler @ 005ce3d8
        FUN_0066918c(&local_a0,&DAT_00697e24,3);
      }
      else if (iVar4 == 2) {
                    // try { // try from 005cddb4 to 006cddbf has its CatchHandler @ 005ce3d8
        FUN_0066918c(&local_a0,&DAT_00697e20,3);
                    // try { // try from 005cddc0 to 006cddc7 has its CatchHandler @ 005ce2a8
      }
      else {
        FUN_0066918c(&local_a0,"unknown",7);
      }
      printf("%8.2f kB - %4dx%4d - %s (%s)\n",(double)((float)*(int *)(lVar15 + 0x48) / 1000.0),
             (ulong)*(uint *)(lVar15 + 0x3c),(ulong)*(uint *)(lVar15 + 0x40),
             *(undefined8 *)(lVar15 + 0x30),local_a0);
      if ((undefined8 *)(local_a0 + -0x18) != &DAT_007fd2e0) {
        piVar9 = (int *)(local_a0 + -8);
        do {
          iVar4 = *piVar9;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar6) {
            *piVar9 = iVar4 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
                    // try { // try from 005cde74 to 006cde7f has its CatchHandler @ 005ce258
        if (iVar4 < 1) {
          operator_delete(local_a0 + -0x18);
        }
      }
      plVar12 = plVar12 + 1;
    } while (plVar12 != plVar1);
  }
  if (local_98 != (long *)0x0) {
    operator_delete(local_98);
  }
                    // try { // try from 005cdea0 to 006cdec7 has its CatchHandler @ 005ce1f4
  if (*(long *)(lVar8 + 0x28) != local_78) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 005cdec8 to 006cded3 has its CatchHandler @ 005ce3c8
  return;
}



// WARNING: Removing unreachable block (ram,0x005cdfb8)


