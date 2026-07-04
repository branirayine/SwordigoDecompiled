// Caver::Binding*>(Caver::Binding*, Caver::Binding*, Caver::Binding*)
// source: libswordigo_v1.4.12.so.c:59508-59529 (impl)
Binding * std::__uninitialized_copy<false>::__uninit_copy<>
                    (Binding *param_1,Binding *param_2,Binding *param_3)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    *(undefined4 *)param_3 = *(undefined4 *)param_1;
    FUN_0066a528(param_3 + 8,param_1 + 8);
    *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(param_1 + 0x10);
    param_3 = param_3 + 0x20;
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return param_3;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::BindingValue*>(Caver::BindingValue*, Caver::BindingValue*, Caver::BindingValue*)
// source: libswordigo_v1.4.12.so.c:69216-69269 (impl)
BindingValue *
std::copy_backward<>(BindingValue *param_1,BindingValue *param_2,BindingValue *param_3)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  
  if (0 < (long)param_2 - (long)param_1) {
    lVar4 = 0;
    lVar5 = (ulong)((long)param_2 - (long)param_1) / 0x28 + 1;
    do {
      *(undefined4 *)(param_3 + lVar4 + -0x28) = *(undefined4 *)(param_2 + lVar4 + -0x28);
      uVar1 = *(undefined8 *)(param_2 + lVar4 + -0x20);
      lVar2 = *(long *)(param_2 + lVar4 + -0x18);
      if (lVar2 != 0) {
        *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
      }
      plVar3 = *(long **)(param_3 + lVar4 + -0x18);
      *(undefined8 *)(param_3 + lVar4 + -0x20) = uVar1;
      *(long *)(param_3 + lVar4 + -0x18) = lVar2;
      if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        lVar2 = plVar3[2];
        plVar3[2] = lVar2 + -1;
        if (lVar2 + -1 == 0) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
      uVar1 = *(undefined8 *)(param_2 + lVar4 + -0x10);
      lVar2 = *(long *)(param_2 + lVar4 + -8);
      if (lVar2 != 0) {
        *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
      }
      plVar3 = *(long **)(param_3 + lVar4 + -8);
      *(undefined8 *)(param_3 + lVar4 + -0x10) = uVar1;
      *(long *)(param_3 + lVar4 + -8) = lVar2;
      if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        lVar2 = plVar3[2];
        plVar3[2] = lVar2 + -1;
        if (lVar2 + -1 == 0) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
      lVar5 = lVar5 + -1;
      lVar4 = lVar4 + -0x28;
    } while (1 < lVar5);
    param_3 = param_3 + lVar4;
  }
  return param_3;
}


// Caver::StringForTrigger(Caver::ProgramComponent::Trigger)
// source: libswordigo_v1.4.12.so.c:78963-79011 (impl)
// address: 0x001dddf1
void __thiscall Caver::StringForTrigger(undefined8 param_1,undefined4 param_2)

