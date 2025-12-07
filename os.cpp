#include <iostream> 
#include <stdio.h>
#include <cmath>
#include <unistd.h>
#include <time.h>
#include <iomanip>

using namespace std;

int main(void)
{
	string personName;
	string personAge;
	string feedBack;
	string Programme;
	string Calculator;
	string Square;
	string YesOrNoACalculator;
	string YesOrNoSCalculator;
	string YesOrNoMCalculator;
	string YesOrNoDCalculator;
	string YesOrNoSQCalculator;
	string YesOrNoSQUARECalculator;
  	string choose;
	string Note1;
	string Note2;
	string Note3;
	string Noteselect;
	string Noteselect1;
	string logout;
	string Programmeguest;
	float password;
	int upper;
	int count;
	string poop;
	int i,j,rows;
    string Commandz;
    string newgamestart;
    //Start
	string playerName;
    string playerRace;
    string classInput;
    string gamestart;
    string answerWarrior;
    string answerMage;
    string answerRogue;
    string answerCleric;
    string answerElves;
    string answerOrcs;
    
    //Player Stuff:
    float Attack;
    float Defence;
    float Mana;
    float playerLevel;
    
    //Options
    string Option1;
    string Option2;
	
	sleep(1);
	cout << "  ☊═══♎═══❮★❯═══♎═══☊" << endl;
	cout << "  ╔════════════════════╗" << endl;
	cout << "  ║--------------------║" << endl;
	sleep(1);
	cout << "  ║HYPERION ENTERPRISES║\n";
	sleep(1);
	cout << "  ║--------------------║" << endl;
	cout << "  ╚════════════════════╝" << endl;
	cout << "   ☋═══♎═══❮★❯═══♎═══☋"  << endl;
	sleep(1);
	cout << "           - Ω - " << endl;
	Start:
	cout << "╔═════════════════════════╗" << endl;
	cout << "║      Who Are you?       ║" << endl;
	cout << "╠═════════════════════════╣" << endl;
	cout << "║    (A)AME ● (G)uest     ║" << endl;
	cout << "╠═════════════════════════╣" << endl;
	cout << "║     Input User Name:  ";
	cin >> personName;
	cout << "╚═════════════════════════╝" << endl;
	if(personName == "A" or personName == "a")
	{
		Pass:
		sleep(1);
	    cout << "           - Ω - " << endl;
	    cout << "╔═════════════════════════╗" << endl;
		cout << "║ Enter Pin Code: ";
		cin >> password;
		cout << "╚═════════════════════════╝" << endl;
		if(password == 1900)
		{
			goto Nuke;
		}
		else
		{
			cout << "Wrong Password. " << endl;
			goto Pass;
		}
	}   
	else if(personName == "G" or personName == "g")
	{
		sleep(1);
	    cout << "           - Ω -" << endl;
	    Proggrammeslistguest:
	    cout << "╔═════════════════════════════╗" << endl;
		cout << "║         Hello guest.        ║" << endl;
		cout << "║  What would you like to do? ║" << endl;
	    cout << "╠═════════════════════════════╩═════════════════════════╗" << endl;
	    cout << "║        (C)alculator ● (L)ogoff ● (S)hutdown           ║" << endl;
	    cout << "║                    (SYS)tem Info                      ║" << endl;
	    cout << "╠═══════════════════════════════════════════════════════╝" << endl;
	    cout << "║     Input Command: ";
	    cin >> Programmeguest;
	    cout << "╚═════════════════════════╝" << endl;
	    if(Programmeguest == "C" or Programmeguest == "c")
	    {
	    	goto Calculatorlist;
	    }
	    else if(Programmeguest == "L" or Programmeguest == "l")
	    {
	    	sleep(1);
	        cout << "           - Ω - " << endl;
	    	goto Start;
	    }
	    else if(Programmeguest == "S" or Programmeguest == "s")
	    {
	    	goto shutdown;
	    }
	    else if(Programmeguest == "SYS" or Programmeguest == "sys")
	    {
	    	goto sysinfo;
	    }
	    else
	    {
	    	cout << "Invalid input. ";
	    	goto Proggrammeslistguest;
	    }
	}
	else
	{
	    //Nope:
	    //cout << "Welcome, " << personName << endl;
	    //cout << "My Name is Hal 9100, I am a AI capable of: Adding, Subtracting and Multiplying Numbers. ";
	    //cout << "Please leave suggestions for new features to be added: ";
	    //cin >> feedBack;
	    //cout << "Thank you for your feedback. ";
	    //cout << "Do you want to logout? (Y)es or (N)o ";
	    //cin >> logout;
	    //if(logout == "Y" or logout == "y")
	    //{
	    	//cout << "Goodbye. ";
	    	//goto Start;
	    //}
	    //else if(logout == "N" or logout == "n")
	    //{
	    	//cout << "Goodbye";
	    //}
	    cout << "      ╔════════════╗" << endl;
	    cout << "      ║Invalid User║" << endl;
	    cout << "      ╚════════════╝" << endl; 
	    goto Start; 
	}
		Nuke:
		sleep(1);
	    cout << "           - Ω - " << endl;
	    Proggrammeslist:
	    cout << "╔══════════════════════════════╗" << endl;
		cout << "║       Welcome Back, NAME.    ║" << endl;
		cout << "║  What would you like to do?  ║" << endl; //REPLACE THIS
	    cout << "╠══════════════════════════════╩════════════════════════╗" << endl;
	    cout << "║        (C)alculator ● (L)ogoff ● (S)hutdown           ║" << endl;
	    cout << "║(SYS)tem Info ● (N)otepad ● (F)eedback ● //////////////║" << endl;
	    cout << "╠═══════════════════════════════════════════════════════╝" << endl;
	    cout << "║     Input Command: ";
	    cin >> Programme;
	    cout << "╚═════════════════════════╝" << endl;
	    if(Programme == "C" or Programme == "c")
	    {
	        Calculatorlist:
	        sleep(1);
	        cout << "           - Ω - " << endl;
	        cout << "What would you like to do? " << endl;
	        cout << "╔═══════════════════════════════════════════════════════╗" << endl;
	        cout << "║ (B)ack ● (A)dd ● (S)ubtract ● (M)ultiply ● (D)evide   ║" << endl;
	        cout << "║ (SQ)uaring ● (T)SA ● (MD)Multiply Devide ● (R)ows     ║" << endl;
	        cout << "║                     (TR)iangles                       ║" << endl;
	        cout << "╠═══════════════════════════════════════════════════════╝" << endl;
	        cout << "║     Input Command: ";
	    	cin >> Calculator;
	    	cout << "╚═════════════════════════╝" << endl;
	        if(Calculator == "A" or Calculator == "a")
	        {
	        	sleep(1);
	            cout << "           - Ω - " << endl;
	            goto Add;
	        }
	        else if(Calculator == "S" or Calculator == "s")
	        {
	            sleep(1);
	            cout << "           - Ω - " << endl;
	        	goto Sub;
	        }
	        else if(Calculator == "M" or Calculator == "m")
	        {
	            sleep(1);
	            cout << "           - Ω - " << endl;
	        	goto Mult;
	        }
	        else if(Calculator == "D" or Calculator == "d")
	        {
	            sleep(1);
	            cout << "           - Ω - " << endl;
	        	goto Devide;
	        }
	        else if(Calculator == "SQ" or Calculator == "Sq" or Calculator == "sQ" or Calculator == "sq")
	        {
	            sleep(1);
	            cout << "           - Ω - " << endl;
	        	goto SQ;
		    }
	        else if(Calculator == "MD" or Calculator == "md")
	        {
	        	sleep(1);
	            cout << "           - Ω - " << endl;
	        	goto Ogggo;
	        }
	        else if(Calculator == "R" or Calculator == "r")
	        {
	        	sleep(1);
	        	cout << "           - Ω - " << endl;
	        	goto Rowstart;
	        }
			else if(Calculator == "T" or Calculator == "t")
	        {
	        	sleep(1);
	            cout << " - Ω - " << endl;
	        	cout << "╔═══════════════════════════════════════╗" << endl;
	        	cout << "║What would you like to find the TSA of?║" << endl;
	        	cout << "╠═══════════════════════════════════════╣" << endl;
	        	cout << "║        (S)quare ● (R)ectangle         ║" << endl;
	        	cout << "╠═══════════════════════════════════════╝" << endl;
	        	cout << "║     Input Command: ";
	    		cin >> Square;
	    		cout << "╚═════════════════════════╝" << endl;
	        	if(Square == "S" or Square == "s" or Square == "R" or Square == "r")
	        	{
	            	sleep(1);
	            	cout << "           - Ω - " << endl;
	            	goto Square;
	        	}
	        }
	        else if(Calculator == "TR" or Calculator == "tr")
	        {
	        	sleep(1);
	            cout << "           - Ω - " << endl;
	        	goto Triangleees;
	        }
	        else if(Calculator == "B" or Calculator == "b" and personName == "A" or personName == "a")
	        {
	            sleep(1);
	            cout << "           - Ω - " << endl;
	        	goto Proggrammeslist;  
	        }
	        else if(Calculator == "B" or Calculator == "b" and personName == "G" or personName == "g")
	        {
	            sleep(1);
	            cout << "           - Ω - " << endl;
	        	goto Proggrammeslistguest;  
	        }
	        else
	        {
	        	cout << "     ╔═════════════╗" << endl;
	    		cout << "     ║Invalid Input║" << endl;
	    		cout << "     ╚═════════════╝" << endl; 
	        	goto Calculatorlist;
	        }
	        	Sub:
	        	float SNumber1;
    			float SNumber2;
    
    			SInputFirstNumber:
    			cout << "╔══════════════════════════╗" << endl;
    			cout << "║I am a subtracting machine║" << endl;
    			cout << "╠══════════════════════════╣" << endl;
    			cout << "║Input first number:  ";
    			cin >> SNumber1;
    			cout << "╠══════════════════════════╣" << endl;
    			cout << "║Input second number:  ";
    			cin >> SNumber2;
    			cout << "╠══════════════════════════╣" << endl;
    			cout << "║The total is: " << SNumber1 - SNumber2 << endl;
    			cout << "╠══════════════════════════╣" << endl;
    			cout << "║Would you like to go back?║" << endl;
    			cout << "╠══════════════════════════╣" << endl;
    			cout << "║       (Y)es ● (N)o       ║" << endl;
    			cout << "╠══════════════════════════╣" << endl;
    			cout << "║     Input Command: ";
	    		cin >> YesOrNoSCalculator;
	    		cout << "╚══════════════════════════╝" << endl;
                if(YesOrNoSCalculator == "Y" or YesOrNoSCalculator == "y")
                {
	        		sleep(1);
                    goto Calculatorlist;
                }
                else if(YesOrNoSCalculator == "N" or YesOrNoSCalculator == "n")
                {
	            	sleep(1);
	        		cout << " - Ω - " << endl;
                    goto SInputFirstNumber;
                }

	        	Add:
	        	float ANumber1;
                float ANumber2;
    			
    			AInputFirstNumber:
    			cout << "╔══════════════════════════╗" << endl;
    			cout << "║   I am a Adding machine  ║" << endl;
    			cout << "╠══════════════════════════╣" << endl;
    			cout << "║Input first number:  ";
    			cin >> ANumber1;
    			cout << "╠══════════════════════════╣" << endl;
    			cout << "║Input second number:  ";
    			cin >> ANumber2;
    			cout << "╠══════════════════════════╣" << endl;
    			cout << "║The total is: " << ANumber1 + ANumber2 << endl;
    			cout << "╠══════════════════════════╣" << endl;
    			cout << "║Would you like to go back?║" << endl;
    			cout << "╠══════════════════════════╣" << endl;
    			cout << "║       (Y)es ● (N)o       ║" << endl;
    			cout << "╠══════════════════════════╣" << endl;
    			cout << "║     Input Command: ";
	    		cin >> YesOrNoACalculator;
	    		cout << "╚══════════════════════════╝" << endl;
                if(YesOrNoACalculator == "Y" or YesOrNoACalculator == "y")
                {
	            	sleep(1);
                    goto Calculatorlist;
                }
                else if(YesOrNoACalculator == "N" or YesOrNoACalculator == "n")
                {
	            	sleep(1);
	            	cout << " - Ω - " << endl;
                    goto AInputFirstNumber;
                }
                Mult:
                float Mnumber1;
                float Mnumber2;
                
                MInputFirstNumber:
                cout << "╔════════════════════════════╗" << endl;
    			cout << "║I am a Multiplying machine  ║" << endl;
    			cout << "╠════════════════════════════╣" << endl;
    			cout << "║Input first number:  ";
    			cin >> Mnumber1;
    			cout << "╠════════════════════════════╣" << endl;
    			cout << "║Input second number:  ";
    			cin >> Mnumber2;
    			cout << "╠════════════════════════════╣" << endl;
    			cout << "║The total is: " << Mnumber1 * Mnumber2 << endl;
    			cout << "╠════════════════════════════╣" << endl;
    			cout << "║Would you like to go back?  ║" << endl;
    			cout << "╠════════════════════════════╣" << endl;
    			cout << "║       (Y)es ● (N)o         ║" << endl;
    			cout << "╠════════════════════════════╣" << endl;
    			cout << "║     Input Command: ";
	    		cin >> YesOrNoMCalculator;
	    		cout << "╚════════════════════════════╝" << endl;
                if(YesOrNoMCalculator == "Y" or YesOrNoMCalculator == "y")
                {
	            	sleep(1);
	            	cout << " - Ω - " << endl;
                    goto Calculatorlist;
                }
                else if(YesOrNoMCalculator == "N" or YesOrNoMCalculator == "n")
                {
	            	sleep(1);
	            	cout << " - Ω - " << endl;
                    goto MInputFirstNumber;
                }
                Devide:
                float DNumber1;
    			float DNumber2;
    
    			cout << "I am a Deviding machine. ";
    			DInputFirstNumber:
    			cout << "Input first number: ";
    			cin >> DNumber1;
    			cout << "Input second number: ";
    			cin >> DNumber2;
    			cout << "The total is: " << DNumber1 / DNumber2 << endl;
    			cout << "Would you like to go back (No = Restart calc)? (Y)es or (N)o. ";
                cin >> YesOrNoDCalculator;
                if(YesOrNoDCalculator == "Y" or YesOrNoDCalculator == "y")
                {
	            	sleep(1);
	            	cout << " - Ω - " << endl;
                    goto Calculatorlist;
                }
                else if(YesOrNoDCalculator == "N" or YesOrNoDCalculator == "n")
                {
	            	sleep(1);
	            	cout << " - Ω - " << endl;
                    goto DInputFirstNumber;
                }
                SQ:
                float SQNumber1;
    			float SQNumber2;
    
    			cout << "I am a Squaring machine. ";
    			SQInputFirstNumber:
    			cout << "Input first number: ";
    			cin >> SQNumber1;
    			cout << "Input second number: ";
    			cin >> SQNumber2;
    			cout << "The total is: " << pow(SQNumber1, SQNumber2) << endl;
    			cout << "Would you like to go back (No = Restart calc)? (Y)es or (N)o. ";
                cin >> YesOrNoSQCalculator;
                if(YesOrNoSQCalculator == "Y" or YesOrNoSQCalculator == "y")
                {
	            sleep(1);
	            cout << " - Ω - " << endl;
                    goto Calculatorlist;
                }
                else if(YesOrNoSQCalculator == "N" or YesOrNoSQCalculator == "n")
                {
	            sleep(1);
	            cout << " - Ω - " << endl;
                    goto SQInputFirstNumber;
                }
                Square:
                float SQUARENumber1;
                float SQUARENumber2;
                
                cout << "I am a machine that finds TSA. ";
                SQUAREInputFirstNumber:
                cout << "Input Height: ";
                cin >> SQUARENumber1;
                cout << "Input width: ";
                cin >> SQUARENumber2;
                cout << "The TSA is: " << SQUARENumber1 * SQUARENumber2 << endl;
                cout << "Would you like to go back (No = Restart calc) (Y)es or (N)o? ";
                cin >> YesOrNoSQCalculator;
                if(YesOrNoSQUARECalculator == "Y" or YesOrNoSQUARECalculator == "y")
                {
	            	sleep(1);
	            	cout << " - Ω - " << endl;
                    goto Calculatorlist;
                }
                else if(YesOrNoSQUARECalculator == "N" or YesOrNoSQUARECalculator == "n")
                {
	            	sleep(1);
	            	cout << " - Ω - " << endl;
                    goto SQUAREInputFirstNumber;
                }
  				Ogggo:
                float number;
  
  				cout << "Would you like to multiply or devide or go back?\n (B)ack - (M)ultiply - (D)evide\nInput Command: ";
  				cin >> choose;
  				if (choose == "M" or choose == "m")
  				{
				    startoftable:
    				cout << "Enter a number: ";
    				cin >> number;
    				for(int i = 1; i <= 20; i++)
    				{
     				cout << "This is the " << number << " times table." << endl;
     				cout << number << " x " << "1 is equal to: " << number*1 << endl;
     				cout << number << " x " << "2 is equal to: " << number*2 << endl;
     				cout << number << " x " << "3 is equal to: " << number*3 << endl;
     				cout << number << " x " << "4 is equal to: " << number*4 << endl;
     				cout << number << " x " << "5 is equal to: " << number*5 << endl;
     				cout << number << " x " << "6 is equal to: " << number*6 << endl;
     				cout << number << " x " << "7 is equal to: " << number*7 << endl;
     				cout << number << " x " << "8 is equal to: " << number*8 << endl;
     				cout << number << " x " << "9 is equal to: " << number*9 << endl;
     				cout << number << " x " << "10 is equal to: " << number*10 << endl;
     				goto Ogggo;
   					}
  				}
  				else if(choose == "D" or choose == "d")
  				{
    				startofdevide:
    				cout << "Enter a number: ";
    				cin >> number;
    				for(int i = 1; i <= 20; i++)
    				{
     				cout << "This is the " << number << " times table." << endl;
    				cout << number << " / " << "1 is equal to: " << number/1 << endl;
     				cout << number << " / " << "2 is equal to: " << number/2 << endl;
     				cout << number << " / " << "3 is equal to: " << number/3 << endl;
     				cout << number << " / " << "4 is equal to: " << number/4 << endl;
     				cout << number << " / " << "5 is equal to: " << number/5 << endl;
     				cout << number << " / " << "6 is equal to: " << number/6 << endl;
     				cout << number << " / " << "7 is equal to: " << number/7 << endl;
     				cout << number << " / " << "8 is equal to: " << number/8 << endl;
     				cout << number << " / " << "9 is equal to: " << number/9 << endl;
     				cout << number << " / " << "10 is equal to: " << number/10 << endl;
     				goto Ogggo; 
    				}
  				}
  				else
  				{
  					goto Calculatorlist;
  				}
  				Rowstart:
    
    			cout << "What would you like to do?\n(B)ack - (R)ows\nInput command: ";
    			cin >> Commandz;
    			if(Commandz == "R" or Commandz == "r")
    			{
        			cout << "Input Amount Of Rows: ";
        			cin >> rows;
        			for(i=1;i<=rows;++i)
        			{
            			for(j=1;j<=i;++j)
            			{
                			cout << "〈♢〉";
            			}
            			cout << "\n";
        			}
    			goto Rowstart;
    			}
    			else if(Commandz == "B" or Commandz == "b")
    			{
        			goto Calculatorlist;
    			}
    			Triangleees:
    			int upper;
				int count;
				string poop;
	    
	    		cout << "What would you like to do?" << endl;
	    		cout << "(B)ack - (T)riangles - ";
	    		cin >> poop;
	    		if(poop == "T" or poop == "t")
	    		{
	        		cout << "\nEnter upper limit for each side of the triangle: ";
		
		    		cin >> upper;
		    		count  = 0;
	    			if(upper < 100)
	    			{
	    				for(int i = 0; i < upper; i++)
	    				{
    						for(int j = i+1; j < upper; j++)
						{
	    						for(int k = j+1; k <= upper; k++)
    							{
	    							if(i*i + j*j == k*k)
    								{
    									cout << i << setw(5) << j << setw(5) << k << endl;
				    					count++;
			    					}
		    					}
	    					}
	    				}
		    			cout << "A total of " << count << " triplets were found. " << endl;
            			goto Triangleees;
	    			}
	    			else
	    			{
	    				cout << "Too high an imput, Try lower." << endl;
	    				goto Triangleees;
	    			}
	    		}
	    		else if(poop == "B" or poop == "b")
	    		{
	        		goto Calculatorlist;
	    		}
	    		else
	    		{
	        		cout << "Invalid input";
	        		goto Triangleees;
	    		}
	    }
	    else if(Programme == "L" or Programme == "l")
	    {
	    	 sleep(1);
	        cout << "           - Ω - " << endl;
	    	goto Start;
	    }
	    else if(Programme == "S" or Programme == "s")
	    {
	    	shutdown:
	        sleep(1);
	        cout << "           - Ω - " << endl;
	        sleep(1);
	        cout << " 			- Ω - " << endl;
	        sleep(1);
	        cout << "           - Ω - " << endl;
	    	return(0);
	    }
	    else if(Programme == "SYS" or Programme == "sys")
	    {
	    	sysinfo:
	    	sleep(1);
	        cout << " - Ω - " << endl;
	        cout << "╔══════════════════════════════════════════════════════════╗" << endl;
	    	cout << "║          This system uses Hyperion OS 3.0 Beta           ║" << endl;
	    	cout << "║            It is the newest version 29/9/2015            ║" << endl;
	    	cout << "╠══════════════════════════════════════════════════════════╣" << endl;
	    	cout << "║                        Changelog:                        ║" << endl;
	    	cout << "╠════╦═════════════════════════════════════════════════════╣" << endl;
	    	cout << "║1.0:║ First ever OS, basic calculator.                    ║" << endl;
	    	cout << "║1.1:║ Second OS, Finds TSA and has Guest and NAME accounts║" << endl;
	    	cout << "║1.2:║ Has a notepad                                       ║" << endl;
	    	cout << "║1.3:║ New boot logo, Game ////////// Added                ║" << endl;
	    	cout << "║2.0:║ Major Graphical overhaul                            ║" << endl;
	    	cout << "║2.1:║ New Calculator Functions                            ║" << endl;
	    	cout << "║3.0:║ Ultimate graphical overhaul                         ║" << endl;
	    	cout << "╚════╩═════════════════════════════════════════════════════╝" << endl;
	        sleep(1);
	        cout << " - Ω - " << endl;;
	        if(personName == "A" or personName == "a")
	        {
	        	goto Proggrammeslist;
	        }
	        else
	        {
	        	goto Proggrammeslistguest;
	        }
	    }
	    else if(Programme == "N" or Programme == "n")
	    {
	    	Notes:
	    	sleep(1);
	        cout << " - Ω - " << endl;
	        cout << "Welcome to notepad.\nWhich save would you like to load? (B)ack - (N1)ote1 - (N2)ote2 - (N3)ote3 - (S)tartNew - ";
	        cin >> Noteselect;
	        if(Noteselect == "S" or Noteselect == "s")
	        {
	        	sleep(1);
	        	cout << " - Ω - " << endl;
	        	cout << "Which one would you like to edit? (N1)ote1 - (N2)ote2 - (N3)ote3.\nWarning: Do Not Use The Space Bar. ";
	        	cin >> Noteselect1;
	        	if(Noteselect1 == "N1" or Noteselect1 == "n1")
	        	{
	        		cout << "Edit now: ";
	        		cin >> Note1;
	        		goto Notes;
	        	}
	        	else if(Noteselect1 == "N2" or Noteselect1 == "n2")
	        	{
	        		cout << "Edit now: ";
	        		cin >> Note2;
	        		goto Notes;
	        	}
	        	else if(Noteselect1 == "N3" or Noteselect1 == "n3")
	        	{
	        		cout << "Edit now: ";
	        		cin >> Note3;
	        		goto Notes;
	        	}
	        	
	        }
	        else if(Noteselect == "N1" or Noteselect == "n1")
	        {
	        	cout << "Note One: " << endl;
	        	cout << Note1;
	        	goto Notes;
	        }
	        else if(Noteselect == "N2" or Noteselect == "n2")
	        {
	        	cout << "Note Two: " << endl;
	        	cout << Note2;
	        	goto Notes;
	        }
	        else if(Noteselect == "N3" or Noteselect == "n3")
	        {
	        	cout << "Note Three: " << endl;
	        	cout << Note3;
	        	goto Notes;
	        }
	        else if(Noteselect == "B" or Noteselect == "b")
	        {
	        	cout << " - Ω - " << endl;
	        	goto Proggrammeslist;
	        }
	    }
	    else if(Programme == "F" or Programme == "f")
	    {
	    	sleep(1);
	        cout << " - Ω - " << endl;
	        cout << personName << " said:" << endl;
	        cout << feedBack << endl;
	        sleep(1);
	        cout << " - Ω - " << endl;
	        goto Proggrammeslist;
	    }
	    else if(Programme == "HIDDEN" or Programme == "hidden")
	    {
	    	sleep(1);
			cout << " - Ω - " << endl;
			sleep(1);
			cout << " - Ω - " << endl;
			sleep(1);
			cout << " - Ω - " << endl;
	    	
	    	
    
    		sleep(1);
			cout << "   ☊~~~~~~~~❮★❯~~~~~~~~☊" << endl;
			cout << "   ⌇--------------------⌇" << endl;
			cout << "   ⌇--------------------⌇" << endl;
			sleep(1);
			cout << "   ⌇HYPERION ENTERPRISES⌇\n";
			sleep(1);
			cout << "   ⌇--------------------⌇" << endl;
			cout << "   ⌇--------------------⌇" << endl;
			cout << "   ☋~~~~~~~~❮★❯~~~~~~~~☋" << endl;
			sleep(1);
			cout << "   ~~~~~~~~~~~~~~~~~~~~~~" << endl;
			Startgame:
			cout << "   0====================0" << endl;
			cout << "   |--------------------|" << endl;
			cout << "   |--------------------|" << endl;
			cout << "   |-----LIFES EDGE-----|" << endl;
			cout << "   |--------------------|" << endl;
			cout << "   |--------------------|" << endl;
			cout << "   0====================0" << endl;
			sleep(1);
			cout << "--- WELCOME TO LIFES EDGE ---\n--- Developed by CyGnuS - X ---\n --- A GAME OF DEATH ---\n --- (S)tart ---\n --- (V)ersion ---\n --- (Q)uit --- ";
			cin >> gamestart;
			if(gamestart == "S" or gamestart == "s")
			{
				sleep(1);
				goto Startgame1;
			}
			else if(gamestart == "V" or gamestart == "v")
			{
				cout << "Developed by CyGnuS - X\nVersion: 1.0. Changelog:\n 1.0: Able to choose race and class. " << endl;
				sleep(1);
				goto Startgame;
			}
			else if(gamestart == "Q" or gamestart == "q")
			{
				sleep(1);
				cout << " - Ω - " << endl;
				sleep(1);
				cout << " - Ω - " << endl;
				sleep(1);
				cout << " - Ω - " << endl;
				goto Proggrammeslist;
			}
			Startgame1:
			cout << "--- Enter Your Name: ---" << endl;
			cin >> playerName;
			cout << "--- Welcome, " << playerName << ". ---" << endl;
			chooserace:
			sleep(1);
			cout << " - Ω - " << endl;
			cout << "--- What race are you, " << playerName << "? ---\n (B)ack - (H)uman - (E)lf - (O)rc - ";
			cin >> playerRace;
			sleep(1);
			cout << " - Ω - " << endl;
			if(playerRace == "H" or playerRace == "h")
			{
				sleep(1);
				cout << "Humans are the sneakiest of all races, as they are small and light on their feet, they always have shunned magic, therefore Humans are inexperienced at magic of all types.\n Good Classes: Warrior - Rougue\n Do you choose this race? (Y)es - (N)o - " << endl;
				cin >> answerWarrior;
				if(answerWarrior == "Y" or answerWarrior == "y")
				{
					cout << " - Ω - " << endl;
					Attack == 20;
					Defence == 15;
					Mana == 5;
					goto chooseclass;
				}
				else
				{
					goto chooserace;
				}
			}
			else if(playerRace == "E" or playerRace == "e")
			{
				sleep(1);
				cout << "The elves are the most powerful at magic, but they are not as strong as the other races.\n Good Classes: Mage - Cleric\n Do you choose this race? (Y)es - (N)o - ";
				cin >> answerElves;
				if(answerElves == "Y" or answerElves == "y")
				{
					cout << " - Ω - " << endl;
					Attack == 5;
					Defence == 10;
					Mana == 25;
					goto chooseclass;
				}
				else
				{
					goto chooserace;
				}
			}
			else if(playerRace == "O" or playerRace == "o")
			{
				sleep(1);
				cout << "The orcs are the most powerful of all races due to centuries of hard work and training.\n Good Classes: Warrior\n Do you choose this race? (Y)es - (N)o - ";
				cin >> answerOrcs;
				if(answerOrcs == "Y" or answerOrcs == "y")
				{
					cout << " - Ω - " << endl;
					Attack == 30;
					Defence == 20;
					Mana == 0;
					goto chooseclass;
				}
				else
				{
					goto chooserace;
				}
			}
			else if(playerRace == "B" or playerRace == "b")
			{
				cout << " - Ω - " << endl;
				goto Startgame;
			}
			else
			{
				cout << " - Ω - " << endl;
				cout << "     ╔═════════════╗" << endl;
	    		cout << "     ║Invalid Input║" << endl;
	    		cout << "     ╚═════════════╝" << endl; 
				goto chooserace;
			}
			chooseclass:
			sleep(1);
			cout << " - Ω - " << endl;
			cout << "--- Choose Your Class, " << playerName << ":\n (W)arrior - (M)age - (R)ogue - (C)leric - ";
			cin >> classInput;
			sleep(1);
			cout << " - Ω - " << endl;
			if(classInput == "W" or classInput == "w")
			{
				cout << "Warrior stats:\n Attack: 30\n Defence: 20\n Mana: 10\n Do you choose this class? (Y)es - (N)o - ";
				cin >> answerWarrior;
				if(answerWarrior == "Y" or answerWarrior == "y")
				{
					cout << " - Ω - " << endl;
					Attack == Attack + 15;
					Defence == Defence + 25;
					Mana == Mana + 10;
				}
				else
				{
					goto chooseclass;
				}
			}
			else if(classInput == "M" or classInput == "m")
			{
				cout << "Mage stats:\n Attack: 5\n Defence: 10\n Mana: 20\n Do you choose this class? (Y)es - (N)o - ";
				cin >> answerMage;
				if(answerMage == "Y" or answerMage == "y")
				{
					cout << " - Ω - " << endl;
					Attack == Attack + 5;
					Defence == Defence + 10;
					Mana == Mana + 20;
				}
				else
				{
					goto chooseclass;
				}
			}
			else if(classInput == "R" or classInput == "r")
			{
				cout << "Rogue stats:\n Attack: 25\n Defence: 10\n Mana: 5\n Do you choose this class? (Y)es - (N)o - ";
				cin >> answerRogue;
				if(answerRogue == "Y" or answerRogue == "y")
				{
					cout << " - Ω - " << endl;
					Attack == Attack + 25;
					Defence == Defence + 15;
					Mana == Mana + 5;
				}
				else
				{
					goto chooseclass;
				}
			}
			else if(classInput == "C" or classInput == "c")
			{
				cout << "Cleric stats:\n Attack: 5\n Defence: 10\n Mana: 20\n Do you choose this class? (Y)es - (N)o - ";
				cin >> answerCleric;
				if(answerMage == "Y" or answerMage == "y")
				{
					cout << " - Ω - " << endl;
					Attack == Attack + 5;
					Defence == Defence + 10;
					Mana == Mana + 20;
				}
				else
				{
					goto chooseclass;
				}
			}
			else if(classInput == "B" or classInput == "b")
			{
				sleep(1); 
				cout << " - Ω - " << endl;
				goto Startgame;
			}
			else
			{
				sleep(1);
				cout << " - Ω - " << endl;
				cout << "Invalid input";
				goto chooseclass;
			}
	    }
	    else if(Programme == "LE" or Programme == "le") // Programme == "LE" or Programme == "le")
	    {
	    	sleep(1);
			cout << "           - Ω - " << endl;
			sleep(1);
			cout << "           - Ω - " << endl;
			sleep(1);
			cout << "           - Ω - " << endl;
			
			sleep(1);
			cout << "  ☊═══♎═══❮★❯═══♎═══☊" << endl;
			cout << "   ╔════════════════════╗" << endl;
			cout << "   ║--------------------║" << endl;
			sleep(1);
			cout << "   ║HYPERION ENTERPRISES║\n";
			sleep(1);
			cout << "   ║--------------------║" << endl;
			cout << "   ╚════════════════════╝" << endl;
			cout << "    ☋═══♎═══❮★❯═══♎═══☋"  << endl;
			sleep(1);
			cout << "   ●●●●●●●●●●●●●●●●●●●●●●" << endl;
			Startnewgame:
			cout << "   ┌────────────────────┐" << endl;
			cout << "   │╔══════════════════╗│" << endl;
			cout << "   │║------------------║│" << endl;
			cout << "   │║----LIFES EDGE----║│" << endl;
			cout << "   │║------------------║│" << endl;
			cout << "   │╚══════════════════╝│" << endl;
			cout << "   └────────────────────┘" << endl;
			sleep(1);
			cout << " ╔═════════════════════════╗" << endl;
	        cout << " ║--WELCOME TO LIFES EDGE--║" << endl;
	        cout << " ║-----A GAME OF DEATH-----║" << endl;
			cout << "╔╩═════════════════════════╩═╗" << endl;
			cout << "║(S)tart ● (V)ersion ● (Q)uit║" << endl;
			cout << "╠════════════════════════════╣" << endl;
	        cout << "║     Input Command: ";
	        cin >> newgamestart;
	    	cout << "╚════════════════════════════╝" << endl;
			if(newgamestart == "S" or newgamestart == "s")
			{
				sleep(1);
				goto NewStartgame1;
			}
			else if(newgamestart == "V" or newgamestart == "v")
			{
				cout << "Version: 1.0. Changelog:\n 1.0: Able to choose race and class. " << endl;
				sleep(1);
				goto Startnewgame;
			}
			else if(newgamestart == "Q" or newgamestart == "q")
			{
				sleep(1);
				cout << "           - Ω - " << endl;
				sleep(1);
				cout << "           - Ω - " << endl;
				sleep(1);
				cout << "           - Ω - " << endl;
				goto Proggrammeslist;
			}
			NewStartgame1:
			
			cout << "╔═════════════════════════════╗" << endl;
			cout << "║  I see a glimmer of light.  ║" << endl;
			cout << "║ Out Of The Corner Of My Eye.║" << endl;
			cout << "║         I Look Up.          ║" << endl;
			cout << "╚═════════════════════════════╝" << endl;
			sleep(3);
			cout << "           - Ω - " << endl;
			sleep(1);
			//sleep(1);
			//cout << "           ● ";
			//sleep(1);
			//cout << "● ";
			//sleep(1);
			//cout << "● " << endl;
			//sleep(1);
			cout << "╔═══════════════════════════╗" << endl;
			cout << "║   Perhaps it is Hope?     ║" << endl;
			cout << "╚═══════════════════════════╝" << endl; 
			sleep(2);
			cout << "           - Ω - " << endl;
			sleep(1);
			cout << "╔═════════════════════╗" << endl;
			cout << "║     I doubt it.     ║" << endl;
			cout << "╚═════════════════════╝" << endl; 
			sleep(2);
			cout << "           - Ω - " << endl;
			sleep(1);
			cout << "╔═══════════════════════════════════╗" << endl;
			cout << "║    Maybe I Should Investigate?    ║" << endl;
			cout << "╚═══════════════════════════════════╝" << endl; 
			sleep(2);
			cout << "           - Ω - " << endl;
			sleep(1);
			cout << "╔═══════════════════════════════════╗" << endl;
			cout << "║    Then Again, Death is quite.    ║" << endl;
			cout << "╚═══════════════════════════════════╝" << endl; 
			sleep(2);
			cout << "           - Ω - " << endl;
			sleep(1);
			cout << "╔═══════════════════════════════════════════════╗" << endl;
			cout << "║Especially After What I Have Been Accused Of...║" << endl;
			cout << "╚═══════════════════════════════════════════════╝" << endl; 
			sleep(2);
			cout << "           - Ω - " << endl;
			sleep(1);
			cout << "╔════════════════════════════╗" << endl;
			cout << "║      What Should I Do?     ║" << endl;
			cout << "╠════════════════════════════╣" << endl;
			cout << "║  (I)nvestigate The Light   ║" << endl;
			cout << "╠════════════════════════════╣" << endl;
			cout << "║        (D)o Nothing        ║" << endl;
			cout << "╠════════════════════════════╣" << endl;
	        cout << "║      What Do You Do?       ║" << endl; 
	        cout << "              ";
	        cin >> Option1;
	    	cout << "╚════════════════════════════╝" << endl;
	    	if(Option1 == "D" or Option1 == "d")
	    	{
	    		sleep(1);
				cout << "           - Ω - " << endl;
				sleep(1);
				cout << "╔═════════════════════════════════════════════╗" << endl;
				cout << "║I Do Nothing, And Contemplate My Past Choices║" << endl;
				cout << "╚═════════════════════════════════════════════╝" << endl; 
				sleep(1);
				cout << "           - Ω - " << endl;
				sleep(1);
				cout << "╔════════════════════════════╗" << endl;
				cout << "║   My Life Is Meaningless   ║" << endl;
				cout << "╚════════════════════════════╝" << endl;
				sleep(1);
				cout << "           - Ω - " << endl;
				sleep(1);
				cout << "╔═══════════════════════════════════════════════════════════════╗" << endl;
				cout << "║You Are Left On Your Own. After A While, You Die Of Dehydration║" << endl;
				cout << "╚═══════════════════════════════════════════════════════════════╝" << endl; 
				Death1:
				sleep(2);
				cout << "           - Ω - " << endl;
				sleep(1);
				cout << "╔════════╗" << endl;
				cout << "║You Died     ║" << endl;
				cout << "╚════════╝" << endl;
				sleep(3);
				cout << "           - Ω - " << endl;
				sleep(1);
				cout << "╔═══════════════════════════════†═══════════════════════════════╗" << endl;
				cout << "║   †The Character Has Died Before You Even Knew Who He Was.†   ║" << endl;
				cout << "╚═══════════════════════════════════════════════════════════════╝" << endl;
				sleep(1);
				cout << "              ╔════════════════════════════════╗" << endl;
				cout << "              ║   Would You Like To Restart?   ║" << endl;
				cout << "              ╠════════════════════════════════╣" << endl;
				cout << "              ║      (R)estart ● (Q)uit        ���" << endl;
				cout << "              ║        What Do You Do?         ║" << endl; 
	        	cout << "                             ";
	        	cin >> Option2;
	    		cout << "              ╚════════════════════════════════╝" << endl;
	    		if(Option2 == "R" or Option2 == "r")
	    		{
	    			goto NewStartgame1;
	    		}
	    		else if(Option2 == "Q" or Option2 == "q")
	    		{
	    			goto Startnewgame;
	    		}
	    		else
	    		{
	    			cout << "     ╔═════════════╗" << endl;
	    			cout << "     ║Invalid Input║" << endl;
	    			cout << "     ╚═════════════╝" << endl; 
	    			goto Death1;
	    		}
	    	}
	    	else if(Option1 == "I" or Option1 == "i")
	    	{
	    		goto EscapeStart;
	    	}
	    	EscapeStart:
	    	
	    	sleep(2);
			cout << "           - Ω - " << endl;
			sleep(1);
			cout << "╔════════════════════════════════════╗" << endl;
			cout << "║I Get Up, And Walk Towards The Door.║" << endl;
			cout << "╚════════════════════════════════════╝" << endl; 
			sleep(2);
			cout << "           - Ω - " << endl;
			sleep(1);
			cout << "╔══════════════════════════════════════════════════╗" << endl;
			cout << "║My Muscles Ache Due To The Time I spent In Prison.║" << endl;
			cout << "╚══════════════════════════════════════════════════╝" << endl; 
			sleep(2);
			cout << "           - Ω - " << endl;
			sleep(1);
			cout << "╔════════════════════════════════════════════════════════╗" << endl;
			cout << "║It Takes Forever, Moving One Foot In Front Of The Other.║" << endl;
			cout << "╚════════════════════════════════════════════════════════╝" << endl; 
			sleep(2);
			cout << "           - Ω - " << endl;
			sleep(1);
			cout << "╔═══════════════════════════════╗" << endl;
			cout << "║ ? Is Walking Towards The Door ║" << endl;
			cout << "╚═══════════════════════════════╝" << endl;
			sleep(6);
			cout << "           - Ω - " << endl;
			sleep(1);
			cout << "╔═════════════════════════════════╗" << endl;
			cout << "║ I Finally Am Next To The Light. ║" << endl;
			cout << "╚═════════════════════════════════╝" << endl;
			sleep(2);
			cout << "           - Ω - " << endl;
			sleep(1);
			cout << "╔════════════════════════════════╗" << endl;
			cout << "║ The Door Seems To Be Unlocked. ║" << endl;
			cout << "╚════════════════════════════════╝" << endl; 
			sleep(2);
			cout << "           - Ω - " << endl;
			sleep(1);
			cout << "╔═══════════════════════════════════╗" << endl;
			cout << "║ I Hear Shouting On The Other End. ║" << endl;
			cout << "╚═══════════════════════════════════╝" << endl; 
			sleep(2);
			cout << "           - Ω - " << endl;
			sleep(1);
			cout << "╔═════════════════╗" << endl;
			cout << "║ I Walk Outside. ║" << endl;
			cout << "╚═════════════════╝" << endl;
			sleep(2);
			cout << "           - Ω - " << endl;
			sleep(1);
			cout << "╔═══════════════════════════════════════╗" << endl;
			cout << "║ 'RUN! RUN! THEY ARE OVERPOWERING US!' ║" << endl;
			cout << "║   - Soldier                           ║" << endl;
			cout << "╚═══════════════════════════════════════╝" << endl; 
			sleep(2);
			cout << "           - Ω - " << endl;
			sleep(1);
			cout << "╔══════════════════════════════════════════════════════╗" << endl;
			cout << "║ There Are Soldiers Running Towards What I Think Is A ║" << endl;
			cout << "║ Giant Palace.                                        ║" << endl;
			cout << "╚══════════════════════════════════════════════════════╝" << endl; 
			sleep(2);
			cout << "           - Ω - " << endl;
			sleep(1);
			cout << "╔═══════════════════════════════════╗" << endl;
			cout << "║ On The Other Side I See Warriors Known To  ║" << endl;
			cout << "╚═══════════════════════════════════╝" << endl; 
	    }
	    else
	    {
	    	cout << " - Ω - " << endl;
	    	cout << "     ╔═════════════╗" << endl;
	    	cout << "     ║Invalid Input║" << endl;
	    	cout << "     ╚═════════════╝" << endl; 
	    	goto Proggrammeslist;
	    }
	
}
//Do if error restart
//string feedback[10]
//feedback[0] = awdaw
//feedback[0] +1w
