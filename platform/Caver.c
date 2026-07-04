// Caver::NewCaverShell(int, char**)
// source: libswordigo_v1.4.12.so.c:54065-54118 (impl)
// address: 0x001cd5f1
FWShell * Caver::NewCaverShell(int param_1,char **param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  FWShell *this;
  int *piVar5;
  long lVar6;
  undefined1 auStack_70 [8];
  long local_68 [2];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  this = operator_new(0xb0);
  FWShell::FWShell(this);
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined ***)this = &PTR_TouchBegan_007b8ed0;
  *(undefined1 **)(this + 0x80) = &DAT_007fd2f8;
  this[0xa8] = (FWShell)0x0;
  if (1 < param_1) {
    lVar6 = 1;
    do {
      FUN_00666bb8(local_68,param_2[lVar6],auStack_70);
      FWShell::AddArgument(this,(string *)local_68);
      if ((undefined8 *)(local_68[0] + -0x18) != &DAT_007fd2e0) {
        piVar5 = (int *)(local_68[0] + -8);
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
          operator_delete((undefined8 *)(local_68[0] + -0x18));
        }
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 < param_1);
  }
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return this;
}


// Caver::CharacterView>(boost::shared_ptr<Caver::CharacterView> const*, Caver::CharacterView*)
// source: libswordigo_v1.4.12.so.c:305776-305840 (impl)
// const

void __thiscall
boost::enable_shared_from_this<>::_internal_accept_owner<>
          (enable_shared_from_this<> *this,shared_ptr *param_1,CharacterView *param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  
  plVar1 = *(long **)(this + 8);
  if ((plVar1 == (long *)0x0) || (plVar1[1] == 0)) {
    plVar3 = *(long **)(param_1 + 8);
    if (plVar3 != (long *)0x0) {
      plVar3[1] = plVar3[1] + 1;
    }
    *(CharacterView **)this = param_2;
    if (plVar3 != plVar1) {
      if (plVar3 != (long *)0x0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 004473b4 with catch @ 004474f0
        plVar3[2] = plVar3[2] + 1;
      }
      if ((plVar1 != (long *)0x0) && (lVar2 = plVar1[2], plVar1[2] = lVar2 + -1, lVar2 + -1 == 0)) {
                    // try { // try from 00447514 to 0054753b has its CatchHandler @ 00447544
        (**(code **)(*plVar1 + 0x18))();
      }
      *(long **)(this + 8) = plVar3;
    }
    if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
                    // try { // try from 0044753c to 00547547 has its CatchHandler @ 0044731c
      (**(code **)(*plVar3 + 0x10))(plVar3);
                    // catch(type#1 @ 00000000) { ... } // from try @ 00447514 with catch @ 00447544
      lVar2 = plVar3[2];
                    // catch() { ... } // from try @ 0044756c with catch @ 00447548
                    // catch() { ... } // from try @ 00447644 with catch @ 00447548
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
                    // try { // try from 00447564 to 0054756b has its CatchHandler @ 004475ac
                    // try { // try from 0044756c to 005475eb has its CatchHandler @ 00447548
                    // WARNING: Could not recover jumptable at 0x00447574. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*plVar3 + 0x18))(plVar3);
        return;
      }
    }
  }
  return;
}



// boost::detail::sp_counted_impl_p<Caver::InventoryView>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::InventoryView>::dispose()



// Caver::InventoryView>(boost::shared_ptr<Caver::InventoryView> const*, Caver::InventoryView*)
// source: libswordigo_v1.4.12.so.c:305869-305933 (impl)
// const