{
  long lVar1;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  switch(param_2) {
  case 1:
    FUN_00666bb8(param_1,"activate",auStack_30);
    break;
  case 2:
    FUN_00666bb8(param_1,"deactivate",auStack_30);
    break;
  case 3:
    FUN_00666bb8(param_1,&DAT_0068458b,auStack_30);
    break;
  case 4:
    FUN_00666bb8(param_1,"use",auStack_30);
    break;
  case 5:
    FUN_00666bb8(param_1,"popupOK",auStack_30);
    break;
  case 6:
    FUN_00666bb8(param_1,"popupCancel",auStack_30);
    break;
  case 7:
    FUN_00666bb8(param_1,"destroy",auStack_30);
    break;
  case 8:
    FUN_00666bb8(param_1,"receiveDamage",auStack_30);
    break;
  case 9:
    FUN_00666bb8(param_1,"blockDamage",auStack_30);
    break;
  case 10:
    FUN_00666bb8(param_1,"inflictDamage",auStack_30);
    break;
  default:
    FUN_00666bb8(param_1,&DAT_00683aec,auStack_30);
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:99989-99996 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00350d40. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:100048-100055 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00350de8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:100107-100114 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00350e90. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:100166-100173 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00350f38. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:100225-100232 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00350fe0. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:100284-100291 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00351088. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:100343-100350 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00351130. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:100402-100409 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x003511d8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:100461-100468 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00351280. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:100520-100527 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00351328. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:100579-100586 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x003513d0. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:100638-100645 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00351478. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:100697-100704 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00351520. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:100756-100763 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x003515c8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:100815-100822 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00351670. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:100874-100881 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00351718. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:100933-100940 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x003517c0. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:100992-100999 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00351868. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:101051-101058 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00351910. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:101110-101117 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x003519b8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:101169-101176 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00351a60. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:101228-101235 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00351b08. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:101287-101294 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00351bb0. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:101346-101353 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00351c58. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:101405-101412 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00351d00. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:101464-101471 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00351da8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:101523-101530 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00351e50. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:101582-101589 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00351ef8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:101641-101648 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00351fa0. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:101700-101707 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00352048. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:101759-101766 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x003520f0. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:101818-101825 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00352198. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:101877-101884 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00352240. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:101936-101943 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x003522e8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:101995-102002 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00352390. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:102054-102061 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00352438. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:102113-102120 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x003524e0. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:102172-102179 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00352588. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:102231-102238 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00352630. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:102290-102297 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x003526d8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:102349-102356 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00352780. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:102408-102415 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00352828. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:102467-102474 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x003528d0. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:102526-102533 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00352978. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:102585-102592 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00352a20. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:102644-102651 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00352ac8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:102703-102710 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00352b70. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:102762-102769 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00352c18. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:102821-102828 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00352cc0. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:102880-102887 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00352d68. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:102939-102946 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00352e10. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:102998-103005 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00352eb8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:103057-103064 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00352f60. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:103116-103123 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00353008. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:103175-103182 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x003530b0. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:103234-103241 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00353158. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:103293-103300 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00353200. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:103352-103359 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x003532a8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:103411-103418 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00353350. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:103470-103477 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x003533f8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:103529-103536 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x003534a0. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:103588-103595 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00353548. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:103647-103654 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x003535f0. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:103706-103713 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00353698. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:103765-103772 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00353740. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:103824-103831 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x003537e8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:103883-103890 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00353890. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:103942-103949 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00353938. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:104001-104008 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x003539e0. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:104060-104067 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00353a88. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:104119-104126 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00353b30. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:104178-104185 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00353bd8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:104237-104244 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00353c80. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:104296-104303 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00353d28. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:104355-104362 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00353dd0. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:104414-104421 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00353e78. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:104473-104480 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00353f20. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:104532-104539 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00353fc8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:104591-104598 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00354070. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:104650-104657 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00354118. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:104709-104716 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x003541c0. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:104768-104775 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00354268. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:104827-104834 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00354310. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:104886-104893 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x003543b8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:104945-104952 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00354460. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::Component*>::invoke(boost::detail::function::function_buffer&)
// source: libswordigo_v1.4.12.so.c:105004-105011 (impl)
void boost::detail::function::function_invoker0<>::invoke(function_buffer *param_1)

{
                    // WARNING: Could not recover jumptable at 0x00354508. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)param_1)();
  return;
}


// Caver::StringForMovementBehavior(Caver::EntityControllerComponent::MovementBehavior)
// source: libswordigo_v1.4.12.so.c:119978-120007 (impl)
// address: 0x001f9981
void __thiscall Caver::StringForMovementBehavior(undefined8 param_1,int param_2)

{
  long lVar1;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_2 == 3) {
    FUN_00666bb8(param_1,"fight",auStack_40);
  }
  else if (param_2 == 2) {
    FUN_00666bb8(param_1,"follow",auStack_38);
  }
  else if (param_2 == 1) {
    FUN_00666bb8(param_1,&DAT_0068804e,auStack_30);
  }
  else {
    FUN_00666bb8(param_1,&DAT_00683aec,auStack_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::MovementBehaviourForString(std::string const&)
// source: libswordigo_v1.4.12.so.c:120013-120037 (impl)
undefined4 Caver::MovementBehaviourForString(string *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_006689e0(param_1,&DAT_0068804e);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_006689e0(param_1,"follow");
    if (iVar1 == 0) {
      uVar2 = 2;
    }
    else {
      iVar1 = FUN_006689e0(param_1,"fight");
      uVar2 = 3;
      if (iVar1 != 0) {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}


// Caver::Polygon*>(Caver::Polygon*, Caver::Polygon*, Caver::Polygon*)
// source: libswordigo_v1.4.12.so.c:185589-185695 (impl)
Polygon * std::__uninitialized_copy<false>::__uninit_copy<>
                    (Polygon *param_1,Polygon *param_2,Polygon *param_3)

{
  Polygon *pPVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  do {
    if (param_1 == param_2) {
      return param_3;
    }
    *(undefined4 *)param_3 = *(undefined4 *)param_1;
    lVar2 = *(long *)(param_1 + 8);
    lVar3 = *(long *)(param_1 + 0x10);
    *(undefined8 *)(param_3 + 8) = 0;
    *(undefined8 *)(param_3 + 0x10) = 0;
    *(undefined8 *)(param_3 + 0x18) = 0;
    uVar5 = lVar3 - lVar2;
    if (uVar5 == 0) {
      puVar6 = (undefined8 *)0x0;
    }
    else {
      if ((ulong)((long)uVar5 >> 3) >> 0x3d != 0) {
                    // WARNING: Subroutine does not return
        FUN_00665294();
      }
      puVar6 = operator_new(uVar5);
    }
    *(undefined8 **)(param_3 + 8) = puVar6;
    *(undefined8 **)(param_3 + 0x10) = puVar6;
    *(undefined8 **)(param_3 + 0x18) = puVar6 + ((long)uVar5 >> 3);
    puVar9 = *(undefined8 **)(param_1 + 8);
    puVar4 = *(undefined8 **)(param_1 + 0x10);
    lVar2 = (long)puVar4 - (long)puVar9;
    if (lVar2 != 0) {
      uVar7 = lVar2 - 8;
      uVar5 = (uVar7 >> 3) + 1;
      puVar8 = puVar6;
      if (uVar5 < 8) {
LAB_003c1694:
        do {
          puVar12 = puVar9 + 1;
          *puVar8 = *puVar9;
          puVar9 = puVar12;
          puVar8 = puVar8 + 1;
        } while (puVar4 != puVar12);
      }
      else {
        uVar10 = uVar7 & 0xfffffffffffffff8;
        if ((puVar6 < (undefined8 *)((long)puVar9 + 4U + uVar10) &&
             puVar9 < (undefined8 *)((long)puVar6 + 4U + uVar10)) ||
           ((long)puVar6 + 4U < (long)puVar9 + uVar10 + 8 &&
            (long)puVar9 + 4U < (long)puVar6 + uVar10 + 8)) goto LAB_003c1694;
        uVar11 = uVar5 & 0x3ffffffffffffff8;
        puVar8 = puVar9 + 4;
        puVar12 = puVar6 + 4;
        uVar10 = uVar11;
        do {
          uVar13 = puVar8[-4];
          uVar15 = puVar8[-1];
          uVar14 = puVar8[-2];
          uVar17 = puVar8[1];
          uVar16 = *puVar8;
          uVar19 = puVar8[3];
          uVar18 = puVar8[2];
          uVar10 = uVar10 - 8;
          puVar12[-3] = puVar8[-3];
          puVar12[-4] = uVar13;
          puVar12[-1] = uVar15;
          puVar12[-2] = uVar14;
          puVar12[1] = uVar17;
          *puVar12 = uVar16;
          puVar12[3] = uVar19;
          puVar12[2] = uVar18;
          puVar8 = puVar8 + 8;
          puVar12 = puVar12 + 8;
        } while (uVar10 != 0);
        puVar9 = puVar9 + uVar11;
        puVar8 = puVar6 + uVar11;
        if (uVar5 != uVar11) goto LAB_003c1694;
      }
      puVar6 = (undefined8 *)((long)puVar6 + (uVar7 & 0xfffffffffffffff8) + 8);
    }
    *(undefined8 **)(param_3 + 0x10) = puVar6;
    pPVar1 = param_1 + 0x20;
    param_1 = param_1 + 0x28;
    *(undefined2 *)(param_3 + 0x20) = *(undefined2 *)pPVar1;
    param_3 = param_3 + 0x28;
  } while( true );
}


// Caver::PrevIndex(int, int)
// source: libswordigo_v1.4.12.so.c:185701-185708 (impl)
// address: 0x00226e01
int Caver::PrevIndex(int param_1,int param_2)

{
  if (0 < param_1) {
    param_2 = param_1;
  }
  return param_2 + -1;
}


// Caver::NextIndex(int, int)
// source: libswordigo_v1.4.12.so.c:185714-185724 (impl)
// address: 0x00226e0b
int Caver::NextIndex(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 != 0) {
    iVar1 = (param_1 + 1) / param_2;
  }
  return (param_1 + 1) - iVar1 * param_2;
}


// Caver::IsConvexVertex(Caver::VertexList_*, Caver::VertexListNode_*)
// source: libswordigo_v1.4.12.so.c:185730-185763 (impl)
// address: 0x00226e19
void Caver::IsConvexVertex(VertexList_ *param_1,VertexListNode_ *param_2)

{
  long lVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  undefined8 local_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  fVar4 = (float)*(undefined8 *)(param_2 + 0x14);
  fVar3 = (float)((ulong)*(undefined8 *)(param_2 + 0x14) >> 0x20);
  local_30 = CONCAT44((float)((ulong)*(undefined8 *)(*(long *)param_2 + 0x14) >> 0x20) - fVar3,
                      (float)*(undefined8 *)(*(long *)param_2 + 0x14) - fVar4);
  local_38 = CONCAT44((float)((ulong)*(undefined8 *)(*(long *)(param_2 + 8) + 0x14) >> 0x20) - fVar3
                      ,(float)*(undefined8 *)(*(long *)(param_2 + 8) + 0x14) - fVar4);
  fVar3 = (float)Vector2::Angle((Vector2 *)&local_38);
  fVar4 = (float)Vector2::Angle((Vector2 *)&local_30);
  fVar3 = fVar3 - fVar4;
  if ((0.0 < fVar3) || (fVar3 < -3.1415927)) {
    bVar2 = fVar3 <= 6.2831855 && 3.1415927 <= fVar3;
  }
  else {
    bVar2 = true;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(bVar2);
}


// Caver::BuildVertexList(Caver::Vector2*, int)
// source: libswordigo_v1.4.12.so.c:185769-185810 (impl)
// address: 0x00226f01
undefined8 * Caver::BuildVertexList(Vector2 *param_1,int param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  
  puVar2 = malloc(0x18);
  if (param_2 == 0) {
    puVar2[1] = 0;
    *(undefined4 *)(puVar2 + 2) = 0;
  }
  else {
    puVar3 = malloc(-(ulong)((uint)param_2 >> 0x1f) & 0xffffffe000000000 | (ulong)(uint)param_2 << 5
                   );
    *puVar2 = puVar3;
    *(int *)(puVar2 + 2) = param_2;
    if (0 < param_2) {
      lVar4 = 0;
      uVar5 = 0;
      do {
        uVar6 = *(undefined8 *)(param_1 + uVar5 * 8);
        plVar1 = (long *)((long)puVar3 + lVar4);
        *(int *)(plVar1 + 2) = (int)uVar5;
        *(undefined8 *)((long)plVar1 + 0x14) = uVar6;
        if (lVar4 != 0) {
          *plVar1 = (long)(plVar1 + -4);
          plVar1[-3] = (long)plVar1;
        }
        uVar5 = uVar5 + 1;
        lVar4 = lVar4 + 0x20;
      } while ((uint)param_2 != uVar5);
    }
    *puVar3 = puVar3 + (long)param_2 * 4 + -4;
    puVar3[(long)param_2 * 4 + -3] = puVar3;
    puVar2[1] = puVar3;
  }
  return puVar2;
}


// Caver::DestroyVertexList(Caver::VertexList_*)
// source: libswordigo_v1.4.12.so.c:185816-185822 (impl)
// address: 0x00226f85
void Caver::DestroyVertexList(VertexList_ *param_1)

{
  free(*(void **)param_1);
  free(param_1);
  return;
}


// Caver::RemoveVertex(Caver::VertexList_*, Caver::VertexListNode_*)
// source: libswordigo_v1.4.12.so.c:185828-185851 (impl)
// address: 0x00226f9b
undefined8 Caver::RemoveVertex(VertexList_ *param_1,VertexListNode_ *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
  iVar2 = *(int *)(param_1 + 0x10);
  *(int *)(param_1 + 0x10) = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    *(undefined8 *)(param_1 + 8) = 0;
    return 0;
  }
  puVar1 = *(undefined8 **)(param_2 + 8);
  *puVar1 = *(undefined8 *)param_2;
  *(undefined8 **)(*(long *)param_2 + 8) = puVar1;
  if (*(VertexListNode_ **)(param_1 + 8) != param_2) {
    return *(undefined8 *)(param_2 + 8);
  }
  uVar3 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 8) = uVar3;
  return uVar3;
}


// Caver::BuildConcaveList(Caver::Vector2*, int, Caver::VertexList_*)
// source: libswordigo_v1.4.12.so.c:185857-185954 (impl)
// address: 0x00226fc9
undefined8 * Caver::BuildConcaveList(Vector2 *param_1,int param_2,VertexList_ *param_3)

{
  long *plVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  long *plVar11;
  float fVar12;
  float fVar13;
  undefined8 local_98;
  undefined8 local_90;
  long local_88;
  
  lVar4 = tpidr_el0;
  local_88 = *(long *)(lVar4 + 0x28);
  uVar10 = (ulong)(uint)param_2;
  puVar5 = malloc(0x18);
  if (param_2 == 0) {
    puVar5[1] = 0;
    *(undefined4 *)(puVar5 + 2) = 0;
  }
  else {
    plVar6 = malloc(-(ulong)((uint)param_2 >> 0x1f) & 0xffffffe000000000 | uVar10 << 5);
    *puVar5 = plVar6;
    *(int *)(puVar5 + 2) = param_2;
    if (0 < param_2) {
      lVar7 = 0;
      uVar8 = 0;
      do {
        uVar9 = *(undefined8 *)(param_1 + uVar8 * 8);
        plVar11 = (long *)((long)plVar6 + lVar7);
        *(int *)(plVar11 + 2) = (int)uVar8;
        *(undefined8 *)((long)plVar11 + 0x14) = uVar9;
        if (lVar7 != 0) {
          *plVar11 = (long)(plVar11 + -4);
          plVar11[-3] = (long)plVar11;
        }
        uVar8 = uVar8 + 1;
        lVar7 = lVar7 + 0x20;
      } while ((uint)param_2 != uVar8);
    }
    *plVar6 = (long)(plVar6 + (long)param_2 * 4 + -4);
    plVar6[(long)param_2 * 4 + -3] = (long)plVar6;
    puVar5[1] = plVar6;
    if (0 < param_2) {
      lVar7 = 0;
      uVar8 = (ulong)(uint)param_2;
      plVar11 = plVar6;
      do {
        plVar1 = (long *)(*(long *)param_3 + lVar7);
        fVar13 = (float)*(undefined8 *)((long)plVar1 + 0x14);
        fVar12 = (float)((ulong)*(undefined8 *)((long)plVar1 + 0x14) >> 0x20);
        local_90 = CONCAT44((float)((ulong)*(undefined8 *)(*plVar1 + 0x14) >> 0x20) - fVar12,
                            (float)*(undefined8 *)(*plVar1 + 0x14) - fVar13);
        local_98 = CONCAT44((float)((ulong)*(undefined8 *)(plVar1[1] + 0x14) >> 0x20) - fVar12,
                            (float)*(undefined8 *)(plVar1[1] + 0x14) - fVar13);
        fVar12 = (float)Vector2::Angle((Vector2 *)&local_98);
        fVar13 = (float)Vector2::Angle((Vector2 *)&local_90);
        fVar12 = fVar12 - fVar13;
        if (((fVar12 <= 0.0) && (-3.1415927 <= fVar12)) ||
           ((fVar12 <= 6.2831855 && (3.1415927 <= fVar12)))) {
          plVar1 = (long *)((long)plVar6 + lVar7);
          uVar3 = (int)uVar10 - 1;
          uVar10 = (ulong)uVar3;
          *(undefined4 *)(plVar1 + 2) = 0xffffffff;
          *(uint *)(puVar5 + 2) = uVar3;
          if (uVar3 == 0) {
            plVar11 = (long *)0x0;
            puVar5[1] = 0;
          }
          else {
            plVar2 = (long *)plVar1[1];
            *plVar2 = *plVar1;
            *(long **)(*plVar1 + 8) = plVar2;
            if (plVar1 == plVar11) {
              plVar11 = *(long **)((long)plVar6 + lVar7 + 8);
              puVar5[1] = plVar11;
            }
          }
        }
        uVar8 = uVar8 - 1;
        lVar7 = lVar7 + 0x20;
      } while (uVar8 != 0);
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_88) {
    return puVar5;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::PointInsideTriangle(Caver::Vector2, Caver::Vector2, Caver::Vector2, Caver::Vector2)
// source: libswordigo_v1.4.12.so.c:185960-185983 (impl)
// address: 0x00227007
bool Caver::PointInsideTriangle(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = *param_2;
  fVar4 = param_2[1];
  fVar5 = *param_1;
  fVar6 = param_1[1];
  fVar7 = *param_4;
  fVar8 = param_4[1];
  return 0.0 <= (fVar5 - fVar1) * (fVar8 - fVar2) - (fVar6 - fVar2) * (fVar7 - fVar1) &&
         (0.0 <= (fVar1 - fVar3) * (fVar8 - fVar4) - (fVar2 - fVar4) * (fVar7 - fVar3) &&
         0.0 <= (fVar3 - fVar5) * (fVar8 - fVar6) - (fVar4 - fVar6) * (fVar7 - fVar5));
}


// Caver::IsAnEar(Caver::VertexList_*, Caver::VertexListNode_*, Caver::VertexList_*)
// source: libswordigo_v1.4.12.so.c:185989-186032 (impl)
// address: 0x002270a1
undefined8 Caver::IsAnEar(VertexList_ *param_1,VertexListNode_ *param_2,VertexList_ *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if (*(int *)(param_3 + 0x10) != 0) {
    if (-1 < *(int *)(*(long *)param_3 + (long)*(int *)(param_2 + 0x10) * 0x20 + 0x10)) {
      return 0;
    }
    lVar1 = *(long *)param_2;
    lVar2 = *(long *)(param_3 + 8);
    do {
      if ((*(int *)(lVar2 + 0x10) != *(int *)(lVar1 + 0x10)) &&
         (lVar3 = *(long *)(param_2 + 8), *(int *)(lVar2 + 0x10) != *(int *)(lVar3 + 0x10))) {
        fVar4 = *(float *)(lVar1 + 0x14);
        fVar5 = *(float *)(lVar1 + 0x18);
        fVar8 = *(float *)(lVar3 + 0x14);
        fVar9 = *(float *)(lVar3 + 0x18);
        fVar6 = *(float *)(lVar2 + 0x14);
        fVar7 = *(float *)(lVar2 + 0x18);
        if (0.0 <= (fVar4 - fVar8) * (fVar7 - fVar9) - (fVar5 - fVar9) * (fVar6 - fVar8)) {
          fVar10 = *(float *)(param_2 + 0x14);
          fVar11 = *(float *)(param_2 + 0x18);
          if ((0.0 <= (fVar8 - fVar10) * (fVar7 - fVar11) - (fVar9 - fVar11) * (fVar6 - fVar10)) &&
             (0.0 <= (fVar10 - fVar4) * (fVar7 - fVar5) - (fVar11 - fVar5) * (fVar6 - fVar4))) {
            return 0;
          }
        }
      }
      lVar2 = *(long *)(lVar2 + 8);
    } while (lVar2 != *(long *)(param_3 + 8));
  }
  return 1;
}


// Caver::TriangulatePolygon(Caver::Vector2 const*, int, unsigned short*)
// source: libswordigo_v1.4.12.so.c:186038-186042 (impl)
// address: 0x0022714d
void Caver::TriangulatePolygon(Vector2 *param_1,int param_2,ushort *param_3)

{
  return;
}


// Caver::TestTriangulation()
// source: libswordigo_v1.4.12.so.c:186048-186056 (impl)
// address: 0x00227151
int Caver::TestTriangulation(void)

{
  int iVar1;
  
  printf("[%d, %d, %d]\n",0,0,0);
  iVar1 = printf("[%d, %d, %d]\n",0,0,0);
  return iVar1;
}


// Caver::ExperienceBar>(boost::shared_ptr<Caver::ExperienceBar> const*, Caver::ExperienceBar*)
// source: libswordigo_v1.4.12.so.c:394220-394260 (impl)
// const

void __thiscall
boost::enable_shared_from_this<>::_internal_accept_owner<>
          (enable_shared_from_this<> *this,shared_ptr *param_1,ExperienceBar *param_2)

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
    *(ExperienceBar **)this = param_2;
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
                    // WARNING: Could not recover jumptable at 0x004d97d8. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*plVar3 + 0x18))(plVar3);
        return;
      }
    }
  }
  return;
}


// Caver::AndroidOpenURL(std::string const&)
// source: libswordigo_v1.4.12.so.c:494695-494710 (impl)
void Caver::AndroidOpenURL(string *param_1)

{
  _jclass *p_Var1;
  _jmethodID *p_Var2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"openURL","(Ljava/lang/String;)V");
  p_Var2 = DAT_007e9c68;
  p_Var1 = DAT_007e9c60;
  uVar4 = (**(code **)(*(long *)DAT_007e9c60 + 0x538))(DAT_007e9c60,*(undefined8 *)param_1);
  _JNIEnv::CallStaticVoidMethod(p_Var1,p_Var2,uVar3,uVar4);
  return;
}


// Caver::AndroidConsumePurchasesForTesting()
// source: libswordigo_v1.4.12.so.c:495229-495238 (impl)
// address: 0x002f4971
void Caver::AndroidConsumePurchasesForTesting(void)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"consumePurchasesForTesting",&DAT_0069604e);
  _JNIEnv::CallStaticVoidMethod(DAT_007e9c60,DAT_007e9c68,uVar1);
  return;
}


