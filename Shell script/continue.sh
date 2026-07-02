#count=0

#while [ $count -le 10 ]
#do
#	count=`expr $count + 1`

#	if [ $count -eq 6 ]
#	then
#		continue
#	fi


#	echo "$count"
	
#done



count=0
while [ $count -le 10 ]
do
	count=`$(( $count + 1 ))`
	
	if [ $count -eq 6 ]
	then
		continue
        fi
	
	echo "$count"
done

