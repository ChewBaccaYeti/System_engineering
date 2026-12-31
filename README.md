# System_engineering

![files_hierarchy](https://github.com/ChewBaccaYeti/System_engineering/blob/main/assets/linux-file-hierarchy.png?raw=true)
![Spec_perm](https://github.com/ChewBaccaYeti/System_engineering/blob/main/assets/linux-special-permissions-explained.png?raw=true)
![tee_pipe](https://github.com/ChewBaccaYeti/System_engineering/blob/main/assets/tee-command-explanation.png?raw=true)
![quick_ref](https://github.com/ChewBaccaYeti/System_engineering/blob/main/assets/quick_ref.png?raw=true)

```-
<!-- TREE-START -->
[drwxrwxr-x 4.0K]  .
├── [drwxrwxr-x 4.0K]  Assembly 6502
│   ├── [-rw-rw-r--  718]  fib.ASM
│   ├── [-rw-rw-r--  248]  instructions_arguments.ASM
│   └── [-rw-rw-r--  266]  LDX_register.ASM
├── [drwxrwxr-x 4.0K]  assets
│   ├── [-rw-rw-r--  32K]  linux-file-hierarchy.png
│   ├── [-rw-rw-r-- 6.4K]  linux-special-permissions-explained.png
│   ├── [-rw-rw-r-- 513K]  quick_ref.png
│   └── [-rw-rw-r-- 4.4K]  tee-command-explanation.png
├── [drwxrwxr-x 4.0K]  docs
│   ├── [-rwxrwxr-x  23K]  commands-cheatsheet.md
│   ├── [-rw-rw-r--   81]  duplicates.txt
│   ├── [-rw-rw-r--  690]  output.txt
│   ├── [-rw-rw-r-- 3.1K]  random_characters.txt
│   ├── [-rwxrwxr-x  840]  signals.txt
│   └── [-rw-rw-r-- 2.7K]  users_in_system.txt
├── [-rw-rw-r--  10K]  README.md
├── [-rwxrwxr-x  410]  struct_upd.sh
├── [drwxrwxr-x 4.0K]  TLA+
│   └── [-rw-rw-r--  985]  grade_calc.tla
└── [drwxrwxr-x 4.0K]  UNIX
    ├── [drwxrwxr-x 4.0K]  archive
    │   ├── [-rw-rw-r--  963]  last_changes.txt
    │   └── [drwxrwxr-x 4.0K]  logs
    │       ├── [-rw-rw-r-- 1.9K]  deploy_log.txt
    │       ├── [-rw-rw-r-- 2.7K]  errors.log
    │       ├── [-rwxr-xr-x 1.6K]  log_report.awk
    │       ├── [-rw-rw-r--  812]  log_report.html
    │       ├── [-rw-rw-r--  10K]  nl-b-a-server.log
    │       ├── [-rw-rw-r--  10K]  nl-b-p_^#^_.log
    │       ├── [-rw-rw-r--  10K]  nl-n-rz-server.log
    │       ├── [-rw-rw-r-- 9.7K]  server.log
    │       ├── [-rw-rw-r-- 3.0K]  server_log.txt
    │       └── [-rw-rw-r--  475]  ubuntu_log.txt
    ├── [-rw-rw-r--  255]  columns
    ├── [-rw-rw-r-- 1.1K]  columns_names
    ├── [drwxrwxr-x 4.0K]  C_programs
    │   ├── [drwxrwxr-x 4.0K]  algo
    │   │   ├── [drwxrwxr-x 4.0K]  fibonacci
    │   │   │   └── [-rw-rw-r--  173]  main.c
    │   │   ├── [drwxrwxr-x 4.0K]  fuzz_buzz
    │   │   │   ├── [-rw-rw-r--  397]  f_b.c
    │   │   │   ├── [-rw-rw-r-- 1.2K]  fuzz_buzz_2.c
    │   │   │   ├── [-rw-rw-r-- 1.4K]  fuzz_buzz_3.c
    │   │   │   └── [-rw-rw-r--  927]  fuzz_buzz.c
    │   │   └── [drwxrwxr-x 4.0K]  multi_table
    │   │       └── [-rw-rw-r--  481]  main.c
    │   ├── [drwxrwxr-x 4.0K]  book
    │   │   └── [drwxrwxr-x 4.0K]  part_2
    │   │       ├── [-rw-rw-r-- 1.1K]  brk_sbrk.c
    │   │       ├── [-rwxr-xr-x  920]  exec.c
    │   │       ├── [-rwxr-xr-x  475]  fork.c
    │   │       ├── [-rwxr-xr-x  183]  func.c
    │   │       ├── [-rw-rw-r-- 1.4K]  getpid.c
    │   │       ├── [-rw-rw-r--  787]  process_change_priority.c
    │   │       ├── [-rw-rw-r--  759]  ptrace.c
    │   │       └── [-rw-rw-r--  425]  times.c
    │   ├── [drwxrwxr-x 4.0K]  fsys
    │   │   ├── [-rw-rw-r-- 1.3K]  copy_file.c
    │   │   ├── [-rw-rw-r--  653]  read_file.c
    │   │   ├── [-rw-rw-r-- 1.3K]  syscall_cp_file.c
    │   │   ├── [-rw-rw-r--  840]  write_file.c
    │   │   └── [-rw-rw-r-- 2.5K]  wr_rd_cp.c
    │   ├── [-rw-rw-r--  551]  func_c.c
    │   ├── [-rw-rw-r--  611]  logic_op.c
    │   ├── [drwxrwxr-x 4.0K]  loops
    │   │   ├── [-rw-rw-r-- 1.9K]  for_loop.c
    │   │   ├── [-rw-rw-r--  797]  nest_for_loop.c
    │   │   └── [-rw-rw-r-- 1.3K]  while_loop.c
    │   ├── [-rw-rw-r-- 2.5K]  main.c
    │   ├── [drwxrwxr-x 4.0K]  memory
    │   │   ├── [-rw-rw-r--  857]  calloc.c
    │   │   ├── [-rw-rw-r--  854]  malloc.c
    │   │   └── [-rw-rw-r-- 1.3K]  realloc.c
    │   ├── [-rw-rw-r--  772]  pointers.c
    │   ├── [drwxrwxr-x 4.0K]  progs
    │   │   ├── [-rw-rw-r-- 1.9K]  banking.c
    │   │   ├── [-rw-rw-r--  921]  calculator.c
    │   │   ├── [-rw-rw-r-- 1013]  compound_interest_calc.c
    │   │   ├── [-rw-rw-r--  805]  digital_clocks.c
    │   │   ├── [-rw-rw-r--  279]  fulfill_arr.c
    │   │   ├── [-rw-rw-r--  831]  guess_rand_num.c
    │   │   ├── [-rw-rw-r-- 1.2K]  interact_libs_game.c
    │   │   ├── [-rw-rw-r--  903]  kilo_to_pounds.c
    │   │   ├── [-rw-rw-r-- 1.8K]  month_count.c
    │   │   ├── [-rw-rw-r--  612]  prods_bucket.c
    │   │   ├── [-rw-rw-r-- 1.3K]  quiz.c
    │   │   ├── [-rw-rw-r--  778]  radius.c
    │   │   ├── [-rw-rw-r-- 1.5K]  scissors.c
    │   │   ├── [-rw-rw-r--  937]  temp_conver_prog.c
    │   │   └── [-rw-rw-r-- 1.0K]  thread_test.c
    │   ├── [-rw-rw-r-- 1.0K]  proto_func.c
    │   ├── [-rw-rw-r-- 1.1K]  return.c
    │   ├── [drwxrwxr-x 4.0K]  statements
    │   │   ├── [-rw-rw-r-- 1.3K]  biggest_num.c
    │   │   ├── [-rw-rw-r--  763]  if_state.c
    │   │   ├── [-rw-rw-r--  792]  nest_if.c
    │   │   ├── [-rw-rw-r--  839]  switches.c
    │   │   └── [-rw-rw-r-- 1010]  ternary.c
    │   ├── [drwxrwxr-x 4.0K]  sys_calls
    │   │   ├── [-rw-rw-r--  181]  sys_exec1.c
    │   │   ├── [-rw-rw-r--  266]  sys_exec.c
    │   │   └── [-rw-rw-r--  619]  sys_fork.c
    │   └── [drwxrwxr-x 4.0K]  types
    │       ├── [-rw-rw-r--  615]  bitwise.c
    │       ├── [drwxrwxr-x 4.0K]  casting
    │       │   └── [-rw-rw-r-- 1.7K]  main.c
    │       ├── [drwxrwxr-x 4.0K]  datetime
    │       │   └── [-rw-rw-r--  527]  leapYear.c
    │       ├── [-rw-rw-r-- 1.1K]  declare_assign.c
    │       ├── [drwxrwxr-x 4.0K]  extended
    │       │   └── [-rw-rw-r-- 1.0K]  main.c
    │       ├── [drwxrwxr-x 4.0K]  integers
    │       │   ├── [-rw-rw-r-- 1.2K]  enums.c
    │       │   ├── [-rw-rw-r--  354]  factorial.c
    │       │   ├── [-rw-rw-r-- 1011]  fix_width_integers.c
    │       │   ├── [-rw-rw-r--  881]  math_func.c
    │       │   └── [-rw-rw-r--  678]  pseudo_rand.c
    │       ├── [drwxrwxr-x 4.0K]  lists
    │       │   ├── [-rw-rw-r-- 2.0K]  2d_arr.c
    │       │   ├── [-rw-rw-r-- 1.1K]  arrays.c
    │       │   ├── [-rw-rw-r-- 1.8K]  array_struct.c
    │       │   └── [-rw-rw-r-- 1.1K]  arr_str.c
    │       ├── [drwxrwxr-x 4.0K]  qualifiers
    │       │   ├── [-rw-rw-r--  946]  _atomic.c
    │       │   ├── [-rw-rw-r--  247]  const.c
    │       │   ├── [-rw-rw-r--  563]  restrict.c
    │       │   └── [-rw-rw-r--  424]  volatile.c
    │       ├── [-rw-rw-r-- 2.1K]  struct.c
    │       ├── [-rw-rw-r--  727]  typedef.c
    │       └── [-rw-rw-r--  392]  vars.c
    ├── [-rw-rw-r--   17]  hard_link_test
    ├── [-rw-rw-r--   17]  link_hard
    ├── [lrwxrwxrwx   14]  link_soft -> soft_link_test
    ├── [-rwxr-xr-x  107]  names
    ├── [drwxrwxr-x 4.0K]  procctl
    │   ├── [drwxrwxr-x 4.0K]  conf
    │   │   └── [-rw-rw-r--    0]  procctl.conf
    │   ├── [-rw-rw-r--   96]  hello-world.cpp
    │   ├── [drwxrwxr-x 4.0K]  include
    │   │   ├── [-rw-rw-r--    0]  priv.h
    │   │   ├── [-rw-rw-r--    0]  procinfo.h
    │   │   ├── [-rw-rw-r--    0]  sched_ctl.h
    │   │   ├── [-rw-rw-r--    0]  signals.h
    │   │   ├── [-rw-rw-r--    0]  supervisor.h
    │   │   └── [-rw-rw-r--    0]  util.h
    │   ├── [-rw-rw-r--  846]  Makefile
    │   ├── [-rw-rw-r--    0]  NOTES.md
    │   ├── [-rw-rw-r--    0]  README.md
    │   ├── [drwxrwxr-x 4.0K]  src
    │   │   ├── [-rw-rw-r--    0]  main.c
    │   │   ├── [-rw-rw-r--    0]  priv.c
    │   │   ├── [-rw-rw-r--    0]  procinfo.c
    │   │   ├── [-rw-rw-r--    0]  sched_ctl.c
    │   │   ├── [-rw-rw-r--    0]  signals.c
    │   │   ├── [-rw-rw-r--    0]  supervisor.c
    │   │   └── [-rw-rw-r--    0]  util.c
    │   ├── [drwxrwxr-x 4.0K]  stages
    │   │   ├── [-rw-rw-r--   88]  s0_addrmap.c
    │   │   ├── [-rw-rw-r--    0]  s1_fork.c
    │   │   ├── [-rw-rw-r--    0]  s2_states.c
    │   │   ├── [-rw-rw-r--    0]  s5_sched.c
    │   │   └── [-rw-rw-r--    0]  s6_priv.c
    │   └── [drwxrwxr-x 4.0K]  tests
    ├── [-rwxr-xr-x  357]  random_usernames
    ├── [drwxrwxr-x 4.0K]  shell_scripts
    │   ├── [-rwxrwxr-x   78]  age.sh
    │   ├── [-rwxr-xr-x   47]  hello.sh
    │   ├── [-rwxrwxr-x  718]  multi_tab.sh
    │   ├── [-rwxr-xr-x   79]  nu.sh
    │   ├── [-rwxr-xr-x 3.1K]  server-stats.sh
    │   ├── [-rw-rw-r--   51]  stdout_redirect.sh
    │   └── [-rwxr-xr-x   84]  test_vars.sh
    ├── [-rw-rw-r--   16]  soft_link_test
    └── [drwxrwxr-t 4.0K]  structure
        ├── [-rw-rw-r-- 5.6K]  df_du.txt
        ├── [-rw-rw-r-- 1.0K]  ls.txt
        └── [-rw-rw-r-- 8.0K]  tree.txt

36 directories, 143 files
<!-- TREE-END -->
```