// Caver::AndroidCheckPromotion(std::string const&)
// source: libswordigo_v1.4.12.so.c:495244-495266 (impl)
bool Caver::AndroidCheckPromotion(string *param_1)

{
  _jclass *p_Var1;
  _jmethodID *p_Var2;
  char cVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
                    // try { // try from 0057a548 to 0067a54f has its CatchHandler @ 0057c684
  uVar4 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"checkPromotion","(Ljava/lang/String;)Z");
  p_Var2 = DAT_007e9c68;
  p_Var1 = DAT_007e9c60;
  uVar5 = (**(code **)(*(long *)DAT_007e9c60 + 0x538))(DAT_007e9c60,*(undefined8 *)param_1);
  cVar3 = _JNIEnv::CallStaticBooleanMethod(p_Var1,p_Var2,uVar4,uVar5);
  return cVar3 != '\0';
}



// _JNIEnv::CallStaticBooleanMethod(_jclass*, _jmethodID*, ...)



// Caver::AndroidIsAgeKnown()
// source: libswordigo_v1.4.12.so.c:495470-495480 (impl)
// address: 0x002f4c19
bool Caver::AndroidIsAgeKnown(void)

{
  char cVar1;
  undefined8 uVar2;
  
  uVar2 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"isAgeKnown",&DAT_00696115);
  cVar1 = _JNIEnv::CallStaticBooleanMethod(DAT_007e9c60,DAT_007e9c68,uVar2);
  return cVar1 != '\0';
}


// Caver::AndroidIsAgeOfConsent()
// source: libswordigo_v1.4.12.so.c:495486-495496 (impl)
// address: 0x002f4c65
bool Caver::AndroidIsAgeOfConsent(void)

{
  char cVar1;
  undefined8 uVar2;
  
  uVar2 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"isAgeOfConsent",&DAT_00696115);
  cVar1 = _JNIEnv::CallStaticBooleanMethod(DAT_007e9c60,DAT_007e9c68,uVar2);
  return cVar1 != '\0';
}


// Caver::AndroidEnteredAge(int)
// source: libswordigo_v1.4.12.so.c:495502-495511 (impl)
// address: 0x002f4cb1
void Caver::AndroidEnteredAge(int param_1)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"enteredAge",&DAT_00696133);
  _JNIEnv::CallStaticVoidMethod(DAT_007e9c60,DAT_007e9c68,uVar1,(ulong)(uint)param_1);
  return;
}


// Caver::AndroidHasPrivacyConsent()
// source: libswordigo_v1.4.12.so.c:495517-495527 (impl)
// address: 0x002f4d01
bool Caver::AndroidHasPrivacyConsent(void)

{
  char cVar1;
  undefined8 uVar2;
  
  uVar2 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"hasPrivacyConsent",&DAT_00696115);
  cVar1 = _JNIEnv::CallStaticBooleanMethod(DAT_007e9c60,DAT_007e9c68,uVar2);
  return cVar1 != '\0';
}


// Caver::AndroidIsExplicitPrivacyConsent()
// source: libswordigo_v1.4.12.so.c:495533-495543 (impl)
// address: 0x002f4d4d
bool Caver::AndroidIsExplicitPrivacyConsent(void)

{
  char cVar1;
  undefined8 uVar2;
  
  uVar2 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"isExplicitPrivacyConsent",&DAT_00696115);
  cVar1 = _JNIEnv::CallStaticBooleanMethod(DAT_007e9c60,DAT_007e9c68,uVar2);
  return cVar1 != '\0';
}


// Caver::AndroidReceivedPrivacyConsent(bool)
// source: libswordigo_v1.4.12.so.c:495549-495558 (impl)
// address: 0x002f4d99
void Caver::AndroidReceivedPrivacyConsent(bool param_1)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"receivedPrivacyConsent",&DAT_0069617a);
  _JNIEnv::CallStaticVoidMethod(DAT_007e9c60,DAT_007e9c68,uVar1,(ulong)param_1);
  return;
}


// Caver::AndroidWithdrawPrivacyConsent()
// source: libswordigo_v1.4.12.so.c:495564-495573 (impl)
// address: 0x002f4de9
void Caver::AndroidWithdrawPrivacyConsent(void)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"withdrawPrivacyConsent",&DAT_0069604e);
  _JNIEnv::CallStaticVoidMethod(DAT_007e9c60,DAT_007e9c68,uVar1);
  return;
}


// Caver::AndroidStartAdsAndAnalytics()
// source: libswordigo_v1.4.12.so.c:495579-495588 (impl)
// address: 0x002f4e31
void Caver::AndroidStartAdsAndAnalytics(void)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"startAdsAndAnalytics",&DAT_0069604e);
  _JNIEnv::CallStaticVoidMethod(DAT_007e9c60,DAT_007e9c68,uVar1);
  return;
}


