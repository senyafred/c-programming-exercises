#Using the case syntax here, trying to figure it out

echo "Please enter a character: \c"
read ca

case $ca in 
[a-z])
	echo "You entered a lowercase alphabet"
	;;
[A-Z]) 
	echo "You entered an uppercase alphabet"
	;;
[0-9])  
	echo "You entered a digit"
	;;
?) 
	echo "You entered a special charater"
	;;
*) 
	echo "Yo entered more than one charater"
	;;
esac
