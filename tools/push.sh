

set -e

if (( $# == 0 )); then
    echo -e "\033[31m错误): 请传入commit参数\033[0m"
    exit 1
    
fi

git add .
git commit -m "$1"
git push
