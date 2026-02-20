savedcmd_math.ko := ld -r -m elf_x86_64 -z noexecstack --no-warn-rwx-segments --build-id=sha1  -T /home/vboxuser/linux-6.19/scripts/module.lds -o math.ko math.o math.mod.o .module-common.o
