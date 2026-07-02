 # Lets try our hands on some 'or' command

echo "Please enter a lowercase character: \c"
read lower
if [ `echo $lower | wc -c` -eq 2 ]
then
	if [ $lower = a -o $lower = e -o $lower = i -o $lower = o -o $lower = u ]
	then
		echo "You've entered a vowel"
	else 
		echo "This is not a vowel"
	fi
echo "you have entered one character"

else

echo "That's not a character, dumbass"
fi
