set pagination off
set confirm off
set debuginfod enabled off
set displaced-stepping off
source /home/barney/Documents/Rayman-3/tools/mwccdiag/diag_gdb.py
catch syscall mmap
commands
silent
python maybe_install()
continue
end
run
