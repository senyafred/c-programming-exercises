##this one looks complicated, dont really understand but will manage

echo "Please enter your file name: \c"
read mfile

if [ -z "$mfile" ]
then 
	exit
fi

terminal=`tty`

exec < $mfile

count=1

while read line
do 
	echo $count.$line
	count=`expr $count + 1`
done

exec < $terminal
