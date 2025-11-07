#!/usr/bin/env bash
# demo_if.sh

x="${1:-5}"              # 若未传参，x 默认为 5；$1 是第一个参数
# 数值比较：-eq -ne -gt -ge -lt -le
# 字符串比较：=  !=  -z(空)  -n(非空)

if [ "$x" -gt 10 ]; then
  echo "x > 10"
elif [ "$x" -ge 5 ] && [ "$x" -le 10 ]; then
  echo "5 <= x <= 10"
else
  echo "x < 5"
fi
