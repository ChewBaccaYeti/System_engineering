# System_engineering

![files_hierarchy](https://github.com/ChewBaccaYeti/System_engineering/blob/main/assets/linux-file-hierarchy.png?raw=true)
![Spec_perm](https://github.com/ChewBaccaYeti/System_engineering/blob/main/assets/linux-special-permissions-explained.png?raw=true)
![tee_pipe](https://github.com/ChewBaccaYeti/System_engineering/blob/main/assets/tee-command-explanation.png?raw=true)
![quick_ref](https://github.com/ChewBaccaYeti/System_engineering/blob/main/assets/quick_ref.png?raw=true)

```-
<!-- TREE-START -->
[drwxr-xr-x  448]  .
├── [drwxr-xr-x  160]  Assembly 6502
│   ├── [-rw-r--r--  266]  LDX_register.ASM
│   ├── [-rw-r--r--  718]  fib.ASM
│   └── [-rw-r--r--  248]  instructions_arguments.ASM
├── [-rw-r--r--  10K]  README.md
├── [drwxr-xr-x   96]  TLA+
│   └── [-rw-r--r--  985]  grade_calc.tla
├── [drwxr-xr-x  736]  UNIX
│   ├── [drwxr-xr-x  544]  C_programs
│   │   ├── [drwxr-xr-x  160]  algo
│   │   │   ├── [drwxr-xr-x   96]  fibonacci
│   │   │   │   └── [-rw-r--r--  173]  main.c
│   │   │   ├── [drwxr-xr-x  192]  fuzz_buzz
│   │   │   │   ├── [-rw-r--r--  397]  f_b.c
│   │   │   │   ├── [-rw-r--r--  927]  fuzz_buzz.c
│   │   │   │   ├── [-rw-r--r-- 1.2K]  fuzz_buzz_2.c
│   │   │   │   └── [-rw-r--r-- 1.4K]  fuzz_buzz_3.c
│   │   │   └── [drwxr-xr-x   96]  multi_table
│   │   │       └── [-rw-r--r--  481]  main.c
│   │   ├── [drwxr-xr-x   96]  book
│   │   │   └── [drwxr-xr-x  320]  part_2
│   │   │       ├── [-rw-r--r-- 1.1K]  brk_sbrk.c
│   │   │       ├── [-rwxr-xr-x  920]  exec.c
│   │   │       ├── [-rwxr-xr-x  475]  fork.c
│   │   │       ├── [-rwxr-xr-x  183]  func.c
│   │   │       ├── [-rw-r--r-- 1.4K]  getpid.c
│   │   │       ├── [-rw-r--r--  787]  process_change_priority.c
│   │   │       ├── [-rw-r--r--  759]  ptrace.c
│   │   │       └── [-rw-r--r--  425]  times.c
│   │   ├── [drwxr-xr-x  224]  fsys
│   │   │   ├── [-rw-r--r-- 1.3K]  copy_file.c
│   │   │   ├── [-rw-r--r--  653]  read_file.c
│   │   │   ├── [-rw-r--r-- 1.3K]  syscall_cp_file.c
│   │   │   ├── [-rw-r--r-- 2.5K]  wr_rd_cp.c
│   │   │   └── [-rw-r--r--  840]  write_file.c
│   │   ├── [-rw-r--r--  551]  func_c.c
│   │   ├── [-rw-r--r--  611]  logic_op.c
│   │   ├── [drwxr-xr-x  160]  loops
│   │   │   ├── [-rw-r--r-- 1.9K]  for_loop.c
│   │   │   ├── [-rw-r--r--  797]  nest_for_loop.c
│   │   │   └── [-rw-r--r-- 1.3K]  while_loop.c
│   │   ├── [-rw-r--r-- 2.5K]  main.c
│   │   ├── [drwxr-xr-x  160]  memory
│   │   │   ├── [-rw-r--r--  857]  calloc.c
│   │   │   ├── [-rw-r--r--  854]  malloc.c
│   │   │   └── [-rw-r--r-- 1.3K]  realloc.c
│   │   ├── [-rw-r--r--  772]  pointers.c
│   │   ├── [drwxr-xr-x  544]  progs
│   │   │   ├── [-rw-r--r-- 1.9K]  banking.c
│   │   │   ├── [-rw-r--r--  921]  calculator.c
│   │   │   ├── [-rw-r--r-- 1013]  compound_interest_calc.c
│   │   │   ├── [-rw-r--r--  805]  digital_clocks.c
│   │   │   ├── [-rw-r--r--  279]  fulfill_arr.c
│   │   │   ├── [-rw-r--r--  831]  guess_rand_num.c
│   │   │   ├── [-rw-r--r-- 1.2K]  interact_libs_game.c
│   │   │   ├── [-rw-r--r--  903]  kilo_to_pounds.c
│   │   │   ├── [-rw-r--r-- 1.8K]  month_count.c
│   │   │   ├── [-rw-r--r--  612]  prods_bucket.c
│   │   │   ├── [-rw-r--r-- 1.3K]  quiz.c
│   │   │   ├── [-rw-r--r--  778]  radius.c
│   │   │   ├── [-rw-r--r-- 1.5K]  scissors.c
│   │   │   ├── [-rw-r--r--  937]  temp_conver_prog.c
│   │   │   └── [-rw-r--r-- 1.0K]  thread_test.c
│   │   ├── [-rw-r--r-- 1.0K]  proto_func.c
│   │   ├── [-rw-r--r-- 1.1K]  return.c
│   │   ├── [drwxr-xr-x  224]  statements
│   │   │   ├── [-rw-r--r-- 1.3K]  biggest_num.c
│   │   │   ├── [-rw-r--r--  763]  if_state.c
│   │   │   ├── [-rw-r--r--  792]  nest_if.c
│   │   │   ├── [-rw-r--r--  839]  switches.c
│   │   │   └── [-rw-r--r-- 1010]  ternary.c
│   │   ├── [drwxr-xr-x  128]  sys_calls
│   │   │   ├── [-rw-r--r--    0]  sys_exec.c
│   │   │   └── [-rw-r--r--  330]  sys_fork.c
│   │   └── [drwxr-xr-x  416]  types
│   │       ├── [-rw-r--r--  615]  bitwise.c
│   │       ├── [drwxr-xr-x   96]  casting
│   │       │   └── [-rw-r--r-- 1.7K]  main.c
│   │       ├── [drwxr-xr-x   96]  datetime
│   │       │   └── [-rw-r--r--  527]  leapYear.c
│   │       ├── [-rw-r--r-- 1.1K]  declare_assign.c
│   │       ├── [drwxr-xr-x   96]  extended
│   │       │   └── [-rw-r--r-- 1.0K]  main.c
│   │       ├── [drwxr-xr-x  224]  integers
│   │       │   ├── [-rw-r--r-- 1.2K]  enums.c
│   │       │   ├── [-rw-r--r--  354]  factorial.c
│   │       │   ├── [-rw-r--r-- 1011]  fix_width_integers.c
│   │       │   ├── [-rw-r--r--  881]  math_func.c
│   │       │   └── [-rw-r--r--  678]  pseudo_rand.c
│   │       ├── [drwxr-xr-x  192]  lists
│   │       │   ├── [-rw-r--r-- 2.0K]  2d_arr.c
│   │       │   ├── [-rw-r--r-- 1.1K]  arr_str.c
│   │       │   ├── [-rw-r--r-- 1.8K]  array_struct.c
│   │       │   └── [-rw-r--r-- 1.1K]  arrays.c
│   │       ├── [drwxr-xr-x  192]  qualifiers
│   │       │   ├── [-rw-r--r--  946]  _atomic.c
│   │       │   ├── [-rw-r--r--  247]  const.c
│   │       │   ├── [-rw-r--r--  563]  restrict.c
│   │       │   └── [-rw-r--r--  424]  volatile.c
│   │       ├── [-rw-r--r-- 2.1K]  struct.c
│   │       ├── [-rw-r--r--  727]  typedef.c
│   │       └── [-rw-r--r--  392]  vars.c
│   ├── [drwxr-xr-x  128]  archive
│   │   ├── [-rw-r--r--  963]  last_changes.txt
│   │   └── [drwxr-xr-x  384]  logs
│   │       ├── [-rw-r--r-- 1.9K]  deploy_log.txt
│   │       ├── [-rw-r--r-- 2.7K]  errors.log
│   │       ├── [-rwxr-xr-x 1.6K]  log_report.awk
│   │       ├── [-rw-r--r--  812]  log_report.html
│   │       ├── [-rw-r--r--  10K]  nl-b-a-server.log
│   │       ├── [-rw-r--r--  10K]  nl-b-p_^#^_.log
│   │       ├── [-rw-r--r--  10K]  nl-n-rz-server.log
│   │       ├── [-rw-r--r-- 9.7K]  server.log
│   │       ├── [-rw-r--r-- 3.0K]  server_log.txt
│   │       └── [-rw-r--r--  475]  ubuntu_log.txt
│   ├── [-rw-r--r--  255]  columns
│   ├── [-rw-r--r-- 1.1K]  columns_names
│   ├── [drwxr-xr-x   96]  examples
│   │   └── [drwxr-xr-x   96]  data
│   │       └── [-rw-r--r--   82]  duplicates.txt
│   ├── [-rw-r--r--   17]  hard_link_test
│   ├── [-rw-r--r--   17]  link_hard
│   ├── [lrwxr-xr-x   14]  link_soft -> soft_link_test
│   ├── [-rw-r--r--  32K]  linux-file-hierarchy.png
│   ├── [-rw-r--r-- 6.4K]  linux-special-permissions-explained.png
│   ├── [-rwxr-xr-x  107]  names
│   ├── [drwxr-xr-x  320]  procctl
│   │   ├── [-rw-r--r--  846]  Makefile
│   │   ├── [-rw-r--r--    0]  NOTES.md
│   │   ├── [-rw-r--r--    0]  README.md
│   │   ├── [drwxr-xr-x   96]  conf
│   │   │   └── [-rw-r--r--    0]  procctl.conf
│   │   ├── [-rw-r--r--   96]  hello-world.cpp
│   │   ├── [drwxr-xr-x  256]  include
│   │   │   ├── [-rw-r--r--    0]  priv.h
│   │   │   ├── [-rw-r--r--    0]  procinfo.h
│   │   │   ├── [-rw-r--r--    0]  sched_ctl.h
│   │   │   ├── [-rw-r--r--    0]  signals.h
│   │   │   ├── [-rw-r--r--    0]  supervisor.h
│   │   │   └── [-rw-r--r--    0]  util.h
│   │   ├── [drwxr-xr-x  288]  src
│   │   │   ├── [-rw-r--r--    0]  main.c
│   │   │   ├── [-rw-r--r--    0]  priv.c
│   │   │   ├── [-rw-r--r--    0]  procinfo.c
│   │   │   ├── [-rw-r--r--    0]  sched_ctl.c
│   │   │   ├── [-rw-r--r--    0]  signals.c
│   │   │   ├── [-rw-r--r--    0]  supervisor.c
│   │   │   └── [-rw-r--r--    0]  util.c
│   │   └── [drwxr-xr-x  224]  stages
│   │       ├── [-rw-r--r--   88]  s0_addrmap.c
│   │       ├── [-rw-r--r--    0]  s1_fork.c
│   │       ├── [-rw-r--r--    0]  s2_states.c
│   │       ├── [-rw-r--r--    0]  s5_sched.c
│   │       └── [-rw-r--r--    0]  s6_priv.c
│   ├── [-rw-r--r-- 513K]  quick_ref.png
│   ├── [-rw-r--r-- 3.1K]  random_characters.txt
│   ├── [-rwxr-xr-x  357]  random_usernames
│   ├── [drwxr-xr-x   96]  reference
│   │   └── [-rwxr-xr-x  840]  signals.txt
│   ├── [drwxr-xr-x  288]  shell_scripts
│   │   ├── [-rwxr-xr-x   78]  age.sh
│   │   ├── [-rwxr-xr-x   47]  hello.sh
│   │   ├── [-rwxr-xr-x  718]  multi_tab.sh
│   │   ├── [-rwxr-xr-x   79]  nu.sh
│   │   ├── [-rwxr-xr-x 3.1K]  server-stats.sh
│   │   ├── [-rw-r--r--   51]  stdout_redirect.sh
│   │   └── [-rwxr-xr-x   84]  test_vars.sh
│   ├── [-rw-r--r--   16]  soft_link_test
│   ├── [drwxr-xr-x  160]  structure
│   │   ├── [-rw-r--r-- 5.6K]  df_du.txt
│   │   ├── [-rw-r--r-- 1.5K]  ls.txt
│   │   └── [-rw-r--r-- 8.0K]  tree.txt
│   ├── [-rw-r--r-- 4.4K]  tee-command-explanation.png
│   └── [-rw-r--r-- 2.7K]  users_in_system.txt
├── [drwxr-xr-x  128]  docs
│   ├── [-rwxr-xr-x  23K]  commands-cheatsheet.md
│   └── [drwxr-xr-x   96]  learning
│       └── [-rw-r--r--   98]  tasks.txt
├── [-rw-r--r--  690]  output.txt
└── [drwxr-xr-x   96]  scripts
    └── [-rwxr-xr-x  445]  update-structure.sh

39 directories, 143 files
<!-- TREE-END -->
```
