// Caver::ProfileManager_Android::ShowCloudLoadingView()
// source: libswordigo_v1.4.12.so.c:548210-548339 (impl)
// address: 0x00317381
void __thiscall Caver::ProfileManager_Android::ShowCloudLoadingView(ProfileManager_Android *this)

{
  undefined *puVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  ProfileManagerLoadingViewController *this_00;
  ulong uVar6;
  long lVar7;
  code *pcVar8;
  long lVar9;
  GUIControl *pGVar10;
  undefined *local_80;
  code *local_78;
  undefined8 uStack_70;
  ProfileManager_Android *local_68;
  code *local_60;
  undefined8 uStack_58;
  ProfileManager_Android *local_50;
  long local_48;
  
                    // try { // try from 005bc92c to 006bc95f has its CatchHandler @ 005bce5c
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  if (*(long *)(this + 0x90) == 0) {
    lVar9 = *(long *)(this + 0x38);
    plVar3 = *(long **)(this + 0x40);
    if (plVar3 != (long *)0x0) {
      plVar3[1] = plVar3[1] + 1;
    }
    if (lVar9 != 0) {
      this_00 = operator_new(0x60);
      ProfileManagerLoadingViewController::ProfileManagerLoadingViewController(this_00);
      boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_80,this_00);
      puVar1 = *(undefined **)(this + 0x90);
      pcVar8 = *(code **)(this + 0x98);
      *(undefined **)(this + 0x90) = local_80;
      *(code **)(this + 0x98) = local_78;
      if ((pcVar8 != (code *)0x0) &&
         (lVar7 = *(long *)(pcVar8 + 8), *(long *)(pcVar8 + 8) = lVar7 + -1, lVar7 + -1 == 0)) {
        local_80 = puVar1;
        local_78 = pcVar8;
        (**(code **)(*(long *)pcVar8 + 0x10))(pcVar8);
        lVar7 = *(long *)(pcVar8 + 0x10);
        *(long *)(pcVar8 + 0x10) = lVar7 + -1;
        if (lVar7 + -1 == 0) {
          (**(code **)(*(long *)pcVar8 + 0x18))(pcVar8);
        }
      }
      plVar2 = *(long **)(lVar9 + 0x100);
      plVar4 = *(long **)(lVar9 + 0x108);
      if (plVar4 != (long *)0x0) {
        plVar4[1] = plVar4[1] + 1;
      }
      local_80 = *(undefined **)(this + 0x90);
      pcVar8 = *(code **)(*plVar2 + 0x50);
                    // try { // try from 005bca3c to 006bcaa7 has its CatchHandler @ 005bcfa0
      local_78 = *(code **)(this + 0x98);
      if (local_78 != (code *)0x0) {
        *(long *)(local_78 + 8) = *(long *)(local_78 + 8) + 1;
      }
      (*pcVar8)(plVar2,&local_80);
      pcVar8 = local_78;
      if ((local_78 != (code *)0x0) &&
         (lVar9 = *(long *)(local_78 + 8), *(long *)(local_78 + 8) = lVar9 + -1, lVar9 + -1 == 0)) {
        (**(code **)(*(long *)local_78 + 0x10))(local_78);
        lVar9 = *(long *)(pcVar8 + 0x10);
        *(long *)(pcVar8 + 0x10) = lVar9 + -1;
        if (lVar9 + -1 == 0) {
          (**(code **)(*(long *)pcVar8 + 0x18))(pcVar8);
        }
      }
                    // try { // try from 005bcab0 to 006bcabb has its CatchHandler @ 005bce80
      if ((plVar4 != (long *)0x0) && (lVar9 = plVar4[1], plVar4[1] = lVar9 + -1, lVar9 + -1 == 0)) {
                    // try { // try from 005bcac0 to 006bcac7 has its CatchHandler @ 005bce70
        (**(code **)(*plVar4 + 0x10))(plVar4);
                    // try { // try from 005bcac8 to 006bcadb has its CatchHandler @ 005bce90
        lVar9 = plVar4[2];
        plVar4[2] = lVar9 + -1;
        if (lVar9 + -1 == 0) {
          (**(code **)(*plVar4 + 0x18))(plVar4);
        }
      }
      pGVar10 = *(GUIControl **)(*(long *)(*(long *)(this + 0x90) + 0x50) + 0x100);
      local_80 = (undefined *)0x0;
      uStack_58 = 0;
      local_60 = SkipLoadingButtonPressed;
      local_50 = this;
      uVar6 = boost::detail::function::has_empty_target(&local_60);
      if ((uVar6 & 1) == 0) {
        local_68 = local_50;
        uStack_70 = uStack_58;
        local_78 = local_60;
        local_80 = boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
      }
      else {
        local_80 = (undefined1 *)0x0;
      }
      GUIControl::AddTargetActionForControlEvent(pGVar10,this,&local_80,0x40);
                    // try { // try from 005bcb58 to 006bcb6f has its CatchHandler @ 005bce50
      if (local_80 != (undefined1 *)0x0) {
        if ((((ulong)local_80 & 1) == 0) &&
           (*(code **)((ulong)local_80 & 0xfffffffffffffffe) != (code *)0x0)) {
          (**(code **)((ulong)local_80 & 0xfffffffffffffffe))(&local_78,&local_78,2);
        }
        local_80 = (undefined1 *)0x0;
      }
    }
    if ((plVar3 != (long *)0x0) && (lVar9 = plVar3[1], plVar3[1] = lVar9 + -1, lVar9 + -1 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar9 = plVar3[2];
      plVar3[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ProfileManager_Android::SkipLoadingButtonPressed(void*, Caver::GUIEvent*)



// Caver::ProfileManager_Android::HideCloudLoadingView()
// source: libswordigo_v1.4.12.so.c:548376-548419 (impl)
// address: 0x00317551
void __thiscall Caver::ProfileManager_Android::HideCloudLoadingView(ProfileManager_Android *this)

{
  long lVar1;
  long *plVar2;
  
                    // try { // try from 005bcdac to 006bcf07 has its CatchHandler @ 005bc57c
  if (*(ProfileManagerLoadingViewController **)(this + 0x90) !=
      (ProfileManagerLoadingViewController *)0x0) {
    ProfileManagerLoadingViewController::DismissAfterMinimumDelay
              (*(ProfileManagerLoadingViewController **)(this + 0x90),1.0);
    plVar2 = *(long **)(this + 0x98);
    *(undefined8 *)(this + 0x90) = 0;
    *(undefined8 *)(this + 0x98) = 0;
    if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      lVar1 = plVar2[2];
      plVar2[2] = lVar1 + -1;
      if (lVar1 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x005bce14. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*plVar2 + 0x18))(plVar2);
        return;
      }
    }
  }
  return;
}



// boost::detail::sp_counted_impl_p<Caver::Proto::PlayerProfile>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::Proto::PlayerProfile>::dispose()



