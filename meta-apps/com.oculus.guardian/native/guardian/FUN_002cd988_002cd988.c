// libguardian.so  002cd988  depth=2
// calls FUN_002dc054

void FUN_002cd988(long param_1)

{
  long lVar1;
  undefined1 auStack_130 [248];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002dc054(auStack_130,
               "\nattribute vec3 Position;\nattribute vec4 VertexColor;\nvarying lowp vec4 oColor;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    oColor = VertexColor;\n}\n"
               ,
               "\nuniform lowp vec4 UniformColor;\nvarying lowp vec4 oColor;\n\nvoid main()\n{\n    gl_FragColor = oColor * UniformColor;\n}\n"
               ,&PTR_s_UniformColor_00526630,1,300,1);
  memcpy((void *)(param_1 + 0x68),auStack_130,0xf8);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

