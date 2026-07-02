#How to use the tput command
tput clear
echo "The total number of rows on screen=\c"
tput lines
echo "The total number of columns on screen=\c"
tput cols
tput cup 20 22
tput bold
echo "This has to be in bold"
echo "\033[0mGoodbye"
echo "He is lord"