void __thiscall
boost::enable_shared_from_this<>::_internal_accept_owner<>
          (enable_shared_from_this<> *this,shared_ptr *param_1,InventoryView *param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  
  plVar1 = *(long **)(this + 8);
  if ((plVar1 == (long *)0x0) || (plVar1[1] == 0)) {
    plVar3 = *(long **)(param_1 + 8);
    if (plVar3 != (long *)0x0) {
                    // try { // try from 00447618 to 0054761b has its CatchHandler @ 0044761c
                    // catch() { ... } // from try @ 00447618 with catch @ 0044761c
      plVar3[1] = plVar3[1] + 1;
    }
                    // catch() { ... } // from try @ 004475ec with catch @ 00447624
    *(InventoryView **)this = param_2;
    if (plVar3 != plVar1) {
      if (plVar3 != (long *)0x0) {
        plVar3[2] = plVar3[2] + 1;
      }
                    // try { // try from 00447640 to 00547643 has its CatchHandler @ 0044764c
                    // try { // try from 00447644 to 0054764f has its CatchHandler @ 00447548
                    // catch() { ... } // from try @ 00447640 with catch @ 0044764c
                    // catch(type#1 @ 00000000) { ... } // from try @ 004477b0 with catch @ 00447650
                    // catch(type#1 @ 00000000) { ... } // from try @ 00447830 with catch @ 00447650
      if ((plVar1 != (long *)0x0) && (lVar2 = plVar1[2], plVar1[2] = lVar2 + -1, lVar2 + -1 == 0)) {
        (**(code **)(*plVar1 + 0x18))();
      }
      *(long **)(this + 8) = plVar3;
    }
    if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x004476b8. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*plVar3 + 0x18))(plVar3);
        return;
      }
    }
  }
  return;
}



// boost::detail::sp_counted_impl_p<Caver::ConfigureOverlayViewController>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::ConfigureOverlayViewController>::dispose()



// Caver::ChooseAgeView>(boost::shared_ptr<Caver::ChooseAgeView> const*, Caver::ChooseAgeView*)
// source: libswordigo_v1.4.12.so.c:330401-330450 (impl)
// const

void __thiscall
boost::enable_shared_from_this<>::_internal_accept_owner<>
          (enable_shared_from_this<> *this,shared_ptr *param_1,ChooseAgeView *param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  
                    // try { // try from 0046fda8 to 0056fdb3 has its CatchHandler @ 00470228
  plVar1 = *(long **)(this + 8);
  if ((plVar1 == (long *)0x0) || (plVar1[1] == 0)) {
    plVar3 = *(long **)(param_1 + 8);
    if (plVar3 != (long *)0x0) {
      plVar3[1] = plVar3[1] + 1;
    }
    *(ChooseAgeView **)this = param_2;
    if (plVar3 != plVar1) {
      if (plVar3 != (long *)0x0) {
                    // try { // try from 0046fddc to 0056fe17 has its CatchHandler @ 004701cc
        plVar3[2] = plVar3[2] + 1;
      }
      if ((plVar1 != (long *)0x0) && (lVar2 = plVar1[2], plVar1[2] = lVar2 + -1, lVar2 + -1 == 0)) {
        (**(code **)(*plVar1 + 0x18))();
      }
      *(long **)(this + 8) = plVar3;
    }
    if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = plVar3[2];
                    // try { // try from 0046fe38 to 0056fe4b has its CatchHandler @ 004701c8
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
                    // try { // try from 0046fe5c to 0056fe67 has its CatchHandler @ 00470190
                    // WARNING: Could not recover jumptable at 0x0046fe60. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*plVar3 + 0x18))(plVar3);
        return;
      }
    }
  }
  return;
}



// boost::shared_ptr<Caver::ProfileSelectionViewController>::shared_ptr<Caver::ProfileSelectionViewController>(Caver::ProfileSelectionViewController*)



// Caver::BadgeCountView>(boost::shared_ptr<Caver::BadgeCountView> const*, Caver::BadgeCountView*)
// source: libswordigo_v1.4.12.so.c:351125-351371 (impl)
// const