// Caver::AndroidGetAnalyticsId()
// source: libswordigo_v1.4.12.so.c:495594-495613 (impl)
// address: 0x002f4e79
void __thiscall Caver::AndroidGetAnalyticsId(Caver *this)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"getAnalyticsId","()Ljava/lang/String;");
  uVar2 = _JNIEnv::CallStaticObjectMethod(DAT_007e9c60,DAT_007e9c68,uVar2);
  (**(code **)(*(long *)DAT_007e9c60 + 0x548))(DAT_007e9c60,uVar2,0);
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::AndroidShowAnalyticsIdPopup()
// source: libswordigo_v1.4.12.so.c:495619-495628 (impl)
// address: 0x002f4f05
void Caver::AndroidShowAnalyticsIdPopup(void)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"showAnalyticsIdPopup",&DAT_0069604e);
  _JNIEnv::CallStaticVoidMethod(DAT_007e9c60,DAT_007e9c68,uVar1);
  return;
}


// Caver::AndroidCopyToClipboard(std::string const&, std::string const&)
// source: libswordigo_v1.4.12.so.c:495634-495652 (impl)
void Caver::AndroidCopyToClipboard(string *param_1,string *param_2)

{
  _jclass *p_Var1;
  _jmethodID *p_Var2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar3 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"copyToClipboard",
                     "(Ljava/lang/String;Ljava/lang/String;)V");
  p_Var2 = DAT_007e9c68;
  p_Var1 = DAT_007e9c60;
  uVar4 = (**(code **)(*(long *)DAT_007e9c60 + 0x538))(DAT_007e9c60,*(undefined8 *)param_1);
  uVar5 = (**(code **)(*(long *)DAT_007e9c60 + 0x538))(DAT_007e9c60,*(undefined8 *)param_2);
  _JNIEnv::CallStaticVoidMethod(p_Var1,p_Var2,uVar3,uVar4,uVar5);
  return;
}


// Caver::AndroidGetPlatformConsentState()
// source: libswordigo_v1.4.12.so.c:495658-495667 (impl)
// address: 0x002f4fc9
void Caver::AndroidGetPlatformConsentState(void)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"getPlatformConsentState",&DAT_0069621f);
  _JNIEnv::CallStaticIntMethod(DAT_007e9c60,DAT_007e9c68,uVar1);
  return;
}


// Caver::AndroidShowPlatformConsentOptions()
// source: libswordigo_v1.4.12.so.c:495717-495726 (impl)
// address: 0x002f5061
void Caver::AndroidShowPlatformConsentOptions(void)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"showPlatformConsentOptions",&DAT_0069604e);
  _JNIEnv::CallStaticVoidMethod(DAT_007e9c60,DAT_007e9c68,uVar1);
  return;
}


// Caver::AndroidIsGoogleGameServicesAvailable()
// source: libswordigo_v1.4.12.so.c:495763-495773 (impl)
// address: 0x002f513d
bool Caver::AndroidIsGoogleGameServicesAvailable(void)

{
  char cVar1;
  undefined8 uVar2;
  
  uVar2 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"isGoogleGameServicesAvailable",&DAT_00696115);
  cVar1 = _JNIEnv::CallStaticBooleanMethod(DAT_007e9c60,DAT_007e9c68,uVar2);
  return cVar1 != '\0';
}


// Caver::AndroidInitiateGoogleSignIn()
// source: libswordigo_v1.4.12.so.c:495779-495788 (impl)
// address: 0x002f5189
void Caver::AndroidInitiateGoogleSignIn(void)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"initiateGoogleSignIn",&DAT_0069604e);
  _JNIEnv::CallStaticVoidMethod(DAT_007e9c60,DAT_007e9c68,uVar1);
  return;
}


// Caver::AndroidLoadSnapshot(std::string const&, double)
// source: libswordigo_v1.4.12.so.c:495831-495846 (impl)
void Caver::AndroidLoadSnapshot(string *param_1,double param_2)

{
  _jclass *p_Var1;
  _jmethodID *p_Var2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"loadSnapshot","(Ljava/lang/String;D)V");
  p_Var2 = DAT_007e9c68;
  p_Var1 = DAT_007e9c60;
  uVar4 = (**(code **)(*(long *)DAT_007e9c60 + 0x538))(DAT_007e9c60,*(undefined8 *)param_1);
  _JNIEnv::CallStaticVoidMethod(p_Var1,p_Var2,param_2,uVar3,uVar4);
  return;
}


// Caver::AndroidDeleteSnapshot(std::string const&)
// source: libswordigo_v1.4.12.so.c:495883-495898 (impl)
void Caver::AndroidDeleteSnapshot(string *param_1)

{
  _jclass *p_Var1;
  _jmethodID *p_Var2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"deleteSnapshot","(Ljava/lang/String;)V");
  p_Var2 = DAT_007e9c68;
  p_Var1 = DAT_007e9c60;
  uVar4 = (**(code **)(*(long *)DAT_007e9c60 + 0x538))(DAT_007e9c60,*(undefined8 *)param_1);
  _JNIEnv::CallStaticVoidMethod(p_Var1,p_Var2,uVar3,uVar4);
  return;
}


// Caver::AndroidLoadInterstitialAd()
// source: libswordigo_v1.4.12.so.c:495904-495913 (impl)
// address: 0x002f5411
void Caver::AndroidLoadInterstitialAd(void)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"loadInterstitialAd",&DAT_0069604e);
  _JNIEnv::CallStaticVoidMethod(DAT_007e9c60,DAT_007e9c68,uVar1);
  return;
}


// Caver::AndroidGetInterstitialAdInterval(std::string const&, int)
// source: libswordigo_v1.4.12.so.c:495919-495935 (impl)
void Caver::AndroidGetInterstitialAdInterval(string *param_1,int param_2)

{
  _jclass *p_Var1;
  _jmethodID *p_Var2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"getInterstitialAdInterval","(Ljava/lang/String;I)I")
  ;
  p_Var2 = DAT_007e9c68;
  p_Var1 = DAT_007e9c60;
  uVar4 = (**(code **)(*(long *)DAT_007e9c60 + 0x538))(DAT_007e9c60,*(undefined8 *)param_1);
  _JNIEnv::CallStaticIntMethod(p_Var1,p_Var2,uVar3,uVar4,(ulong)(uint)param_2);
  return;
}


// Caver::AndroidShowInterstitialAd(double)
// source: libswordigo_v1.4.12.so.c:495941-495951 (impl)
// address: 0x002f54c1
bool Caver::AndroidShowInterstitialAd(double param_1)

{
  char cVar1;
  undefined8 uVar2;
  
  uVar2 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"showInterstitialAd",&DAT_00696399);
  cVar1 = _JNIEnv::CallStaticBooleanMethod(DAT_007e9c60,DAT_007e9c68,param_1,uVar2);
  return cVar1 != '\0';
}


// Caver::seed_fastrandom(int)
// source: libswordigo_v1.4.12.so.c:496643-496661 (impl)
// address: 0x002f5bd5
void Caver::seed_fastrandom(int param_1)

{
  ulong uVar1;
  
                    // try { // try from 0057d250 to 0067d253 has its CatchHandler @ 0057d288
                    // try { // try from 0057d254 to 0067d3b7 has its CatchHandler @ 0057d1f0
  uVar1 = (long)param_1 << 0x10 & 0xffffffff0000;
  if (DAT_007e9d18 == '\0') {
    uVar1 = (long)param_1 << 0x10;
  }
  DAT_007e9d20 = uVar1 | 0x330e;
  return;
}



// Caver::fastrandom()



// Caver::fastrandom()
// source: libswordigo_v1.4.12.so.c:496662-496671 (impl)
// address: 0x002f5c05
ulong Caver::fastrandom(void)

{
  ulong uVar1;
  
                    // catch() { ... } // from try @ 0057d250 with catch @ 0057d288
  uVar1 = DAT_007e9d20 * 0x5deece66d + 0xb;
  DAT_007e9d20 = uVar1 & 0xffffffffffff;
  return uVar1 >> 0x11 & 0x7fffffff;
}


// Caver::FindFileFromParentDirectories(std::string const&, std::string)
// source: libswordigo_v1.4.12.so.c:496680-496764 (impl)
void Caver::FindFileFromParentDirectories
               (string *param_1_00,string *param_1,undefined8 param_3,string *param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  int *piVar7;
  undefined1 auVar8 [16];
  long local_60;
  long local_58 [2];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  FUN_0066a528(local_58);
  lVar6 = *(long *)(local_58[0] + -0x18);
  while (lVar6 != 0) {
    StringByAppendingPathComponent((Caver *)local_58,param_1,param_4);
    auVar8 = FileExistsAtPath(param_1_00);
    if ((auVar8._0_8_ & 1) != 0) goto LAB_0057d3e0;
    StringByRemovingLastPathComponent((Caver *)local_58,auVar8._8_8_);
    FUN_0066a6a8(local_58,&local_60);
    if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_60 + -8);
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
        operator_delete((undefined8 *)(local_60 + -0x18));
      }
    }
    puVar5 = (undefined8 *)(*(long *)param_1_00 + -0x18);
    if (puVar5 != &DAT_007fd2e0) {
      piVar7 = (int *)(*(long *)param_1_00 + -8);
      do {
        iVar1 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
                    // catch() { ... } // from try @ 0057d59c with catch @ 0057d3b8
                    // catch() { ... } // from try @ 0057d720 with catch @ 0057d3b8
      if (iVar1 < 1) {
        operator_delete(puVar5);
      }
    }
    lVar6 = *(long *)(local_58[0] + -0x18);
                    // catch() { ... } // from try @ 0057d228 with catch @ 0057d34c
  }
  FUN_00666bb8(param_1_00,&DAT_0068fbeb,&local_60);
