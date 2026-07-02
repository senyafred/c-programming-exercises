#Now, its the turn of the while loop,sit back and enjoy


#count=1
#
#while [ $count -lt 20 ]
#do
#	echo $count
#	count=`echo $count +1 | bc` 
#done

echo "Enter any digit for a count less than 20: \c"
read be

while [ $be -le 20 ]
do
	echo $be
	be= `expr $be + 1`
done 