void __thiscall
boost::enable_shared_from_this<>::_internal_accept_owner<>
          (enable_shared_from_this<> *this,shared_ptr *param_1,BadgeCountView *param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  
  plVar1 = *(long **)(this + 8);
  if ((plVar1 == (long *)0x0) || (plVar1[1] == 0)) {
    plVar3 = *(long **)(param_1 + 8);
    if (plVar3 != (long *)0x0) {
      plVar3[1] = plVar3[1] + 1;
    }
    *(BadgeCountView **)this = param_2;
    if (plVar3 != plVar1) {
      if (plVar3 != (long *)0x0) {
        plVar3[2] = plVar3[2] + 1;
      }
      if ((plVar1 != (long *)0x0) && (lVar2 = plVar1[2], plVar1[2] = lVar2 + -1, lVar2 + -1 == 0)) {
        (**(code **)(*plVar1 + 0x18))();
      }
      *(long **)(this + 8) = plVar3;
    }
                    // try { // try from 00495924 to 00595953 has its CatchHandler @ 00495924
                    // catch() { ... } // from try @ 00495924 with catch @ 00495924
                    // catch() { ... } // from try @ 00495a9c with catch @ 00495924
    if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
                    // try { // try from 00495954 to 00595967 has its CatchHandler @ 00495d64
      if (lVar2 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x00495978. Too many branches
                    // WARNING: Treating indirect jump as call
                    // try { // try from 00495978 to 00595983 has its CatchHandler @ 00495cf8
        (**(code **)(*plVar3 + 0x18))(plVar3);
        return;
      }
    }
  }
  return;
}



// std::vector<boost::shared_ptr<Caver::GUIButton>,
// std::allocator<boost::shared_ptr<Caver::GUIButton> >
// >::_M_insert_aux(__gnu_cxx::__normal_iterator<boost::shared_ptr<Caver::GUIButton>*,
// std::vector<boost::shared_ptr<Caver::GUIButton>,
// std::allocator<boost::shared_ptr<Caver::GUIButton> > > >, boost::shared_ptr<Caver::GUIButton>
// const&)

