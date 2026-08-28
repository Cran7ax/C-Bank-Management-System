/*
1. Name ✔️
2. Gender ✔️
3. Email ✔️
4. Account Pin ✔️
5. Account Number ✔️
6. Account Type (FS, SAVINGS, CURRENT) ✔️
7. View Balance 
8. View Detais ✔️
9. Authentication ✔️
10.Reset Pin ✔️
11. Reset Email ✔️
*/

#include<iostream>
#include<string>
#include <cctype>
using namespace std;
class Bank_Account{
    public:
        string Depositor_Name;
        string Gender;
        string Email;
        string Account_Type;
        long long Account_Pin;
        double Balance = 0;
        long long Account_Number;
        double Interest_Rate;
        string Currency;

        void Gender_Select(){
            int Supposed_Gender;
            cout << "\n1. Male.\n2. Female.\n3. Other.\nEnter Your Gender: ";
            cin >> Supposed_Gender;
            if(Supposed_Gender == 1){
                Gender = "Male";

            }
            else if(Supposed_Gender == 2){
                Gender = "Female";
            }
            else if(Supposed_Gender == 3){
                cout << "Enter Your Gender: ";
                cin >> Gender;
            }
            else{
                cout << "ERROR: Invalid Choice.\n";
                return;
            }
            return;
        }
        void Verify_Email(string Supposed_Email){
            /* 
            1. Contain only 1 @ 
            2. Contain Atlest 1 . 
            3. . Doesnt Directly Comr After @ ✔️
            4. @ and . arent the first character ✔️
            5. Does Not Contain Spaces ✔️
            6. . or @ isnt the last letter ✔️
            */
            int Has_Dot = 0, Has_At = 0;
            for(int i = 0; Supposed_Email[i] != '\0'; i++){
                if(Supposed_Email[i] == '@'){
                    Has_At++;
                }
                if(Supposed_Email[i] == '.'){
                    Has_Dot++;
                }
                if(Supposed_Email[i] == ' '){
                    cout << "Invalid Email: Cannot Contain Spaces.\n";
                    Create_Account();
                }
                if(Supposed_Email[0] == '@' || Supposed_Email[0] == '.'){
                    cout << "Invalid Email: Cannot Contain '@' Or '.' At The Begaining.\n\n";
                    Create_Account();
                }
                if(Supposed_Email[i] == '@' && Supposed_Email[i + 1] == '.'){
                    cout << "Invalid Email: Cannot Contain '.' Directly After '@'.\n\n";
                    Create_Account();
                }
                if(Supposed_Email[i + 1] == '\0' &&
                (Supposed_Email[i] == '.' || Supposed_Email[i] == '@')){
                        cout << "Invalid Email: Cannot Contain '.' Or '@' At The End.\n\n";
                        Create_Account();
                }
            }
            if(Has_At != 1){
                cout << "Invalid Email: Should Only Contain 1 '@'.\n\n";
                Create_Account();
            }
            if(Has_Dot < 1){
                cout << "Invalid Email: Should Contain Atleast 1'.'.\n\n";
                Create_Account();
            }
            else{
                Email = Supposed_Email;
                cout << "Email Varified Sucessfully.\n\n";
                return;
            }
            return;
        }
        void Select_Currency(){
            int Supposed_Currency;
            cout << "1. India.\n2. USA.\n3. Japan.\n4. Europe.\n5. Russia.\n6. UK.\n7. UAE.\n8. China.\nSelect Your Region: ";
            cin >> Supposed_Currency;
            if(Supposed_Currency == 1){
                Currency = "Rupee(s)";
            }
            else if(Supposed_Currency == 2){
                Currency = "Dollar(s)";
            }
            else if(Supposed_Currency == 3){
                Currency = "Yen(s)";
            }
            else if(Supposed_Currency == 4){
                Currency = "Euro(s)";
            }
            else if(Supposed_Currency == 5){
                Currency = "Ruble(s)";
            }
            else if(Supposed_Currency == 6){
                Currency = "Pound(s)";
            }
            else if(Supposed_Currency == 7){
                Currency = "Dirham(s)";
            } 
            else if(Supposed_Currency == 8){
                Currency = "Yuan(s)";
            }
            else{
                cout << "ERROR: Invalid Choice.\n\n";
                return;
            }
            cout << "Currency Added Successfully.\n\n";
            return;
        }
        void Choose_Account_Type(){
            int Account_Type_Choice;
            double Current_Interest = 0.0;
            double Savings_Interest = 3.8;
            char Proceed;
            double Fixed_Deposit_Interest = 6.7;
            cout << "Enter The Account Type You Want:\n1. Current.\n2. Savings.\n3. Fixed Deposit.\nChoose Account Type: ";
            cin >> Account_Type_Choice;
            if(Account_Type_Choice == 1){
                cout << "You Will Have " << Current_Interest << "% Interest Rate In A Current Account.\nAre You Sure You Wanna Proceed? [Y,N]: ";
                cin >> Proceed;
                if(Proceed == 'Y' || Proceed == 'y'){
                    Account_Type = "Current";
                    Interest_Rate = Current_Interest;
                    cout << "Current Account Created Successfully!\n\n";
                    return;
                }
                else if(Proceed == 'N' || Proceed == 'n'){
                    cout << "Account Type Choice Declined: Returning To Choices.\n\n";
                    Choose_Account_Type();
                }
                else{
                    cout << "ERROR: Invalid Choice.\n\n";
                    Choose_Account_Type();
                }
            }
            else if(Account_Type_Choice == 2){
                cout << "You Will Have " << Savings_Interest << "%" << " Of Interest Rate In A Savings Account.\nAre You Sure You Wanna Procees? [Y,N]: ";
                cin >> Proceed;
                if(Proceed == 'Y' || Proceed == 'y'){
                    Account_Type = "Savings";
                    Interest_Rate = Savings_Interest;
                    cout << "Savings Account Created Successfully!\n\n";
                    return;
                }
                else if(Proceed == 'N' || Proceed == 'n'){
                    cout << "Account Type Choice Declined: Returning To Choices.\n\n";
                    Choose_Account_Type();
                }
                else{
                    cout << "ERROR: Invalid Choice.\n";
                    Choose_Account_Type();
                }
            }
            else if(Account_Type_Choice == 3){
                cout << "You Will Have " << Fixed_Deposit_Interest << "%" << " Of Interest Rate In A F.D Account.\nAre You Sure You Wanna Procees? [Y,N]: ";
                cin >> Proceed;
                if(Proceed == 'Y' || Proceed == 'y'){
                    Account_Type = "Fixed Deposit";
                    Interest_Rate = Fixed_Deposit_Interest;
                    cout << "Fixed Deposit Account Created Successfully!\n\n";
                    return;
                }
                else if(Proceed == 'N' || Proceed == 'n'){
                    cout << "Account Type Choice Declined: Returning To Choices.\n\n";
                    Choose_Account_Type();
                }
                else{
                    cout << "ERROR: Invalid Choice.\n\n";
                    Choose_Account_Type();
                }
            }
            return;
        }
        void Create_Account_Number(){
            if(Account_Type == "Savings"){
                Account_Number = 1000;
            }
            else if(Account_Type == "Current"){
                Account_Number = 2000;
            }
            else if(Account_Type == "Fixed Deposit"){
                Account_Number = 3000;
            }
            return;
        }
        void Add_Pin(){
            int Supposed_Pin;
            long Pin_Verify_1;
            long Pin_Verify_2;
            long Pin_Verify_3;
            long Pin_Verify_4;
            cout << "Choose A Pin Type:\n1. 4-Digit Pin.\n2. 6-Digit Pin.\nEnter Your Choice: ";
            cin >> Supposed_Pin;
            if(Supposed_Pin == 1){
                cout << "Enter A 4-Digit Pin: ";
                cin >> Pin_Verify_1;
                cout << "Re-Enter Pin: ";
                cin >> Pin_Verify_2;
                if(Pin_Verify_1 == Pin_Verify_2){
                    Account_Pin = Pin_Verify_1;
                    cout << "Pin Added Successfully.\n\n";
                }
                else{
                    cout << "Please Enter A Valid Pin.\n\n";
                    Add_Pin();
                }
            }
            else if(Supposed_Pin == 2){
                cout << "Enter A 6-Digit Pin: ";
                cin >> Pin_Verify_3;
                cout << "Re-Enter Pin: ";
                cin >> Pin_Verify_4;
                if(Pin_Verify_3 == Pin_Verify_4)
                {
                    Account_Pin = Pin_Verify_3;
                    cout << "Pin Added Successfully.\n\n";
                }

            }
        }
        void Add_Balance(){
            double Supposed_Balance;
            cout << "Enter Deposit Amount: ";
            cin >> Supposed_Balance;
            Balance = Supposed_Balance;
            cout << Supposed_Balance << " Added Into The "<< Account_Type << " Account.\n\n";
            return;

        }
        int Authentication(){
            long long Supposed_User_Account_Number;
            string Supposed_User_Email;
            long long Supposed_User_Pin;
            cout << "Enter Registered Email: ";
            cin >> Supposed_User_Email;
            if(Supposed_User_Email == Email){
                cout <<"Enter Account Number: ";
                cin >> Supposed_User_Account_Number;
                if(Supposed_User_Account_Number == Account_Number){
                    cout << "Enter Account Pin: ";
                    cin >> Supposed_User_Pin;
                    if(Supposed_User_Pin == Account_Pin){
                        cout << "Authentication Sucessfull: Access Granted!\n\n";
                        return 1234;
                    }
                    else{
                        cout << "Authentication Failed: Acess Declined!\n\n";
                        return 0;
                    }
                }
                else{
                    cout << "Authentication Failed: Acess Declined!\n\n";
                    return 0;
                }
            }
            else{
                cout << "Authentication Failed: Acess Declined!\n\n";
                return 0;
            }

        }
        void View_Details(){
            int View_Details_Authcode;
            View_Details_Authcode = Authentication();
            if(View_Details_Authcode == 1234){
                cout << "------ Account Details ------";
                cout << "\nHolders Name: " << Depositor_Name;
                cout << "\nGender: " << Gender;
                cout << "\nRegistered Email: " << Email;
                cout << "\nAccount Type: " << Account_Type;
                cout << "\nAccount Number: " << Account_Number;
                cout << "\nInterest Rate: " << Interest_Rate << "%";
                cout << "\nBalance: " << Balance;
            }
            else{
                cout << "Authentication Failed: Try Again.\n\n";
                return;
            }
            return;
        }
        int Unknown_Pin_Reset(){
            string Supposed_User_Email_Unknown;
            long long Supposed_User_Account_Number_Unknown;
            cout << "Enter Email: ";
            cin >> Supposed_User_Email_Unknown;
            if(Supposed_User_Email_Unknown == Email){
                cout << "Enter Account Number: ";
                cin >> Supposed_User_Account_Number_Unknown;
                if(Supposed_User_Account_Number_Unknown == Account_Number){
                    cout << "Access Granted.\n\n";
                    return 3454;
                }
                else{
                    cout << "Verification Failed: Invalid Account Number.\n\n";
                    return 0;
                }
            }
            else{
                cout << "Verification Failed: Invalid Email.\n\n";
            }
            return 0;
        }
        void Check_Interest_Rate(){
            int Interest_Rate_AuthCode;
            Interest_Rate_AuthCode = Authentication();
            if(Interest_Rate_AuthCode == 1234){
                cout << "Interest Rate: " << Interest_Rate << "%" << "\n\n";
            }
        }
        void Reset_Pin(){
            char Pin_Known;
            int Reset_Pin_AuthCode;
            cout << "Do You Know Your Pin? [Y,N]: ";
            cin >> Pin_Known;
            if(Pin_Known == 'Y' || Pin_Known == 'y'){
                Reset_Pin_AuthCode = Authentication();
                if(Reset_Pin_AuthCode == 1234){
                    Add_Pin();
                }
                else{
                    cout << "Authentication Failed: Try Again Later.\n\n";
                    return;
                }
            }
            else if(Pin_Known == 'N' || Pin_Known == 'n'){
                Reset_Pin_AuthCode = Unknown_Pin_Reset();
                if(Reset_Pin_AuthCode == 3454){
                    Add_Pin();
                    return;
                }
                else{
                    cout << "Verification Failed!\n\n";
                    return;
                }
            }
        }
        void Unknown_Email_Reset(){
            long long Supposed_User_Account_Number_Email_Unknown;
            long long Supposed_User_Account_Pin_Email_Unknown;
            string New_Email;
            cout << "Enter Accout Number: ";
            cin >> Supposed_User_Account_Number_Email_Unknown;
            if(Supposed_User_Account_Number_Email_Unknown == Account_Number){
                cout << "Enter Account Pin: ";
                cin >> Supposed_User_Account_Pin_Email_Unknown;
                if(Supposed_User_Account_Pin_Email_Unknown == Account_Pin){
                    cout << "Varification Successfull!.\n\n";
                    cout << "Enter New Email: ";
                    cin >> New_Email;
                    Verify_Email(New_Email);
                    cout << "Email Updated Successfully!\n\n";
                    return;
                }
                else{
                    cout << "Verification Failed: Invalid Account Pin.\n\n";
                    return;
                }
            }
            else{
                cout << "Verification Failed: Invalid Account Number.\n\n";
                return;
            }
            return;
        }
        void Reset_Email(){
            char Email_Access;
            int Email_Auth;
            string New_Email;
            cout << "Do You Have Access To Your Email? [Y,N]: ";
            cin >> Email_Access;
            cin.ignore();
            if(Email_Access == 'Y' || Email_Access == 'y'){
                Email_Auth = Authentication();
                if(Email_Auth == 1234){
                    cout << "Enter New Email: ";
                    cin.ignore();
                    getline(cin, New_Email);
                    Verify_Email(New_Email);
                    cout << "Email Updated!\n\n";
                    return;
                }
                else{
                    cout << "Authentication Failed: Try Again Later.\n\n";
                }
            }
            else if(Email_Access == 'N' || Email_Access == 'n'){
                Unknown_Email_Reset();
                return;
            }
        }
        void Deposit(){
            double Supposed_Deposit_Amount;
            int Deposit_Auth_Code;
            Deposit_Auth_Code = Authentication();
            if(Deposit_Auth_Code == 1234){
                cout << "Enter Amount To Deposit: ";
                cin >> Supposed_Deposit_Amount;
                Balance = Balance + Supposed_Deposit_Amount;
                cout << Supposed_Deposit_Amount << Currency << " Deposited Successfully.\n\n";
                return;
            }
            else{
                cout << "Verification Failed: Try Again Later\n\n";
                return;
            }
        }
        void withdraw(){
            double Supposed_Withdraw_Amount;
            int Withdraw_Auth_Code;
            Withdraw_Auth_Code = Authentication();
            if(Withdraw_Auth_Code == 1234){
                cout << "Enter Amount To Withdraw: ";
                cin >> Supposed_Withdraw_Amount;
                if(Supposed_Withdraw_Amount > Balance){
                    cout << "Insufficient Balance!\n\n";
                    return;
                }
                else{
                    Balance = Balance - Supposed_Withdraw_Amount;
                    cout << Supposed_Withdraw_Amount << Currency << " Withdrawn Successfully.\n\n";
                    return;
                }
            }
            else{
                cout << "Verification Failed: Try Again Later.\n\n";
                return;
            }
            return;
        }
        void View_Balance(){
            int View_Balanace_AuthCode;
            View_Balanace_AuthCode = Authentication();
            if(View_Balanace_AuthCode == 1234){
                cout << "Account Balance: " << Balance << " " << Currency << "\n\n";
                return;
            }
            else{
                cout << "Verification Failed: Try Again Later.\n\n";
                return;
            }
            return;
        }
        void Create_Account(){
            string Original_Email;
            cout << "Enter Depositor Name: ";
            cin.ignore();
            getline(cin, Depositor_Name);
            Gender_Select();
            cout << "Enter Email: ";
            cin >> Original_Email;
            Verify_Email(Original_Email);
            Choose_Account_Type();
            Create_Account_Number();
            Add_Pin();
            Add_Balance();
            cout << "Your Account Number Is: " << Account_Number;
            cout << "\n";
        }
};
int main()
{
    Bank_Account ACC_1;
    int choice;
    do{
        cout << "\n\n1. Create Account.\n";
        cout << "2. Deposit.\n";
        cout << "3. Withdraw.\n";
        cout << "4. View Balance.\n";
        cout << "5. Check Interest Rate.\n";
        cout << "6. View Details.\n";
        cout << "7. Reset Email.\n";
        cout << "8. Reset Pin.\n";
        cout << "9. Exit.\n";
        cout << "Enter Your Choice: ";
        cin >> choice;
        switch(choice)
        {
            case 1:
            ACC_1.Create_Account();
            break;

            case 2:
            ACC_1.Deposit();
            break;

            case 3:
            ACC_1.withdraw();
            break;

            case 4:
            ACC_1.View_Balance();
            break;

            case 5:
            ACC_1.Check_Interest_Rate();
            break;

            case 6:
            ACC_1.View_Details();
            break;

            case 7:
            ACC_1.Reset_Email();
            break;

            case 8:
            ACC_1.Reset_Pin();
            break;

            case 9:
            cout << "Exiting Program...";
            return 0;
        }
    }while(choice != 9);
    return 0;
}