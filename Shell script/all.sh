#pwd
#ls -l
#banner "i love you"
#echo "please enter your name: \c"
#read haha
#echo "are you sure $haha" 
#
#echo "Please enter a digit: \c "
#read tu
#if [ $tu -gt 10 ]
#then
#	echo "this  is greater than 10"
#else
#	echo "this is less than 10"
#fi
#
#echo "Enter your number: \c"
#read ff
#if [ $ff -gt 1 -a $ff -lt 3 ]
#then 
#	echo "you are in the range"
#else 
#	echo "dude you out of range"
#fi
#
#echo "Enter your filename: \c"
#read yu
#
#if [ -f $yu ]
#then 
#	echo "You've entered an existing filename"
#	if [ -w $yu ]
#	then
#		echo "you have write permission, press ctr+D when done"
#		cat >> $yu
#	else
#		echo "You have no write permission"
#
#count=1
#while [ $count -lt 15 ]
#do
#	if [ $count -eq 5 ]
#	then
#		break
#	fi
#	echo $count	
#	count=$(( $count + 1 ))
#done
#
#echo "Please enter a letter: \c"
#read you
#
#case $you in
#
#[a-z])
#	echo "This is an alphabet"
#	;;
#[0-9])
#	echo "This is a number"
#	;;
#?)
#	echo "You've entered a character"
#	;;
#*)
#	echo "You have more letters"
#	;;
#esac
#
#
#
#
#echo "Please enter the Username: \c"
#read username
#
#grep -i "$username" /etc/passwd > /dev/null
#if [ $? -eq 0 ]
#then
#	echo "wait...."
#else
#	echo "The Username does not exist"
#	exit
#fi
#
#
#time=0
#
#while true
#	who | grep "$username" > /dev/null
#do
#	echo "$username has logged in"
#	if [ $? -eq 0 ]
#	then
#		if [ $time -gt 60 ]
#		then
#			min=`expr $time / 60`
#			sec=`expr $time % 60`
#			echo "$Username logged in $min m:$sec s late "
#		else
#			sec=`echo $time`
#			echo "$Username logged in $sec s late "
#		exit
#		fi
#	else
#		time=`expr $time + 1`
#		sleep=1
#	fi
#done
#

echo "Enter your filename: \c"
read filename

sleep 2
terminal=`tty`

exec < $filename

nol=0
now=0

while read line
do
	nol=`expr $nol + 1`
	set $line
	now=`expr $now + $#`
done
		
	echo "The number of lines in the file is $nol"
	echo "The number of words in the file is $now"

exec < $terminal

noc=`wc -c $filename`
echo "The number of characters in the file is $noc"