void __thiscall std::vector<>::_M_insert_aux(vector<> *this,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  void *pvVar4;
  ulong uVar5;
  void *pvVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  long *plVar12;
  long *plVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  
  puVar14 = *(undefined8 **)(this + 8);
  if (puVar14 == *(undefined8 **)(this + 0x10)) {
    lVar10 = *(long *)this;
    lVar9 = (long)puVar14 - lVar10;
    uVar5 = lVar9 >> 4;
    uVar2 = uVar5;
    if (lVar9 == 0) {
      uVar2 = 1;
    }
    uVar1 = 0xfffffffffffffff;
    if (!CARRY8(uVar2,uVar5) && uVar2 + uVar5 >> 0x3c == 0) {
      uVar1 = uVar2 + uVar5;
    }
    if (uVar1 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      if (uVar1 >> 0x3c != 0) {
                    // WARNING: Subroutine does not return
        FUN_00665294();
      }
      pvVar4 = operator_new(uVar1 << 4);
    }
    puVar14 = (undefined8 *)((long)pvVar4 + ((long)param_2 - lVar10 >> 4) * 0x10);
    *puVar14 = *param_3;
    lVar9 = param_3[1];
    puVar14[1] = lVar9;
    if (lVar9 != 0) {
      *(long *)(lVar9 + 8) = *(long *)(lVar9 + 8) + 1;
    }
                    // catch() { ... } // from try @ 00495a60 with catch @ 00495bfc
    puVar14 = *(undefined8 **)this;
    pvVar6 = pvVar4;
    if (puVar14 != param_2) {
      lVar9 = 0;
      do {
        puVar15 = (undefined8 *)((long)puVar14 + lVar9);
        *(undefined8 *)((long)pvVar4 + lVar9) = *puVar15;
        lVar10 = puVar15[1];
        ((undefined8 *)((long)pvVar4 + lVar9))[1] = lVar10;
        if (lVar10 != 0) {
          *(long *)(lVar10 + 8) = *(long *)(lVar10 + 8) + 1;
        }
        lVar9 = lVar9 + 0x10;
      } while (puVar15 + 2 != param_2);
                    // catch() { ... } // from try @ 00495a34 with catch @ 00495c58
      pvVar6 = (void *)((long)pvVar4 +
                       ((long)param_2 + (-0x10 - (long)puVar14) & 0xfffffffffffffff0U) + 0x10);
    }
    puVar16 = *(undefined8 **)(this + 8);
    puVar15 = (undefined8 *)((long)pvVar6 + 0x10);
    puVar8 = puVar15;
    puVar11 = param_2;
    if (puVar16 != param_2) {
      do {
        *puVar8 = *puVar11;
        lVar9 = puVar11[1];
        puVar8[1] = lVar9;
        if (lVar9 != 0) {
                    // catch() { ... } // from try @ 00495a10 with catch @ 00495c90
                    // catch() { ... } // from try @ 004959ac with catch @ 00495c94
          *(long *)(lVar9 + 8) = *(long *)(lVar9 + 8) + 1;
        }
        puVar11 = puVar11 + 2;
        puVar8 = puVar8 + 2;
      } while (puVar11 != puVar16);
      puVar15 = (undefined8 *)
                ((long)puVar15 +
                ((long)puVar16 + (-0x10 - (long)param_2) & 0xfffffffffffffff0U) + 0x10);
    }
    if (puVar14 != puVar16) {
      do {
        plVar12 = (long *)puVar14[1];
        if ((plVar12 != (long *)0x0) &&
           (lVar9 = plVar12[1], plVar12[1] = lVar9 + -1, lVar9 + -1 == 0)) {
          (**(code **)(*plVar12 + 0x10))(plVar12);
          lVar9 = plVar12[2];
          plVar12[2] = lVar9 + -1;
          if (lVar9 + -1 == 0) {
                    // catch() { ... } // from try @ 00495978 with catch @ 00495cf8
            (**(code **)(*plVar12 + 0x18))(plVar12);
          }
        }
        puVar14 = puVar14 + 2;
      } while (puVar16 != puVar14);
      puVar14 = *(undefined8 **)this;
    }
    if (puVar14 != (undefined8 *)0x0) {
      operator_delete(puVar14);
    }
    *(void **)this = pvVar4;
    *(undefined8 **)(this + 8) = puVar15;
    *(void **)(this + 0x10) = (void *)((long)pvVar4 + uVar1 * 0x10);
  }
  else {
    puVar15 = puVar14 + -2;
    lVar9 = puVar14[-1];
    *puVar14 = *puVar15;
    puVar14[1] = lVar9;
                    // try { // try from 00495a10 to 00595a23 has its CatchHandler @ 00495c90
    if (lVar9 != 0) {
      *(long *)(lVar9 + 8) = *(long *)(lVar9 + 8) + 1;
    }
    *(undefined8 **)(this + 8) = puVar14 + 2;
    uVar3 = *param_3;
    plVar12 = (long *)param_3[1];
    if (plVar12 != (long *)0x0) {
                    // try { // try from 00495a34 to 00595a3f has its CatchHandler @ 00495c58
      plVar12[1] = plVar12[1] + 1;
    }
    if (0 < (long)puVar15 - (long)param_2) {
      lVar9 = ((ulong)((long)puVar15 - (long)param_2) >> 4) + 1;
      do {
        uVar7 = puVar15[-2];
        lVar10 = puVar15[-1];
        if (lVar10 != 0) {
                    // try { // try from 00495a60 to 00595a9b has its CatchHandler @ 00495bfc
          *(long *)(lVar10 + 8) = *(long *)(lVar10 + 8) + 1;
        }
        plVar13 = (long *)puVar15[1];
        *puVar15 = uVar7;
        puVar15[1] = lVar10;
        if ((plVar13 != (long *)0x0) &&
           (lVar10 = plVar13[1], plVar13[1] = lVar10 + -1, lVar10 + -1 == 0)) {
          (**(code **)(*plVar13 + 0x10))(plVar13);
          lVar10 = plVar13[2];
                    // try { // try from 00495a9c to 00595d67 has its CatchHandler @ 00495924
          plVar13[2] = lVar10 + -1;
          if (lVar10 + -1 == 0) {
            (**(code **)(*plVar13 + 0x18))(plVar13);
          }
        }
        lVar9 = lVar9 + -1;
        puVar15 = puVar15 + -2;
      } while (1 < lVar9);
    }
    if (plVar12 != (long *)0x0) {
      plVar12[1] = plVar12[1] + 1;
    }
    plVar13 = (long *)param_2[1];
    *param_2 = uVar3;
    param_2[1] = plVar12;
    if ((plVar13 != (long *)0x0) && (lVar9 = plVar13[1], plVar13[1] = lVar9 + -1, lVar9 + -1 == 0))
    {
      (**(code **)(*plVar13 + 0x10))(plVar13);
      lVar9 = plVar13[2];
      plVar13[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*plVar13 + 0x18))(plVar13);
      }
    }
    if ((plVar12 != (long *)0x0) && (lVar9 = plVar12[1], plVar12[1] = lVar9 + -1, lVar9 + -1 == 0))
    {
      (**(code **)(*plVar12 + 0x10))(plVar12);
      lVar9 = plVar12[2];
      plVar12[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x00495b78. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*plVar12 + 0x18))(plVar12);
        return;
      }
    }
  }
  return;
}



