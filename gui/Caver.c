// Caver::GUILoadingView>(boost::shared_ptr<Caver::GUILoadingView> const*, Caver::GUILoadingView*)
// source: libswordigo_v1.4.12.so.c:300572-300620 (impl)
// const

void __thiscall
boost::enable_shared_from_this<>::_internal_accept_owner<>
          (enable_shared_from_this<> *this,shared_ptr *param_1,GUILoadingView *param_2)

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
    *(GUILoadingView **)this = param_2;
    if (plVar3 != plVar1) {
      if (plVar3 != (long *)0x0) {
                    // try { // try from 0043e71c to 0053e72f has its CatchHandler @ 0043eaac
        plVar3[2] = plVar3[2] + 1;
      }
      if ((plVar1 != (long *)0x0) && (lVar2 = plVar1[2], plVar1[2] = lVar2 + -1, lVar2 + -1 == 0)) {
                    // try { // try from 0043e740 to 0053e74b has its CatchHandler @ 0043ea74
        (**(code **)(*plVar1 + 0x18))();
      }
      *(long **)(this + 8) = plVar3;
    }
    if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
                    // try { // try from 0043e76c to 0053e7a7 has its CatchHandler @ 0043ea18
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x0043e7a0. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*plVar3 + 0x18))(plVar3);
        return;
      }
    }
  }
  return;
}



// boost::shared_ptr<Caver::ConfigureOverlayView>::shared_ptr<Caver::ConfigureOverlayView>(Caver::ConfigureOverlayView*)



// Caver::GUIBubbleView>(boost::shared_ptr<Caver::GUIBubbleView> const*, Caver::GUIBubbleView*)
// source: libswordigo_v1.4.12.so.c:302891-302947 (impl)
// const

void __thiscall
boost::enable_shared_from_this<>::_internal_accept_owner<>
          (enable_shared_from_this<> *this,shared_ptr *param_1,GUIBubbleView *param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  
                    // try { // try from 00442af4 to 00542b1b has its CatchHandler @ 00442b20
  plVar1 = *(long **)(this + 8);
  if ((plVar1 == (long *)0x0) || (plVar1[1] == 0)) {
    plVar3 = *(long **)(param_1 + 8);
    if (plVar3 != (long *)0x0) {
      plVar3[1] = plVar3[1] + 1;
    }
                    // catch() { ... } // from try @ 00442af4 with catch @ 00442b20
                    // catch() { ... } // from try @ 00442720 with catch @ 00442b24
    *(GUIBubbleView **)this = param_2;
                    // catch() { ... } // from try @ 00442728 with catch @ 00442b28
                    // catch() { ... } // from try @ 00442810 with catch @ 00442b28
    if (plVar3 != plVar1) {
                    // catch() { ... } // from try @ 00442990 with catch @ 00442b2c
      if (plVar3 != (long *)0x0) {
        plVar3[2] = plVar3[2] + 1;
      }
                    // catch() { ... } // from try @ 00442904 with catch @ 00442b3c
      if ((plVar1 != (long *)0x0) && (lVar2 = plVar1[2], plVar1[2] = lVar2 + -1, lVar2 + -1 == 0)) {
        (**(code **)(*plVar1 + 0x18))();
      }
      *(long **)(this + 8) = plVar3;
    }
                    // try { // try from 00442b60 to 00542b87 has its CatchHandler @ 00442b8c
    if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = plVar3[2];
                    // catch() { ... } // from try @ 00442b60 with catch @ 00442b8c
      plVar3[2] = lVar2 + -1;
                    // catch() { ... } // from try @ 004428d8 with catch @ 00442b90
      if (lVar2 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x00442bb4. Too many branches
                    // WARNING: Treating indirect jump as call
                    // try { // try from 00442bb4 to 00542bdb has its CatchHandler @ 00442c28
        (**(code **)(*plVar3 + 0x18))(plVar3);
        return;
      }
    }
  }
  return;
}



// Caver::GameMenuViewController::GameMenuViewController()



// Caver::TabbedMenuView>(boost::shared_ptr<Caver::TabbedMenuView> const*, Caver::TabbedMenuView*)
// source: libswordigo_v1.4.12.so.c:305327-305367 (impl)
// const

