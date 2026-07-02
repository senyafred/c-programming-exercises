echo "Please enter your Username: \c"
read user
line= `grep $user /etc/passwd`
IFS=:
set $line
echo "USERNAME:$1"
echo "PASSWORD:$2"
echo "USER ID:$3"
echo "GROUP ID:$4"
echo "COMPUTER NAME:$5"
echo "PATH:$6"
echo "THE SHELL PATH:$7"
