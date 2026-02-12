i=1
until [ $i -ge 5 ]
do
    if [ $((i % 2)) -eq 0 ]
    then
        echo "$i"
    fi
    i=$((i + 1))
done
