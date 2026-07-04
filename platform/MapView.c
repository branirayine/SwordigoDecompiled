// Caver::MapView::MapView()
// source: libswordigo_v1.4.12.so.c:431684-432493 (impl)
// address: 0x002c966d
void __thiscall Caver::MapView::MapView(MapView *this)

{
  MapView *__s;
  intrusive_ptr *piVar1;
  MapView *__s_00;
  intrusive_ptr *piVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  string *psVar7;
  GUIFrameView *this_00;
  long *plVar8;
  long lVar9;
  code *pcVar10;
  int *piVar11;
  long *plVar12;
  undefined1 auStack_98 [8];
  long local_90;
  long *local_88;
  long *local_80;
  long *plStack_78;
  undefined1 auStack_70 [8];
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  GUIView::GUIView((GUIView *)this);
  *(undefined ***)this = &PTR_TouchBegan_007d2d60;
  this[0x180] = (MapView)0x0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined4 *)(this + 0x1b8) = 0;
  __s = this + 0x2a8;
  *(undefined8 *)(this + 0x178) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined8 *)(this + 0x1b0) = 0;
  *(undefined8 *)(this + 0x1a8) = 0;
  piVar1 = (intrusive_ptr *)(this + 0x2e8);
  *(undefined8 *)(this + 0x1a0) = 0;
  *(undefined8 *)(this + 0x198) = 0;
  *(undefined8 *)(this + 400) = 0;
  *(undefined8 *)(this + 0x188) = 0;
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined8 *)(this + 0x1c8) = 0;
  this[0x1d8] = (MapView)0x0;
  *(undefined8 *)(this + 0x1c0) = 0;
  *(undefined4 *)(this + 0x210) = 0;
  *(undefined8 *)(this + 0x1f8) = 0;
  *(undefined8 *)(this + 0x1f0) = 0;
  *(undefined8 *)(this + 0x208) = 0;
  *(undefined8 *)(this + 0x200) = 0;
  *(undefined8 *)(this + 0x1e8) = 0;
  *(undefined8 *)(this + 0x1e0) = 0;
  this[0x230] = (MapView)0x0;
  *(undefined8 *)(this + 0x228) = 0;
  *(undefined8 *)(this + 0x220) = 0;
  *(undefined8 *)(this + 0x218) = 0;
  *(undefined8 *)(this + 0x260) = 0;
  *(undefined8 *)(this + 600) = 0;
  __s_00 = this + 0x348;
  *(undefined8 *)(this + 0x250) = 0;
  *(undefined8 *)(this + 0x248) = 0;
  piVar2 = (intrusive_ptr *)(this + 0x368);
  *(undefined4 *)(this + 0x268) = 0;
  *(undefined8 *)(this + 0x240) = 0;
  *(undefined8 *)(this + 0x238) = 0;
  this[0x288] = (MapView)0x0;
  *(undefined8 *)(this + 0x280) = 0;
  *(undefined8 *)(this + 0x278) = 0;
  *(undefined8 *)(this + 0x270) = 0;
  *(undefined8 *)(this + 0x298) = 0;
  *(undefined8 *)(this + 0x290) = 0;
  this[0x340] = (MapView)0x0;
  *(undefined8 *)(this + 0x338) = 0;
  *(undefined8 *)(this + 0x330) = 0;
  *(undefined8 *)(this + 0x328) = 0;
  this[0x3f8] = (MapView)0x0;
  memset(this + 0xf0,0,0x74);
  memset(__s,0,0x7c);
  memset(__s_00,0,0x91);
  *(undefined8 *)(this + 1000) = 0;
  *(undefined8 *)(this + 0x3e0) = 0;
  *(undefined8 *)(this + 0x410) = 0;
  *(undefined8 *)(this + 0x408) = 0;
  this[0x418] = (MapView)0x0;
  *(undefined8 *)(this + 0x400) = 0;
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_88,"ui_map_node",auStack_70);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_88,0));
  if (local_80 != (long *)0x0) {
    *(int *)(local_80 + 1) = (int)local_80[1] + 1;
  }
  plVar8 = *(long **)__s_00;
  *(long **)__s_00 = local_80;
  if ((plVar8 != (long *)0x0) &&
     (iVar5 = (int)plVar8[1] + -1, *(int *)(plVar8 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*plVar8 + 8))(plVar8);
  }
  if ((local_80 != (long *)0x0) &&
     (iVar5 = (int)local_80[1] + -1, *(int *)(local_80 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_80 + 8))();
  }
  if (local_88 + -3 != &DAT_007fd2e0) {
    plVar8 = local_88 + -1;
    do {
      lVar9 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar9 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar9 < 1) {
      operator_delete(local_88 + -3);
    }
  }
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_88,"ui_map_path",auStack_70);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_88,0));
  if (local_80 != (long *)0x0) {
    *(int *)(local_80 + 1) = (int)local_80[1] + 1;
  }
  plVar8 = *(long **)piVar2;
  *(long **)piVar2 = local_80;
  if ((plVar8 != (long *)0x0) &&
     (iVar5 = (int)plVar8[1] + -1, *(int *)(plVar8 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*plVar8 + 8))(plVar8);
  }
  if ((local_80 != (long *)0x0) &&
     (iVar5 = (int)local_80[1] + -1, *(int *)(local_80 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_80 + 8))();
  }
  if (local_88 + -3 != &DAT_007fd2e0) {
    plVar8 = local_88 + -1;
    do {
      lVar9 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar9 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar9 < 1) {
      operator_delete(local_88 + -3);
                    // catch() { ... } // from try @ 00521c64 with catch @ 00521c34
    }
  }
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_88,"ui_map_icon_town",auStack_70);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_88,0));
  if (local_80 != (long *)0x0) {
    *(int *)(local_80 + 1) = (int)local_80[1] + 1;
  }
  plVar8 = *(long **)(this + 0x350);
  *(long **)(this + 0x350) = local_80;
  if ((plVar8 != (long *)0x0) &&
     (iVar5 = (int)plVar8[1] + -1, *(int *)(plVar8 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*plVar8 + 8))(plVar8);
  }
  if ((local_80 != (long *)0x0) &&
     (iVar5 = (int)local_80[1] + -1, *(int *)(local_80 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_80 + 8))();
  }
  if (local_88 + -3 != &DAT_007fd2e0) {
    plVar8 = local_88 + -1;
    do {
      lVar9 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar9 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar9 < 1) {
                    // try { // try from 00521c50 to 00621c63 has its CatchHandler @ 00521c88
      operator_delete(local_88 + -3);
    }
  }
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_88,"ui_map_icon_boss",auStack_70);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_88,0));
  if (local_80 != (long *)0x0) {
    *(int *)(local_80 + 1) = (int)local_80[1] + 1;
  }
  plVar8 = *(long **)(this + 0x358);
  *(long **)(this + 0x358) = local_80;
  if ((plVar8 != (long *)0x0) &&
     (iVar5 = (int)plVar8[1] + -1, *(int *)(plVar8 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*plVar8 + 8))(plVar8);
  }
  if ((local_80 != (long *)0x0) &&
     (iVar5 = (int)local_80[1] + -1, *(int *)(local_80 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_80 + 8))();
  }
  if (local_88 + -3 != &DAT_007fd2e0) {
    plVar8 = local_88 + -1;
    do {
      lVar9 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar9 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
                    // try { // try from 00521c64 to 00621c8b has its CatchHandler @ 00521c34
    if ((int)lVar9 < 1) {
      operator_delete(local_88 + -3);
    }
  }
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_88,"ui_map_icon_locked",auStack_70);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_88,0));
  if (local_80 != (long *)0x0) {
    *(int *)(local_80 + 1) = (int)local_80[1] + 1;
  }
  plVar8 = *(long **)(this + 0x360);
  *(long **)(this + 0x360) = local_80;
  if ((plVar8 != (long *)0x0) &&
     (iVar5 = (int)plVar8[1] + -1, *(int *)(plVar8 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*plVar8 + 8))(plVar8);
  }
  if ((local_80 != (long *)0x0) &&
     (iVar5 = (int)local_80[1] + -1, *(int *)(local_80 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_80 + 8))();
  }
  if (local_88 + -3 != &DAT_007fd2e0) {
    plVar8 = local_88 + -1;
    do {
      lVar9 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar9 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
                    // catch() { ... } // from try @ 00521c50 with catch @ 00521c88
    if ((int)lVar9 < 1) {
      operator_delete(local_88 + -3);
    }
  }
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_88,"ui_map_icon_checkmark",auStack_70);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_88,0));
  if (local_80 != (long *)0x0) {
    *(int *)(local_80 + 1) = (int)local_80[1] + 1;
  }
  plVar8 = *(long **)(this + 0x370);
  *(long **)(this + 0x370) = local_80;
  if ((plVar8 != (long *)0x0) &&
     (iVar5 = (int)plVar8[1] + -1, *(int *)(plVar8 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*plVar8 + 8))(plVar8);
  }
  if ((local_80 != (long *)0x0) &&
     (iVar5 = (int)local_80[1] + -1, *(int *)(local_80 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_80 + 8))();
  }
  if (local_88 + -3 != &DAT_007fd2e0) {
    plVar8 = local_88 + -1;
    do {
      lVar9 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar9 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar9 < 1) {
      operator_delete(local_88 + -3);
    }
  }
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_88,"ui_map_icon_quest",auStack_70);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_88,0));
  if (local_80 != (long *)0x0) {
    *(int *)(local_80 + 1) = (int)local_80[1] + 1;
  }
  plVar8 = *(long **)(this + 0x378);
  *(long **)(this + 0x378) = local_80;
  if ((plVar8 != (long *)0x0) &&
     (iVar5 = (int)plVar8[1] + -1, *(int *)(plVar8 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*plVar8 + 8))(plVar8);
  }
  if ((local_80 != (long *)0x0) &&
     (iVar5 = (int)local_80[1] + -1, *(int *)(local_80 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_80 + 8))();
  }
  if (local_88 + -3 != &DAT_007fd2e0) {
    plVar8 = local_88 + -1;
    do {
      lVar9 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar9 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar9 < 1) {
                    // catch() { ... } // from try @ 00521d1c with catch @ 00521ccc
      operator_delete(local_88 + -3);
    }
  }
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_88,"ui_map_icon_portal",auStack_70);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_88,0));
  if (local_80 != (long *)0x0) {
    *(int *)(local_80 + 1) = (int)local_80[1] + 1;
  }
  plVar8 = *(long **)(this + 0x380);
  *(long **)(this + 0x380) = local_80;
  if ((plVar8 != (long *)0x0) &&
     (iVar5 = (int)plVar8[1] + -1, *(int *)(plVar8 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*plVar8 + 8))(plVar8);
  }
  if ((local_80 != (long *)0x0) &&
     (iVar5 = (int)local_80[1] + -1, *(int *)(local_80 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_80 + 8))();
  }
  if (local_88 + -3 != &DAT_007fd2e0) {
    plVar8 = local_88 + -1;
    do {
      lVar9 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar9 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar9 < 1) {
      operator_delete(local_88 + -3);
    }
  }
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_88,"ui_map_icon_portal_big",auStack_70);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_88,0));
  if (local_80 != (long *)0x0) {
    *(int *)(local_80 + 1) = (int)local_80[1] + 1;
  }
  plVar8 = *(long **)(this + 0x388);
  *(long **)(this + 0x388) = local_80;
  if ((plVar8 != (long *)0x0) &&
     (iVar5 = (int)plVar8[1] + -1, *(int *)(plVar8 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*plVar8 + 8))(plVar8);
  }
  if ((local_80 != (long *)0x0) &&
     (iVar5 = (int)local_80[1] + -1, *(int *)(local_80 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_80 + 8))();
  }
  if (local_88 + -3 != &DAT_007fd2e0) {
    plVar8 = local_88 + -1;
    do {
      lVar9 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar9 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar9 < 1) {
                    // catch() { ... } // from try @ 00521d00 with catch @ 00521d10
      operator_delete(local_88 + -3);
                    // try { // try from 00521d14 to 00621d1b has its CatchHandler @ 00521d24
    }
  }
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_88,"ui_map_icon_treasure",auStack_70);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_88,0));
  if (local_80 != (long *)0x0) {
    *(int *)(local_80 + 1) = (int)local_80[1] + 1;
  }
  plVar8 = *(long **)(this + 0x390);
  *(long **)(this + 0x390) = local_80;
  if ((plVar8 != (long *)0x0) &&
     (iVar5 = (int)plVar8[1] + -1, *(int *)(plVar8 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*plVar8 + 8))(plVar8);
  }
  if ((local_80 != (long *)0x0) &&
     (iVar5 = (int)local_80[1] + -1, *(int *)(local_80 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_80 + 8))();
  }
  if (local_88 + -3 != &DAT_007fd2e0) {
    plVar8 = local_88 + -1;
    do {
      lVar9 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar9 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
                    // catch() { ... } // from try @ 00521d14 with catch @ 00521d24
                    // try { // try from 00521d28 to 00621d83 has its CatchHandler @ 00521d28
                    // catch() { ... } // from try @ 00521d28 with catch @ 00521d28
                    // catch() { ... } // from try @ 00521d88 with catch @ 00521d28
                    // catch() { ... } // from try @ 00521e2c with catch @ 00521d28
                    // catch() { ... } // from try @ 00521ed8 with catch @ 00521d28
                    // catch() { ... } // from try @ 00521f34 with catch @ 00521d28
    if ((int)lVar9 < 1) {
      operator_delete(local_88 + -3);
    }
  }
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_88,"ui_map_guide_edge",auStack_70);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_88,0));
  if (local_80 != (long *)0x0) {
    *(int *)(local_80 + 1) = (int)local_80[1] + 1;
  }
  plVar8 = *(long **)(this + 0x398);
  *(long **)(this + 0x398) = local_80;
                    // catch() { ... } // from try @ 0052108c with catch @ 00521078
  if ((plVar8 != (long *)0x0) &&
     (iVar5 = (int)plVar8[1] + -1, *(int *)(plVar8 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*plVar8 + 8))(plVar8);
  }
                    // try { // try from 00521088 to 0062108b has its CatchHandler @ 0052109c
                    // try { // try from 0052108c to 006210af has its CatchHandler @ 00521078
  if ((local_80 != (long *)0x0) &&
     (iVar5 = (int)local_80[1] + -1, *(int *)(local_80 + 1) = iVar5, iVar5 == 0)) {
                    // catch() { ... } // from try @ 00521088 with catch @ 0052109c
    (**(code **)(*local_80 + 8))();
  }
  if (local_88 + -3 != &DAT_007fd2e0) {
    plVar8 = local_88 + -1;
    do {
      lVar9 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar9 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar9 < 1) {
      operator_delete(local_88 + -3);
    }
  }
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_88,"ui_map_guide_end",auStack_70);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_88,0));
  if (local_80 != (long *)0x0) {
    *(int *)(local_80 + 1) = (int)local_80[1] + 1;
  }
  plVar8 = *(long **)(this + 0x3a0);
  *(long **)(this + 0x3a0) = local_80;
  if ((plVar8 != (long *)0x0) &&
     (iVar5 = (int)plVar8[1] + -1, *(int *)(plVar8 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*plVar8 + 8))(plVar8);
  }
  if ((local_80 != (long *)0x0) &&
     (iVar5 = (int)local_80[1] + -1, *(int *)(local_80 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_80 + 8))();
  }
                    // try { // try from 00521170 to 0062134f has its CatchHandler @ 00521170
                    // catch() { ... } // from try @ 00521170 with catch @ 00521170
                    // catch() { ... } // from try @ 00521354 with catch @ 00521170
                    // catch() { ... } // from try @ 00521474 with catch @ 00521170
                    // catch() { ... } // from try @ 005215d0 with catch @ 00521170
                    // catch() { ... } // from try @ 005216a8 with catch @ 00521170
  if (local_88 + -3 != &DAT_007fd2e0) {
    plVar8 = local_88 + -1;
    do {
      lVar9 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar9 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar9 < 1) {
      operator_delete(local_88 + -3);
    }
  }
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_88,"ui_map_guide_end_noarrow",auStack_70);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_88,0));
  if (local_80 != (long *)0x0) {
    *(int *)(local_80 + 1) = (int)local_80[1] + 1;
  }
  plVar8 = *(long **)(this + 0x3a8);
  *(long **)(this + 0x3a8) = local_80;
  if ((plVar8 != (long *)0x0) &&
     (iVar5 = (int)plVar8[1] + -1, *(int *)(plVar8 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*plVar8 + 8))(plVar8);
  }
  if ((local_80 != (long *)0x0) &&
     (iVar5 = (int)local_80[1] + -1, *(int *)(local_80 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_80 + 8))();
  }
  if (local_88 + -3 != &DAT_007fd2e0) {
    plVar8 = local_88 + -1;
    do {
      lVar9 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar9 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
                    // try { // try from 00521d84 to 00621d87 has its CatchHandler @ 00521f14
                    // try { // try from 00521d88 to 00621e0f has its CatchHandler @ 00521d28
    if ((int)lVar9 < 1) {
      operator_delete(local_88 + -3);
    }
  }
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_88,&DAT_0068ef54,auStack_70);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_88,0));
  if (local_80 != (long *)0x0) {
    *(int *)(local_80 + 1) = (int)local_80[1] + 1;
  }
  plVar8 = *(long **)(this + 0x3b0);
  *(long **)(this + 0x3b0) = local_80;
  if ((plVar8 != (long *)0x0) &&
     (iVar5 = (int)plVar8[1] + -1, *(int *)(plVar8 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*plVar8 + 8))(plVar8);
  }
  if ((local_80 != (long *)0x0) &&
     (iVar5 = (int)local_80[1] + -1, *(int *)(local_80 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_80 + 8))();
  }
  if (local_88 + -3 != &DAT_007fd2e0) {
    plVar8 = local_88 + -1;
    do {
      lVar9 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar9 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar9 < 1) {
      operator_delete(local_88 + -3);
    }
  }
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_88,&DAT_0068ef24,auStack_70);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_88,0));
  if (local_80 != (long *)0x0) {
    *(int *)(local_80 + 1) = (int)local_80[1] + 1;
  }
  plVar8 = *(long **)(this + 0x3b8);
  *(long **)(this + 0x3b8) = local_80;
  if ((plVar8 != (long *)0x0) &&
     (iVar5 = (int)plVar8[1] + -1, *(int *)(plVar8 + 1) = iVar5, iVar5 == 0)) {
                    // try { // try from 00521354 to 0062146f has its CatchHandler @ 00521170
    (**(code **)(*plVar8 + 8))(plVar8);
  }
  if ((local_80 != (long *)0x0) &&
     (iVar5 = (int)local_80[1] + -1, *(int *)(local_80 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_80 + 8))();
                    // try { // try from 00521350 to 00621353 has its CatchHandler @ 00521798
  }
  if (local_88 + -3 != &DAT_007fd2e0) {
    plVar8 = local_88 + -1;
    do {
      lVar9 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar9 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar9 < 1) {
      operator_delete(local_88 + -3);
    }
  }
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_88,&DAT_0068ef3c,auStack_70);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_88,0));
  if (local_80 != (long *)0x0) {
    *(int *)(local_80 + 1) = (int)local_80[1] + 1;
  }
  plVar8 = *(long **)(this + 0x3c0);
  *(long **)(this + 0x3c0) = local_80;
  if ((plVar8 != (long *)0x0) &&
     (iVar5 = (int)plVar8[1] + -1, *(int *)(plVar8 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*plVar8 + 8))(plVar8);
  }
  if ((local_80 != (long *)0x0) &&
     (iVar5 = (int)local_80[1] + -1, *(int *)(local_80 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_80 + 8))();
  }
  if (local_88 + -3 != &DAT_007fd2e0) {
    plVar8 = local_88 + -1;
    do {
      lVar9 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar9 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar9 < 1) {
      operator_delete(local_88 + -3);
    }
  }
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_88,"ui_map_guide_node",auStack_70);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_88,0));
  if (local_80 != (long *)0x0) {
    *(int *)(local_80 + 1) = (int)local_80[1] + 1;
  }
  plVar8 = *(long **)(this + 0x3c8);
                    // try { // try from 00521470 to 00621473 has its CatchHandler @ 0052179c
  *(long **)(this + 0x3c8) = local_80;
                    // try { // try from 00521474 to 006215cb has its CatchHandler @ 00521170
  if ((plVar8 != (long *)0x0) &&
     (iVar5 = (int)plVar8[1] + -1, *(int *)(plVar8 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*plVar8 + 8))(plVar8);
  }
  if ((local_80 != (long *)0x0) &&
     (iVar5 = (int)local_80[1] + -1, *(int *)(local_80 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_80 + 8))();
  }
  if (local_88 + -3 != &DAT_007fd2e0) {
    plVar8 = local_88 + -1;
    do {
      lVar9 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar9 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar9 < 1) {
                    // try { // try from 00521e10 to 00621e2b has its CatchHandler @ 00521f28
      operator_delete(local_88 + -3);
    }
  }
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_88,"ui_map_guide_start",auStack_70);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_88,0));
  if (local_80 != (long *)0x0) {
    *(int *)(local_80 + 1) = (int)local_80[1] + 1;
  }
  plVar8 = *(long **)(this + 0x3d0);
  *(long **)(this + 0x3d0) = local_80;
  if ((plVar8 != (long *)0x0) &&
     (iVar5 = (int)plVar8[1] + -1, *(int *)(plVar8 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*plVar8 + 8))(plVar8);
  }
  if ((local_80 != (long *)0x0) &&
     (iVar5 = (int)local_80[1] + -1, *(int *)(local_80 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_80 + 8))();
  }
  if (local_88 + -3 != &DAT_007fd2e0) {
    plVar8 = local_88 + -1;
    do {
      lVar9 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar9 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar9 < 1) {
                    // try { // try from 00521e2c to 00621ed3 has its CatchHandler @ 00521d28
      operator_delete(local_88 + -3);
    }
  }
  Texture::SharedPtr();
  Sprite::Init((Sprite *)(this + 0x130),(intrusive_ptr *)&local_80,2,4,true);
  if ((local_80 != (long *)0x0) &&
     (iVar5 = (int)local_80[1] + -1, *(int *)(local_80 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_80 + 8))();
  }
                    // try { // try from 005215cc to 006215cf has its CatchHandler @ 005217a4
                    // try { // try from 005215d0 to 006216a3 has its CatchHandler @ 00521170
  Texture::SharedPtr();
  Sprite::Init((Sprite *)(this + 0x188),(intrusive_ptr *)&local_80,2,4,true);
  if ((local_80 != (long *)0x0) &&
     (iVar5 = (int)local_80[1] + -1, *(int *)(local_80 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_80 + 8))();
  }
  Sprite::Init((Sprite *)(this + 0x1e0),piVar2,2,4,true);
  Texture::SharedPtr();
  Sprite::Init((Sprite *)(this + 0x238),(intrusive_ptr *)&local_80,2,4,true);
  if ((local_80 != (long *)0x0) &&
     (iVar5 = (int)local_80[1] + -1, *(int *)(local_80 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_80 + 8))();
  }
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_80,"ui_map_marker_hero",auStack_70);
                    // try { // try from 005216a4 to 006216a7 has its CatchHandler @ 005217a0
                    // try { // try from 005216a8 to 006217b7 has its CatchHandler @ 00521170
  TextureLibrary::TextureForName(psVar7,SUB81(&local_80,0));
  if (local_80 + -3 != &DAT_007fd2e0) {
    plVar8 = local_80 + -1;
    do {
      lVar9 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar9 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar9 < 1) {
      operator_delete(local_80 + -3);
    }
  }
  this_00 = operator_new(0x110);
  GUIFrameView::GUIFrameView(this_00);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_80,this_00);
  plVar8 = *(long **)(this + 0x2a8);
  *(long **)(this + 0x2a8) = local_80;
  plVar12 = *(long **)(this + 0x2b0);
  *(long **)(this + 0x2b0) = plStack_78;
  local_80 = plVar8;
  plStack_78 = plVar12;
  if ((plVar12 != (long *)0x0) && (lVar9 = plVar12[1], plVar12[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    lVar9 = plVar12[2];
    plVar12[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar12 + 0x18))(plVar12);
    }
  }
  GUIFrameView::SetFrameTexture(*(GUIFrameView **)__s,(intrusive_ptr *)&local_88,true);
  plStack_78 = *(long **)((long)local_88 + 0x54);
  local_80 = (long *)0x0;
  GUIView::SetFrame(*(GUIView **)__s,(Rectangle *)&local_80);
  local_80 = *(long **)(this + 0x2a8);
  pcVar10 = *(code **)(*(long *)this + 0x60);
  plStack_78 = *(long **)(this + 0x2b0);
  if (plStack_78 != (long *)0x0) {
    plStack_78[1] = plStack_78[1] + 1;
  }
                    // catch() { ... } // from try @ 00521350 with catch @ 00521798
  (*pcVar10)(this,&local_80);
  plVar8 = plStack_78;
                    // catch() { ... } // from try @ 00521470 with catch @ 0052179c
                    // catch() { ... } // from try @ 005216a4 with catch @ 005217a0
                    // catch() { ... } // from try @ 005215cc with catch @ 005217a4
  if ((plStack_78 != (long *)0x0) &&
     (lVar9 = plStack_78[1], plStack_78[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plStack_78 + 0x10))(plStack_78);
    lVar9 = plVar8[2];
    plVar8[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  *(undefined1 *)(*(long *)__s + 0xe4) = 1;
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_90,&DAT_00694970,auStack_98);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_90,0));
  if (local_80 != (long *)0x0) {
    *(int *)(local_80 + 1) = (int)local_80[1] + 1;
  }
  plVar8 = *(long **)piVar1;
  *(long **)piVar1 = local_80;
  if ((plVar8 != (long *)0x0) &&
     (iVar5 = (int)plVar8[1] + -1, *(int *)(plVar8 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*plVar8 + 8))(plVar8);
  }
  if ((local_80 != (long *)0x0) &&
     (iVar5 = (int)local_80[1] + -1, *(int *)(local_80 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_80 + 8))();
  }
  if ((undefined8 *)(local_90 + -0x18) != &DAT_007fd2e0) {
    piVar11 = (int *)(local_90 + -8);
    do {
      iVar5 = *piVar11;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar4) {
        *piVar11 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 < 1) {
      operator_delete((undefined8 *)(local_90 + -0x18));
    }
  }
  Sprite::Init((Sprite *)(this + 0x2f0),piVar1,2,4,false);
  plStack_78 = (long *)0x43fa0000447a0000;
  local_80 = (long *)0x0;
  (**(code **)(*(long *)this + 0xf8))(this,&local_80);
  if ((local_88 != (long *)0x0) &&
     (iVar5 = (int)local_88[1] + -1, *(int *)(local_88 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_88 + 8))();
  }
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x005237ac)


