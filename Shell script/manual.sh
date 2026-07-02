#creating manual for some listed commands in another file

for com in `cat commandlist`
do
		
	man $com >> mancommand
done

echo "Boss, your file is ready."
