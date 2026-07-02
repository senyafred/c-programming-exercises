#Let me just try something out

echo "Give me some strings for this work: \c"
read sin1 sin2 sin3

#I wanna compare whether they are the same

if [ "$sin1" = "$sin2" ]
then 
        echo "`tput bold $sin1`"

        echo "yeah bae, string 1&2 are the same"
else 
	echo "Sorry bae, string 1&2 are not the same"
fi
echo $?

if [  -z "$sin3" ]
then
	echo "The string 3 is zero"
else
	echo "The string 3 is not zero"
fi
echo $?