void __thiscall
boost::enable_shared_from_this<>::_internal_accept_owner<>
          (enable_shared_from_this<> *this,shared_ptr *param_1,TabbedMenuView *param_2)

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
    *(TabbedMenuView **)this = param_2;
    if (plVar3 != plVar1) {
      if (plVar3 != (long *)0x0) {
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
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x00446e38. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*plVar3 + 0x18))(plVar3);
        return;
      }
    }
  }
  return;
}


// Caver::GUIEvent*>::invoke(boost::detail::function::function_buffer&, void*, Caver::GUIEvent*)
// source: libswordigo_v1.4.12.so.c:334262-334278 (impl)
void boost::detail::function::void_function_obj_invoker2<>::invoke
               (function_buffer *param_1,void *param_2,GUIEvent *param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)param_1;
  if ((*(ulong *)(param_1 + 8) & 1) != 0) {
    UNRECOVERED_JUMPTABLE =
         *(code **)(UNRECOVERED_JUMPTABLE +
                   *(long *)(*(long *)(param_1 + 0x10) + ((long)*(ulong *)(param_1 + 8) >> 1)));
  }
                    // WARNING: Could not recover jumptable at 0x00475f40. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// Caver::GUIScrollView>(boost::shared_ptr<Caver::GUIScrollView> const*, Caver::GUIScrollView*)
// source: libswordigo_v1.4.12.so.c:342186-342226 (impl)
// const

void __thiscall
boost::enable_shared_from_this<>::_internal_accept_owner<>
          (enable_shared_from_this<> *this,shared_ptr *param_1,GUIScrollView *param_2)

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
    *(GUIScrollView **)this = param_2;
    if (plVar3 != plVar1) {
      if (plVar3 != (long *)0x0) {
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
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x00485030. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*plVar3 + 0x18))(plVar3);
        return;
      }
    }
  }
  return;
}


// Caver::GUIEvent*>::invoke(boost::detail::function::function_buffer&, void*, Caver::GUIEvent*)
// source: libswordigo_v1.4.12.so.c:343140-343156 (impl)
void boost::detail::function::void_function_obj_invoker2<>::invoke
               (function_buffer *param_1,void *param_2,GUIEvent *param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)param_1;
  if ((*(ulong *)(param_1 + 8) & 1) != 0) {
    UNRECOVERED_JUMPTABLE =
         *(code **)(UNRECOVERED_JUMPTABLE +
                   *(long *)(*(long *)(param_1 + 0x10) + ((long)*(ulong *)(param_1 + 8) >> 1)));
  }
                    // WARNING: Could not recover jumptable at 0x004863bc. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// Caver::GUIEffectView>(boost::shared_ptr<Caver::GUIEffectView> const*, Caver::GUIEffectView*)
// source: libswordigo_v1.4.12.so.c:347160-347217 (impl)
// const

void __thiscall
boost::enable_shared_from_this<>::_internal_accept_owner<>
          (enable_shared_from_this<> *this,shared_ptr *param_1,GUIEffectView *param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  
                    // catch() { ... } // from try @ 0048d358 with catch @ 0048d4ec
  plVar1 = *(long **)(this + 8);
  if ((plVar1 == (long *)0x0) || (plVar1[1] == 0)) {
    plVar3 = *(long **)(param_1 + 8);
    if (plVar3 != (long *)0x0) {
                    // try { // try from 0048d50c to 0058d543 has its CatchHandler @ 0048d584
      plVar3[1] = plVar3[1] + 1;
    }
                    // catch() { ... } // from try @ 0048d470 with catch @ 0048d518
    *(GUIEffectView **)this = param_2;
    if (plVar3 != plVar1) {
      if (plVar3 != (long *)0x0) {
        plVar3[2] = plVar3[2] + 1;
      }
                    // try { // try from 0048d544 to 0058d577 has its CatchHandler @ 0048d098
      if ((plVar1 != (long *)0x0) && (lVar2 = plVar1[2], plVar1[2] = lVar2 + -1, lVar2 + -1 == 0)) {
                    // catch() { ... } // from try @ 0048d21c with catch @ 0048d548
        (**(code **)(*plVar1 + 0x18))();
      }
                    // catch() { ... } // from try @ 0048d240 with catch @ 0048d554
      *(long **)(this + 8) = plVar3;
    }
    if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
                    // try { // try from 0048d578 to 0058d57f has its CatchHandler @ 0048d584
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = plVar3[2];
                    // try { // try from 0048d580 to 0058d5f7 has its CatchHandler @ 0048d098
                    // catch() { ... } // from try @ 0048d50c with catch @ 0048d584
                    // catch() { ... } // from try @ 0048d578 with catch @ 0048d584
      plVar3[2] = lVar2 + -1;
                    // catch() { ... } // from try @ 0048d230 with catch @ 0048d588
                    // catch() { ... } // from try @ 0048d298 with catch @ 0048d588
      if (lVar2 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x0048d5ac. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*plVar3 + 0x18))(plVar3);
        return;
      }
    }
  }
  return;
}



