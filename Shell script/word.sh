#Another ovierview of case to have better understanding

echo "Enter your word: \c"
read word

case $word in
[aeiou]* | [AEIOU]*)
	echo "your first letter is a vowel"
	;;
[0-9]*)
	echo "your first letter is a digit"
	;;
*[0-9])
	echo "your last letter is a digit"
	;;
?????)
	echo "you have entered five charaters"
	;;
*)
	echo "your first letter is neither a vowel nor digit"
 	;;
esac


