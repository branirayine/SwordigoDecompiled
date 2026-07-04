// Caver::FontLibrary::sharedLibrary()
// source: libswordigo_v1.4.12.so.c:553576-553597 (impl)
// address: 0x0031aba9
void Caver::FontLibrary::sharedLibrary(void)

{
  undefined8 *puVar1;
  
  if (DAT_007e9fa8 == (void *)0x0) {
                    // catch() { ... } // from try @ 005c30a8 with catch @ 005c33c8
    DAT_007e9fa8 = operator_new(0x38);
                    // catch() { ... } // from try @ 005c3128 with catch @ 005c33d0
    puVar1 = (undefined8 *)((long)DAT_007e9fa8 + 8);
    *puVar1 = 0;
    *(undefined1 *)((long)DAT_007e9fa8 + 0x30) = 0;
    *(undefined8 *)((long)DAT_007e9fa8 + 0x10) = 0;
    *(undefined8 **)((long)DAT_007e9fa8 + 0x18) = puVar1;
                    // catch() { ... } // from try @ 005c3120 with catch @ 005c33e0
    *(undefined8 **)((long)DAT_007e9fa8 + 0x20) = puVar1;
    *(undefined8 *)((long)DAT_007e9fa8 + 0x28) = 0;
  }
                    // catch() { ... } // from try @ 005c3114 with catch @ 005c33e8
                    // catch() { ... } // from try @ 005c3108 with catch @ 005c33f0
  return;
}


// Caver::FontLibrary::SetSharedLibrary(Caver::FontLibrary*)
// source: libswordigo_v1.4.12.so.c:553603-553616 (impl)
// address: 0x0031abe1
void Caver::FontLibrary::SetSharedLibrary(FontLibrary *param_1)

{
  _Rb_tree<> *p_Var1;
  
  p_Var1 = DAT_007e9fa8;
                    // catch() { ... } // from try @ 005c2fec with catch @ 005c33f8
  if (DAT_007e9fa8 != (_Rb_tree<> *)0x0) {
    std::_Rb_tree<>::_M_erase(DAT_007e9fa8,*(_Rb_tree_node **)(DAT_007e9fa8 + 0x10));
    operator_delete(p_Var1);
  }
  DAT_007e9fa8 = (_Rb_tree<> *)param_1;
  return;
}


// Caver::FontLibrary::Clear()
// source: libswordigo_v1.4.12.so.c:553622-553631 (impl)
// address: 0x0031ac1d
void __thiscall Caver::FontLibrary::Clear(FontLibrary *this)

{
  std::_Rb_tree<>::_M_erase((_Rb_tree<> *)this,*(_Rb_tree_node **)(this + 0x10));
  *(undefined8 *)(this + 0x10) = 0;
  *(FontLibrary **)(this + 0x18) = this + 8;
  *(FontLibrary **)(this + 0x20) = this + 8;
  *(undefined8 *)(this + 0x28) = 0;
  return;
}