// Caver::CreditsViewController::LoadView()



// Caver::OnlineMenuView>(boost::shared_ptr<Caver::OnlineMenuView> const*, Caver::OnlineMenuView*)
// source: libswordigo_v1.4.12.so.c:351434-351480 (impl)
// const

void __thiscall
boost::enable_shared_from_this<>::_internal_accept_owner<>
          (enable_shared_from_this<> *this,shared_ptr *param_1,OnlineMenuView *param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  
                    // try { // try from 00495ec8 to 00595efb has its CatchHandler @ 0049619c
  plVar1 = *(long **)(this + 8);
  if ((plVar1 == (long *)0x0) || (plVar1[1] == 0)) {
    plVar3 = *(long **)(param_1 + 8);
    if (plVar3 != (long *)0x0) {
      plVar3[1] = plVar3[1] + 1;
    }
    *(OnlineMenuView **)this = param_2;
    if (plVar3 != plVar1) {
      if (plVar3 != (long *)0x0) {
        plVar3[2] = plVar3[2] + 1;
      }
                    // try { // try from 00495f14 to 00595f6b has its CatchHandler @ 00496164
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
                    // WARNING: Could not recover jumptable at 0x00495f80. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*plVar3 + 0x18))(plVar3);
        return;
      }
    }
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x004969e8)


// Caver::GUIEvent*>::invoke(boost::detail::function::function_buffer&, void*, Caver::GUIEvent*)
// source: libswordigo_v1.4.12.so.c:352726-352742 (impl)
void boost::detail::function::void_function_obj_invoker2<>::invoke
               (function_buffer *param_1,void *param_2,GUIEvent *param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)param_1;
  if ((*(ulong *)(param_1 + 8) & 1) != 0) {
    UNRECOVERED_JUMPTABLE =
         *(code **)(UNRECOVERED_JUMPTABLE +
                   *(long *)(*(long *)(param_1 + 0x10) + ((long)*(ulong *)(param_1 + 8) >> 1)));
  }
                    // WARNING: Could not recover jumptable at 0x00498248. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// Caver::GUIPopoverView>(boost::shared_ptr<Caver::GUIPopoverView> const*, Caver::GUIPopoverView*)
// source: libswordigo_v1.4.12.so.c:528012-528401 (impl)
// const

void __thiscall
boost::enable_shared_from_this<>::_internal_accept_owner<>
          (enable_shared_from_this<> *this,shared_ptr *param_1,GUIPopoverView *param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  
                    // try { // try from 005a51a4 to 006a51b3 has its CatchHandler @ 005a5848
  plVar1 = *(long **)(this + 8);
  if ((plVar1 == (long *)0x0) || (plVar1[1] == 0)) {
    plVar3 = *(long **)(param_1 + 8);
    if (plVar3 != (long *)0x0) {
      plVar3[1] = plVar3[1] + 1;
    }
    *(GUIPopoverView **)this = param_2;
    if (plVar3 != plVar1) {
      if (plVar3 != (long *)0x0) {
        plVar3[2] = plVar3[2] + 1;
      }
                    // try { // try from 005a51ec to 006a5213 has its CatchHandler @ 005a55e4
      if ((plVar1 != (long *)0x0) && (lVar2 = plVar1[2], plVar1[2] = lVar2 + -1, lVar2 + -1 == 0)) {
        (**(code **)(*plVar1 + 0x18))();
      }
      *(long **)(this + 8) = plVar3;
    }
    if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
                    // try { // try from 005a5234 to 006a525b has its CatchHandler @ 005a5848
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x005a5264. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*plVar3 + 0x18))(plVar3);
        return;
      }
    }
  }
  return;
}



