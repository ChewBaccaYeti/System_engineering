# System_engineering

![files_hierarchy](https://github.com/ChewBaccaYeti/System_engineering/blob/main/UNIX/linux-file-hierarchy.png?raw=true)
![Spec_perm](https://github.com/ChewBaccaYeti/System_engineering/blob/main/UNIX/linux-special-permissions-explained.png?raw=true)
![tee_pipe](https://github.com/ChewBaccaYeti/System_engineering/blob/main/UNIX/tee-command-explanation.png?raw=true)
![quick_ref](https://github.com/ChewBaccaYeti/System_engineering/blob/main/UNIX/quick_ref.png?raw=true)

```-
<!-- TREE-START -->
.
├── Assembly 6502
│   ├── fib.ASM
│   ├── instructions_arguments.ASM
│   └── LDX_register.ASM
├── commands_cheatsheet.md
├── duplicates.txt
├── hard_link_test
├── output.txt
├── quest.txt
├── README.md
├── soft_link_test
├── struct_upd.sh
├── syscall_list.txt
├── TLA+
│   └── grade_calc.tla
└── UNIX
    ├── archive
    │   ├── last_changes.txt
    │   └── logs
    │       ├── deploy_log.txt
    │       ├── errors.log
    │       ├── log_report.awk
    │       ├── log_report.html
    │       ├── nl-b-a-server.log
    │       ├── nl-b-p_^#^_.log
    │       ├── nl-n-rz-server.log
    │       ├── server_log.txt
    │       ├── server.log
    │       └── ubuntu_log.txt
    ├── C_programs
    │   ├── algo
    │   │   ├── fibonacci
    │   │   │   └── main.c
    │   │   ├── fuzz_buzz
    │   │   │   ├── f_b.c
    │   │   │   ├── fuzz_buzz_2.c
    │   │   │   ├── fuzz_buzz_3.c
    │   │   │   └── fuzz_buzz.c
    │   │   └── multi_table
    │   │       └── main.c
    │   ├── book
    │   │   └── part_2
    │   │       ├── brk_sbrk.c
    │   │       ├── exec.c
    │   │       ├── fork.c
    │   │       ├── func.c
    │   │       ├── getpid.c
    │   │       ├── process_change_priority.c
    │   │       ├── ptrace.c
    │   │       └── times.c
    │   ├── fsys
    │   │   ├── copy_file.c
    │   │   ├── read_file.c
    │   │   ├── syscall_cp_file.c
    │   │   ├── wr_rd_cp.c
    │   │   └── write_file.c
    │   ├── func_c.c
    │   ├── logic_op.c
    │   ├── loops
    │   │   ├── for_loop.c
    │   │   ├── nest_for_loop.c
    │   │   └── while_loop.c
    │   ├── main.c
    │   ├── memory
    │   │   ├── calloc.c
    │   │   ├── malloc.c
    │   │   └── realloc.c
    │   ├── pointers.c
    │   ├── progs
    │   │   ├── banking.c
    │   │   ├── calculator.c
    │   │   ├── compound_interest_calc.c
    │   │   ├── digital_clocks.c
    │   │   ├── fulfill_arr.c
    │   │   ├── guess_rand_num.c
    │   │   ├── interact_libs_game.c
    │   │   ├── kilo_to_pounds.c
    │   │   ├── month_count.c
    │   │   ├── prods_bucket.c
    │   │   ├── quiz.c
    │   │   ├── radius.c
    │   │   ├── scissors.c
    │   │   ├── temp_conver_prog.c
    │   │   └── thread_test.c
    │   ├── proto_func.c
    │   ├── return.c
    │   ├── statements
    │   │   ├── biggest_num.c
    │   │   ├── if_state.c
    │   │   ├── nest_if.c
    │   │   ├── switches.c
    │   │   └── ternary.c
    │   └── types
    │       ├── bitwise.c
    │       ├── casting
    │       │   └── main.c
    │       ├── datetime
    │       │   └── leapYear.c
    │       ├── declare_assign.c
    │       ├── extended
    │       │   └── main.c
    │       ├── integers
    │       │   ├── enums.c
    │       │   ├── factorial.c
    │       │   ├── fix_width_integers.c
    │       │   ├── math_func.c
    │       │   └── pseudo_rand.c
    │       ├── lists
    │       │   ├── 2d_arr.c
    │       │   ├── arr_str.c
    │       │   ├── array_struct.c
    │       │   └── arrays.c
    │       ├── qualifiers
    │       │   ├── _atomic.c
    │       │   ├── const.c
    │       │   ├── restrict.c
    │       │   └── volatile.c
    │       ├── struct.c
    │       ├── typedef.c
    │       └── vars.c
    ├── columns
    ├── columns_names
    ├── link_hard
    ├── link_soft -> soft_link_test
    ├── linux-file-hierarchy.png
    ├── linux-special-permissions-explained.png
    ├── names
    ├── procctl
    │   ├── conf
    │   │   └── procctl.conf
    │   ├── hello-world.cpp
    │   ├── include
    │   │   ├── priv.h
    │   │   ├── procinfo.h
    │   │   ├── sched_ctl.h
    │   │   ├── signals.h
    │   │   ├── supervisor.h
    │   │   └── util.h
    │   ├── Makefile
    │   ├── NOTES.md
    │   ├── README.md
    │   ├── src
    │   │   ├── main.c
    │   │   ├── priv.c
    │   │   ├── procinfo.c
    │   │   ├── sched_ctl.c
    │   │   ├── signals.c
    │   │   ├── supervisor.c
    │   │   └── util.c
    │   └── stages
    │       ├── s0_addrmap.c
    │       ├── s1_fork.c
    │       ├── s2_states.c
    │       ├── s5_sched.c
    │       └── s6_priv.c
    ├── quick_ref.png
    ├── random_characters.txt
    ├── random_usernames
    ├── shell_scripts
    │   ├── age.sh
    │   ├── hello.sh
    │   ├── multi_tab.sh
    │   ├── nu.sh
    │   ├── server-stats.sh
    │   ├── stdout_redirect.sh
    │   └── test_vars.sh
    ├── structure
    │   ├── df_du.txt
    │   ├── ls.txt
    │   └── tree.txt
    ├── tee-command-explanation.png
    └── users_in_system.txt

32 directories, 141 files
<!-- TREE-END -->
```
