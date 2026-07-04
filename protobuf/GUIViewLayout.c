// Caver::GUIViewLayout::LoadFromProtobufMessage(Caver::Proto::GUIViewLayout const&)
// source: libswordigo_v1.4.12.so.c:530149-530216 (impl)
// address: 0x0030acd9
void __thiscall
Caver::GUIViewLayout::LoadFromProtobufMessage(GUIViewLayout *this,GUIViewLayout *param_1)

{
  GUIViewLayout *pGVar1;
  long lVar2;
  long *plVar3;
  GUIViewLayout *pGVar4;
  GUIViewLayout *pGVar5;
  long lVar6;
  long lVar7;
  GUIViewLayout *local_68;
  long *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  FUN_0066a6a8(this,*(undefined8 *)(param_1 + 0x10));
  if (((byte)param_1[0x58] >> 2 & 1) != 0) {
    pGVar1 = Proto::GUIViewLayout::default_instance_;
    if (*(long *)(param_1 + 0x50) != 0) {
      pGVar1 = param_1;
    }
    GUIMargins::LoadFromProtobufMessage((GUIMargins *)(this + 0x50),*(GUIMargins **)(pGVar1 + 0x50))
    ;
  }
  if (0 < *(int *)(param_1 + 0x20)) {
    lVar7 = 0;
    do {
      pGVar4 = operator_new(0x70);
      *(undefined8 *)(pGVar4 + 0x10) = 0;
      *(undefined8 *)(pGVar4 + 0x18) = 0;
      *(undefined1 **)pGVar4 = &DAT_007fd2f8;
      *(undefined8 *)(pGVar4 + 8) = 0;
      *(undefined8 *)(pGVar4 + 0x48) = 0;
      *(undefined8 *)(pGVar4 + 0x50) = 0;
      pGVar5 = pGVar4 + 0x28;
      *(undefined8 *)pGVar5 = 0;
      *(undefined8 *)(pGVar4 + 0x58) = 0;
      *(undefined8 *)(pGVar4 + 0x60) = 0;
      *(undefined8 *)(pGVar4 + 0x68) = 0x3f80000000000000;
      *(undefined8 *)(pGVar4 + 0x30) = 0;
      *(GUIViewLayout **)(pGVar4 + 0x38) = pGVar5;
      *(GUIViewLayout **)(pGVar4 + 0x40) = pGVar5;
      local_68 = pGVar4;
      boost::detail::shared_count::shared_count<>((shared_count *)&local_60,pGVar4);
      boost::detail::sp_enable_shared_from_this(&local_68,pGVar4,pGVar4);
      LoadFromProtobufMessage(local_68,*(GUIViewLayout **)(*(long *)(param_1 + 0x18) + lVar7 * 8));
      AddSubview(this,(shared_ptr *)&local_68);
      plVar3 = local_60;
      if ((local_60 != (long *)0x0) &&
         (lVar6 = local_60[1], local_60[1] = lVar6 + -1, lVar6 + -1 == 0)) {
        (**(code **)(*local_60 + 0x10))(local_60);
        lVar6 = plVar3[2];
        plVar3[2] = lVar6 + -1;
        if (lVar6 + -1 == 0) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
      lVar7 = lVar7 + 1;
    } while (lVar7 < *(int *)(param_1 + 0x20));
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