// Caver::MapView::UpdateTargetPath()
// source: libswordigo_v1.4.12.so.c:433099-433303 (impl)
// address: 0x002caa9d
void __thiscall Caver::MapView::UpdateTargetPath(MapView *this)

{
  int iVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  long *plVar8;
  string *psVar9;
  long *plVar10;
  undefined4 local_74;
  long local_70;
  long local_68;
  undefined8 local_60;
  long *local_58;
  long *local_50;
  long *local_48;
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
                    // catch() { ... } // from try @ 00524058 with catch @ 00524028
  lVar6 = *(long *)(this + 0x108);
  if (*(char *)(lVar6 + 0x1c8) == '\0') {
                    // try { // try from 005240dc to 006240e3 has its CatchHandler @ 005240ec
    Sprite::Clear((Sprite *)(this + 0x238));
                    // try { // try from 005240e4 to 006240ef has its CatchHandler @ 005240a4
    plVar8 = *(long **)(this + 0x298);
                    // catch() { ... } // from try @ 005240dc with catch @ 005240ec
    *(undefined8 *)(this + 0x298) = 0;
    *(undefined8 *)(this + 0x290) = 0;
                    // try { // try from 005240f0 to 00624173 has its CatchHandler @ 005240f0
                    // catch(type#1 @ 00000000) { ... } // from try @ 005240f0 with catch @ 005240f0
                    // catch(type#1 @ 00000000) { ... } // from try @ 00524190 with catch @ 005240f0
                    // catch(type#1 @ 00000000) { ... } // from try @ 005241b4 with catch @ 005240f0
    if ((plVar8 != (long *)0x0) && (lVar6 = plVar8[1], plVar8[1] = lVar6 + -1, lVar6 + -1 == 0)) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      lVar6 = plVar8[2];
      plVar8[2] = lVar6 + -1;
      if (lVar6 + -1 == 0) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
    *(undefined4 *)(this + 0x2a0) = 0;
  }
  else {
    if (*(long *)(this + 0x290) == 0) {
      lVar2 = *(long *)(lVar6 + 0x170);
      plVar8 = *(long **)(lVar6 + 0x178);
      if ((plVar8 != (long *)0x0) && (plVar8[1] == 0)) {
                    // try { // try from 00524174 to 0062418f has its CatchHandler @ 005241a8
        (**(code **)(*plVar8 + 0x10))(plVar8);
        lVar6 = plVar8[2];
        plVar8[2] = lVar6 + -1;
        if (lVar6 + -1 == 0) {
                    // try { // try from 00524190 to 006241ab has its CatchHandler @ 005240f0
          (**(code **)(*plVar8 + 0x18))(plVar8);
        }
      }
      if (lVar2 != 0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 00524174 with catch @ 005241a8
        GameState::CurrentGuideTarget();
                    // try { // try from 005241ac to 006241b3 has its CatchHandler @ 005241bc
        if (local_50 != (long *)0x0) {
                    // try { // try from 005241b4 to 006241bf has its CatchHandler @ 005240f0
                    // catch(type#1 @ 00000000) { ... } // from try @ 005241ac with catch @ 005241bc
          psVar9 = *(string **)(this + 0xf8);
          *(int *)(this + 0x2a0) = (int)*local_50;
          lVar6 = *(long *)(*(long *)(this + 0x108) + 0x170);
          plVar8 = *(long **)(*(long *)(this + 0x108) + 0x178);
          if (plVar8 != (long *)0x0) {
            plVar8[1] = plVar8[1] + 1;
          }
                    // catch() { ... } // from try @ 005241fc with catch @ 005241d8
          FUN_0066a528(&local_68,lVar6 + 0x10);
          FUN_0066a528(&local_70,local_50 + 2);
                    // try { // try from 005241f8 to 006241fb has its CatchHandler @ 0052420c
                    // try { // try from 005241fc to 0062421f has its CatchHandler @ 005241d8
          Map::FindPath(psVar9,(string *)&local_68);
                    // catch() { ... } // from try @ 005241f8 with catch @ 0052420c
          if (local_58 != (long *)0x0) {
            local_58[1] = local_58[1] + 1;
          }
          plVar10 = *(long **)(this + 0x298);
          *(undefined8 *)(this + 0x290) = local_60;
          *(long **)(this + 0x298) = local_58;
          if ((plVar10 != (long *)0x0) &&
             (lVar6 = plVar10[1], plVar10[1] = lVar6 + -1, lVar6 + -1 == 0)) {
            (**(code **)(*plVar10 + 0x10))(plVar10);
            lVar6 = plVar10[2];
            plVar10[2] = lVar6 + -1;
            if (lVar6 + -1 == 0) {
              (**(code **)(*plVar10 + 0x18))(plVar10);
            }
          }
          if ((local_58 != (long *)0x0) &&
             (lVar6 = local_58[1], local_58[1] = lVar6 + -1, lVar6 + -1 == 0)) {
            (**(code **)(*local_58 + 0x10))(local_58);
            lVar6 = local_58[2];
            local_58[2] = lVar6 + -1;
            if (lVar6 + -1 == 0) {
              (**(code **)(*local_58 + 0x18))(local_58);
            }
          }
          if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
            piVar7 = (int *)(local_70 + -8);
            do {
              iVar1 = *piVar7;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
              if (bVar4) {
                *piVar7 = iVar1 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar1 < 1) {
              operator_delete((undefined8 *)(local_70 + -0x18));
            }
          }
          if ((undefined8 *)(local_68 + -0x18) != &DAT_007fd2e0) {
            piVar7 = (int *)(local_68 + -8);
            do {
              iVar1 = *piVar7;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
              if (bVar4) {
                *piVar7 = iVar1 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar1 < 1) {
              operator_delete((undefined8 *)(local_68 + -0x18));
            }
          }
          if ((plVar8 != (long *)0x0) &&
             (lVar6 = plVar8[1], plVar8[1] = lVar6 + -1, lVar6 + -1 == 0)) {
            (**(code **)(*plVar8 + 0x10))(plVar8);
            lVar6 = plVar8[2];
            plVar8[2] = lVar6 + -1;
            if (lVar6 + -1 == 0) {
              (**(code **)(*plVar8 + 0x18))(plVar8);
            }
          }
        }
        if ((local_48 != (long *)0x0) &&
           (lVar6 = local_48[1], local_48[1] = lVar6 + -1, lVar6 + -1 == 0)) {
          (**(code **)(*local_48 + 0x10))(local_48);
          lVar6 = local_48[2];
          local_48[2] = lVar6 + -1;
          if (lVar6 + -1 == 0) {
            (**(code **)(*local_48 + 0x18))(local_48);
          }
        }
      }
    }
                    // try { // try from 00524044 to 00624057 has its CatchHandler @ 0052407c
    Sprite::Clear((Sprite *)(this + 0x238));
    if (*(long *)(this + 0x290) != 0) {
      local_50 = (long *)0x0;
                    // try { // try from 00524058 to 0062407f has its CatchHandler @ 00524028
      switch(*(undefined4 *)(this + 0x2a0)) {
      case 1:
      case 2:
                    // catch() { ... } // from try @ 00524044 with catch @ 0052407c
        plVar8 = *(long **)(this + 0x3b8);
        break;
      case 3:
        plVar8 = *(long **)(this + 0x3c0);
        break;
      case 4:
        plVar8 = *(long **)(this + 0x3b0);
        break;
      default:
        goto switchD_00524078_default;
      }
      local_50 = plVar8;
      if (plVar8 != (long *)0x0) {
        *(int *)(plVar8 + 1) = (int)plVar8[1] + 1;
        local_74 = 0xffffffff;
                    // catch() { ... } // from try @ 005240e4 with catch @ 005240a4
        AddPathToSprite(this,(Sprite *)(this + 0x238),this + 0x290,&local_74,&local_50);
        iVar1 = (int)plVar8[1] + -1;
        *(int *)(plVar8 + 1) = iVar1;
        if (iVar1 == 0) {
                    // try { // try from 005240c8 to 006240cb has its CatchHandler @ 005240d8
          (**(code **)(*plVar8 + 8))(plVar8);
                    // catch() { ... } // from try @ 005240c8 with catch @ 005240d8
        }
      }
    }
  }
switchD_00524078_default:
  if (*(long *)(lVar5 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x005247bc)


// Caver::MapView::UpdateDefaultNodeVisibility()
// source: libswordigo_v1.4.12.so.c:433306-433450 (impl)
// address: 0x002cac79
void __thiscall Caver::MapView::UpdateDefaultNodeVisibility(MapView *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  int *piVar7;
  undefined8 *puVar8;
  char *pcVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  string *psVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  undefined8 local_98;
  long local_90;
  long *local_88;
  long *plStack_80;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  Map::UnflagAllNodes(*(Map **)(this + 0xf8));
  psVar15 = *(string **)(this + 0xf8);
  lVar17 = *(long *)psVar15;
  lVar18 = *(long *)(psVar15 + 8);
  lVar6 = lVar18 - lVar17;
  if (lVar6 == 0) goto LAB_00524848;
  lVar12 = *(long *)(this + 0x118);
  uVar10 = lVar6 >> 4;
  uVar16 = uVar10;
  if (uVar10 < 2) {
    uVar16 = 1;
  }
  if (uVar16 < 3) {
    uVar11 = 0;
LAB_005246a0:
    plVar13 = (long *)(lVar12 + uVar11 * 0x10);
    do {
      uVar11 = uVar11 + 1;
                    // catch(type#1 @ 00000000) { ... } // from try @ 005245c0 with catch @ 005246ac
                    // try { // try from 005246b0 to 006246b7 has its CatchHandler @ 005246c0
      *(undefined1 *)(*plVar13 + 0x18) = 0;
      plVar13 = plVar13 + 2;
    } while (uVar11 < uVar10);
  }
  else {
    uVar11 = uVar16 & 0xfffffffffffffffe;
    plVar13 = (long *)(lVar12 + 0x10);
    uVar14 = uVar11;
    do {
      lVar6 = *plVar13;
      uVar14 = uVar14 - 2;
      *(undefined1 *)(plVar13[-2] + 0x18) = 0;
      *(undefined1 *)(lVar6 + 0x18) = 0;
      plVar13 = plVar13 + 4;
    } while (uVar14 != 0);
    if (uVar16 != uVar11) goto LAB_005246a0;
  }
                    // try { // try from 005246b8 to 006246c3 has its CatchHandler @ 00524578
  if (lVar18 != lVar17) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 005246b0 with catch @ 005246c0
    uVar16 = 0;
                    // catch() { ... } // from try @ 00524700 with catch @ 005246dc
    do {
      plVar13 = (long *)(*(long *)(this + 0x118) + uVar16 * 0x10);
      puVar8 = (undefined8 *)*plVar13;
      pcVar9 = (char *)(puVar8 + 3);
      if (*pcVar9 == '\0') {
        if ((*(char *)((long)puVar8 + 0x19) == '\0') && (*(char *)((long)puVar8 + 0x1d) == '\0')) {
          plVar5 = *(long **)(this + 0x290);
          if (plVar5 != (long *)0x0) {
                    // try { // try from 005246fc to 006246ff has its CatchHandler @ 00524710
                    // try { // try from 00524700 to 00624723 has its CatchHandler @ 005246dc
            FUN_0066a528(&local_90,
                         *plVar5 + ((plVar5[1] - *plVar5) * 0x20000000 + -0x100000000 >> 0x1d));
                    // catch() { ... } // from try @ 005246fc with catch @ 00524710
            Map::NodeForName(psVar15);
            plVar5 = plStack_80;
            lVar17 = *plVar13;
            lVar18 = *(long *)(*(long *)(this + 0x118) + *local_88 * 0x10);
            if ((plStack_80 != (long *)0x0) &&
               (lVar6 = plStack_80[1], plStack_80[1] = lVar6 + -1, lVar6 + -1 == 0)) {
              (**(code **)(*plStack_80 + 0x10))(plStack_80);
              lVar6 = plVar5[2];
              plVar5[2] = lVar6 + -1;
              if (lVar6 + -1 == 0) {
                (**(code **)(*plVar5 + 0x18))(plVar5);
              }
            }
            if ((undefined8 *)(local_90 + -0x18) != &DAT_007fd2e0) {
              piVar7 = (int *)(local_90 + -8);
              do {
                iVar1 = *piVar7;
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
                if (bVar3) {
                  *piVar7 = iVar1 + -1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              if (iVar1 < 1) {
                operator_delete((undefined8 *)(local_90 + -0x18));
              }
            }
            if (lVar17 == lVar18) {
              puVar8 = *(undefined8 **)(*(long *)(this + 0x118) + uVar16 * 0x10);
              pcVar9 = (char *)(puVar8 + 3);
              goto LAB_0052480c;
            }
          }
        }
        else {
LAB_0052480c:
          *pcVar9 = '\x01';
          local_90 = 0;
          local_98 = 0x7f7fffff7f7fffff;
          RecursivelySetVisibleNodes
                    (this,(MapNode *)*puVar8,(Vector2 *)&local_90,(Vector2 *)&local_98);
        }
      }
      psVar15 = *(string **)(this + 0xf8);
      uVar16 = uVar16 + 1;
    } while (uVar16 < (ulong)(*(long *)(psVar15 + 8) - *(long *)psVar15 >> 4));
  }
LAB_00524848:
  UpdateNodes(this);
  if (*(long *)(lVar4 + 0x28) == local_78) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::MapView::LocationMarkerFrameForMapNode(Caver::MapNode*)



// Caver::MapView::LocationMarkerFrameForMapNode(Caver::MapNode*)
// source: libswordigo_v1.4.12.so.c:433451-433464 (impl)
// address: 0x002cada5
void Caver::MapView::LocationMarkerFrameForMapNode(MapNode *param_1)

{
  long *in_x1;
  undefined8 *in_x8;
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined8 *)(*(long *)(param_1 + 0x2a8) + 0x7c);
  uVar2 = *(undefined8 *)(**(long **)(*(long *)(param_1 + 0x118) + *in_x1 * 0x10) + 8);
  *in_x8 = CONCAT44((float)((ulong)uVar2 >> 0x20) + 7.0,(float)uVar2 + (float)uVar1 * -0.5 + -3.0);
  in_x8[1] = uVar1;
  return;
}


// Caver::MapView::UpdateNodes()
// source: libswordigo_v1.4.12.so.c:433527-433581 (impl)
// address: 0x002caedd
void __thiscall Caver::MapView::UpdateNodes(MapView *this)

{
  long lVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_60 = 0;
  uStack_58 = 0;
  plVar3 = *(long **)(this + 0xf8);
  if (plVar3[1] != *plVar3) {
    lVar4 = 0;
    bVar2 = false;
    uVar5 = 0;
    uVar7 = NEON_fmov(0xc1800000,4);
    do {
      if ((char)(*(long **)(*(long *)(this + 0x118) + lVar4))[3] != '\0') {
        uVar6 = *(undefined8 *)(**(long **)(*(long *)(this + 0x118) + lVar4) + 8);
        local_70 = CONCAT44((float)((ulong)uVar6 >> 0x20) + (float)((ulong)uVar7 >> 0x20),
                            (float)uVar6 + (float)uVar7);
        uStack_68 = 0x4200000042000000;
        if (bVar2) {
          Rectangle::ExpandToincludeRectangle((Rectangle *)&local_60,(Rectangle *)&local_70);
          plVar3 = *(long **)(this + 0xf8);
        }
        else {
          uStack_58 = 0x4200000042000000;
          local_60 = local_70;
        }
        bVar2 = true;
      }
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x10;
    } while (uVar5 < (ulong)(plVar3[1] - *plVar3 >> 4));
  }
  (**(code **)(*(long *)this + 0xf8))(this,&local_60);
  UpdateNodesSprite(this);
  UpdatePathsSprite(this);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::MapView::HideFarNodes(boost::shared_ptr<Caver::MapNode> const&, float, float)
// source: libswordigo_v1.4.12.so.c:433587-433651 (impl)
// address: 0x002cafb9
void __thiscall
Caver::MapView::HideFarNodes(MapView *this,shared_ptr *param_1,float param_2,float param_3)

{
  long lVar1;
  long lVar2;
  MapNode *pMVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  float local_78;
  float fStack_74;
  undefined8 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  pMVar3 = *(MapNode **)param_1;
  plVar4 = *(long **)(this + 0xf8);
  plVar6 = *(long **)(*(long *)(this + 0x118) + *(long *)pMVar3 * 0x10);
  if (plVar4[1] != *plVar4) {
    lVar7 = 0;
    uVar8 = 0;
    do {
      lVar1 = *(long *)(*plVar4 + lVar7);
      plVar4 = (long *)((long *)(*plVar4 + lVar7))[1];
      if ((plVar4 != (long *)0x0) && (plVar4[1] == 0)) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        lVar5 = plVar4[2];
        plVar4[2] = lVar5 + -1;
        if (lVar5 + -1 == 0) {
          (**(code **)(*plVar4 + 0x18))(plVar4);
        }
      }
      uVar8 = uVar8 + 1;
      lVar5 = *(long *)(*(long *)(this + 0x118) + lVar7);
      *(undefined1 *)(lVar1 + 0x5c) = 0;
      lVar7 = lVar7 + 0x10;
      *(undefined1 *)(lVar5 + 0x18) = 0;
      plVar4 = *(long **)(this + 0xf8);
    } while (uVar8 < (ulong)(plVar4[1] - *plVar4 >> 4));
    pMVar3 = *(MapNode **)param_1;
  }
  *(undefined1 *)(plVar6 + 3) = 1;
  local_70 = *(undefined8 *)(*plVar6 + 8);
  local_78 = param_2;
  fStack_74 = param_3;
                    // catch() { ... } // from try @ 00524cf4 with catch @ 00524cc4
  RecursivelySetVisibleNodes(this,pMVar3,(Vector2 *)&local_70,(Vector2 *)&local_78);
  UpdateNodes(this);
                    // try { // try from 00524ce0 to 00624cf3 has its CatchHandler @ 00524d18
  if (*(long *)(lVar2 + 0x28) == local_68) {
                    // try { // try from 00524cf4 to 00624d1b has its CatchHandler @ 00524cc4
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::MapView::UpdateNodesSprite()



// Caver::MapView::RecursivelySetVisibleNodes(Caver::MapNode*, int)
// source: libswordigo_v1.4.12.so.c:434140-434222 (impl)
// address: 0x002cb68d
void __thiscall
Caver::MapView::RecursivelySetVisibleNodes(MapView *this,MapNode *param_1,int param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  MapNode *local_78;
  long *plStack_70;
  
                    // catch() { ... } // from try @ 00525860 with catch @ 00525948
  lVar1 = tpidr_el0;
                    // catch() { ... } // from try @ 00525718 with catch @ 0052595c
  lVar3 = *(long *)(lVar1 + 0x28);
                    // try { // try from 00525960 to 00625967 has its CatchHandler @ 00525970
                    // try { // try from 00525968 to 00625973 has its CatchHandler @ 005256d0
                    // catch() { ... } // from try @ 00525960 with catch @ 00525970
                    // catch() { ... } // from try @ 005259bc with catch @ 00525974
                    // catch() { ... } // from try @ 005259d8 with catch @ 00525974
  if (0 < param_2) {
    lVar4 = *(long *)(param_1 + 0x30);
    param_1[0x5c] = (MapNode)0x1;
    if (*(long *)(param_1 + 0x38) != lVar4) {
      uVar7 = 0;
      lVar5 = *(long *)(*(long *)(this + 0x118) + *(long *)param_1 * 0x10);
      lVar6 = 0x10;
      do {
        if (*(char *)(lVar4 + lVar6) == '\0') {
                    // try { // try from 005259b8 to 006259bb has its CatchHandler @ 005259cc
                    // try { // try from 005259bc to 006259cf has its CatchHandler @ 00525974
          Map::NodeForName(*(string **)(this + 0xf8));
                    // catch() { ... } // from try @ 005259b8 with catch @ 005259cc
                    // try { // try from 005259d0 to 006259d7 has its CatchHandler @ 005259e0
                    // try { // try from 005259d8 to 006259e3 has its CatchHandler @ 00525974
          if ((plStack_70 != (long *)0x0) &&
             (lVar4 = plStack_70[1], plStack_70[1] = lVar4 + -1, lVar4 + -1 == 0)) {
                    // catch() { ... } // from try @ 005259d0 with catch @ 005259e0
            (**(code **)(*plStack_70 + 0x10))(plStack_70);
            lVar4 = plStack_70[2];
            plStack_70[2] = lVar4 + -1;
            if (lVar4 + -1 == 0) {
              (**(code **)(*plStack_70 + 0x18))(plStack_70);
            }
          }
                    // catch() { ... } // from try @ 00525a7c with catch @ 00525a10
          if ((local_78 != (MapNode *)0x0) && (local_78[0x5c] == (MapNode)0x0)) {
            lVar4 = *(long *)(*(long *)(this + 0x118) + *(long *)local_78 * 0x10);
            *(undefined1 *)(lVar4 + 0x18) = 1;
            iVar2 = param_2;
            if (lVar4 != lVar5) {
              iVar2 = param_2 + -1;
            }
                    // try { // try from 00525a54 to 00625a57 has its CatchHandler @ 00525a70
            RecursivelySetVisibleNodes(this,local_78,iVar2);
                    // try { // try from 00525a58 to 00625a5f has its CatchHandler @ 00525a84
          }
        }
        lVar4 = *(long *)(param_1 + 0x30);
        uVar7 = uVar7 + 1;
        lVar6 = lVar6 + 0x18;
                    // catch() { ... } // from try @ 00525a54 with catch @ 00525a70
                    // try { // try from 00525a74 to 00625a7b has its CatchHandler @ 00525a80
                    // try { // try from 00525a7c to 00625a97 has its CatchHandler @ 00525a10
                    // catch() { ... } // from try @ 00525a74 with catch @ 00525a80
      } while (uVar7 < (ulong)((*(long *)(param_1 + 0x38) - lVar4 >> 3) * -0x5555555555555555));
    }
  }
                    // catch() { ... } // from try @ 00525a58 with catch @ 00525a84
  if (*(long *)(lVar1 + 0x28) != lVar3) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::MapView::LayoutSubviews()



// Caver::MapView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:434223-434227 (impl)
// address: 0x002cb75d
void Caver::MapView::LayoutSubviews(void)

{
  return;
}


// Caver::MapView::Update(float)
// source: libswordigo_v1.4.12.so.c:434233-434402 (impl)
// address: 0x002cb761
void Caver::MapView::Update(float param_1)

{
  float *pfVar1;
  long lVar2;
  MapView *in_x0;
  Rectangle *in_x1;
  Rectangle *extraout_x1;
  GUIPropertyValue *in_x2;
  long lVar3;
  long *plVar4;
  float fVar5;
  undefined8 uVar6;
  GUIPropertyValue aGStack_c8 [16];
  long *local_b8;
  GUIPropertyValue aGStack_b0 [16];
  long *local_a0;
  undefined8 *local_90;
  long *plStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_68;
  float local_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  float local_50;
  undefined4 uStack_4c;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (*(long *)(in_x0 + 0x2d8) != 0) {
    local_60 = *(float *)(*(long *)(in_x0 + 0x2a8) + 0x7c);
    uStack_5c = *(undefined4 *)(*(long *)(in_x0 + 0x2a8) + 0x80);
    fVar5 = local_60 * -0.5 + -3.0;
    uVar6 = *(undefined8 *)
             (**(long **)(*(long *)(in_x0 + 0x118) + **(long **)(in_x0 + 0x2b8) * 0x10) + 8);
    local_58 = CONCAT44((float)((ulong)uVar6 >> 0x20) + 7.0,(float)uVar6 + fVar5);
                    // try { // try from 00525b44 to 00626023 has its CatchHandler @ 00525b44
                    // catch() { ... } // from try @ 00525b44 with catch @ 00525b44
                    // catch() { ... } // from try @ 00526028 with catch @ 00525b44
    uVar6 = *(undefined8 *)
             (**(long **)(*(long *)(in_x0 + 0x118) + **(long **)(in_x0 + 0x2c8) * 0x10) + 8);
    local_68 = CONCAT44((float)((ulong)uVar6 >> 0x20) + 7.0,(float)uVar6 + fVar5);
    local_50 = local_60;
    uStack_4c = uStack_5c;
    GUIPropertyValue::ValueWithRectangle((GUIPropertyValue *)&local_58,in_x1);
    GUIPropertyValue::ValueWithRectangle((GUIPropertyValue *)&local_68,extraout_x1);
    lVar3 = *(long *)(in_x0 + 0x2d8);
    if (*(int *)(lVar3 + 0xa0) == 0) {
      if (*(char *)(lVar3 + 100) == '\0') {
        pfVar1 = *(float **)(lVar3 + 0x78);
        plVar4 = *(long **)(lVar3 + 0x80);
      }
      else {
        pfVar1 = *(float **)(lVar3 + 0x90);
        plVar4 = *(long **)(lVar3 + 0x98);
      }
    }
    else {
      pfVar1 = *(float **)(lVar3 + 0xa8);
      plVar4 = *(long **)(lVar3 + 0xb0);
    }
    if (plVar4 != (long *)0x0) {
      plVar4[1] = plVar4[1] + 1;
    }
    GUIPropertyValue::InterpolatedValue(aGStack_b0,aGStack_c8,in_x2,*pfVar1);
    uStack_78 = local_90[1];
    local_80 = *local_90;
    if ((plStack_88 != (long *)0x0) &&
       (lVar3 = plStack_88[1], plStack_88[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*plStack_88 + 0x10))(plStack_88);
      lVar3 = plStack_88[2];
      plStack_88[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*plStack_88 + 0x18))(plStack_88);
      }
    }
    if ((plVar4 != (long *)0x0) && (lVar3 = plVar4[1], plVar4[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      lVar3 = plVar4[2];
      plVar4[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*plVar4 + 0x18))(plVar4);
      }
    }
    if ((local_b8 != (long *)0x0) &&
       (lVar3 = local_b8[1], local_b8[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*local_b8 + 0x10))(local_b8);
      lVar3 = local_b8[2];
      local_b8[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*local_b8 + 0x18))(local_b8);
      }
    }
    if ((local_a0 != (long *)0x0) &&
       (lVar3 = local_a0[1], local_a0[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*local_a0 + 0x10))(local_a0);
      lVar3 = local_a0[2];
      local_a0[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*local_a0 + 0x18))(local_a0);
      }
    }
    GUIView::SetFrame(*(GUIView **)(in_x0 + 0x2a8),(Rectangle *)&local_80);
    UpdateTargetPath(in_x0);
    if (*(char *)(*(long *)(in_x0 + 0x2d8) + 0x54) != '\0') {
      plVar4 = *(long **)(in_x0 + 0x2e0);
      *(undefined8 *)(in_x0 + 0x2d8) = 0;
      *(undefined8 *)(in_x0 + 0x2e0) = 0;
      if ((plVar4 != (long *)0x0) && (lVar3 = plVar4[1], plVar4[1] = lVar3 + -1, lVar3 + -1 == 0)) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        lVar3 = plVar4[2];
        plVar4[2] = lVar3 + -1;
        if (lVar3 + -1 == 0) {
          (**(code **)(*plVar4 + 0x18))(plVar4);
        }
      }
    }
  }
  GUIView::Update((GUIView *)in_x0,param_1);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::MapView::DrawRect(Caver::RenderingContext*, Caver::Rectangle const&, Caver::Matrix4
// const&)

void __thiscall
Caver::MapView::DrawRect
          (MapView *this,RenderingContext *param_1,Rectangle *param_2,Matrix4 *param_3)

{
  long lVar1;
  undefined4 local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  (**(code **)(*(long *)this + 0x128))(this,param_1,param_3);
  RenderingContext::SetIdentityMatrix(param_1);
  RenderingContext::SetBlendingEnabled(param_1,true);
  RenderingContext::SetDefaultBlendFunc(param_1);
  RenderingContext::UseProgram(param_1,3);
  Sprite::Draw((Sprite *)(this + 0x1e0),param_1);
  Sprite::Draw((Sprite *)(this + 0x130),param_1);
  Sprite::Draw((Sprite *)(this + 0x188),param_1);
  RenderingContext::UseProgram(param_1,1);
  local_4c = 0xffffffff;
  RenderingContext::SetColor(param_1,(Color *)&local_4c);
  Sprite::Draw((Sprite *)(this + 0x2f0),param_1);
  RenderingContext::UseProgram(param_1,3);
  Sprite::Draw((Sprite *)(this + 0x238),param_1);
  GUIView::DrawRect((GUIView *)this,param_1,param_2,param_3);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::MapView::AddNodeIconsToSprite(Caver::MapViewNode*, Caver::Rectangle const&, float)



// Caver::MapView::SetNodePressed(unsigned long, bool)
// source: libswordigo_v1.4.12.so.c:435405-435415 (impl)
void __thiscall Caver::MapView::SetNodePressed(MapView *this,ulong param_1,bool param_2)

{
  if ((*(ulong *)(this + 0x3e0) == param_1) && ((MapView)param_2 == this[0x3d8])) {
    return;
  }
  *(ulong *)(this + 0x3e0) = param_1;
  this[0x3d8] = (MapView)param_2;
  UpdateNodesSprite(this);
  return;
}


// Caver::MapView::SelectNode(boost::shared_ptr<Caver::MapNode> const&)
// source: libswordigo_v1.4.12.so.c:435421-435431 (impl)
// address: 0x002cc7f3
void __thiscall Caver::MapView::SelectNode(MapView *this,shared_ptr *param_1)

{
  undefined8 uVar1;
  
  uVar1 = **(undefined8 **)param_1;
  this[0x3f8] = (MapView)0x1;
  *(undefined8 *)(this + 0x400) = uVar1;
  UpdateSelectionSprite(this);
  return;
}


// Caver::MapView::SelectNodeAtIndex(unsigned long)
// source: libswordigo_v1.4.12.so.c:435437-435444 (impl)
void __thiscall Caver::MapView::SelectNodeAtIndex(MapView *this,ulong param_1)

{
  this[0x3f8] = (MapView)0x1;
  *(ulong *)(this + 0x400) = param_1;
  UpdateSelectionSprite(this);
  return;
}


// Caver::MapView::ClearSelection()
// source: libswordigo_v1.4.12.so.c:435450-435478 (impl)
// address: 0x002cc813
void __thiscall Caver::MapView::ClearSelection(MapView *this)

{
  long lVar1;
  long *plVar2;
  
  if (this[0x3f8] != (MapView)0x0) {
    this[0x3f8] = (MapView)0x0;
    UpdateSelectionSprite(this);
  }
  if (*(long **)(this + 0x408) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x408) + 0x78))();
    plVar2 = *(long **)(this + 0x410);
    *(undefined8 *)(this + 0x408) = 0;
    *(undefined8 *)(this + 0x410) = 0;
    if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      lVar1 = plVar2[2];
      plVar2[2] = lVar1 + -1;
      if (lVar1 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x00527a38. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*plVar2 + 0x18))(plVar2);
        return;
      }
    }
  }
  return;
}