// std::_Rb_tree<unsigned long, std::pair<unsigned long const, boost::shared_ptr<Caver::GUIView> >,
// std::_Select1st<std::pair<unsigned long const, boost::shared_ptr<Caver::GUIView> > >,
// std::less<unsigned long>, std::allocator<std::pair<unsigned long const,
// boost::shared_ptr<Caver::GUIView> > >
// >::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<unsigned long const,
// boost::shared_ptr<Caver::GUIView> > >, unsigned long const&)

undefined1  [16] __thiscall
std::_Rb_tree<>::_M_get_insert_hint_unique_pos(_Rb_tree<> *this,_Rb_tree<> *param_2,ulong *param_3)

{
  bool bVar1;
  _Rb_tree<> *p_Var2;
  _Rb_tree<> *p_Var3;
  _Rb_tree<> *p_Var4;
  _Rb_tree<> *p_Var5;
  ulong uVar6;
  undefined1 auVar7 [16];
  
                    // try { // try from 005a52cc to 006a52d7 has its CatchHandler @ 005a5710
  p_Var4 = this + 8;
  if (p_Var4 == param_2) {
                    // try { // try from 005a5330 to 006a5333 has its CatchHandler @ 005a55d8
                    // try { // try from 005a5344 to 006a534b has its CatchHandler @ 005a56dc
    if ((*(long *)(this + 0x28) != 0) &&
       (p_Var2 = *(_Rb_tree<> **)(this + 0x20), *(ulong *)(p_Var2 + 0x20) < *param_3))
    goto LAB_005a53e8;
    p_Var2 = p_Var4;
    if (*(_Rb_tree<> **)(this + 0x10) == (_Rb_tree<> *)0x0) {
LAB_005a5380:
      p_Var4 = param_2;
      if (p_Var2 == *(_Rb_tree<> **)(this + 0x18)) {
LAB_005a54a4:
        p_Var2 = p_Var4;
        p_Var5 = (_Rb_tree<> *)0x0;
        goto LAB_005a54a8;
      }
      p_Var3 = (_Rb_tree<> *)FUN_0064c700(p_Var2);
      uVar6 = *param_3;
    }
    else {
      uVar6 = *param_3;
      p_Var2 = *(_Rb_tree<> **)(this + 0x10);
      do {
        p_Var4 = p_Var2;
        p_Var3 = p_Var4 + 0x10;
        if (*(ulong *)(p_Var4 + 0x20) <= uVar6) {
          p_Var3 = p_Var4 + 0x18;
        }
        p_Var2 = *(_Rb_tree<> **)p_Var3;
      } while (*(_Rb_tree<> **)p_Var3 != (_Rb_tree<> *)0x0);
      param_2 = p_Var4;
      p_Var3 = p_Var4;
      p_Var2 = p_Var4;
      if (uVar6 < *(ulong *)(p_Var4 + 0x20)) goto LAB_005a5380;
    }
    bVar1 = uVar6 <= *(ulong *)(p_Var3 + 0x20);
    p_Var2 = p_Var4;
    p_Var5 = (_Rb_tree<> *)0x0;
    if (bVar1) {
      p_Var5 = p_Var3;
    }
  }
  else {
    uVar6 = *param_3;
    if (*(ulong *)(param_2 + 0x20) <= uVar6) {
      if (uVar6 <= *(ulong *)(param_2 + 0x20)) {
        p_Var2 = (_Rb_tree<> *)0x0;
        p_Var5 = param_2;
        goto LAB_005a54a8;
      }
      p_Var2 = *(_Rb_tree<> **)(this + 0x20);
      if (p_Var2 != param_2) {
        p_Var3 = (_Rb_tree<> *)FUN_0064c640(param_2);
        if (uVar6 < *(ulong *)(p_Var3 + 0x20)) {
          p_Var2 = param_2;
          p_Var5 = (_Rb_tree<> *)0x0;
          if (*(long *)(param_2 + 0x18) != 0) {
            p_Var2 = p_Var3;
            p_Var5 = p_Var3;
          }
          goto LAB_005a54a8;
        }
        p_Var2 = *(_Rb_tree<> **)(this + 0x10);
        if (*(_Rb_tree<> **)(this + 0x10) != (_Rb_tree<> *)0x0) {
          do {
                    // try { // try from 005a5458 to 006a547f has its CatchHandler @ 005a55e0
            p_Var4 = p_Var2;
            p_Var3 = p_Var4 + 0x10;
            if (*(ulong *)(p_Var4 + 0x20) <= uVar6) {
              p_Var3 = p_Var4 + 0x18;
            }
            p_Var2 = *(_Rb_tree<> **)p_Var3;
          } while (*(_Rb_tree<> **)p_Var3 != (_Rb_tree<> *)0x0);
          p_Var2 = p_Var4;
          if (*(ulong *)(p_Var4 + 0x20) <= uVar6) goto LAB_005a5484;
        }
        p_Var2 = p_Var4;
        if (p_Var4 == *(_Rb_tree<> **)(this + 0x18)) goto LAB_005a54a4;
        goto LAB_005a5444;
      }
LAB_005a53e8:
      p_Var5 = (_Rb_tree<> *)0x0;
      goto LAB_005a54a8;
    }
                    // try { // try from 005a52f8 to 006a52fb has its CatchHandler @ 005a55dc
    p_Var5 = *(_Rb_tree<> **)(this + 0x18);
    p_Var2 = p_Var5;
    if (p_Var5 == param_2) goto LAB_005a54a8;
                    // try { // try from 005a5304 to 006a530f has its CatchHandler @ 005a56e0
    p_Var2 = (_Rb_tree<> *)FUN_0064c700(param_2);
    if (*(ulong *)(p_Var2 + 0x20) < uVar6) {
      p_Var5 = (_Rb_tree<> *)0x0;
      if (*(long *)(p_Var2 + 0x18) != 0) {
        p_Var2 = param_2;
        p_Var5 = param_2;
      }
      goto LAB_005a54a8;
    }
    p_Var2 = *(_Rb_tree<> **)(this + 0x10);
    if (*(_Rb_tree<> **)(this + 0x10) == (_Rb_tree<> *)0x0) {
                    // try { // try from 005a5498 to 006a5607 has its CatchHandler @ 005a4f08
      p_Var2 = p_Var4;
      if (p_Var4 != p_Var5) goto LAB_005a5444;
      goto LAB_005a54a4;
    }
    do {
      p_Var4 = p_Var2;
      p_Var3 = p_Var4 + 0x10;
      if (*(ulong *)(p_Var4 + 0x20) <= uVar6) {
        p_Var3 = p_Var4 + 0x18;
      }
                    // try { // try from 005a542c to 006a5437 has its CatchHandler @ 005a568c
      p_Var2 = *(_Rb_tree<> **)p_Var3;
    } while (*(_Rb_tree<> **)p_Var3 != (_Rb_tree<> *)0x0);
    p_Var2 = p_Var4;
    if (uVar6 < *(ulong *)(p_Var4 + 0x20)) {
      if (p_Var4 == p_Var5) goto LAB_005a54a4;
LAB_005a5444:
      p_Var4 = (_Rb_tree<> *)FUN_0064c700(p_Var2);
    }
LAB_005a5484:
    bVar1 = uVar6 <= *(ulong *)(p_Var4 + 0x20);
                    // try { // try from 005a548c to 006a5497 has its CatchHandler @ 005a5688
    p_Var5 = (_Rb_tree<> *)0x0;
    if (bVar1) {
      p_Var5 = p_Var4;
    }
  }
  if (bVar1) {
    p_Var2 = (_Rb_tree<> *)0x0;
  }
LAB_005a54a8:
  auVar7._8_8_ = p_Var2;
  auVar7._0_8_ = p_Var5;
  return auVar7;
}



