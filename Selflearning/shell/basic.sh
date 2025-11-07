#echo command
#!/user/bin/env bash
echo test
cat #查看文件信息
echo lintao > 1.txt #此时会用lintao覆盖掉test
echo lintao111 >> 1.txt #此时会追加lintao111

#部分命令
ls list命令，列出所有文件

ls -l 列出所有文件属性 dr开头directory表示目录 r-x同一组的用户 权限

ls -a 列出隐藏文件

ls -la 以详细的方式列出隐藏文件
ll 是缩写,ls -l

cd 进入一个目录 比如 cd week01

cd .. 进入上层目录

cd ../.. 进入上层目录的上层目录

pwd print working directory 打印当前路径

cat 文件内容

eg.cat README 可tap键自动补齐

键盘上下键 之前输入过的命令

head --lines=2 README 

看README文件的头两行

tail --lines=3 README 看文件的末三行

less README 看全文

nano 进入nano编辑器

vim 进入vim编辑器

按i才能进入编辑模式，编辑完esc

file 看文件属性

where 看文件在什么地方

echo 打印