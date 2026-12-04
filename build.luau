return {
       pkgname = "raylib",
       pkgver = 0.1,
       luau_files = {
           "raylib.luau"
       },
       c_files = {
           "main.c"
       },
       c_args = {
           "-lraylib",
           "-lm"
       }
}