// std::_Rb_tree<unsigned long, std::pair<unsigned long const, Caver::FWTouch>,
// std::_Select1st<std::pair<unsigned long const, Caver::FWTouch> >, std::less<unsigned long>,
// std::allocator<std::pair<unsigned long const, Caver::FWTouch> >
// >::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<unsigned long const,
// Caver::FWTouch> >, unsigned long const&)

undefined1  [16] __thiscall
std::_Rb_tree<>::_M_get_insert_hint_unique_pos(_Rb_tree<> *this,_Rb_tree<> *param_2,ulong *param_3)

{
  bool bVar1;
  _Rb_tree<> *p_Var2;
  _Rb_tree<> *p_Var3;
  _Rb_tree<> *p_Var4;
  _Rb_tree<> *p_Var5;
  ulong uVar6;
  undefined1 auVar7 [16];
  
  p_Var4 = this + 8;
  if (p_Var4 == param_2) {
    if ((*(long *)(this + 0x28) != 0) &&
       (p_Var2 = *(_Rb_tree<> **)(this + 0x20), *(ulong *)(p_Var2 + 0x20) < *param_3))
    goto LAB_005a5604;
    p_Var2 = p_Var4;
    if (*(_Rb_tree<> **)(this + 0x10) == (_Rb_tree<> *)0x0) {
LAB_005a559c:
      p_Var4 = param_2;
      if (p_Var2 == *(_Rb_tree<> **)(this + 0x18)) {
LAB_005a56c0:
        p_Var2 = p_Var4;
        p_Var5 = (_Rb_tree<> *)0x0;
        goto LAB_005a56c4;
      }
      p_Var3 = (_Rb_tree<> *)FUN_0064c700(p_Var2);
      uVar6 = *param_3;
    }
    else {
      uVar6 = *param_3;
      p_Var2 = *(_Rb_tree<> **)(this + 0x10);
      do {
        p_Var4 = p_Var2;
        p_Var3 = p_Var4 + 0x10;
        if (*(ulong *)(p_Var4 + 0x20) <= uVar6) {
          p_Var3 = p_Var4 + 0x18;
        }
        p_Var2 = *(_Rb_tree<> **)p_Var3;
      } while (*(_Rb_tree<> **)p_Var3 != (_Rb_tree<> *)0x0);
      param_2 = p_Var4;
      p_Var3 = p_Var4;
      p_Var2 = p_Var4;
      if (uVar6 < *(ulong *)(p_Var4 + 0x20)) goto LAB_005a559c;
    }
    bVar1 = uVar6 <= *(ulong *)(p_Var3 + 0x20);
    p_Var2 = p_Var4;
    p_Var5 = (_Rb_tree<> *)0x0;
    if (bVar1) {
      p_Var5 = p_Var3;
    }
  }
  else {
    uVar6 = *param_3;
    if (*(ulong *)(param_2 + 0x20) <= uVar6) {
      if (uVar6 <= *(ulong *)(param_2 + 0x20)) {
        p_Var2 = (_Rb_tree<> *)0x0;
        p_Var5 = param_2;
        goto LAB_005a56c4;
      }
      p_Var2 = *(_Rb_tree<> **)(this + 0x20);
                    // catch() { ... } // from try @ 005a5330 with catch @ 005a55d8
      if (p_Var2 != param_2) {
                    // catch() { ... } // from try @ 005a52f8 with catch @ 005a55dc
                    // catch() { ... } // from try @ 005a5458 with catch @ 005a55e0
        p_Var3 = (_Rb_tree<> *)FUN_0064c640(param_2);
                    // catch() { ... } // from try @ 005a51ec with catch @ 005a55e4
        if (uVar6 < *(ulong *)(p_Var3 + 0x20)) {
          p_Var2 = param_2;
          p_Var5 = (_Rb_tree<> *)0x0;
          if (*(long *)(param_2 + 0x18) != 0) {
            p_Var2 = p_Var3;
            p_Var5 = p_Var3;
          }
          goto LAB_005a56c4;
        }
        p_Var2 = *(_Rb_tree<> **)(this + 0x10);
        if (*(_Rb_tree<> **)(this + 0x10) != (_Rb_tree<> *)0x0) {
          do {
            p_Var4 = p_Var2;
            p_Var3 = p_Var4 + 0x10;
                    // catch() { ... } // from try @ 005a548c with catch @ 005a5688
            if (*(ulong *)(p_Var4 + 0x20) <= uVar6) {
              p_Var3 = p_Var4 + 0x18;
            }
                    // catch() { ... } // from try @ 005a542c with catch @ 005a568c
            p_Var2 = *(_Rb_tree<> **)p_Var3;
          } while (*(_Rb_tree<> **)p_Var3 != (_Rb_tree<> *)0x0);
          p_Var2 = p_Var4;
          if (*(ulong *)(p_Var4 + 0x20) <= uVar6) goto LAB_005a56a0;
        }
        p_Var2 = p_Var4;
        if (p_Var4 == *(_Rb_tree<> **)(this + 0x18)) goto LAB_005a56c0;
        goto LAB_005a5660;
      }
LAB_005a5604:
      p_Var5 = (_Rb_tree<> *)0x0;
                    // try { // try from 005a5608 to 006a5a2f has its CatchHandler @ 005a5a50
      goto LAB_005a56c4;
    }
    p_Var5 = *(_Rb_tree<> **)(this + 0x18);
    p_Var2 = p_Var5;
    if (p_Var5 == param_2) goto LAB_005a56c4;
    p_Var2 = (_Rb_tree<> *)FUN_0064c700(param_2);
    if (*(ulong *)(p_Var2 + 0x20) < uVar6) {
      p_Var5 = (_Rb_tree<> *)0x0;
      if (*(long *)(p_Var2 + 0x18) != 0) {
        p_Var2 = param_2;
        p_Var5 = param_2;
      }
      goto LAB_005a56c4;
    }
    p_Var2 = *(_Rb_tree<> **)(this + 0x10);
    if (*(_Rb_tree<> **)(this + 0x10) == (_Rb_tree<> *)0x0) {
      p_Var2 = p_Var4;
      if (p_Var4 != p_Var5) goto LAB_005a5660;
      goto LAB_005a56c0;
    }
    do {
      p_Var4 = p_Var2;
                    // catch() { ... } // from try @ 005a511c with catch @ 005a5634
                    // catch() { ... } // from try @ 005a5048 with catch @ 005a5638
      p_Var3 = p_Var4 + 0x10;
      if (*(ulong *)(p_Var4 + 0x20) <= uVar6) {
        p_Var3 = p_Var4 + 0x18;
      }
      p_Var2 = *(_Rb_tree<> **)p_Var3;
    } while (*(_Rb_tree<> **)p_Var3 != (_Rb_tree<> *)0x0);
    p_Var2 = p_Var4;
    if (uVar6 < *(ulong *)(p_Var4 + 0x20)) {
      if (p_Var4 == p_Var5) goto LAB_005a56c0;
LAB_005a5660:
      p_Var4 = (_Rb_tree<> *)FUN_0064c700(p_Var2);
    }
LAB_005a56a0:
    bVar1 = uVar6 <= *(ulong *)(p_Var4 + 0x20);
    p_Var5 = (_Rb_tree<> *)0x0;
    if (bVar1) {
      p_Var5 = p_Var4;
    }
  }
  if (bVar1) {
    p_Var2 = (_Rb_tree<> *)0x0;
  }
LAB_005a56c4:
  auVar7._8_8_ = p_Var2;
  auVar7._0_8_ = p_Var5;
                    // catch() { ... } // from try @ 005a5344 with catch @ 005a56dc
  return auVar7;
}



