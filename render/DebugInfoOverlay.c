// Caver::DebugInfoOverlay::DebugInfoOverlay()
// source: libswordigo_v1.4.12.so.c:385768-385790 (impl)
// address: 0x002a9d0d
void __thiscall Caver::DebugInfoOverlay::DebugInfoOverlay(DebugInfoOverlay *this)

{
  GUIView::GUIView((GUIView *)this);
                    // catch() { ... } // from try @ 004caaac with catch @ 004caaf8
                    // catch() { ... } // from try @ 004caa38 with catch @ 004caafc
  *(undefined ***)this = &PTR_TouchBegan_007cf730;
  memset(this + 0xf0,0,0x58);
                    // try { // try from 004cab10 to 005cab3f has its CatchHandler @ 004cab10
                    // catch() { ... } // from try @ 004cab10 with catch @ 004cab10
                    // catch() { ... } // from try @ 004cad3c with catch @ 004cab10
  *(undefined4 *)(this + 0x148) = 0xffffffff;
  *(undefined4 *)(this + 0x154) = 0xbf800000;
  *(undefined8 *)(this + 0x158) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x160) = 0xffffffffffffffff;
  this[0xe5] = (DebugInfoOverlay)0x0;
  return;
}



// Caver::DebugInfoOverlay::Toggle()



// Caver::DebugInfoOverlay::Toggle()
// source: libswordigo_v1.4.12.so.c:385791-386073 (impl)
// address: 0x002a9d99
void __thiscall Caver::DebugInfoOverlay::Toggle(DebugInfoOverlay *this)

