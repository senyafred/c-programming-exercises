#creating a permutation for numbers <=3

echo "These are your possible permutations for 1,2,&3"
z=1
while [ $z -le 3 ]
do 
	 b=1
	 while [ $b -le 3 ]
	 do
		w=1
		while [ $w -le 3 ]
		do
			echo "$z$b$w"
			w=`expr $w + 1`
			
		done
	b=`expr $b + 1`
	done
z=`expr $z + 1`
done 