// std::_Rb_tree<unsigned long, std::pair<unsigned long const, Caver::FWTouch>,
// std::_Select1st<std::pair<unsigned long const, Caver::FWTouch> >, std::less<unsigned long>,
// std::allocator<std::pair<unsigned long const, Caver::FWTouch> >
// >::_M_create_node(std::pair<unsigned long const, Caver::FWTouch> const&)

void * __thiscall std::_Rb_tree<>::_M_create_node(_Rb_tree<> *this,pair *param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0x50);
                    // catch() { ... } // from try @ 005a52cc with catch @ 005a5710
  *(undefined8 *)((long)pvVar1 + 0x20) = *(undefined8 *)param_1;
  Caver::FWTouch::FWTouch((FWTouch *)((long)pvVar1 + 0x28),(FWTouch *)(param_1 + 8));
  return pvVar1;
}



// std::_Rb_tree<unsigned long, std::pair<unsigned long const, Caver::FWTouch>,
// std::_Select1st<std::pair<unsigned long const, Caver::FWTouch> >, std::less<unsigned long>,
// std::allocator<std::pair<unsigned long const, Caver::FWTouch> > >::erase(unsigned long const&)



// Caver::NewGUIFileDialogImpl()
// source: libswordigo_v1.4.12.so.c:545628-545632 (impl)
// address: 0x00315c31
undefined8 Caver::NewGUIFileDialogImpl(void)

{
  return 0;
}


// Caver::NewGUITextFieldImpl()
// source: libswordigo_v1.4.12.so.c:545638-545646 (impl)
// address: 0x00315c35
GUITextFieldImpl * Caver::NewGUITextFieldImpl(void)

{
  GUITextFieldImpl *this;
  
  this = operator_new(0x1a0);
  GUITextFieldImpl::GUITextFieldImpl(this);
  return this;
}


