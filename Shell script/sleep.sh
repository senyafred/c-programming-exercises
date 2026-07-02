## displaying words using a timer; the idea of sleep


echo "Enter a sentence: \c"
read sen

clear

for word in $sen
do 
	echo $word
	sleep 4
done
