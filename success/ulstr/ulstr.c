#include <unistd.h>
int main(int argc,char *argv[]){
	if(argc != 2){
		write(1,"\n",1);
	}
	int i=0;
	while(argv[1][i]){
		if (argv[1][i]>64 && argv[1][i]<91){
			char x=argv[1][i]+32;
			write(1,&x,1);
		}else if (argv[1][i]>96 && argv[1][i]<123){
                        char x=argv[1][i]-32;
                        write(1,&x,1);
                }
		else
			write(1,&argv[1][i],1);
		i++;

	}
	write(1,"\n",1);
}
