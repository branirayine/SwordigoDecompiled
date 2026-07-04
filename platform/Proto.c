// Caver::Proto::protobuf_ShutdownFile_EditorViewState_2eproto()
// source: libswordigo_v1.4.12.so.c:206684-206694 (impl)
// address: 0x00235671
void Caver::Proto::protobuf_ShutdownFile_EditorViewState_2eproto(void)

{
  if (EditorViewState::default_instance_ != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x003d9e40. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*EditorViewState::default_instance_ + 8))();
    return;
  }
  return;
}


// Caver::Proto::protobuf_AddDesc_EditorViewState_2eproto()
// source: libswordigo_v1.4.12.so.c:206700-206733 (impl)
// address: 0x00235689
void Caver::Proto::protobuf_AddDesc_EditorViewState_2eproto(void)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if ((DAT_007e8d38 & 1) != 0) {
    return;
  }
  DAT_007e8d38 = 1;
  google::protobuf::internal::VerifyVersion
            (0x1e9038,0x1e9038,"./../../../../Source/Caver/Content/Proto/EditorViewState.pb.cc");
  protobuf_AddDesc_Common_2eproto();
  puVar1 = operator_new(0x80);
  puVar1[4] = 0;
  *(undefined4 *)(puVar1 + 0xc) = 1;
  puVar1[2] = &EditorViewState::_default_file_path_;
  puVar1[3] = puVar1 + 6;
  *(undefined4 *)(puVar1 + 5) = 4;
  *(undefined4 *)(puVar1 + 1) = 0;
  *(undefined4 *)(puVar1 + 0xf) = 0;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0;
  *puVar1 = &PTR__EditorViewState_007c6570;
  puVar1[0xb] = &EditorViewState::_default_inspected_template_identifier_;
  puVar1[10] = &EditorViewState::_default_inspected_object_identifier_;
  EditorViewState::default_instance_ = puVar1;
  uVar2 = Vector3::default_instance();
  puVar1[0xd] = uVar2;
  uVar2 = Vector3::default_instance();
  puVar1[0xe] = uVar2;
  google::protobuf::internal::OnShutdown(protobuf_ShutdownFile_EditorViewState_2eproto);
  return;
}


// Caver::Proto::EditorViewState_SelectionMode_IsValid(int)
// source: libswordigo_v1.4.12.so.c:206755-206759 (impl)
// address: 0x0023576d
bool Caver::Proto::EditorViewState_SelectionMode_IsValid(int param_1)

{
  return param_1 - 1U < 2;
}


