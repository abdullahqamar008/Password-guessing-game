#include<iostream>
using namespace std;
int main()
{
 int input;
 while(true)
 {
 cout<<" ---WELCOME TO PASSWORD CRACKING GAME--- "<<endl;
 cout<<endl;
 cout<<" ---MENU--- "<<endl;
 cout<<" 1) Instructions and Rules "<<endl;
 cout<<" 2) Start Game             "<<endl;
 cout<<" 3) Exit                   "<<endl;
 cout<<endl;
  cout<<"Enter your Option (1, 2 or 3) ";
   cin>>input;
   cout<<endl;
 if(input==1)
 {
 cout<<" In this game, a secret password is stored "<<endl;
 cout<<" Player has to guess the password one letter at a time "<<endl;
 cout<<endl;
 cout<<" ----RULES---- "<<endl;
 cout<<" During each turn, the user will input a character. "<<endl;
 cout<<" If the guessed character exists in the password, "<<endl;
 cout<<" Correct positions will be revealed "<<endl;
 cout<<" otherwise, the number of remaining attempts should be decreased "<<endl;
 cout<<" game continues until the user "<<endl;
 cout<<" either correctly guesses the entire password or runs out of attempts "<<endl;
 cout<<endl;
 cout<<" ---Sample Display--- "<<endl;
 cout<<" L a h _ _ _ "<<endl;
 cout<<" you have to complete word to grant access "<<endl;
 cout<<endl;
 }
 else if(input==2)
 {
  cout<<" Starting Game.... "<<endl;
  char password[]={'A','d','m','i','n','\0'};
  char display[]={ '_', '_', '_', '_', '_','\0' };
  char guessed[15];
  int attempts=8;
  int i=0;
  int correct;
  while(attempts>0)
  {
  correct=0;
  cout<<" Password: ";
  for(int i=0;display[i]!='\0';i++)
  {
  cout<<display[i]<<" ";
  }
  cout<<endl;
  cout<<display<<endl;
  cout<<"Attempts left "<<attempts<<endl;
  cout<<"Guessed letters ";
  for(int j=0;j<i;j++)
  {
  cout<<guessed[j]<<" ";
  }
  cout<<endl;
  char guess;
  cout<<" Enter your guess (Only one character) ";
  cin>>guess;
  guessed[i]=guess;
  i++;
  for(int k=0;password[k]!='\0';k++)
  {
  if(password[k]==guess)
  {
  display[k]=guess;
  correct=1;
  }
  }
  if(correct==0)
  {
  attempts--;
  }
  int win=1;
  for(int i=0;password[i]!='\0';i++)
  {
  if(display[i]!=password[i])
  {
  win=0;
  break;
  }
  }
  if(win==1)
  {
  cout<<" Password ";
  for(int i=0;display[i]!='\0';i++)
  {
  cout<<display[i]<<" ";
  }
  cout<<endl;
  cout<<" Access Granted "<<endl;
  break;
  }
  }
if(attempts==0)
{
 cout<<" Access Denied "<<endl;
 cout<<" Password was "<<password<<endl;
 }
 break;
 }
  else if(input==3)
  {
  cout<<" Goodbye "<<endl;
       break;
    }
     else
     {
       cout<<"Invalid Option "<<endl;
      } 
     } 
  return 0;
  }
 
 
 
 
