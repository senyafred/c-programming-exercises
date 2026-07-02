#Trying my hands on this counting number of lines in a file

echo "Enter a filename: \c"
read fil

terminal=`tty`

exec < $fil

nol=0
now=0


while read line
do 
	nol=$(( $nol + 1 ))	
	#nol=`expr $nol + 1` 
	set $line
	now=`expr $now + $#`
	#now= $(( $now + $# ))  
done

echo "The number of lines is: $nol"
echo "The number of words is: $now" 

exec < $terminal
