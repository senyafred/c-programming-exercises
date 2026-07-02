echo "Enter file name:\c"
read fname
if [ -f $fname ]
then
	if [ -w $fname ]
	then
		echo "Type matter to append. To quit press ctrl+d."
		cat>> $fname
	else
		echo "you dont have write permission."
	fi
fi