// Caver::FontLibrary::FontWithName(std::string const&)
// source: libswordigo_v1.4.12.so.c:553644-553887 (impl)
void Caver::FontLibrary::FontWithName(string *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  string *psVar5;
  Font *pFVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  string *in_x1;
  long *in_x8;
  long lVar10;
  int *piVar11;
  long *plVar12;
  long lVar13;
  Font *pFVar14;
  undefined1 auStack_90 [8];
  long local_88;
  long local_80;
  long local_78;
  Font *local_70;
  long *plStack_68;
  undefined1 auStack_60 [8];
  long local_58;
  
                    // try { // try from 005c3484 to 006c3587 has its CatchHandler @ 005c378c
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  *in_x8 = 0;
  in_x8[1] = 0;
  psVar5 = (string *)std::_Rb_tree<>::find((_Rb_tree<> *)param_1,in_x1);
  if (param_1 + 8 == psVar5) {
    plVar12 = (long *)0x0;
  }
  else {
    plVar12 = *(long **)(psVar5 + 0x30);
    if ((plVar12 == (long *)0x0) || (lVar10 = plVar12[1], lVar10 == 0)) {
      plVar12 = (long *)0x0;
      *in_x8 = 0;
      in_x8[1] = 0;
    }
    else {
      lVar13 = *(long *)(psVar5 + 0x28);
      plVar12[1] = lVar10 + 2;
      *in_x8 = lVar13;
      in_x8[1] = (long)plVar12;
      plVar12[1] = lVar10 + 1;
      if (lVar10 + 1 == 0) {
        (**(code **)(*plVar12 + 0x10))(plVar12);
        lVar10 = plVar12[2];
        plVar12[2] = lVar10 + -1;
        if (lVar10 + -1 == 0) {
          (**(code **)(*plVar12 + 0x18))(plVar12);
        }
      }
      if (lVar13 != 0) goto LAB_005c3788;
    }
  }
  pFVar14 = (Font *)0x0;
  pFVar6 = operator_new(0x60);
  memset(pFVar6,0,0x60);
  *(undefined8 *)(pFVar6 + 0x54) = 0;
  *(undefined8 *)(pFVar6 + 0x4c) = 0;
  *(undefined8 *)(pFVar6 + 0x38) = 0;
  *(undefined8 *)(pFVar6 + 0x40) = 0;
  *(undefined8 *)(pFVar6 + 0x28) = 0;
  *(undefined8 *)(pFVar6 + 0x30) = 0;
  *(undefined8 *)(pFVar6 + 0x18) = 0;
  *(undefined8 *)(pFVar6 + 0x20) = 0;
                    // try { // try from 005c3588 to 006c378f has its CatchHandler @ 005c2f98
  *(undefined8 *)(pFVar6 + 8) = 0;
  *(undefined8 *)(pFVar6 + 0x10) = 0;
  *(undefined1 **)pFVar6 = &DAT_007fd2f8;
  local_70 = pFVar6;
  boost::detail::shared_count::shared_count<>((shared_count *)&plStack_68,pFVar6);
  boost::detail::sp_enable_shared_from_this(&local_70,pFVar6,pFVar6);
  pFVar6 = local_70;
  *in_x8 = (long)local_70;
  in_x8[1] = (long)plStack_68;
  local_70 = pFVar14;
  plStack_68 = plVar12;
  if ((plVar12 != (long *)0x0) && (lVar10 = plVar12[1], plVar12[1] = lVar10 + -1, lVar10 + -1 == 0))
  {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    lVar10 = plVar12[2];
    plVar12[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar12 + 0x18))(plVar12);
    }
  }
  if (param_1[0x30] == (string)0x0) {
LAB_005c36b4:
    FUN_0035a030(&local_78,"font_");
    FUN_00666bb8(&local_80,&DAT_00697cf7,auStack_60);
    PathForResourceOfType((string *)&local_78,(string *)&local_80);
    uVar7 = Font::LoadFromFile(pFVar6,(string *)&local_70);
    if (local_70 + -0x18 != (Font *)&DAT_007fd2e0) {
      pFVar6 = local_70 + -8;
      do {
        iVar1 = *(int *)pFVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pFVar6,0x10);
        if (bVar3) {
          *(int *)pFVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete(local_70 + -0x18);
      }
    }
    if ((undefined8 *)(local_80 + -0x18) != &DAT_007fd2e0) {
      piVar11 = (int *)(local_80 + -8);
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
        operator_delete((undefined8 *)(local_80 + -0x18));
      }
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar11 = (int *)(local_78 + -8);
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
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    if ((uVar7 & 1) == 0) goto LAB_005c3788;
  }
  else {
    FUN_0035a030(&local_80,"font_");
    FUN_0066a528(&local_78,&local_80);
    FUN_006677d4(&local_78,&DAT_00697cf3,3);
    FUN_00666bb8(&local_88,&DAT_00697cf7,auStack_90);
    PathForResourceOfType((string *)&local_78,(string *)&local_88);
    uVar7 = Font::LoadFromFile(pFVar6,(string *)&local_70);
    if (local_70 + -0x18 != (Font *)&DAT_007fd2e0) {
      pFVar6 = local_70 + -8;
      do {
        iVar1 = *(int *)pFVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pFVar6,0x10);
        if (bVar3) {
          *(int *)pFVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete(local_70 + -0x18);
      }
    }
    if ((undefined8 *)(local_88 + -0x18) != &DAT_007fd2e0) {
      piVar11 = (int *)(local_88 + -8);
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
        operator_delete((undefined8 *)(local_88 + -0x18));
      }
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar11 = (int *)(local_78 + -8);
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
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    if ((undefined8 *)(local_80 + -0x18) != &DAT_007fd2e0) {
      piVar11 = (int *)(local_80 + -8);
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
        operator_delete((undefined8 *)(local_80 + -0x18));
      }
    }
    if ((uVar7 & 1) == 0) {
      pFVar6 = (Font *)*in_x8;
      goto LAB_005c36b4;
    }
  }
  plVar8 = (long *)std::map<>::operator[]((map<> *)param_1,in_x1);
  plVar12 = (long *)in_x8[1];
  plVar9 = (long *)plVar8[1];
  *plVar8 = *in_x8;
  if (plVar12 != plVar9) {
    if (plVar12 != (long *)0x0) {
      plVar12[2] = plVar12[2] + 1;
    }
    if ((plVar9 != (long *)0x0) && (lVar10 = plVar9[2], plVar9[2] = lVar10 + -1, lVar10 + -1 == 0))
    {
      (**(code **)(*plVar9 + 0x18))();
    }
    plVar8[1] = (long)plVar12;
  }
