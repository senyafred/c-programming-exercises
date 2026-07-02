#I wanna do a file check
echo "Please enter a filename: \c"
read variety
if [  -f $variety]
then
	echo "yeah this file exists in your directory"
else 
	echo "Is that your girlfriends name cos i dont have that name"
fi