{
  vector<> *pvVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  GUILabel *pGVar8;
  TextureLibrary *this_00;
  long lVar9;
  long lVar10;
  code *pcVar11;
  long *plVar12;
  long *plVar13;
  long local_78;
  long *local_70;
  long local_68;
  
                    // try { // try from 004cab40 to 005cab53 has its CatchHandler @ 004cb124
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
                    // try { // try from 004cab64 to 005cab6f has its CatchHandler @ 004cb0b8
  GUIView::RemoveAllSubviews((GUIView *)this);
  lVar5 = *(long *)(this + 0x138);
  pvVar1 = (vector<> *)(this + 0x130);
  lVar3 = *(long *)(this + 0x130);
  for (lVar10 = lVar3; lVar5 != lVar10; lVar10 = lVar10 + 0x10) {
    plVar12 = *(long **)(lVar10 + 8);
    if ((plVar12 != (long *)0x0) && (lVar9 = plVar12[1], plVar12[1] = lVar9 + -1, lVar9 + -1 == 0))
    {
                    // try { // try from 004cab98 to 005cabd3 has its CatchHandler @ 004cb054
      (**(code **)(*plVar12 + 0x10))(plVar12);
      lVar9 = plVar12[2];
      plVar12[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*plVar12 + 0x18))(plVar12);
      }
    }
  }
  *(long *)(this + 0x138) = lVar3;
  iVar2 = 0;
  if (*(int *)(this + 0x164) < 2) {
    iVar2 = *(int *)(this + 0x164) + 1;
  }
  *(int *)(this + 0x164) = iVar2;
  if (iVar2 == 1) {
                    // try { // try from 004caca8 to 005cacbb has its CatchHandler @ 004cafb8
    pGVar8 = operator_new(0x150);
    GUILabel::GUILabel(pGVar8);
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_78,pGVar8);
    lVar10 = *(long *)(this + 0x100);
    plVar12 = *(long **)(this + 0x108);
                    // try { // try from 004caccc to 005cacd7 has its CatchHandler @ 004caf80
    *(long *)(this + 0x100) = local_78;
    *(long **)(this + 0x108) = local_70;
    local_78 = lVar10;
    local_70 = plVar12;
    if ((plVar12 != (long *)0x0) &&
       (lVar10 = plVar12[1], plVar12[1] = lVar10 + -1, lVar10 + -1 == 0)) {
      (**(code **)(*plVar12 + 0x10))(plVar12);
      lVar10 = plVar12[2];
                    // try { // try from 004cad00 to 005cad3b has its CatchHandler @ 004caf24
      plVar12[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        (**(code **)(*plVar12 + 0x18))(plVar12);
      }
    }
    puVar4 = *(undefined8 **)(this + 0x138);
    if (puVar4 == *(undefined8 **)(this + 0x140)) {
      std::vector<>::_M_insert_aux(pvVar1,puVar4,this + 0x100);
    }
    else {
      *puVar4 = *(undefined8 *)(this + 0x100);
      lVar10 = *(long *)(this + 0x108);
      puVar4[1] = lVar10;
      if (lVar10 != 0) {
                    // try { // try from 004cad3c to 005cb127 has its CatchHandler @ 004cab10
        *(long *)(lVar10 + 8) = *(long *)(lVar10 + 8) + 1;
      }
      *(undefined8 **)(this + 0x138) = puVar4 + 2;
    }
    pGVar8 = operator_new(0x150);
    GUILabel::GUILabel(pGVar8);
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_78,pGVar8);
    lVar10 = *(long *)(this + 0x110);
    plVar12 = *(long **)(this + 0x118);
    *(long *)(this + 0x110) = local_78;
    *(long **)(this + 0x118) = local_70;
    local_78 = lVar10;
    local_70 = plVar12;
    if ((plVar12 != (long *)0x0) &&
       (lVar10 = plVar12[1], plVar12[1] = lVar10 + -1, lVar10 + -1 == 0)) {
      (**(code **)(*plVar12 + 0x10))(plVar12);
      lVar10 = plVar12[2];
      plVar12[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        (**(code **)(*plVar12 + 0x18))(plVar12);
      }
    }
    puVar4 = *(undefined8 **)(this + 0x138);
    if (puVar4 == *(undefined8 **)(this + 0x140)) {
      std::vector<>::_M_insert_aux(pvVar1,puVar4,this + 0x110);
    }
    else {
      *puVar4 = *(undefined8 *)(this + 0x110);
      lVar10 = *(long *)(this + 0x118);
      puVar4[1] = lVar10;
      if (lVar10 != 0) {
        *(long *)(lVar10 + 8) = *(long *)(lVar10 + 8) + 1;
      }
      *(undefined8 **)(this + 0x138) = puVar4 + 2;
    }
    pGVar8 = operator_new(0x150);
    GUILabel::GUILabel(pGVar8);
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_78,pGVar8);
    lVar10 = *(long *)(this + 0x120);
    plVar12 = *(long **)(this + 0x128);
    *(long *)(this + 0x120) = local_78;
    *(long **)(this + 0x128) = local_70;
    local_78 = lVar10;
    local_70 = plVar12;
    if ((plVar12 != (long *)0x0) &&
       (lVar10 = plVar12[1], plVar12[1] = lVar10 + -1, lVar10 + -1 == 0)) {
      (**(code **)(*plVar12 + 0x10))(plVar12);
      lVar10 = plVar12[2];
      plVar12[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        (**(code **)(*plVar12 + 0x18))(plVar12);
      }
    }
    puVar4 = *(undefined8 **)(this + 0x138);
    if (puVar4 == *(undefined8 **)(this + 0x140)) {
      std::vector<>::_M_insert_aux(pvVar1,puVar4,this + 0x120);
    }
    else {
      *puVar4 = *(undefined8 *)(this + 0x120);
      lVar10 = *(long *)(this + 0x128);
      puVar4[1] = lVar10;
      if (lVar10 != 0) {
        *(long *)(lVar10 + 8) = *(long *)(lVar10 + 8) + 1;
      }
      *(undefined8 **)(this + 0x138) = puVar4 + 2;
    }
    SetTextureMemoryUsage(this,0);
    SetNumVertices(this,0,0);
    SetNumTriangles(this,0);
                    // catch() { ... } // from try @ 004cad00 with catch @ 004caf24
    this_00 = (TextureLibrary *)TextureLibrary::sharedLibrary();
    TextureLibrary::PrintMemoryUsageStats(this_00);
  }
  else if (iVar2 == 0) {
    pGVar8 = operator_new(0x150);
                    // try { // try from 004cabfc to 005cac0f has its CatchHandler @ 004cb050
    GUILabel::GUILabel(pGVar8);
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_78,pGVar8);
    lVar10 = *(long *)(this + 0xf0);
    plVar12 = *(long **)(this + 0xf8);
                    // try { // try from 004cac20 to 005cac2b has its CatchHandler @ 004cb018
    *(long *)(this + 0xf0) = local_78;
    *(long **)(this + 0xf8) = local_70;
    local_78 = lVar10;
    local_70 = plVar12;
    if ((plVar12 != (long *)0x0) &&
       (lVar10 = plVar12[1], plVar12[1] = lVar10 + -1, lVar10 + -1 == 0)) {
      (**(code **)(*plVar12 + 0x10))(plVar12);
                    // try { // try from 004cac4c to 005cac87 has its CatchHandler @ 004cafbc
      lVar10 = plVar12[2];
      plVar12[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        (**(code **)(*plVar12 + 0x18))(plVar12);
      }
    }
    puVar4 = *(undefined8 **)(this + 0x138);
    if (puVar4 == *(undefined8 **)(this + 0x140)) {
      std::vector<>::_M_insert_aux(pvVar1,puVar4,this + 0xf0);
    }
    else {
      *puVar4 = *(undefined8 *)(this + 0xf0);
      lVar10 = *(long *)(this + 0xf8);
      puVar4[1] = lVar10;
      if (lVar10 != 0) {
        *(long *)(lVar10 + 8) = *(long *)(lVar10 + 8) + 1;
      }
      *(undefined8 **)(this + 0x138) = puVar4 + 2;
    }
    *(undefined8 *)(this + 0x14c) = 0;
    SetFPS(this,0.0);
  }
  plVar6 = *(long **)(this + 0x138);
  for (plVar12 = *(long **)(this + 0x130); plVar12 != plVar6; plVar12 = plVar12 + 2) {
    pGVar8 = (GUILabel *)*plVar12;
    if ((((pGVar8[0x108] != (GUILabel)0xff) || (pGVar8[0x109] != (GUILabel)0xff)) ||
        (pGVar8[0x10a] != (GUILabel)0xff)) || (pGVar8[0x10b] != (GUILabel)0xff)) {
                    // catch() { ... } // from try @ 004caccc with catch @ 004caf80
      plVar13 = *(long **)(pGVar8 + 0x118);
      *(undefined4 *)(pGVar8 + 0x108) = 0xffffffff;
      *(undefined8 *)(pGVar8 + 0x110) = 0;
      *(undefined8 *)(pGVar8 + 0x118) = 0;
      if ((plVar13 != (long *)0x0) &&
         (lVar10 = plVar13[1], plVar13[1] = lVar10 + -1, lVar10 + -1 == 0)) {
        (**(code **)(*plVar13 + 0x10))(plVar13);
        lVar10 = plVar13[2];
                    // catch() { ... } // from try @ 004caca8 with catch @ 004cafb8
        plVar13[2] = lVar10 + -1;
                    // catch() { ... } // from try @ 004cac4c with catch @ 004cafbc
        if (lVar10 + -1 == 0) {
          (**(code **)(*plVar13 + 0x18))(plVar13);
        }
      }
      GUILabel::UpdateText(pGVar8);
      pGVar8 = (GUILabel *)*plVar12;
    }
    pGVar8[0x140] = (GUILabel)0x1;
    *(undefined4 *)(pGVar8 + 0x141) = 0xff000000;
    *(undefined8 *)(pGVar8 + 0x148) = 0xbf8000003f800000;
    GUILabel::UpdateText(pGVar8);
    pGVar8 = (GUILabel *)*plVar12;
    Font::SmallSystemFont();
    if (local_78 != *(long *)(pGVar8 + 0xf0)) {
      if (local_70 != (long *)0x0) {
                    // catch() { ... } // from try @ 004cac20 with catch @ 004cb018
        local_70[1] = local_70[1] + 1;
      }
      plVar13 = *(long **)(pGVar8 + 0xf8);
      *(long *)(pGVar8 + 0xf0) = local_78;
      *(long **)(pGVar8 + 0xf8) = local_70;
      if ((plVar13 != (long *)0x0) &&
         (lVar10 = plVar13[1], plVar13[1] = lVar10 + -1, lVar10 + -1 == 0)) {
        (**(code **)(*plVar13 + 0x10))(plVar13);
                    // catch() { ... } // from try @ 004cabfc with catch @ 004cb050
        lVar10 = plVar13[2];
                    // catch() { ... } // from try @ 004cab98 with catch @ 004cb054
        plVar13[2] = lVar10 + -1;
        if (lVar10 + -1 == 0) {
          (**(code **)(*plVar13 + 0x18))(plVar13);
        }
      }
      GUILabel::UpdateText(pGVar8);
    }
    plVar13 = local_70;
    if ((local_70 != (long *)0x0) &&
       (lVar10 = local_70[1], local_70[1] = lVar10 + -1, lVar10 + -1 == 0)) {
      (**(code **)(*local_70 + 0x10))(local_70);
      lVar10 = plVar13[2];
      plVar13[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
                    // catch() { ... } // from try @ 004cab64 with catch @ 004cb0b8
        (**(code **)(*plVar13 + 0x18))(plVar13);
      }
    }
    local_78 = *plVar12;
    pcVar11 = *(code **)(*(long *)this + 0x60);
    local_70 = (long *)plVar12[1];
    if (local_70 != (long *)0x0) {
      local_70[1] = local_70[1] + 1;
    }
    (*pcVar11)(this,&local_78);
    plVar13 = local_70;
    if ((local_70 != (long *)0x0) &&
       (lVar10 = local_70[1], local_70[1] = lVar10 + -1, lVar10 + -1 == 0)) {
      (**(code **)(*local_70 + 0x10))(local_70);
      lVar10 = plVar13[2];
                    // catch() { ... } // from try @ 004cab40 with catch @ 004cb124
      plVar13[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        (**(code **)(*plVar13 + 0x18))(plVar13);
      }
    }
  }
  (**(code **)(*(long *)this + 0x58))(this);
  if (*(long *)(lVar7 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x004cb488)


// Caver::DebugInfoOverlay::SetFPS(float)
// source: libswordigo_v1.4.12.so.c:386078-386177 (impl)
// address: 0x002a9fbd
void __thiscall Caver::DebugInfoOverlay::SetFPS(DebugInfoOverlay *this,float param_1)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  int *piVar5;
  size_t *psVar6;
  GUILabel *this_00;
  void *pvVar7;
  long local_1c0;
  void *local_1b8 [2];
  undefined **local_1a8;
  undefined **local_1a0 [2];
  uint auStack_190 [10];
  undefined1 auStack_168 [16];
  long local_158;
  undefined **appuStack_150 [33];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (0.1 < ABS(param_1 - *(float *)(this + 0x154))) {
    *(float *)(this + 0x154) = param_1;
    FUN_00646a98(&local_1a8,0x10);
    *(uint *)((long)auStack_190 + (long)local_1a8[-3]) =
         *(uint *)((long)auStack_190 + (long)local_1a8[-3]) | 4;
    *(undefined8 *)((long)local_1a0 + (long)local_1a8[-3]) = 1;
    FUN_00641620((double)*(float *)(this + 0x154),&local_1a8);
    this_00 = *(GUILabel **)(this + 0xf0);
    FUN_006459d8(&local_1c0,local_1a0);
    FUN_0035a030(local_1b8,"FPS: ",&local_1c0);
    pvVar7 = local_1b8[0];
    psVar6 = (size_t *)((long)local_1b8[0] + -0x18);
    if ((*psVar6 != *(size_t *)((long)*(void **)(this_00 + 0x100) + -0x18)) ||
       (iVar4 = memcmp(local_1b8[0],*(void **)(this_00 + 0x100),*psVar6), iVar4 != 0)) {
      FUN_0066a6a8(this_00 + 0x100,local_1b8);
      GUILabel::UpdateText(this_00);
      psVar6 = (size_t *)((long)local_1b8[0] + -0x18);
      pvVar7 = local_1b8[0];
    }
    if (psVar6 != &DAT_007fd2e0) {
      piVar5 = (int *)((long)pvVar7 + -8);
      do {
        iVar4 = *piVar5;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 < 1) {
        operator_delete(psVar6);
      }
    }
    if ((undefined8 *)(local_1c0 + -0x18) != &DAT_007fd2e0) {
      piVar5 = (int *)(local_1c0 + -8);
      do {
        iVar4 = *piVar5;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 < 1) {
        operator_delete((undefined8 *)(local_1c0 + -0x18));
      }
    }
    local_1a8 = &PTR_FUN_007b7298;
    appuStack_150[0] = &PTR_FUN_007b72c0;
    local_1a0[0] = &PTR_FUN_007da7b0;
    if ((undefined8 *)(local_158 + -0x18) != &DAT_007fd2e0) {
      piVar5 = (int *)(local_158 + -8);
      do {
        iVar4 = *piVar5;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 < 1) {
        operator_delete((undefined8 *)(local_158 + -0x18));
      }
    }
    local_1a0[0] = &PTR_FUN_007b7710;
    FUN_0063c0c8(auStack_168);
    FUN_006221dc(appuStack_150);
  }
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::DebugInfoOverlay::SetTextureMemoryUsage(int)
// source: libswordigo_v1.4.12.so.c:386185-386267 (impl)
// address: 0x002aa0a9
void __thiscall Caver::DebugInfoOverlay::SetTextureMemoryUsage(DebugInfoOverlay *this,int param_1)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  int *piVar5;
  size_t *psVar6;
  GUILabel *this_00;
  void *pvVar7;
  long local_50;
  void *local_48 [2];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (*(int *)(this + 0x148) != param_1) {
    this_00 = *(GUILabel **)(this + 0x100);
                    // try { // try from 004cb690 to 005cb69b has its CatchHandler @ 004cb750
    *(int *)(this + 0x148) = param_1;
    FormatByteSize((int)this);
    FUN_0035a030(local_48,&DAT_006922ea,&local_50);
    pvVar7 = local_48[0];
    psVar6 = (size_t *)((long)local_48[0] + -0x18);
                    // try { // try from 004cb6bc to 005cb6d3 has its CatchHandler @ 004cb738
    if ((*psVar6 != *(size_t *)((long)*(void **)(this_00 + 0x100) + -0x18)) ||
       (iVar4 = memcmp(local_48[0],*(void **)(this_00 + 0x100),*psVar6), iVar4 != 0)) {
      FUN_0066a6a8(this_00 + 0x100,local_48);
      GUILabel::UpdateText(this_00);
      psVar6 = (size_t *)((long)local_48[0] + -0x18);
      pvVar7 = local_48[0];
    }
                    // try { // try from 004cb6f8 to 005cb703 has its CatchHandler @ 004cb744
    if (psVar6 != &DAT_007fd2e0) {
                    // catch() { ... } // from try @ 004cb4e0 with catch @ 004cb738
                    // catch() { ... } // from try @ 004cb5ec with catch @ 004cb738
                    // catch() { ... } // from try @ 004cb654 with catch @ 004cb738
                    // catch() { ... } // from try @ 004cb6bc with catch @ 004cb738
      piVar5 = (int *)((long)pvVar7 + -8);
                    // catch() { ... } // from try @ 004cb6f8 with catch @ 004cb744
      do {
        iVar4 = *piVar5;
                    // catch() { ... } // from try @ 004cb690 with catch @ 004cb750
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 < 1) {
        operator_delete(psVar6);
      }
    }
                    // try { // try from 004cb704 to 005cb77b has its CatchHandler @ 004cb43c
    if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
                    // catch() { ... } // from try @ 004cb628 with catch @ 004cb75c
      piVar5 = (int *)(local_50 + -8);
      do {
        iVar4 = *piVar5;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 < 1) {
        operator_delete((undefined8 *)(local_50 + -0x18));
      }
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x004cbba4)


// Caver::DebugInfoOverlay::SetNumVertices(int, int)
// source: libswordigo_v1.4.12.so.c:386274-386426 (impl)
// address: 0x002aa131
void __thiscall
Caver::DebugInfoOverlay::SetNumVertices(DebugInfoOverlay *this,int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  GUILabel *this_00;
  size_t *psVar8;
  void *pvVar9;
  undefined1 *puVar10;
  undefined1 *local_a0;
  undefined1 *local_98;
  long local_90;
  long local_88;
  void *local_80 [4];
  char acStack_5c [4];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if ((*(int *)(this + 0x158) != param_1) || (*(int *)(this + 0x15c) != param_2)) {
    *(int *)(this + 0x158) = param_1;
    *(int *)(this + 0x15c) = param_2;
    this_00 = *(GUILabel **)(this + 0x110);
    uVar1 = -param_1;
    if (-1 < param_1) {
      uVar1 = param_1;
    }
    local_98 = &DAT_007fd2f8;
    pcVar6 = boost::detail::lcast_put_unsigned<>(uVar1,acStack_5c);
    puVar10 = &DAT_007fd2f8;
    if (param_1 < 0) {
      pcVar6 = pcVar6 + -1;
      *pcVar6 = '-';
      puVar10 = local_98;
    }
    FUN_00669e1c(&local_98,0,*(undefined8 *)(puVar10 + -0x18),pcVar6,(long)acStack_5c - (long)pcVar6
                );
    FUN_0035a030(&local_90,"Static vertices: ",&local_98);
    FUN_0066a528(&local_88,&local_90);
    FUN_006677d4(&local_88,", Skinned vertices: ",0x14);
    uVar1 = -param_2;
    if (-1 < param_2) {
      uVar1 = param_2;
    }
    local_a0 = &DAT_007fd2f8;
    pcVar6 = boost::detail::lcast_put_unsigned<>(uVar1,acStack_5c);
    puVar10 = &DAT_007fd2f8;
    if (param_2 < 0) {
      pcVar6 = pcVar6 + -1;
      *pcVar6 = '-';
      puVar10 = local_a0;
    }
    FUN_00669e1c(&local_a0,0,*(undefined8 *)(puVar10 + -0x18),pcVar6,(long)acStack_5c - (long)pcVar6
                );
    FUN_0066a528(local_80,&local_88);
    FUN_00667614(local_80,&local_a0);
    pvVar9 = local_80[0];
    psVar8 = (size_t *)((long)local_80[0] + -0x18);
    if ((*psVar8 != *(size_t *)((long)*(void **)(this_00 + 0x100) + -0x18)) ||
       (iVar5 = memcmp(local_80[0],*(void **)(this_00 + 0x100),*psVar8), iVar5 != 0)) {
      FUN_0066a6a8(this_00 + 0x100,local_80);
      GUILabel::UpdateText(this_00);
      psVar8 = (size_t *)((long)local_80[0] + -0x18);
      pvVar9 = local_80[0];
    }
    if (psVar8 != &DAT_007fd2e0) {
      piVar7 = (int *)((long)pvVar9 + -8);
      do {
        iVar5 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar5 < 1) {
        operator_delete(psVar8);
      }
    }
    if ((undefined8 *)(local_a0 + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_a0 + -8);
      do {
        iVar5 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar5 < 1) {
        operator_delete(local_a0 + -0x18);
      }
    }
    if ((undefined8 *)(local_88 + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_88 + -8);
      do {
        iVar5 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar5 < 1) {
        operator_delete((undefined8 *)(local_88 + -0x18));
      }
    }
    if ((undefined8 *)(local_90 + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_90 + -8);
      do {
        iVar5 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar5 < 1) {
        operator_delete((undefined8 *)(local_90 + -0x18));
      }
    }
    if ((undefined8 *)(local_98 + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_98 + -8);
      do {
        iVar5 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar5 < 1) {
        operator_delete(local_98 + -0x18);
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::DebugInfoOverlay::SetNumTriangles(int)
// source: libswordigo_v1.4.12.so.c:386434-386541 (impl)
// address: 0x002aa23d
void __thiscall Caver::DebugInfoOverlay::SetNumTriangles(DebugInfoOverlay *this,int param_1)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  GUILabel *this_00;
  size_t *psVar8;
  void *pvVar9;
  undefined1 *puVar10;
  undefined1 *local_78;
  void *local_70 [4];
  char acStack_4c [4];
  long local_48;
  
                    // try { // try from 004cbf08 to 005cbf0b has its CatchHandler @ 004cbf1c
                    // try { // try from 004cbf0c to 005cbf57 has its CatchHandler @ 004cbe44
  lVar4 = tpidr_el0;
                    // catch() { ... } // from try @ 004cbf08 with catch @ 004cbf1c
  local_48 = *(long *)(lVar4 + 0x28);
                    // catch() { ... } // from try @ 004cbebc with catch @ 004cbf24
  if (*(int *)(this + 0x160) != param_1) {
                    // catch() { ... } // from try @ 004cbe98 with catch @ 004cbf34
    *(int *)(this + 0x160) = param_1;
    this_00 = *(GUILabel **)(this + 0x120);
    uVar1 = -param_1;
    if (-1 < param_1) {
      uVar1 = param_1;
    }
    local_78 = &DAT_007fd2f8;
                    // try { // try from 004cbf58 to 005cbfb3 has its CatchHandler @ 004cbfbc
    pcVar6 = boost::detail::lcast_put_unsigned<>(uVar1,acStack_4c);
    puVar10 = &DAT_007fd2f8;
    if (param_1 < 0) {
      pcVar6 = pcVar6 + -1;
      *pcVar6 = '-';
      puVar10 = local_78;
    }
    FUN_00669e1c(&local_78,0,*(undefined8 *)(puVar10 + -0x18),pcVar6,(long)acStack_4c - (long)pcVar6
                );
    FUN_0035a030(local_70,"Triangles: ",&local_78);
    pvVar9 = local_70[0];
    psVar8 = (size_t *)((long)local_70[0] + -0x18);
                    // try { // try from 004cbfb4 to 005cbfbf has its CatchHandler @ 004cbe44
                    // catch() { ... } // from try @ 004cbf58 with catch @ 004cbfbc
                    // catch() { ... } // from try @ 004cbfd4 with catch @ 004cbfc0
    if ((*psVar8 != *(size_t *)((long)*(void **)(this_00 + 0x100) + -0x18)) ||
       (iVar5 = memcmp(local_70[0],*(void **)(this_00 + 0x100),*psVar8), iVar5 != 0)) {
                    // try { // try from 004cbfd0 to 005cbfd3 has its CatchHandler @ 004cbfe4
                    // try { // try from 004cbfd4 to 005cbff7 has its CatchHandler @ 004cbfc0
      FUN_0066a6a8(this_00 + 0x100,local_70);
      GUILabel::UpdateText(this_00);
                    // catch() { ... } // from try @ 004cbfd0 with catch @ 004cbfe4
      psVar8 = (size_t *)((long)local_70[0] + -0x18);
      pvVar9 = local_70[0];
    }
    if (psVar8 != &DAT_007fd2e0) {
      piVar7 = (int *)((long)pvVar9 + -8);
      do {
        iVar5 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar5 < 1) {
        operator_delete(psVar8);
      }
    }
                    // try { // try from 004cbff8 to 005cc013 has its CatchHandler @ 004cbff8
                    // catch() { ... } // from try @ 004cbff8 with catch @ 004cbff8
                    // catch() { ... } // from try @ 004cc018 with catch @ 004cbff8
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
                    // catch() { ... } // from try @ 004cc014 with catch @ 004cc054
      piVar7 = (int *)(local_78 + -8);
      do {
        iVar5 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar5 < 1) {
        operator_delete(local_78 + -0x18);
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 004cc014 to 005cc017 has its CatchHandler @ 004cc054
                    // try { // try from 004cc018 to 005cc067 has its CatchHandler @ 004cbff8
  return;
}



// Caver::DebugInfoOverlay::LayoutSubviews()



// Caver::DebugInfoOverlay::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:386542-386578 (impl)
// address: 0x002aa2c9
void __thiscall Caver::DebugInfoOverlay::LayoutSubviews(DebugInfoOverlay *this)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  float fVar5;
  float fVar6;
  undefined4 local_58;
  float local_54;
  undefined8 local_50;
  long local_48;
  long *plVar4;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  plVar3 = *(long **)(this + 0x130);
  plVar1 = *(long **)(this + 0x138);
  if (plVar3 != plVar1) {
    fVar6 = *(float *)(this + 0x90) + -100.0;
    fVar5 = *(float *)(*(long *)(*plVar3 + 0xf0) + 0x48);
    do {
      plVar4 = plVar3 + 2;
      fVar6 = fVar6 - fVar5;
      local_50 = *(undefined8 *)((GUIView *)*plVar3 + 0x8c);
      local_58 = 0x41200000;
      local_54 = fVar6;
      GUIView::SetFrame((GUIView *)*plVar3,(Rectangle *)&local_58);
      plVar3 = plVar4;
    } while (plVar1 != plVar4);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::DebugInfoOverlay::Update(float)
// source: libswordigo_v1.4.12.so.c:386584-386613 (impl)
// address: 0x002aa355
void __thiscall Caver::DebugInfoOverlay::Update(DebugInfoOverlay *this,float param_1)

{
  int iVar1;
  int iVar2;
  TextureLibrary *this_00;
  float fVar3;
  
  if (*(int *)(this + 0x164) != 1) {
    if (*(int *)(this + 0x164) == 0) {
      fVar3 = *(float *)(this + 0x150) + param_1;
      *(float *)(this + 0x150) = fVar3;
      if (0.5 < fVar3) {
        SetFPS(this,(float)*(int *)(this + 0x14c) / fVar3);
        *(undefined8 *)(this + 0x14c) = 0;
      }
    }
    return;
  }
  this_00 = (TextureLibrary *)TextureLibrary::sharedLibrary();
  iVar1 = TextureLibrary::TotalByteSize(this_00);
  SetTextureMemoryUsage(this,iVar1);
  iVar1 = MeshInstance::NumStaticVerticesDrawn();
  iVar2 = MeshInstance::NumSkinnedVerticesDrawn();
  SetNumVertices(this,iVar1,iVar2);
  iVar1 = MeshInstance::NumTrianglesDrawn();
  SetNumTriangles(this,iVar1);
  MeshInstance::ResetDrawCounters();
  return;
}


// Caver::DebugInfoOverlay::FormatByteSize(int)
// source: libswordigo_v1.4.12.so.c:386640-386731 (impl)
// address: 0x002aa3f9
void Caver::DebugInfoOverlay::FormatByteSize(int param_1)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  undefined8 *puVar4;
  int in_w1;
  int *piVar5;
  int iVar6;
  long local_1b8 [2];
  undefined **local_1a8;
  undefined **local_1a0 [2];
  uint auStack_190 [10];
  undefined1 auStack_168 [16];
  long local_158;
  undefined **appuStack_150 [33];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  FUN_00646a98(&local_1a8,0x10);
  *(uint *)((long)auStack_190 + (long)local_1a8[-3]) =
       *(uint *)((long)auStack_190 + (long)local_1a8[-3]) | 4;
  *(undefined8 *)((long)local_1a0 + (long)local_1a8[-3]) = 2;
  if (in_w1 < 1000000) {
    FUN_00641620((double)((float)in_w1 / 1000.0),&local_1a8);
    FUN_006459d8(local_1b8,local_1a0);
    FUN_0066a528();
    FUN_006677d4();
    puVar4 = (undefined8 *)(local_1b8[0] + -0x18);
    if (puVar4 == &DAT_007fd2e0) goto LAB_004cc4a4;
    piVar5 = (int *)(local_1b8[0] + -8);
    do {
      iVar6 = *piVar5;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar2) {
        *piVar5 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  else {
    FUN_00641620((double)((float)in_w1 / 1e+06),&local_1a8);
    FUN_006459d8(local_1b8,local_1a0);
    FUN_0066a528();
    FUN_006677d4();
    puVar4 = (undefined8 *)(local_1b8[0] + -0x18);
    if (puVar4 == &DAT_007fd2e0) goto LAB_004cc4a4;
    piVar5 = (int *)(local_1b8[0] + -8);
    do {
      iVar6 = *piVar5;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar2) {
        *piVar5 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  if (iVar6 < 1) {
    operator_delete(puVar4);
  }
LAB_004cc4a4:
  local_1a8 = &PTR_FUN_007b7298;
  appuStack_150[0] = &PTR_FUN_007b72c0;
  local_1a0[0] = &PTR_FUN_007da7b0;
  if ((undefined8 *)(local_158 + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_158 + -8);
    do {
      iVar6 = *piVar5;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar2) {
        *piVar5 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 < 1) {
      operator_delete((undefined8 *)(local_158 + -0x18));
    }
  }
  local_1a0[0] = &PTR_FUN_007b7710;
  FUN_0063c0c8(auStack_168);
  FUN_006221dc(appuStack_150);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