LAB_0057d3e0:
  if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_58[0] + -8);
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
      operator_delete((undefined8 *)(local_58[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::ResourcesPath()
// source: libswordigo_v1.4.12.so.c:496770-496775 (impl)
// address: 0x002f5d09
void __thiscall Caver::ResourcesPath(Caver *this)

{
  FUN_0066a528();
  return;
}


// Caver::SetResourcesPath(std::string const&)
// source: libswordigo_v1.4.12.so.c:496781-496794 (impl)
int Caver::SetResourcesPath(string *param_1)

{
  int iVar1;
  
                    // try { // try from 0057d59c to 0067d6f7 has its CatchHandler @ 0057d3b8
  FUN_0066a6a8(&DAT_007e9d10,param_1);
  iVar1 = printf("Resources path set to: %s\n",*(undefined8 *)param_1);
  return iVar1;
}



// WARNING: Removing unreachable block (ram,0x0057d6b4)


// Caver::SubdirectoryWithName(std::string const&, std::string const&, bool)
// source: libswordigo_v1.4.12.so.c:496797-496852 (impl)
void __thiscall
Caver::SubdirectoryWithName(Caver *this,string *param_1,string *param_2,bool param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  StringByAppendingPathComponent(this,param_1,param_2);
  if (((ulong)param_2 & 1) == 0) {
    uVar5 = FileExistsAtPath((string *)local_48);
    if ((uVar5 & 1) == 0) {
      FUN_00666bb8();
    }
    else {
      FUN_0066a528();
    }
  }
  else {
    uVar5 = FileExistsAtPath((string *)local_48);
    if ((uVar5 & 1) == 0) {
      CreateDirectoryAtPath((string *)local_48,false);
    }
    FUN_0066a528();
  }
                    // catch() { ... } // from try @ 0057d574 with catch @ 0057d658
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_48[0] + -8);
    do {
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
                    // catch() { ... } // from try @ 0057d4a8 with catch @ 0057d6c8
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 0057d4b8 with catch @ 0057d6d4
    __stack_chk_fail();
  }
  return;
}


// Caver::SHA1HashForString(std::string const&)
// source: libswordigo_v1.4.12.so.c:496858-496863 (impl)
void Caver::SHA1HashForString(string *param_1)

{
  SHA1HashForBytes(*(uchar **)param_1,*(ulong *)(*(uchar **)param_1 + -0x18));
  return;
}


// Caver::SizeOfDataType(Caver::DataType)
// source: libswordigo_v1.4.12.so.c:497605-497612 (impl)
// address: 0x002f658d
undefined4 Caver::SizeOfDataType(int param_1)

{
  if (param_1 - 0x1400U < 7) {
    return *(undefined4 *)(&DAT_006965f0 + (long)(int)(param_1 - 0x1400U) * 4);
  }
  return 0;
}


// Caver::LoadContentsOfFile(std::string const&, std::string*)
// source: libswordigo_v1.4.12.so.c:505699-505736 (impl)
bool Caver::LoadContentsOfFile(string *param_1,string *param_2)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined **local_250;
  undefined8 local_248;
  undefined1 auStack_240 [104];
  undefined1 auStack_1d8 [112];
  undefined **appuStack_168 [36];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_00660604(&local_250,*(undefined8 *)param_1,8);
  uVar3 = FUN_0061f654(auStack_1d8);
  bVar1 = (uVar3 & 1) != 0;
  if (bVar1) {
    lVar4 = *(long *)param_2;
    std::string::_M_replace_dispatch<>
              (uVar3,lVar4,lVar4 + *(long *)(lVar4 + -0x18),
               *(undefined8 *)((long)appuStack_168 + (long)local_250[-3]),0xffffffff,0,0xffffffff);
  }
  local_250 = &PTR_FUN_007b7cc8;
  appuStack_168[3] = &PTR_FUN_007b7cf0;
  FUN_0065f52c(auStack_240);
  local_250 = (undefined **)&DAT_007db498;
  appuStack_168[3] = (undefined **)&DAT_007db4c0;
  local_248 = 0;
  FUN_006221dc(appuStack_168 + 3);
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return bVar1;
}


// Caver::RectIntersectsWith1DLine(float, float, float, float, float*, float*)
// source: libswordigo_v1.4.12.so.c:535638-535677 (impl)
// address: 0x0030eef1
bool Caver::RectIntersectsWith1DLine
               (float param_1,float param_2,float param_3,float param_4,float *param_5,
               float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = param_2 - param_1;
  if (ABS(fVar4) < 1e-05) {
                    // catch() { ... } // from try @ 005adad0 with catch @ 005adbc8
    return param_3 <= param_1 && param_1 <= param_4;
  }
  fVar2 = *param_6;
  fVar3 = (param_3 - param_1) / fVar4;
  fVar4 = (param_4 - param_1) / fVar4;
  fVar1 = fVar3;
  if (fVar3 <= fVar4) {
    fVar1 = fVar4;
    fVar4 = fVar3;
  }
  if (fVar2 < fVar4) {
                    // catch() { ... } // from try @ 005ada94 with catch @ 005adc00
    return false;
  }
  if (fVar1 < *param_5) {
    return false;
  }
  if (*param_5 < fVar4) {
    *param_5 = fVar4;
    fVar2 = *param_6;
  }
  if (fVar1 < fVar2) {
    *param_6 = fVar1;
    return true;
  }
  return true;
}


// Caver::PolygonArea(Caver::Vector2 const*, int)
// source: libswordigo_v1.4.12.so.c:538091-538129 (impl)
// address: 0x00310ae5
float Caver::PolygonArea(Vector2 *param_1,int param_2)

{
  ulong uVar1;
  Vector2 *pVVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (param_2 < 2) {
    fVar3 = 0.0;
  }
  else {
    fVar4 = *(float *)param_1;
    uVar1 = (long)param_2 - 1U & 0xffffffff;
    pVVar2 = param_1 + 0xc;
    fVar3 = 0.0;
    fVar5 = *(float *)(param_1 + 4);
    do {
      fVar6 = *(float *)pVVar2;
      uVar1 = uVar1 - 1;
      fVar7 = fVar4 * fVar6;
                    // try { // try from 005b012c to 006b0277 has its CatchHandler @ 005b0084
      fVar4 = *(float *)(pVVar2 + -4);
      pVVar2 = pVVar2 + 8;
      fVar3 = fVar3 + (fVar7 - fVar4 * fVar5);
      fVar5 = fVar6;
    } while (uVar1 != 0);
  }
  return (fVar3 + (*(float *)(param_1 + ((long)param_2 - 1U) * 8) * *(float *)(param_1 + 4) -
                  *(float *)param_1 * *(float *)(param_1 + ((long)param_2 - 1U) * 8 + 4))) * 0.5;
}



// Caver::PolygonIsCCW(Caver::Vector2 const*, int)



// Caver::PolygonIsCCW(Caver::Vector2 const*, int)
// source: libswordigo_v1.4.12.so.c:538130-538168 (impl)
// address: 0x00310b51
bool Caver::PolygonIsCCW(Vector2 *param_1,int param_2)

{
  ulong uVar1;
  Vector2 *pVVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (param_2 < 2) {
    fVar3 = *(float *)param_1;
    fVar4 = *(float *)(param_1 + 4);
    fVar5 = 0.0;
  }
  else {
    fVar3 = *(float *)param_1;
    fVar4 = *(float *)(param_1 + 4);
    uVar1 = (long)param_2 - 1U & 0xffffffff;
    pVVar2 = param_1 + 0xc;
    fVar5 = 0.0;
    fVar7 = fVar4;
    fVar6 = fVar3;
    do {
      fVar8 = *(float *)pVVar2;
      uVar1 = uVar1 - 1;
      fVar9 = fVar6 * fVar8;
      fVar6 = *(float *)(pVVar2 + -4);
      pVVar2 = pVVar2 + 8;
      fVar5 = fVar5 + (fVar9 - fVar7 * fVar6);
      fVar7 = fVar8;
    } while (uVar1 != 0);
  }
  return 0.0 < (fVar5 + (*(float *)(param_1 + ((long)param_2 - 1U) * 8) * fVar4 -
                        fVar3 * *(float *)(param_1 + ((long)param_2 - 1U) * 8 + 4))) * 0.5;
}


// Caver::PolygonSelfIntersects(Caver::Vector2 const*, int)
// source: libswordigo_v1.4.12.so.c:538174-538238 (impl)
// address: 0x00310b6d
void Caver::PolygonSelfIntersects(Vector2 *param_1,int param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  long local_58;
  
                    // catch() { ... } // from try @ 005b00c0 with catch @ 005b0208
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (1 < param_2) {
    lVar7 = 0;
    lVar8 = 1;
    do {
      local_60 = *(undefined8 *)(param_1 + lVar7 * 8);
      lVar7 = lVar7 + 1;
      local_68 = *(undefined8 *)(param_1 + lVar7 * 8);
      lVar4 = lVar8;
      lVar1 = lVar7;
      while (lVar1 < param_2) {
        lVar1 = lVar4 + 1;
        uStack_70 = *(undefined8 *)(param_1 + lVar4 * 8);
        lVar2 = 0;
        if (lVar1 < param_2) {
          lVar2 = lVar4 + 1;
        }
                    // try { // try from 005b0278 to 006b02ab has its CatchHandler @ 005b0278
                    // catch() { ... } // from try @ 005b0278 with catch @ 005b0278
                    // catch() { ... } // from try @ 005b0318 with catch @ 005b0278
        local_78 = *(undefined8 *)(param_1 + lVar2 * 8);
        uVar5 = LineSegmentsIntersect
                          ((Vector2 *)&local_60,(Vector2 *)&local_68,(Vector2 *)&uStack_70,
                           (Vector2 *)&local_78,(float *)0x0,(float *)0x0,false);
        lVar4 = lVar1;
        if ((uVar5 & 1) != 0) {
          uVar6 = 1;
          goto LAB_005b02c8;
        }
      }
      lVar8 = lVar8 + 1;
    } while (lVar7 < param_2 + -1);
  }
  uVar6 = 0;
LAB_005b02c8:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar6);
}



// Caver::Polygon::Polygon(int, Caver::Vector2 const*, bool)



// Caver::CubicRoot(float)
// source: libswordigo_v1.4.12.so.c:540603-540615 (impl)
// address: 0x003124f1
float Caver::CubicRoot(float param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = powf(ABS(param_1),0.33333334);
  fVar2 = -1.0;
  if (0.0 <= param_1) {
    fVar2 = 1.0;
  }
  return fVar2 * fVar1;
}