// boost::shared_ptr<Caver::OnlineMenuView>::shared_ptr<Caver::OnlineMenuView>(Caver::OnlineMenuView*)



// Caver::StartTextInputWithDelegate(Caver::ITextInputDelegate*, std::string const&)
// source: libswordigo_v1.4.12.so.c:494611-494627 (impl)
void Caver::StartTextInputWithDelegate(ITextInputDelegate *param_1,string *param_2)

{
  _jclass *p_Var1;
  _jmethodID *p_Var2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  DAT_007e9cb0 = param_1;
  uVar3 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"startTextInput","(Ljava/lang/String;)V");
  p_Var2 = DAT_007e9c68;
  p_Var1 = DAT_007e9c60;
  uVar4 = (**(code **)(*(long *)DAT_007e9c60 + 0x538))(DAT_007e9c60,*(undefined8 *)param_2);
  _JNIEnv::CallStaticVoidMethod(p_Var1,p_Var2,uVar3,uVar4);
  return;
}


// Caver::StopTextInputWithDelegate(Caver::ITextInputDelegate*)
// source: libswordigo_v1.4.12.so.c:494677-494689 (impl)
// address: 0x002f42b9
void Caver::StopTextInputWithDelegate(ITextInputDelegate *param_1)

{
  undefined8 uVar1;
  
  if (DAT_007e9cb0 == param_1) {
    uVar1 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                      (DAT_007e9c60,DAT_007e9c68,"stopTextInput",&DAT_0069604e);
    _JNIEnv::CallStaticVoidMethod(DAT_007e9c60,DAT_007e9c68,uVar1);
    DAT_007e9cb0 = (ITextInputDelegate *)0x0;
  }
  return;
}


// Caver::AndroidQuitApplication()
// source: libswordigo_v1.4.12.so.c:494716-494725 (impl)
// address: 0x002f4381
void Caver::AndroidQuitApplication(void)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"quitApplication",&DAT_0069604e);
  _JNIEnv::CallStaticVoidMethod(DAT_007e9c60,DAT_007e9c68,uVar1);
  return;
}


// Caver::AndroidPrepareReviewFlow()
// source: libswordigo_v1.4.12.so.c:495732-495741 (impl)
// address: 0x002f50a9
void Caver::AndroidPrepareReviewFlow(void)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"prepareReviewFlow",&DAT_0069604e);
  _JNIEnv::CallStaticVoidMethod(DAT_007e9c60,DAT_007e9c68,uVar1);
  return;
}


// Caver::AndroidStartReviewFlow()
// source: libswordigo_v1.4.12.so.c:495747-495757 (impl)
// address: 0x002f50f1
bool Caver::AndroidStartReviewFlow(void)

{
  char cVar1;
  undefined8 uVar2;
  
  uVar2 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"startReviewFlow",&DAT_00696115);
  cVar1 = _JNIEnv::CallStaticBooleanMethod(DAT_007e9c60,DAT_007e9c68,uVar2);
  return cVar1 != '\0';
}


// Caver::SetWindowTitle(std::string const&)
// source: libswordigo_v1.4.12.so.c:541114-541118 (impl)
void Caver::SetWindowTitle(string *param_1)

{
  return;
}


