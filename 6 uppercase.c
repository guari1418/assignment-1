void main()
{
	char ch='o';
	if(ch>='A' && ch<='Z')
	{
		ch=ch+32;
		printf("uppercase character");
	}
	else
	{
	    printf("lowercase character");
		ch=ch-32;
	}
}