h="hello"
echo $head
#hello,变量的使用要加上$
h="hellox"
echo $h
#hellox
echo "abc$h"
#abchellox
echo "abc-$h-efg"
#abc-hellox-efg
echo "abc-${h}-efg"
#abc-hellox-efg,大括号是为了防止歧义

mv #这个命令是重命名move
mv chapter01 week01 #把chapter01变成week01

for filename in week??
#filename 是文件名
#??表示week后面有两个字符的文件
#如果是week*就是以week开头的文件
for> do
for> echo $filename
for done
#然后会显示结果
do
echo ${filename#week}
done
#会去掉week,假如说原本是week01,就会显示01
do
echo chapter${filename#week}
done
#会显示chapter01