// Caver::RootsForCubicEquation(float, float, float, float, float*)
// source: libswordigo_v1.4.12.so.c:540621-540706 (impl)
// address: 0x00312539
long Caver::RootsForCubicEquation
               (float param_1,float param_2,float param_3,float param_4,float *param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar8 = param_2 / param_1;
  fVar4 = ((param_3 * 3.0) / param_1 - fVar8 * fVar8) / 3.0;
  fVar7 = ((param_4 * 27.0) / param_1 +
          fVar8 * fVar8 * (fVar8 + fVar8) + ((param_2 * -9.0 * param_3) / param_1) / param_1) / 27.0
  ;
  fVar6 = (fVar4 * fVar4 * fVar4) / 27.0 + fVar7 * fVar7 * 0.25;
  if (-0.0001 <= fVar6) {
    fVar4 = SQRT(fVar6);
    if (NAN(fVar4)) {
      fVar4 = sqrtf(fVar6);
    }
    fVar10 = fVar7 * -0.5 + fVar4;
    fVar5 = powf(ABS(fVar10),0.33333334);
    fVar9 = -1.0;
    fVar4 = fVar7 * -0.5 - fVar4;
    fVar7 = fVar9;
    if (0.0 <= fVar10) {
      fVar7 = 1.0;
    }
    fVar10 = powf(ABS(fVar4),0.33333334);
    if (0.0 <= fVar4) {
      fVar9 = 1.0;
    }
    if ((1e-05 < fVar6) || (fVar4 = fVar5 * fVar7 + fVar10 * fVar9, ABS(fVar4) < 0.001)) {
      if (param_5 == (float *)0x0) {
        return 1;
      }
      *param_5 = fVar5 * fVar7 + fVar10 * fVar9;
      lVar2 = 1;
    }
    else {
      if (param_5 == (float *)0x0) {
        return 2;
      }
      lVar2 = 2;
      *param_5 = fVar4;
      param_5[1] = fVar4 * -0.5;
    }
  }
  else {
    fVar5 = (fVar4 * fVar4 * ABS(fVar4)) / 27.0;
    fVar6 = SQRT(fVar5);
                    // catch() { ... } // from try @ 005b2420 with catch @ 005b25a4
    if (NAN(fVar6)) {
      fVar6 = sqrtf(fVar5);
    }
    fVar6 = acosf((fVar7 * -0.5) / fVar6);
    fVar7 = ABS(fVar4) / 3.0;
    fVar4 = SQRT(fVar7);
    if (NAN(fVar4)) {
      fVar4 = sqrtf(fVar7);
    }
    if (param_5 == (float *)0x0) {
      return 3;
    }
    fVar7 = cosf(fVar6 / 3.0);
    *param_5 = (fVar4 + fVar4) * fVar7;
    fVar7 = cosf((fVar6 + 3.1415927) / 3.0);
    param_5[1] = fVar4 * -2.0 * fVar7;
    fVar6 = cosf((fVar6 + -3.1415927) / 3.0);
    param_5[2] = fVar4 * -2.0 * fVar6;
    lVar2 = 3;
  }
  lVar3 = 0;
  do {
    lVar1 = lVar3 + 1;
    param_5[lVar3] = param_5[lVar3] - fVar8 / 3.0;
    lVar3 = lVar1;
  } while (lVar1 < lVar2);
  return lVar2;
}


// Caver::SetCurrentDeviceType(Caver::DeviceType)
// source: libswordigo_v1.4.12.so.c:541124-541129 (impl)
// address: 0x00312dc9
void Caver::SetCurrentDeviceType(undefined4 param_1)

{
  DAT_007e9f44 = param_1;
  return;
}


// Caver::CurrentDeviceType()
// source: libswordigo_v1.4.12.so.c:541135-541139 (impl)
// address: 0x00312dd5
undefined4 Caver::CurrentDeviceType(void)

{
  return DAT_007e9f44;
}


// Caver::UniqueIdentifier()
// source: libswordigo_v1.4.12.so.c:541145-541215 (impl)
// address: 0x00312de1
void Caver::UniqueIdentifier(void)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  ulong uVar4;
  uuid *extraout_x1;
  uuid *extraout_x1_00;
  uuid *extraout_x1_01;
  uuid *extraout_x1_02;
  uuid *puVar5;
  int iVar6;
  long lVar7;
  basic_random_generator<> abStack_98 [8];
  long *local_90;
  pass_through_engine apStack_88 [8];
  ulong local_80;
  ulong uStack_78;
  ulong local_70;
  ulong local_68;
  ulong uStack_60;
  undefined6 local_58;
  byte bStack_52;
  undefined1 uStack_51;
  byte local_50;
  undefined7 uStack_4f;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  boost::uuids::basic_random_generator<>::basic_random_generator(abStack_98);
  uVar4 = boost::uniform_int<>::generate<>(apStack_88,local_80,uStack_78,local_70);
  lVar7 = 0;
  iVar6 = 0;
  puVar5 = extraout_x1;
  do {
    if (iVar6 == 8) {
      uVar4 = boost::uniform_int<>::generate<>(apStack_88,local_80,uStack_78,local_70);
      iVar6 = 0;
      puVar5 = extraout_x1_00;
    }
    *(char *)((long)&local_58 + lVar7) = (char)(uVar4 >> ((ulong)(uint)(iVar6 << 3) & 0x3f));
    lVar7 = lVar7 + 1;
    iVar6 = iVar6 + 1;
  } while (lVar7 != 0x10);
  bVar1 = local_50 & 0x3f | 0x80;
  bVar2 = bStack_52 & 0xf | 0x40;
  local_68 = CONCAT17(uStack_51,CONCAT16(bStack_52,local_58)) & 0xff0fffffffffffff |
             0x40000000000000;
  uStack_60 = CONCAT71(uStack_4f,local_50) & 0xffffffffffffff3f | 0x80;
  bStack_52 = bVar2;
  local_50 = bVar1;
  if ((local_90 != (long *)0x0) && (lVar7 = local_90[1], local_90[1] = lVar7 + -1, lVar7 + -1 == 0))
  {
    (**(code **)(*local_90 + 0x10))(local_90);
    lVar7 = local_90[2];
    local_90[2] = lVar7 + -1;
    puVar5 = extraout_x1_01;
    if (lVar7 + -1 == 0) {
      (**(code **)(*local_90 + 0x18))(local_90);
      puVar5 = extraout_x1_02;
    }
  }
  boost::uuids::to_string((uuids *)&local_68,puVar5);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::PathForResourceOfType(std::string const&, std::string const&)
// source: libswordigo_v1.4.12.so.c:541399-541445 (impl)
void Caver::PathForResourceOfType(string *param_1,string *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  string *in_x3;
  int *piVar5;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  FUN_00666bb8(local_48,&DAT_0068fbeb,auStack_50);
  PathForResourceOfTypeInDirectory((Caver *)param_1,param_2,(string *)local_48,in_x3);
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_48[0] + -8);
    do {
      iVar1 = *piVar5;
                    // try { // try from 005b33bc to 006b33e3 has its CatchHandler @ 005b33ec
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
                    // try { // try from 005b33e4 to 006b33ef has its CatchHandler @ 005b3014
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
                    // catch(type#1 @ 00000000) { ... } // from try @ 005b3140 with catch @ 005b3390
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
                    // catch(type#1 @ 00000000) { ... } // from try @ 005b33bc with catch @ 005b33ec
    __stack_chk_fail();
  }
                    // catch(type#1 @ 00000000) { ... } // from try @ 005b30d4 with catch @ 005b339c
  return;
}



// WARNING: Removing unreachable block (ram,0x005b3828)


