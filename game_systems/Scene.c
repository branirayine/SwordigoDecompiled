// Caver::Scene::NewProgramStateForProgram(Caver::Program const&)
// source: libswordigo_v1.4.12.so.c:92880-92897 (impl)
void Caver::Scene::NewProgramStateForProgram(Program *param_1)

{
  Program *in_x1;
  undefined8 *in_x8;
  
  if (param_1[9] == (Program)0x0) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    ProgramState::CreateChildState();
    if ((ProgramState *)*in_x8 != (ProgramState *)0x0) {
      ProgramState::LoadProgram((ProgramState *)*in_x8,in_x1);
    }
  }
  return;
}


