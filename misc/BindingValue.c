// Caver::BindingValue::ValueWithString(std::string const&)
// source: libswordigo_v1.4.12.so.c:58105-58163 (impl)
void __thiscall Caver::BindingValue::ValueWithString(BindingValue *this,string *param_1)

{
  long lVar1;
  long *plVar2;
  string *psVar3;
  undefined4 *in_x8;
  long lVar4;
  string *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  psVar3 = operator_new(8);
  FUN_0066a528(psVar3,this);
  local_48 = psVar3;
  boost::detail::shared_count::shared_count<>((shared_count *)&local_40,psVar3);
  boost::detail::sp_enable_shared_from_this(&local_48,psVar3,psVar3);
  plVar2 = local_40;
  if (local_40 == (long *)0x0) {
    *(undefined8 *)(in_x8 + 6) = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *in_x8 = 1;
    *(string **)(in_x8 + 2) = local_48;
    *(undefined8 *)(in_x8 + 4) = 0;
  }
  else {
    lVar4 = local_40[1];
    *(string **)(in_x8 + 2) = local_48;
    *(long **)(in_x8 + 4) = local_40;
    *in_x8 = 1;
    *(undefined8 *)(in_x8 + 6) = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    local_40[1] = lVar4 + 1;
    if (lVar4 + 1 == 0) {
      (**(code **)(*local_40 + 0x10))(local_40);
      lVar4 = plVar2[2];
      plVar2[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
  }
  if ((local_40 != (long *)0x0) && (lVar4 = local_40[1], local_40[1] = lVar4 + -1, lVar4 + -1 == 0))
  {
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar4 = local_40[2];
    local_40[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*local_40 + 0x18))(local_40);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::BindingValue::ValueWithInt(int, std::string const&)
// source: libswordigo_v1.4.12.so.c:61618-61662 (impl)
void __thiscall Caver::BindingValue::ValueWithInt(BindingValue *this,int param_1,string *param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  string *psVar4;
  long in_x8;
  string *local_48;
  long *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  ValueWithInt(this,param_1);
  lVar3 = *(long *)(in_x8 + 0x18);
  if (lVar3 == 0) {
    psVar4 = operator_new(8);
    *(undefined1 **)psVar4 = &DAT_007fd2f8;
    local_48 = psVar4;
    boost::detail::shared_count::shared_count<>((shared_count *)&local_40,psVar4);
    boost::detail::sp_enable_shared_from_this(&local_48,psVar4,psVar4);
    psVar4 = *(string **)(in_x8 + 0x18);
    plVar1 = *(long **)(in_x8 + 0x20);
    *(string **)(in_x8 + 0x18) = local_48;
    *(long **)(in_x8 + 0x20) = local_40;
    local_48 = psVar4;
    local_40 = plVar1;
    if ((plVar1 != (long *)0x0) && (lVar3 = plVar1[1], plVar1[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      lVar3 = plVar1[2];
      plVar1[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*plVar1 + 0x18))(plVar1);
      }
    }
    lVar3 = *(long *)(in_x8 + 0x18);
  }
  FUN_0066a6a8(lVar3,param_1);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::BindingValue::ValueWithBool(bool)
// source: libswordigo_v1.4.12.so.c:61823-61887 (impl)
void __thiscall Caver::BindingValue::ValueWithBool(BindingValue *this,bool param_1)

{
  long lVar1;
  long *plVar2;
  byte *pbVar3;
  undefined4 *in_x8;
  long lVar4;
  byte *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pbVar3 = operator_new(1);
  *pbVar3 = (byte)this & 1;
  local_40 = (long *)0x0;
  local_48 = pbVar3;
  local_40 = operator_new(0x20);
  local_40[3] = (long)pbVar3;
  local_40[2] = 1;
  local_40[1] = 1;
  *local_40 = (long)&PTR__sp_counted_base_007b9788;
  boost::detail::sp_enable_shared_from_this(&local_48,pbVar3,pbVar3);
  plVar2 = local_40;
  if (local_40 == (long *)0x0) {
    *(undefined8 *)(in_x8 + 6) = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *in_x8 = 4;
    *(byte **)(in_x8 + 2) = local_48;
    *(undefined8 *)(in_x8 + 4) = 0;
  }
  else {
    lVar4 = local_40[1];
    *(byte **)(in_x8 + 2) = local_48;
    *(long **)(in_x8 + 4) = local_40;
    *in_x8 = 4;
    *(undefined8 *)(in_x8 + 6) = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    local_40[1] = lVar4 + 1;
    if (lVar4 + 1 == 0) {
      (**(code **)(*local_40 + 0x10))(local_40);
      lVar4 = plVar2[2];
      plVar2[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
  }
  plVar2 = local_40;
  if ((local_40 != (long *)0x0) && (lVar4 = local_40[1], local_40[1] = lVar4 + -1, lVar4 + -1 == 0))
  {
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar4 = plVar2[2];
    plVar2[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::BindingValue::ValueWithFloat(float)
// source: libswordigo_v1.4.12.so.c:61893-61957 (impl)
void __thiscall Caver::BindingValue::ValueWithFloat(BindingValue *this,float param_1)

{
  long lVar1;
  long *plVar2;
  float *pfVar3;
  undefined4 *in_x8;
  long lVar4;
  float *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pfVar3 = operator_new(4);
  *pfVar3 = param_1;
  local_40 = (long *)0x0;
  local_48 = pfVar3;
  local_40 = operator_new(0x20);
  local_40[3] = (long)pfVar3;
  local_40[2] = 1;
  local_40[1] = 1;
  *local_40 = (long)&PTR__sp_counted_base_007b97d8;
  boost::detail::sp_enable_shared_from_this(&local_48,pfVar3,pfVar3);
  plVar2 = local_40;
  if (local_40 == (long *)0x0) {
    *(undefined8 *)(in_x8 + 6) = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *in_x8 = 5;
    *(float **)(in_x8 + 2) = local_48;
    *(undefined8 *)(in_x8 + 4) = 0;
  }
  else {
    lVar4 = local_40[1];
    *(float **)(in_x8 + 2) = local_48;
    *(long **)(in_x8 + 4) = local_40;
    *in_x8 = 5;
    *(undefined8 *)(in_x8 + 6) = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    local_40[1] = lVar4 + 1;
    if (lVar4 + 1 == 0) {
      (**(code **)(*local_40 + 0x10))(local_40);
      lVar4 = plVar2[2];
      plVar2[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
  }
  plVar2 = local_40;
  if ((local_40 != (long *)0x0) && (lVar4 = local_40[1], local_40[1] = lVar4 + -1, lVar4 + -1 == 0))
  {
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar4 = plVar2[2];
    plVar2[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::BindingValue::ValueWithInt(int)
// source: libswordigo_v1.4.12.so.c:63152-63216 (impl)
void __thiscall Caver::BindingValue::ValueWithInt(BindingValue *this,int param_1)

{
  long lVar1;
  long *plVar2;
  undefined4 *puVar3;
  undefined4 *in_x8;
  long lVar4;
  undefined4 *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar3 = operator_new(4);
  *puVar3 = (int)this;
  local_40 = (long *)0x0;
  local_48 = puVar3;
  local_40 = operator_new(0x20);
  local_40[3] = (long)puVar3;
  local_40[2] = 1;
  local_40[1] = 1;
  *local_40 = (long)&PTR__sp_counted_base_007b9738;
  boost::detail::sp_enable_shared_from_this(&local_48,puVar3,puVar3);
  plVar2 = local_40;
  if (local_40 == (long *)0x0) {
    *(undefined8 *)(in_x8 + 6) = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *in_x8 = 2;
    *(undefined4 **)(in_x8 + 2) = local_48;
    *(undefined8 *)(in_x8 + 4) = 0;
  }
  else {
    lVar4 = local_40[1];
    *(undefined4 **)(in_x8 + 2) = local_48;
    *(long **)(in_x8 + 4) = local_40;
    *in_x8 = 2;
    *(undefined8 *)(in_x8 + 6) = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    local_40[1] = lVar4 + 1;
    if (lVar4 + 1 == 0) {
      (**(code **)(*local_40 + 0x10))(local_40);
      lVar4 = plVar2[2];
      plVar2[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
  }
  plVar2 = local_40;
  if ((local_40 != (long *)0x0) && (lVar4 = local_40[1], local_40[1] = lVar4 + -1, lVar4 + -1 == 0))
  {
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar4 = plVar2[2];
    plVar2[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::BindingValue::ValueWithFloatColor(Caver::FloatColor const&)
// source: libswordigo_v1.4.12.so.c:504636-504703 (impl)
// address: 0x002fa53d
void __thiscall Caver::BindingValue::ValueWithFloatColor(BindingValue *this,FloatColor *param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined4 *in_x8;
  long lVar4;
  undefined8 uVar5;
  undefined8 *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar3 = operator_new(0x10);
  uVar5 = *(undefined8 *)this;
  local_40 = (long *)0x0;
  puVar3[1] = *(undefined8 *)(this + 8);
  *puVar3 = uVar5;
  local_48 = puVar3;
  local_40 = operator_new(0x20);
  local_40[3] = (long)puVar3;
  local_40[2] = 1;
  local_40[1] = 1;
  *local_40 = (long)&PTR__sp_counted_base_007d54c8;
  boost::detail::sp_enable_shared_from_this(&local_48,puVar3,puVar3);
  plVar2 = local_40;
  if (local_40 == (long *)0x0) {
    *(undefined8 *)(in_x8 + 6) = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *in_x8 = 7;
    *(undefined8 **)(in_x8 + 2) = local_48;
    *(undefined8 *)(in_x8 + 4) = 0;
  }
  else {
    lVar4 = local_40[1];
    *(undefined8 **)(in_x8 + 2) = local_48;
    *(long **)(in_x8 + 4) = local_40;
    *in_x8 = 7;
    *(undefined8 *)(in_x8 + 6) = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    local_40[1] = lVar4 + 1;
    if (lVar4 + 1 == 0) {
      (**(code **)(*local_40 + 0x10))(local_40);
      lVar4 = plVar2[2];
      plVar2[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
  }
  plVar2 = local_40;
  if ((local_40 != (long *)0x0) && (lVar4 = local_40[1], local_40[1] = lVar4 + -1, lVar4 + -1 == 0))
  {
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar4 = plVar2[2];
    plVar2[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::BindingValue::ValueWithVector2(Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:504726-504814 (impl)
// address: 0x002fa5f5
void __thiscall Caver::BindingValue::ValueWithVector2(BindingValue *this,Vector2 *param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined4 *in_x8;
  long lVar4;
  undefined8 *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar3 = operator_new(8);
  local_40 = (long *)0x0;
  *puVar3 = *(undefined8 *)this;
  local_48 = puVar3;
  local_40 = operator_new(0x20);
                    // try { // try from 00587cac to 00687cdb has its CatchHandler @ 005880d0
  local_40[3] = (long)puVar3;
  local_40[2] = 1;
  local_40[1] = 1;
  *local_40 = (long)&PTR__sp_counted_base_007d00e8;
  boost::detail::sp_enable_shared_from_this(&local_48,puVar3,puVar3);
  plVar2 = local_40;
  if (local_40 == (long *)0x0) {
    *(undefined8 *)(in_x8 + 6) = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *in_x8 = 8;
                    // try { // try from 00587d3c to 00687d6f has its CatchHandler @ 0058822c
    *(undefined8 **)(in_x8 + 2) = local_48;
    *(undefined8 *)(in_x8 + 4) = 0;
  }
  else {
                    // try { // try from 00587cdc to 00687d3b has its CatchHandler @ 005875cc
    lVar4 = local_40[1];
    *(undefined8 **)(in_x8 + 2) = local_48;
    *(long **)(in_x8 + 4) = local_40;
    *in_x8 = 8;
    *(undefined8 *)(in_x8 + 6) = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    local_40[1] = lVar4 + 1;
    if (lVar4 + 1 == 0) {
      (**(code **)(*local_40 + 0x10))(local_40);
      lVar4 = plVar2[2];
      plVar2[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
  }
  plVar2 = local_40;
  if ((local_40 != (long *)0x0) && (lVar4 = local_40[1], local_40[1] = lVar4 + -1, lVar4 + -1 == 0))
  {
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar4 = plVar2[2];
                    // try { // try from 00587d70 to 00687d7b has its CatchHandler @ 00588158
    plVar2[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
                    // try { // try from 00587d7c to 00687d8f has its CatchHandler @ 00588120
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::BindingValue::Vector2Value() const

void Caver::BindingValue::Vector2Value(void)

{
  long in_x0;
  undefined8 *in_x8;
  
  *in_x8 = **(undefined8 **)(in_x0 + 8);
  return;
}



// Caver::BindingValue::ValueWithVector3(Caver::Vector3 const&)



// Caver::BindingValue::ValueWithVector3(Caver::Vector3 const&)
// source: libswordigo_v1.4.12.so.c:504815-504907 (impl)
// address: 0x002fa6ad
void __thiscall Caver::BindingValue::ValueWithVector3(BindingValue *this,Vector3 *param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined4 *in_x8;
  long lVar4;
  undefined8 *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // try { // try from 00587e64 to 00687e93 has its CatchHandler @ 00588080
  puVar3 = operator_new(0xc);
  *puVar3 = *(undefined8 *)this;
  local_40 = (long *)0x0;
  *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(this + 8);
  local_48 = puVar3;
  local_40 = operator_new(0x20);
                    // try { // try from 00587e94 to 00687edf has its CatchHandler @ 005875cc
  local_40[3] = (long)puVar3;
  local_40[2] = 1;
  local_40[1] = 1;
  *local_40 = (long)&PTR__sp_counted_base_007d5518;
  boost::detail::sp_enable_shared_from_this(&local_48,puVar3,puVar3);
  plVar2 = local_40;
  if (local_40 == (long *)0x0) {
    *(undefined8 *)(in_x8 + 6) = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
                    // try { // try from 00587f20 to 00687f2f has its CatchHandler @ 005881f4
    *in_x8 = 9;
    *(undefined8 **)(in_x8 + 2) = local_48;
    *(undefined8 *)(in_x8 + 4) = 0;
  }
  else {
    lVar4 = local_40[1];
    *(undefined8 **)(in_x8 + 2) = local_48;
    *(long **)(in_x8 + 4) = local_40;
    *in_x8 = 9;
    *(undefined8 *)(in_x8 + 6) = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    local_40[1] = lVar4 + 1;
                    // try { // try from 00587ee0 to 00687ef3 has its CatchHandler @ 00588160
    if (lVar4 + 1 == 0) {
      (**(code **)(*local_40 + 0x10))(local_40);
      lVar4 = plVar2[2];
      plVar2[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
  }
  plVar2 = local_40;
                    // try { // try from 00587f30 to 006880a3 has its CatchHandler @ 005875cc
  if ((local_40 != (long *)0x0) && (lVar4 = local_40[1], local_40[1] = lVar4 + -1, lVar4 + -1 == 0))
  {
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar4 = plVar2[2];
    plVar2[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::BindingValue::Vector3Value() const

void Caver::BindingValue::Vector3Value(void)

{
  long in_x0;
  undefined8 *in_x8;
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(in_x0 + 8);
  *in_x8 = *puVar1;
  *(undefined4 *)(in_x8 + 1) = *(undefined4 *)(puVar1 + 1);
  return;
}



// Caver::BindingValue::ValueWithRectangle(Caver::Rectangle const&)



// Caver::BindingValue::ValueWithRectangle(Caver::Rectangle const&)
// source: libswordigo_v1.4.12.so.c:504908-505005 (impl)
// address: 0x002fa765
void __thiscall Caver::BindingValue::ValueWithRectangle(BindingValue *this,Rectangle *param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined4 *in_x8;
  long lVar4;
  undefined8 uVar5;
  undefined8 *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar3 = operator_new(0x10);
  uVar5 = *(undefined8 *)this;
  local_40 = (long *)0x0;
  puVar3[1] = *(undefined8 *)(this + 8);
  *puVar3 = uVar5;
  local_48 = puVar3;
  local_40 = operator_new(0x20);
                    // catch() { ... } // from try @ 00587e64 with catch @ 00588080
  local_40[3] = (long)puVar3;
  local_40[2] = 1;
  local_40[1] = 1;
  *local_40 = (long)&PTR__sp_counted_base_007b9828;
  boost::detail::sp_enable_shared_from_this(&local_48,puVar3,puVar3);
  plVar2 = local_40;
                    // try { // try from 005880a4 to 0068811b has its CatchHandler @ 00588444
  if (local_40 == (long *)0x0) {
    *(undefined8 *)(in_x8 + 6) = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *in_x8 = 10;
    *(undefined8 **)(in_x8 + 2) = local_48;
    *(undefined8 *)(in_x8 + 4) = 0;
  }
  else {
    lVar4 = local_40[1];
    *(undefined8 **)(in_x8 + 2) = local_48;
    *(long **)(in_x8 + 4) = local_40;
    *in_x8 = 10;
    *(undefined8 *)(in_x8 + 6) = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    local_40[1] = lVar4 + 1;
    if (lVar4 + 1 == 0) {
                    // catch() { ... } // from try @ 00587cac with catch @ 005880d0
      (**(code **)(*local_40 + 0x10))(local_40);
      lVar4 = plVar2[2];
      plVar2[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
  }
  plVar2 = local_40;
                    // try { // try from 0058811c to 00688287 has its CatchHandler @ 005875cc
                    // catch() { ... } // from try @ 00587d7c with catch @ 00588120
  if ((local_40 != (long *)0x0) && (lVar4 = local_40[1], local_40[1] = lVar4 + -1, lVar4 + -1 == 0))
  {
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar4 = plVar2[2];
    plVar2[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
                    // catch() { ... } // from try @ 00587d70 with catch @ 00588158
                    // catch() { ... } // from try @ 00587ee0 with catch @ 00588160
                    // catch() { ... } // from try @ 00587dbc with catch @ 00588164
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::BindingValue::RectangleValue() const

void Caver::BindingValue::RectangleValue(void)

{
  long in_x0;
  undefined8 *in_x8;
  undefined8 uVar1;
  
  uVar1 = **(undefined8 **)(in_x0 + 8);
  in_x8[1] = (*(undefined8 **)(in_x0 + 8))[1];
  *in_x8 = uVar1;
  return;
}



// Caver::BindingValue::ParseFromString(std::string const&, Caver::BindingValueType)



// Caver::BindingValue::ParseFromString(std::string const&, Caver::BindingValueType)
// source: libswordigo_v1.4.12.so.c:505006-505082 (impl)
void __thiscall
Caver::BindingValue::ParseFromString(undefined4 *param_1_00,BindingValue *this,string *param_1)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  BindingValue *this_00;
  bool extraout_w1;
  int extraout_w1_00;
  int extraout_w1_01;
  Program *extraout_x1;
  float fVar4;
  Program aPStack_50 [40];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 00587d3c with catch @ 0058822c
  switch((int)param_1) {
  case 1:
    ValueWithString(this,param_1);
    break;
  case 2:
                    // catch() { ... } // from try @ 00587750 with catch @ 005882d0
                    // catch() { ... } // from try @ 00587794 with catch @ 005882d0
    uVar3 = boost::detail::lexical_cast<>(this,aPStack_50,1);
    ValueWithInt((BindingValue *)(ulong)uVar3,extraout_w1_00);
    break;
  case 3:
    uVar3 = boost::detail::lexical_cast<>(this,aPStack_50,1);
    ValueWithUInt((BindingValue *)(ulong)uVar3,extraout_w1_01);
    break;
  case 4:
    iVar2 = FUN_006689e0(this,&DAT_0069692c);
    if (iVar2 == 0) {
      ValueWithBool((BindingValue *)0x1,extraout_w1);
    }
    else {
                    // try { // try from 005882c0 to 00688417 has its CatchHandler @ 005875cc
                    // catch() { ... } // from try @ 0058773c with catch @ 005882c4
                    // catch() { ... } // from try @ 0058768c with catch @ 005882c8
      ValueWithBool((BindingValue *)0x0,extraout_w1);
    }
    break;
  case 5:
    fVar4 = boost::detail::lexical_cast<>(this,aPStack_50,1);
    ValueWithFloat(this_00,fVar4);
    break;
  case 6:
                    // try { // try from 00588288 to 006882bf has its CatchHandler @ 00588444
    Program::Program(aPStack_50,(string *)this);
                    // catch() { ... } // from try @ 005876b4 with catch @ 00588294
    ValueWithProgram((BindingValue *)aPStack_50,extraout_x1);
    Program::~Program(aPStack_50);
    break;
  default:
    *param_1_00 = 0;
    *(undefined8 *)(param_1_00 + 6) = 0;
    *(undefined8 *)(param_1_00 + 8) = 0;
    *(undefined8 *)(param_1_00 + 2) = 0;
    *(undefined8 *)(param_1_00 + 4) = 0;
  }
                    // catch() { ... } // from try @ 00587764 with catch @ 00588264
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 005876a0 with catch @ 00588334
                    // catch() { ... } // from try @ 005876e4 with catch @ 00588334
  __stack_chk_fail();
}



// Caver::BindingValue::ValueWithUInt(int)



// Caver::BindingValue::ValueWithUInt(int)
// source: libswordigo_v1.4.12.so.c:505083-505161 (impl)
void __thiscall Caver::BindingValue::ValueWithUInt(BindingValue *this,int param_1)

{
  long lVar1;
  long *plVar2;
  undefined4 *puVar3;
  undefined4 *in_x8;
  long lVar4;
  undefined4 *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar3 = operator_new(4);
  *puVar3 = (int)this;
  local_40 = (long *)0x0;
  local_48 = puVar3;
  local_40 = operator_new(0x20);
  local_40[3] = (long)puVar3;
  local_40[2] = 1;
  local_40[1] = 1;
  *local_40 = (long)&PTR__sp_counted_base_007d5478;
  boost::detail::sp_enable_shared_from_this(&local_48,puVar3,puVar3);
  plVar2 = local_40;
  if (local_40 == (long *)0x0) {
    *(undefined8 *)(in_x8 + 6) = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *in_x8 = 3;
    *(undefined4 **)(in_x8 + 2) = local_48;
    *(undefined8 *)(in_x8 + 4) = 0;
  }
  else {
    lVar4 = local_40[1];
    *(undefined4 **)(in_x8 + 2) = local_48;
    *(long **)(in_x8 + 4) = local_40;
    *in_x8 = 3;
    *(undefined8 *)(in_x8 + 6) = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    local_40[1] = lVar4 + 1;
    if (lVar4 + 1 == 0) {
                    // catch() { ... } // from try @ 005879cc with catch @ 005883f4
      (**(code **)(*local_40 + 0x10))(local_40);
      lVar4 = plVar2[2];
      plVar2[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
                    // try { // try from 00588418 to 0068843f has its CatchHandler @ 00588444
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
  }
  plVar2 = local_40;
                    // try { // try from 00588440 to 0068863f has its CatchHandler @ 005875cc
                    // catch() { ... } // from try @ 005880a4 with catch @ 00588444
                    // catch() { ... } // from try @ 00588288 with catch @ 00588444
                    // catch() { ... } // from try @ 00588418 with catch @ 00588444
                    // catch() { ... } // from try @ 005878fc with catch @ 00588448
  if ((local_40 != (long *)0x0) && (lVar4 = local_40[1], local_40[1] = lVar4 + -1, lVar4 + -1 == 0))
  {
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar4 = plVar2[2];
    plVar2[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
                    // catch() { ... } // from try @ 005878f0 with catch @ 00588480
                    // catch() { ... } // from try @ 0058793c with catch @ 00588488
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Program::Program(std::string const&)



