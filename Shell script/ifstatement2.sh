#hey there, trying my hands more on the conditional sentences
echo "Provide a number between 10 and 20: \c"
read number 
if [ $number -lt 10 ]
then 
      echo "Man, you too dumb,can't you read"
elif [ $number -gt 20 ]
then 
      echo "hahaha, you need to go back to school"
else 
      echo "Hey partner, that was great."
fi

echo "Provide another number between 100 and 200: \c"
read nani

if   [ $nani -lt 100 ]
then 
      echo "Man, you too dumb,can't you read"
elif [ $nani -gt 200 ]
then 
      echo "hahaha, you need to go back to school"
else 
      echo "Good job partner."
fi

read ltt

echo "what operation do you want me to perform \c"
read operation

 op=`echo $number $operation $nani | bc`

echo "your answer is $op" 
