# A script that checks the loggin time of a user

echo "Please enter Username: \c"
read user

#this checks whether the username exist on the system
grep "$user" /etc/passwd > /dev/null
if [ $? -eq 0 ]
then
	echo "wait....."
else
	echo "Username does not exist."
	exit
fi

#checking the time user logged in 
time=o

while true
do
	who | grep "$user" > /dev/null
	if [ $? -eq 0 ]
	then
		echo "$user has logged in"
		if [ $time -ne 0 ]
		then
                        if [ $time -gt 60 ] 
			then
				min=`$(( $time / 60 ))`
				sec=`$(( $time % 60 ))`
				echo "User logged in $min m:$sec s late."
			else
				sec=$time
				echo "User logged in $sec s late"
			fi

			#echo "$user logged in $time late"
		fi
		exit
	else
		time=`expr $time + 1`
		sleep=1
		#sleep=60
	fi
done
