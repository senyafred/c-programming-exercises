a=65
b=78

bae=`echo $a + $b | bc`
you=`echo $a \* $b | bc`
ter=`echo $a / $b | bc`
echo $bae $you $ter