LAB_005c3788:
                    // catch() { ... } // from try @ 005c3484 with catch @ 005c378c
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x005c3f34)


// Caver::FontLibrary::SystemFont()
// source: libswordigo_v1.4.12.so.c:554035-554077 (impl)
// address: 0x0031af81
void __thiscall Caver::FontLibrary::SystemFont(FontLibrary *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
                    // try { // try from 005c40e0 to 006c410f has its CatchHandler @ 005c47ec
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  FUN_00666bb8(local_48,"arial_14",auStack_50);
  FontWithName((string *)this);
                    // try { // try from 005c4130 to 006c4157 has its CatchHandler @ 005c48f8
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_48[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x005c42cc)


// Caver::FontLibrary::SmallSystemFont()
// source: libswordigo_v1.4.12.so.c:554080-554123 (impl)
// address: 0x0031afe9
void __thiscall Caver::FontLibrary::SmallSystemFont(FontLibrary *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
                    // try { // try from 005c423c to 006c4247 has its CatchHandler @ 005c4870
  local_38 = *(long *)(lVar4 + 0x28);
  FUN_00666bb8(local_48,"arial_12",auStack_50);
                    // try { // try from 005c4268 to 006c428f has its CatchHandler @ 005c47e8
  FontWithName((string *)this);
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_48[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 005c42a0 to 006c42cf has its CatchHandler @ 005c48f0
  return;
}



// WARNING: Removing unreachable block (ram,0x005c4410)


// Caver::FontLibrary::DefaultFont()
// source: libswordigo_v1.4.12.so.c:554126-554171 (impl)
// address: 0x0031b051
void __thiscall Caver::FontLibrary::DefaultFont(FontLibrary *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
                    // try { // try from 005c4364 to 006c436f has its CatchHandler @ 005c48f4
                    // try { // try from 005c4370 to 006c4383 has its CatchHandler @ 005c4860
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
                    // try { // try from 005c4390 to 006c4397 has its CatchHandler @ 005c48f4
  FUN_00666bb8(local_48,"megalopolis_14",auStack_50);
  FontWithName((string *)this);
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_48[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_48[0] + -0x18));
                    // try { // try from 005c442c to 006c4437 has its CatchHandler @ 005c485c
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 005c43e4 to 006c4413 has its CatchHandler @ 005c490c
  return;
}



// WARNING: Removing unreachable block (ram,0x005c4554)


// Caver::FontLibrary::SmallDefaultFont()
// source: libswordigo_v1.4.12.so.c:554174-554217 (impl)
// address: 0x0031b0b9
void __thiscall Caver::FontLibrary::SmallDefaultFont(FontLibrary *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
                    // try { // try from 005c44dc to 006c44e7 has its CatchHandler @ 005c48e0
  FUN_00666bb8(local_48,"megalopolis_10",auStack_50);
  FontWithName((string *)this);
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_48[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_48[0] + -0x18));
                    // try { // try from 005c4570 to 006c4597 has its CatchHandler @ 005c48e0
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 005c4528 to 006c454f has its CatchHandler @ 005c4798
  return;
}



// WARNING: Removing unreachable block (ram,0x005c4698)


// Caver::FontLibrary::MediumSmallDefaultFont()
// source: libswordigo_v1.4.12.so.c:554220-554263 (impl)
// address: 0x0031b121
void __thiscall Caver::FontLibrary::MediumSmallDefaultFont(FontLibrary *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  FUN_00666bb8(local_48,"megalopolis_12",auStack_50);
                    // try { // try from 005c4630 to 006c4657 has its CatchHandler @ 005c48dc
  FontWithName((string *)this);
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 005c4674 to 006c4683 has its CatchHandler @ 005c483c
    piVar5 = (int *)(local_48[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
                    // try { // try from 005c46b8 to 006c46cb has its CatchHandler @ 005c490c
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x005c47dc)


// Caver::FontLibrary::LargeDefaultFont()
// source: libswordigo_v1.4.12.so.c:554266-554311 (impl)
// address: 0x0031b189
void __thiscall Caver::FontLibrary::LargeDefaultFont(FontLibrary *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
                    // catch() { ... } // from try @ 005c45e8 with catch @ 005c4748
  local_38 = *(long *)(lVar4 + 0x28);
  FUN_00666bb8(local_48,"megalopolis_18",auStack_50);
                    // try { // try from 005c476c to 006c4a43 has its CatchHandler @ 005c4a4c
  FontWithName((string *)this);
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_48[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
                    // catch() { ... } // from try @ 005c4268 with catch @ 005c47e8
                    // catch() { ... } // from try @ 005c40e0 with catch @ 005c47ec
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
                    // catch() { ... } // from try @ 005c4528 with catch @ 005c4798
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x005c48d4)


