#!/usr/bin/env bash
# demo_case.sh
color="${1:-blue}"

case "$color" in
  red)   echo "stop" ;;
  green) echo "go" ;;
  blue)  echo "calm" ;;
  *)     echo "unknown" ;;
esac
