import Lake
open Lake DSL

package «principia_biologica» where
  -- Package configuration options

lean_lib «PrincipiaBiologica» where
  -- Library configuration options

@[default_target]
lean_exe «principia_biologica» where
  root := `Main
