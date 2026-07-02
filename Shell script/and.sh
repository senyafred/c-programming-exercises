#Trying the 'and' operator to see what happens

echo "Enter your input between 50 to 100: \c"
read number

if [ $number -ge 50 -a $number -le 100 ]
then
	echo "Dude, you are within the range"
else
	echo "You need deliverance."
fi

