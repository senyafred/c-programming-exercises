#stepping up the game to the boss level

echo "Please give me your name"
read name
echo "Good Morning $name, what can I compute for you today?"
read what
echo "ALright Sir, am ready for you"
read a
read b
echo "Take a cup of coffe while i work"
read ok

#starting computation from input argument
echo `expr $a + $b`
echo `expr $a - $b`
echo `expr $a \* $b`
echo `expr $a % $b`
echo `expr $a + \( $b + $a \) - $b + \( $a \* $b \)`

echo "Am done with your work Sir"
echo "Am highly honoured to have been of help"