// Caver::MapView::NearestNodeInDirection(Caver::MapViewNode*, Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:435484-435561 (impl)
// address: 0x002cc84d
MapViewNode * __thiscall
Caver::MapView::NearestNodeInDirection(MapView *this,MapViewNode *param_1,Vector2 *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  MapViewNode *pMVar4;
  MapViewNode *pMVar5;
  long lVar6;
  ulong uVar7;
  MapViewNode *pMVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 local_80;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  lVar2 = *(long *)(this + 0x118);
  lVar3 = *(long *)(this + 0x120);
  if (lVar3 == lVar2) {
    pMVar4 = (MapViewNode *)0x0;
  }
  else {
    fVar11 = 3.4028235e+38;
    lVar6 = 0;
    uVar7 = 0;
    pMVar5 = (MapViewNode *)0x0;
    do {
      pMVar8 = *(MapViewNode **)(lVar2 + lVar6);
      pMVar4 = pMVar5;
      if ((pMVar8 != param_1) && (pMVar8[0x19] != (MapViewNode)0x0)) {
        local_80 = CONCAT44((float)((ulong)*(undefined8 *)(*(long *)pMVar8 + 8) >> 0x20) -
                            (float)((ulong)*(undefined8 *)(*(long *)param_1 + 8) >> 0x20),
                            (float)*(undefined8 *)(*(long *)pMVar8 + 8) -
                            (float)*(undefined8 *)(*(long *)param_1 + 8));
        fVar9 = (float)Vector2::Angle(param_2);
        fVar10 = (float)Vector2::Angle((Vector2 *)&local_80);
        fVar10 = (float)AngleDifference(fVar9,fVar10);
        fVar9 = fVar11;
        if (ABS(fVar10) < 0.01) {
          fVar10 = (float)local_80 * (float)local_80 + local_80._4_4_ * local_80._4_4_;
                    // catch() { ... } // from try @ 00527b40 with catch @ 00527b10
          fVar9 = SQRT(fVar10);
          if (NAN(fVar9)) {
            fVar9 = sqrtf(fVar10);
          }
          pMVar4 = pMVar8;
          if (fVar11 <= fVar9) {
                    // try { // try from 00527b2c to 00627b3f has its CatchHandler @ 00527b64
            pMVar4 = pMVar5;
            fVar9 = fVar11;
          }
        }
        lVar2 = *(long *)(this + 0x118);
        lVar3 = *(long *)(this + 0x120);
        fVar11 = fVar9;
      }
      uVar7 = uVar7 + 1;
                    // try { // try from 00527b40 to 00627b67 has its CatchHandler @ 00527b10
      lVar6 = lVar6 + 0x10;
      pMVar5 = pMVar4;
    } while (uVar7 < (ulong)(lVar3 - lVar2 >> 4));
  }
  if (*(long *)(lVar1 + 0x28) == local_78) {
                    // catch() { ... } // from try @ 00527b2c with catch @ 00527b64
    return pMVar4;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::MapView::TouchBegan(Caver::FWTouch const&)



