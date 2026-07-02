#Trying my first if statement

echo "Hello Mr.Fred, Please provide your argument for the rename"
read arg1 arg2
if mv $arg1 $arg2
then
echo "Thank you Sir, am done and enjoy your day"
else
echo "Sorry Sir, the program fucked up"
fi
