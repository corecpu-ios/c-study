#!/bin/bash
# c-study 첫 업로드 스크립트: 실행하는 git 명령을 한 줄씩 보여주면서 진행합니다.
set -e
cd "$(dirname "$0")"
run() { echo; echo "\$ $*"; "$@"; }

echo "=== 1단계: 내 정보 등록 (처음 한 번만) ==="
if [ -z "$(git config --global user.name)" ]; then
  read -p "이름 입력 후 Enter: " n
  run git config --global user.name "$n"
fi
if [ -z "$(git config --global user.email)" ]; then
  read -p "깃허브에 가입한 이메일 입력 후 Enter: " e
  run git config --global user.email "$e"
fi

echo; echo "=== 2단계: study 폴더를 Git 저장소로 만들고 커밋 ==="
[ -d .git ] || run git init
run git add .
run git commit -m "Day 1: 개발 환경 설정, printf" || true

echo; echo "=== 3단계: 깃허브에 올리기 (로그인 창이 뜨면 승인하세요) ==="
run git branch -M main
git remote get-url origin >/dev/null 2>&1 || run git remote add origin https://github.com/corecpu-ios/c-study.git
run git push -u origin main

echo; echo "완료! 깃허브 저장소 페이지를 새로고침해 보세요."
