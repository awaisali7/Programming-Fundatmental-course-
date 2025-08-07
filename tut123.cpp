#include <iostream>
#include <windows.h>
#include <conio.h>
#include <string>
#include <ctime>
#include <cstdlib>
int score=0;
const int width=20;
const int height=20;
char array[width][height];
int shipx=width/2;
int shipy=height-2;
int enemyy=2;
bool game=false;
void functioning();
void printing();
void enemymovement();
using namespace std;
void HideCursor()				// Function to Hide the cursor
{
	
	HANDLE hCon = GetStdHandle (STD_OUTPUT_HANDLE);
	CONSOLE_CURSOR_INFO cci;
	cci.dwSize = 1;
	cci.bVisible = FALSE;
	SetConsoleCursorInfo (hCon, &cci);
}
void fullscreen(){
	system ("mode con COLS=700");
	ShowWindow(GetConsoleWindow(), SW_MAXIMIZE);
	SendMessage(GetConsoleWindow(), WM_SYSKEYDOWN, VK_RETURN, 0x20000000);
}
void Welcome()		// For the Welcome page
{
cout <<"					Welcome to SPACE SHOOTER"<<endl;

cout <<"\nPress '1' to Start the game"<<endl;
cout <<"Press '2' to read the instructions"<<endl;
cout <<"Press '3' to read the credits"<<endl;
cout <<"Press '4' to EXIT"<<endl;

char x;

x=getch();

if (x=='1')
{
	system ("cls");

	for(int i=0;i<width;i++)
	{
	    array[0][i]='*';
	}
	for(int i=1;i<=height-2;i++)
	{
		array[i][0]='*';
		for(int j=1;j<width-1;j++)
		{
			array[i][j]=' ';
		}
			array[i][width-1]='*';
	}
	for(int i=0;i<width;i++)
	{
		array[height-1][i]='*';
	}	//ship
	array[shipy][shipx]='$';
	//enemy
	array[enemyy][1]='@';
   	  array[enemyy][2]='@';
		array[enemyy][3]='@';
			array[enemyy][4]='@';
				array[enemyy][5]='@';
					array[enemyy][6]='@';
						array[enemyy][7]='@';
							array[enemyy][8]='@';
								array[enemyy][9]='@';
									array[enemyy][10]='@';
										array[enemyy][11]='@';
											array[enemyy][12]='@';
												array[enemyy][13]='@';
													array[enemyy][14]='@';
														array[enemyy][15]='@';
															array[enemyy][16]='@';
																array[enemyy][17]='@';
																	array[enemyy][18]='@';
									
	printing();
	
//	array[enemyy][1]='@';
//   	  array[enemyy][2]='@';
//		array[enemyy][3]='@';
//			array[enemyy][4]='@';
//				array[enemyy][5]='@';
//					array[enemyy][6]='@';
//						array[enemyy][7]='@';
//							array[enemyy][8]='@';
//								array[enemyy][9]='@';
//									array[enemyy][10]='@';
//										array[enemyy][11]='@';
//											array[enemyy][12]='@';
//												array[enemyy][13]='@';
//													array[enemyy][14]='@';
//														array[enemyy][15]='@';
//															array[enemyy][16]='@';
//																array[enemyy][17]='@';
//																	array[enemyy][18]='@';
	
	
	
	
	
	
	
	
	
}
if (x=='2')
{
	cout <<"INSTRUCTIONS"<<endl;
	cout <<"Use arrows to move Left and Right"<<endl;
	cout <<"Only 3 lifes are available"<<endl;
	Welcome(); 
}
if (x=='3')
{
	cout <<"Sheraz Kaleem (21L-5782) and Hafiza Dua Mahyyuddin (21L-5797)"<<endl;
	cout <<"of Fast NUCES, Lahore created this game."<<endl;
	Welcome(); 
}
if (x=='4'){
	exit (0);
}
}
int main()
{
//	fullscreen();
	Welcome();
	HideCursor();
	while(!game)
	{
	functioning();
	int srand();
	if(rand()%10==5)
	{
		enemymovement();
	}
	}

system ("pause");
return 0;
}
void functioning()
{ char temp=getch();

	switch (temp)
	{
		case 'a':
			shipx--;
		if(shipx==0)
		{
			shipx=1;
		}
		array[shipy][shipx]='$';
		array[shipy][shipx+1]=' ';		
			printing();	
			break;
		case 'd':
			shipx++;
		if(shipx==width-1)
		{
			shipx=width-2;
		}
		array[shipy][shipx]='$';
		array[shipy][shipx-1]=' ';		
			printing();
			break;
		case'w':
			shipy--;		
		if(shipy==0)
		{
			shipy=1;
		}
			array[shipy][shipx]='$';
			array[shipy+1][shipx]=' ';		
			
			printing();	
			break;
		case's':
			shipy++;		
		if(shipy==height-1)
		{
			shipy=height-2;
		}
			array[shipy][shipx]='$';
			array[shipy-1][shipx]=' ';		
			
			printing();	
			break;
			case' ':
			//bullet
				for(int i=shipy-1;i>0;i--)
				{
					array[i][shipx]=254;
					if(array[i+1][shipx]!='$')
					{
						array[i+1][shipx]=' ';
					}
					printing();
					//enemykill
					if(array[i-1][shipx]=='@')
					{
						array[i-1][shipx]=' ';
						array[i][shipx]=' ';
						score=score+10;
						printing();		
						break;
					}	
					
				}
				
						array[1][shipx]=' ';
						printing();
				break;
	}
}
void printing()
{
	system("cls");
	
    	cout << endl << endl << endl << endl;
    	cout <<"                                         ";
	cout<<"      SCORE:     ( "<<score<<" )"<<endl;
	for(int i=0;i<height;i++)
	{
		cout << "                                        ";
		for(int j=0;j<width;j++)
		{	
	cout <<" ";	
	cout<<array[i][j];
		}		
		cout<<endl;
	}
		if (score==180){
		cout <<"                                     ";
		cout <<"LEVEL UP"<<endl;
		cout <<"                                     ";
	cout <<"LEVEL 2"<<endl;
 }
}		

					
void	enemymovement()
{
	for(int i=height-2;i>0;i--)
	{
		for(int j=width-2;j>0;j--)
		{
			if(array[i][j]=='@')
			{
				array[i][j]=' ';
				array[i+1][j]='@';
			}
		}
	}
	printing();
}