// Caver::StringByAppendingPathComponent(std::string const&, std::string const&)
// source: libswordigo_v1.4.12.so.c:541629-541686 (impl)
void __thiscall Caver::StringByAppendingPathComponent(Caver *this,string *param_1,string *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  lVar6 = *(long *)(*(long *)this + -0x18);
  if ((lVar6 == 0) || (*(long *)(*(long *)param_1 + -0x18) == 0)) {
    FUN_0066a528();
  }
  else if (*(char *)(*(long *)this + lVar6 + -1) == '/') {
    FUN_0066a528();
    FUN_00667614();
  }
  else {
                    // catch() { ... } // from try @ 005b3bd4 with catch @ 005b3cac
    FUN_0066a528(local_48,this);
    FUN_006677d4(local_48,&DAT_00693eee,1);
                    // try { // try from 005b3ccc to 006b3cf3 has its CatchHandler @ 005b3cfc
    FUN_0066a528();
    FUN_00667614();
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
  }
                    // try { // try from 005b3cf4 to 006b3cff has its CatchHandler @ 005b3b84
                    // catch() { ... } // from try @ 005b3ccc with catch @ 005b3cfc
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::PathExtension(std::string const&)



// Caver::PathExtension(std::string const&)
// source: libswordigo_v1.4.12.so.c:541687-541719 (impl)
void __thiscall Caver::PathExtension(Caver *this,string *param_1)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
                    // try { // try from 005b3f24 to 006b3f4b has its CatchHandler @ 005b41ec
  uVar2 = FUN_00668098(this,0x2e,0xffffffffffffffff);
  if (uVar2 == 0xffffffff) {
    FUN_00666bb8();
  }
  else {
    if (*(ulong *)(*(long *)this + -0x18) <
        (ulong)((long)(((ulong)uVar2 << 0x20) + 0x100000000) >> 0x20)) {
                    // WARNING: Subroutine does not return
      FUN_006656b4("%s: __pos (which is %zu) > this->size() (which is %zu)",&DAT_00695c42);
    }
    FUN_00666784();
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
                    // try { // try from 005b3f90 to 006b3fb7 has its CatchHandler @ 005b41e0
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x005b4080)


// Caver::StringByAppendingPathExtension(std::string const&, std::string const&)
// source: libswordigo_v1.4.12.so.c:541722-541759 (impl)
void __thiscall Caver::StringByAppendingPathExtension(Caver *this,string *param_1,string *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  FUN_0066a528(local_48,this);
  FUN_006677d4(local_48,".",1);
  FUN_0066a528();
  FUN_00667614();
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


// Caver::SetAndroidFilesDir(std::string const&)
// source: libswordigo_v1.4.12.so.c:541765-541772 (impl)
void Caver::SetAndroidFilesDir(string *param_1)

{
                    // catch(type#1 @ 00000000) { ... } // from try @ 005b3f90 with catch @ 005b41e0
                    // catch(type#1 @ 00000000) { ... } // from try @ 005b3f24 with catch @ 005b41ec
  FUN_0066a6a8(&DAT_007e9f48,param_1);
  return;
}


// Caver::SetAndroidCacheDir(std::string const&)
// source: libswordigo_v1.4.12.so.c:541778-541783 (impl)
void Caver::SetAndroidCacheDir(string *param_1)

{
  FUN_0066a6a8(&DAT_007e9f50,param_1);
  return;
}


// Caver::IsAndroidAssetsPath(std::string const&)
// source: libswordigo_v1.4.12.so.c:541811-541826 (impl)
bool Caver::IsAndroidAssetsPath(string *param_1)

{
  int iVar1;
  
                    // try { // try from 005b4234 to 006b423f has its CatchHandler @ 005b3e64
                    // catch(type#1 @ 00000000) { ... } // from try @ 005b420c with catch @ 005b423c
  iVar1 = FUN_0066887c(param_1,0,*(undefined8 *)(DAT_007e9f60 + -0x18));
                    // catch() { ... } // from try @ 005b42a4 with catch @ 005b4244
  return iVar1 == 0;
}



// Caver::NewByteBufferFromAndroidAsset(std::string const&, unsigned int*)



// Caver::DocumentsDirectoryPath()
// source: libswordigo_v1.4.12.so.c:541869-541913 (impl)
// address: 0x00313481
void __thiscall Caver::DocumentsDirectoryPath(Caver *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  string *psVar6;
  string *in_x8;
  int *piVar7;
  string asStack_50 [8];
  long local_48 [2];
  long local_38;
  
  psVar6 = asStack_50;
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  FUN_00666bb8(local_48,"Documents");
  StringByAppendingPathComponent((Caver *)&DAT_007e9f48,(string *)local_48,psVar6);
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_48[0] + -8);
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
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  uVar5 = FileExistsAtPath(in_x8);
  if ((uVar5 & 1) == 0) {
    CreateDirectoryAtPath(in_x8,true);
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::FileExistsAtPath(std::string const&)
// source: libswordigo_v1.4.12.so.c:541919-541952 (impl)
void Caver::FileExistsAtPath(string *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  uint local_98;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  iVar2 = FUN_0066887c(param_1,0,*(undefined8 *)(DAT_007e9f60 + -0x18));
  if (iVar2 == 0) {
    lVar4 = AAssetManager_open(DAT_007e9f58,*(undefined8 *)param_1,2);
    uVar3 = 0;
    if (lVar4 == 0) goto LAB_005b4548;
    AAsset_close();
  }
  else {
    iVar2 = stat(*(char **)param_1,(stat *)&stack0xffffffffffffff58);
    if ((iVar2 != 0) || (((local_98 & 0xf000) != 0x8000 && ((local_98 & 0xf000) != 0x4000)))) {
      uVar3 = 0;
      goto LAB_005b4548;
    }
  }
  uVar3 = 1;
LAB_005b4548:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar3);
}


// Caver::CreateDirectoryAtPath(std::string const&, bool)
// source: libswordigo_v1.4.12.so.c:541958-542005 (impl)
undefined8 Caver::CreateDirectoryAtPath(string *param_1,bool param_2)

{
  int iVar1;
  char *__dest;
  int *piVar2;
  long lVar3;
  char *pcVar4;
  
  pcVar4 = *(char **)param_1;
  if (param_2) {
    __dest = malloc(*(long *)(pcVar4 + -0x18) + 2);
    strcpy(__dest,pcVar4);
    lVar3 = *(long *)param_1;
    pcVar4 = __dest;
    if (*(char *)(lVar3 + *(long *)(lVar3 + -0x18) + -1) != '/') {
      __dest[*(long *)(lVar3 + -0x18)] = '/';
      __dest[*(long *)(lVar3 + -0x18) + 1] = '\0';
    }
                    // try { // try from 005b45e8 to 006b4627 has its CatchHandler @ 005b45e8
                    // catch(type#1 @ 00000000) { ... } // from try @ 005b45e8 with catch @ 005b45e8
                    // catch(type#1 @ 00000000) { ... } // from try @ 005b4640 with catch @ 005b45e8
                    // catch(type#1 @ 00000000) { ... } // from try @ 005b467c with catch @ 005b45e8
    while (pcVar4 = strchr(pcVar4 + 1,0x2f), pcVar4 != (char *)0x0) {
      *pcVar4 = '\0';
      iVar1 = mkdir(__dest,0x1f8);
      if ((iVar1 == -1) && (piVar2 = (int *)__errno(), *piVar2 != 0x11)) {
        free(__dest);
        return 0;
      }
      *pcVar4 = '/';
    }
    free(__dest);
  }
  else {
                    // try { // try from 005b4628 to 006b463f has its CatchHandler @ 005b4670
    iVar1 = mkdir(pcVar4,0x1f8);
                    // try { // try from 005b4640 to 006b4673 has its CatchHandler @ 005b45e8
    if ((iVar1 == -1) && (piVar2 = (int *)__errno(), *piVar2 != 0x11)) {
      return 0;
    }
  }
  return 1;
}



// WARNING: Removing unreachable block (ram,0x005b4734)


// Caver::CachesDirectoryPath()
// source: libswordigo_v1.4.12.so.c:542008-542072 (impl)
// address: 0x0031363d
void __thiscall Caver::CachesDirectoryPath(Caver *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  string *psVar6;
  string *in_x8;
  int *piVar7;
  string asStack_50 [8];
  long local_48 [2];
  long local_38;
  
                    // catch(type#1 @ 00000000) { ... } // from try @ 005b4628 with catch @ 005b4670
  psVar6 = asStack_50;
                    // try { // try from 005b4674 to 006b467b has its CatchHandler @ 005b4684
                    // try { // try from 005b467c to 006b4687 has its CatchHandler @ 005b45e8
                    // catch(type#1 @ 00000000) { ... } // from try @ 005b4674 with catch @ 005b4684
  lVar4 = tpidr_el0;
                    // try { // try from 005b4688 to 006b46d3 has its CatchHandler @ 005b4688
                    // catch() { ... } // from try @ 005b4688 with catch @ 005b4688
                    // catch() { ... } // from try @ 005b46d8 with catch @ 005b4688
                    // catch() { ... } // from try @ 005b4740 with catch @ 005b4688
                    // catch() { ... } // from try @ 005b47f8 with catch @ 005b4688
                    // catch() { ... } // from try @ 005b48b4 with catch @ 005b4688
                    // catch() { ... } // from try @ 005b4a0c with catch @ 005b4688
  local_38 = *(long *)(lVar4 + 0x28);
  FUN_00666bb8(local_48,"Caches");
  StringByAppendingPathComponent((Caver *)&DAT_007e9f48,(string *)local_48,psVar6);
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_48[0] + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
                    // try { // try from 005b4740 to 006b47f3 has its CatchHandler @ 005b4688
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
                    // try { // try from 005b46d4 to 006b46d7 has its CatchHandler @ 005b49ac
                    // try { // try from 005b46d8 to 006b46ef has its CatchHandler @ 005b4688
  uVar5 = FileExistsAtPath(in_x8);
  if ((uVar5 & 1) == 0) {
    CreateDirectoryAtPath(in_x8,true);
  }
                    // try { // try from 005b46f0 to 006b473f has its CatchHandler @ 005b49c0
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::TemporaryDirectoryPath()



// Caver::TemporaryDirectoryPath()
// source: libswordigo_v1.4.12.so.c:542073-542084 (impl)
// address: 0x003136c5
void __thiscall Caver::TemporaryDirectoryPath(Caver *this)

{
  ulong uVar1;
  
  uVar1 = FileExistsAtPath((string *)&DAT_007e9f50);
  if ((uVar1 & 1) == 0) {
    CreateDirectoryAtPath((string *)&DAT_007e9f50,true);
  }
  FUN_0066a528();
  return;
}


// Caver::DeleteFileAtPath(std::string const&)
// source: libswordigo_v1.4.12.so.c:542090-542106 (impl)
undefined8 Caver::DeleteFileAtPath(string *param_1)

{
  int iVar1;
  
  iVar1 = remove(*(char **)param_1);
  if (iVar1 == 0) {
    return 1;
  }
  perror("Error deleting file");
                    // try { // try from 005b48b0 to 006b48b3 has its CatchHandler @ 005b499c
  return 0;
}



// WARNING: Removing unreachable block (ram,0x005b4978)


// Caver::TimerCurrentSeconds()
// source: libswordigo_v1.4.12.so.c:542242-542267 (impl)
// address: 0x00313811
void Caver::TimerCurrentSeconds(void)

{
  int iVar1;
  
                    // catch() { ... } // from try @ 005b4afc with catch @ 005b4b84
                    // catch(type#1 @ 00000000) { ... } // from try @ 005b4bd0 with catch @ 005b4b98
                    // catch(type#1 @ 00000000) { ... } // from try @ 005b4d34 with catch @ 005b4b98
  if (((DAT_007e9f70 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_007e9f70), iVar1 != 0)) {
    DAT_007e9f68 = 0x7ffffffffffffffe;
    __cxa_guard_release(&DAT_007e9f70);
  }
  if ((DAT_007e9f78 & 1) == 0) {
    DAT_007e9f68 = boost::date_time::microsec_clock<>::create_time
                             (boost::date_time::c_time::localtime);
    DAT_007e9f78 = 1;
  }
                    // try { // try from 005b4bc8 to 006b4bcf has its CatchHandler @ 005b4c30
                    // try { // try from 005b4bd0 to 006b4d0f has its CatchHandler @ 005b4b98
  FUN_005b4c08(&DAT_007e9f68);
  return;
}



// WARNING: Removing unreachable block (ram,0x005b4cb8)


// Caver::TimerSecondsSinceReferenceDate()
// source: libswordigo_v1.4.12.so.c:542342-542439 (impl)
// address: 0x0031395d
void Caver::TimerSecondsSinceReferenceDate(void)

{
  long lVar1;
  uint local_38 [2];
  long local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  boost::gregorian::date::date((date *)local_38,0x7d1,1,1);
                    // catch() { ... } // from try @ 005b4da8 with catch @ 005b4d88
                    // catch() { ... } // from try @ 005b4e0c with catch @ 005b4d88
  local_30 = (ulong)(local_38[0] + 2) + 0x7ffffffffffffffe;
                    // try { // try from 005b4da0 to 006b4da7 has its CatchHandler @ 005b4dd8
  if (2 < local_38[0] + 2) {
    local_30 = (ulong)local_38[0] * 86400000000;
  }
                    // try { // try from 005b4da8 to 006b4ddf has its CatchHandler @ 005b4d88
  FUN_005b4c08(&local_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// boost::gregorian::date::date(boost::gregorian::greg_year, boost::gregorian::greg_month,
// boost::gregorian::greg_day)

void __thiscall boost::gregorian::date::date(date *this,uint param_2,uint param_3,ushort param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  ushort uVar5;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined **local_40 [3];
  long local_28;
  
                    // catch() { ... } // from try @ 005b4da0 with catch @ 005b4dd8
                    // try { // try from 005b4de0 to 006b4de7 has its CatchHandler @ 005b4df4
  uVar1 = param_3 & 0xffff;
                    // try { // try from 005b4df0 to 006b4df3 has its CatchHandler @ 005b4e04
                    // catch() { ... } // from try @ 005b4de0 with catch @ 005b4df4
                    // catch() { ... } // from try @ 005b4df0 with catch @ 005b4e04
                    // try { // try from 005b4e08 to 006b4e0b has its CatchHandler @ 005b4e14
  iVar4 = (int)(0xe - uVar1) / 0xc;
                    // try { // try from 005b4e0c to 006b4e17 has its CatchHandler @ 005b4d88
                    // catch() { ... } // from try @ 005b4e08 with catch @ 005b4e14
  lVar3 = tpidr_el0;
                    // catch() { ... } // from try @ 005b4e38 with catch @ 005b4e1c
  local_28 = *(long *)(lVar3 + 0x28);
                    // try { // try from 005b4e30 to 006b4e37 has its CatchHandler @ 005b4e54
                    // try { // try from 005b4e38 to 006b4e67 has its CatchHandler @ 005b4e1c
  uVar2 = (param_2 + 0x12c0) - iVar4 & 0xffff;
                    // catch() { ... } // from try @ 005b4e30 with catch @ 005b4e54
  *(uint *)this =
       ((uVar2 * 0x16d + (uint)param_4 + (uVar2 >> 2) + -0x7d2d) - uVar2 / 100) + uVar2 / 400 +
       ((param_3 + iVar4 * 0xc + 0xfffd & 0xffff) * 0x99 + 2) / 5;
  if (uVar1 < 0xc) {
    if ((1 << (ulong)(param_3 & 0x1f) & 0xa50U) != 0) {
      uVar5 = 0x1e;
      goto LAB_005b4eb0;
    }
    if (uVar1 == 2) {
      uVar5 = 0x1c;
      if (((param_2 & 3) == 0) &&
         (uVar5 = 0x1c, (param_2 & 0xffff) % 400 == 0 || (param_2 & 0xffff) % 100 != 0)) {
        uVar5 = 0x1d;
      }
      goto LAB_005b4eb0;
    }
  }
  uVar5 = 0x1f;
LAB_005b4eb0:
  if (uVar5 < param_4) {
    FUN_00666bb8(auStack_48,"Day of month is not valid for year",auStack_50);
    FUN_0064aadc(local_40,auStack_48);
    local_40[0] = &PTR_FUN_007d72a8;
    throw_exception<>((bad_day_of_month *)local_40);
  }
  else if (*(long *)(lVar3 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::StringByRemovingPathExtension(std::string const&)



// Caver::StringByRemovingPathExtension(std::string const&)
// source: libswordigo_v1.4.12.so.c:542440-542452 (impl)
void __thiscall Caver::StringByRemovingPathExtension(Caver *this,string *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00668098(this,0x2e,0xffffffffffffffff);
  if (iVar1 == -1) {
    FUN_0066a528();
    return;
  }
  FUN_00666784();
  return;
}


// Caver::LastPathComponent(std::string const&)
// source: libswordigo_v1.4.12.so.c:542458-542489 (impl)
void __thiscall Caver::LastPathComponent(Caver *this,string *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = *(int *)(*(long *)this + -0x18);
  iVar2 = iVar1 + -1;
                    // try { // try from 005b5080 to 006b50a7 has its CatchHandler @ 005b5348
  if (*(char *)(*(long *)this + (long)iVar2) != '/') {
    iVar1 = iVar2;
  }
  uVar3 = FUN_00668288(this,&DAT_00693eee,(long)iVar1,1);
  if (uVar3 == 0xffffffff) {
    FUN_0066a528();
    return;
  }
  if ((ulong)((long)(((ulong)uVar3 << 0x20) + 0x100000000) >> 0x20) <=
      *(ulong *)(*(long *)this + -0x18)) {
    FUN_00666784();
    return;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 005b50ec to 006b5113 has its CatchHandler @ 005b533c
  FUN_006656b4("%s: __pos (which is %zu) > this->size() (which is %zu)",&DAT_00695c42);
}



// Caver::StringByRemovingLastPathComponent(std::string const&)



// Caver::StringByRemovingLastPathComponent(std::string const&)
// source: libswordigo_v1.4.12.so.c:542490-542514 (impl)
void __thiscall Caver::StringByRemovingLastPathComponent(Caver *this,string *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 *in_x8;
  
                    // try { // try from 005b5114 to 006b5367 has its CatchHandler @ 005b4fc0
  iVar2 = *(int *)(*(long *)this + -0x18);
  iVar1 = iVar2 + -1;
  if (*(char *)(*(long *)this + (long)iVar1) != '/') {
    iVar2 = iVar1;
  }
  iVar2 = FUN_00668288(this,&DAT_00693eee,(long)iVar2,1);
  if (iVar2 == -1) {
    *in_x8 = &DAT_007fd2f8;
    return;
  }
  FUN_00666784();
  return;
}



// WARNING: Removing unreachable block (ram,0x005b5238)


// Caver::PathForDocumentsDirectory(std::string const&, bool)
// source: libswordigo_v1.4.12.so.c:542517-542558 (impl)
void Caver::PathForDocumentsDirectory(string *param_1,bool param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  string *in_x2;
  string *in_x8;
  int *piVar6;
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  DocumentsDirectoryPath((Caver *)param_1);
  StringByAppendingPathComponent((Caver *)local_48,param_1,in_x2);
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_48[0] + -8);
    do {
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  if ((param_2) && (uVar5 = FileExistsAtPath(in_x8), (uVar5 & 1) == 0)) {
    CreateDirectoryAtPath(in_x8,true);
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::PathForCachesDirectory(std::string const&, bool)
// source: libswordigo_v1.4.12.so.c:542565-542622 (impl)
void Caver::PathForCachesDirectory(string *param_1,bool param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  string *in_x2;
  string *in_x8;
  int *piVar6;
  long local_48 [2];
  long local_38;
  
                    // catch(type#1 @ 00000000) { ... } // from try @ 005b50ec with catch @ 005b533c
  lVar4 = tpidr_el0;
                    // catch(type#1 @ 00000000) { ... } // from try @ 005b5080 with catch @ 005b5348
  local_38 = *(long *)(lVar4 + 0x28);
  CachesDirectoryPath((Caver *)param_1);
                    // try { // try from 005b5368 to 006b538f has its CatchHandler @ 005b5398
  StringByAppendingPathComponent((Caver *)local_48,param_1,in_x2);
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_48[0] + -8);
    do {
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
                    // try { // try from 005b5404 to 006b5407 has its CatchHandler @ 005b5418
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
                    // catch() { ... } // from try @ 005b53f4 with catch @ 005b5408
                    // try { // try from 005b5390 to 006b539b has its CatchHandler @ 005b4fc0
  if ((param_2) && (uVar5 = FileExistsAtPath(in_x8), (uVar5 & 1) == 0)) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 005b5368 with catch @ 005b5398
                    // catch() { ... } // from try @ 005b53bc with catch @ 005b539c
                    // catch() { ... } // from try @ 005b5420 with catch @ 005b539c
    CreateDirectoryAtPath(in_x8,true);
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
                    // try { // try from 005b53b4 to 006b53bb has its CatchHandler @ 005b53ec
                    // try { // try from 005b53bc to 006b53f3 has its CatchHandler @ 005b539c
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::CopyFile(std::string const&, std::string const&)



// Caver::CopyFile(std::string const&, std::string const&)
// source: libswordigo_v1.4.12.so.c:542623-542633 (impl)
undefined8 Caver::CopyFile(string *param_1,string *param_2)

{
                    // try { // try from 005b54e4 to 006b550b has its CatchHandler @ 005b5640
  return 0;
}



// Caver::FindFile(std::string const&, std::string const&)



// Caver::FindFile(std::string const&, std::string const&)
// source: libswordigo_v1.4.12.so.c:542634-542668 (impl)
void Caver::FindFile(string *param_1,string *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
                    // try { // try from 005b550c to 006b55df has its CatchHandler @ 005b5484
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ExecuteProgram(std::string const&, std::string const&, std::string const&, bool, bool,
// bool, std::string const&, std::string const&, std::string const&)

undefined8
Caver::ExecuteProgram
          (string *param_1,string *param_2,string *param_3,bool param_4,bool param_5,bool param_6,
          string *param_7,string *param_8,string *param_9)

{
  return 0;
}



// Caver::SHA1HashForBytes(unsigned char const*, unsigned long)



// Caver::SHA1HashForBytes(unsigned char const*, unsigned long)
// source: libswordigo_v1.4.12.so.c:542669-542683 (impl)
void Caver::SHA1HashForBytes(uchar *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::IsWhiteSpace(char)
// source: libswordigo_v1.4.12.so.c:555027-555034 (impl)
// address: 0x0031b839
uint Caver::IsWhiteSpace(char param_1)

{
  if (((byte)param_1 - 9 & 0xff) < 0x18) {
    return 0x800003U >> (ulong)((byte)param_1 - 9 & 0x1f) & 1;
  }
  return 0;
}


// Caver::ConversionRequired()
// source: libswordigo_v1.4.12.so.c:563605-563609 (impl)
// address: 0x00321059
undefined8 Caver::ConversionRequired(void)

{
  return 0;
}


// Caver::FloatToBits(float, unsigned int)
// source: libswordigo_v1.4.12.so.c:564721-564731 (impl)
// address: 0x0032185d
int Caver::FloatToBits(float param_1,uint param_2)

{
  if (1.0 < param_1) {
    param_1 = 1.0;
  }
  if (param_1 <= 0.0) {
    param_1 = 0.0;
  }
  return (int)(param_1 * (float)((1 << (ulong)(param_2 & 0x1f)) - 1) + 0.5);
}


// Caver::BitsToFloat(unsigned int, unsigned int)
// source: libswordigo_v1.4.12.so.c:564737-564751 (impl)
// address: 0x003218a9
float Caver::BitsToFloat(uint param_1,uint param_2)

{
  uint uVar1;
  
                    // try { // try from 005d20a0 to 006d20b3 has its CatchHandler @ 005d2958
  uVar1 = (1 << (ulong)(param_2 & 0x1f)) - 1;
                    // try { // try from 005d20b4 to 006d211f has its CatchHandler @ 005d2eb0
  return (float)(uVar1 & param_1) / (float)uVar1;
}



// Caver::Image::Image()



// Caver::BytesPerPixelForPixelFormat(Caver::PixelFormat)
// source: libswordigo_v1.4.12.so.c:564922-564929 (impl)
// address: 0x003219d9
undefined4 Caver::BytesPerPixelForPixelFormat(int param_1)

{
  if (param_1 - 1U < 8) {
    return *(undefined4 *)(&DAT_00698170 + (long)(int)(param_1 - 1U) * 4);
  }
  return 0;
}


