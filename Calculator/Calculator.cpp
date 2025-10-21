#include <iostream>//include for cout etc
using namespace std;//using namespace 

class MathProblem//creating a class 
{
protected://using protected to ensure inheritance
    int operand1, operand2, userAnswers;//creating ints
    char operation;//creating char
    int correct;//creating another int 
public://using public
    void setProblem(int op1, int op2, char op);//declaring function
    void getAnswer();//declaring function
    void showProblem();//declaring function
    void showOther();//declaring function
};

void MathProblem::setProblem(int op1, int op2, char op)//defining function
{
    operand1 = op1;//setting the first operand
    operand2 = op2;//setting the second operand
    operation = op;//setting the operative
}

void MathProblem::showProblem()//defining function
{
    cout << operand1 << operation << operand2 << "=";//shows problem to the user
}

void MathProblem::getAnswer()//defining function
{
    showProblem();//call show problem 
    int correctAnswer;//set an int 
    switch (operation) {//switch to determine the answer depending on the operation
    case '+':
        correctAnswer = operand1 + operand2;//if its + add operands and store correctAnswer
        break;
    case '-':
        correctAnswer = operand1 - operand2;//if - subtarct and store
        break;
    case '*':
        correctAnswer = operand1 * operand2;//if * multiply and store
        break;
    case '/':
        if (operand2 != 0)//if / and operand 2 isnt a 0 divide and store 
            correctAnswer = operand1 / operand2;
        else
            cout << "Error: Cannot divide by zero!" << endl;//if operand 2 is zero shwo error
        break;
    default:
        cout << "Invalid operator!" << endl;//show error if not a valid operation
        break;
    }
    cin >> userAnswers;//recieve answer from the user 
    correct = (correctAnswer == userAnswers);//store correct as 1 if correctAnswer equals userAnswersand 0 otherwise
}

void MathProblem::showOther()//function definition
{
    cout << "Your Answer:" << userAnswers << endl;//show user their answer
    int correctAnswer;//create int 
    switch (operation) {//switch to get correct answer again 
    case '+':
        correctAnswer = operand1 + operand2;
        break;
    case '-':
        correctAnswer = operand1 - operand2;
        break;
    case '*':
        correctAnswer = operand1 * operand2;
        break;
    case '/':
        if (operand2 != 0)
            correctAnswer = operand1 / operand2;
        else
            cout << "Error: Cannot divide by zero!" << endl;
        break;
    default:
        cout << "Invalid operator!" << endl;
        break;
    }

    cout << "Correct Answer:" << correctAnswer << endl;//show userr the correct answer

    if (correctAnswer == userAnswers) {//if the users answer was correct 
        cout << "Congrats you got it correct!" << endl;//show congrats 
    }
    else {
        cout << "Sorry that is the wrong answer." << endl;//if wrong show 
    }
}

class MathProblemWithAnswers : public MathProblem//creating inhertited class
{
private://using private 
    int corrAnswer;//creating int 
public://using public
    int calculateAnswer();//declaring function 
    void setProblem(int op1, int op2, char op);//declaring function 
    void getAnswer();//declaring function 
    void showProblem();//declaring function 
    void showOther();//declaring function 

};
void MathProblemWithAnswers::setProblem(int op1, int op2, char op)//defining function 
{
    operand1 = op1;//set first operand 
    operand2 = op2;//set second operand 
    operation = op;//set operation
    corrAnswer = calculateAnswer();//set correct answer by calling on function 
}

int MathProblemWithAnswers::calculateAnswer()//defining function 
{
    switch (operation) {//switch to get correct answer
    case '+':
        corrAnswer = operand1 + operand2;
        break;
    case '-':
        corrAnswer = operand1 - operand2;
        break;
    case '*':
        corrAnswer = operand1 * operand2;
        break;
    case '/':
        if (operand2 != 0)
            corrAnswer = operand1 / operand2;
        else
            cout << "Error: Cannot divide by zero!" << endl;
        break;
    default:
        cout << "Invalid operator!" << endl;
        break;
    }
    return corrAnswer;//return the correct answer 
}

void MathProblemWithAnswers::showProblem()//defining function 
{
    cout << operand1 << operation << operand2 << "=";//show user problem 
}

void MathProblemWithAnswers::getAnswer()//defining function 
{
    showProblem();//calling on function 
    cin >> userAnswers;//recieve answer from user 
    correct = (corrAnswer == userAnswers);//store correct as 1 if corrAnswer equals userAnswersand 0 otherwise
}
void MathProblemWithAnswers::showOther()//defining function
{
    cout << "Your Answer:" << userAnswers << endl;//show user answer
    cout << "Correct Answer:" << corrAnswer << endl;//show correct answer 
    if (corrAnswer == userAnswers) {//if answers match Congrats
        cout << "Congrats you got it correct!" << endl;
    }
    else {
        cout << "Sorry that is the wrong answer." << endl;//if answers dont match display message 
    }
}
int main()//main function 
{
    MathProblem math;//intitialize MathProblem class 
    math.setProblem(5, 9, '+');//set problm 
    math.getAnswer();//get answer
    math.showOther();//show info 

    MathProblemWithAnswers mathAnwswer;//initialize inherited MathProblemWithAnswers
    mathAnwswer.setProblem(8, 6, '*');//set problem 
    mathAnwswer.getAnswer();//get answer 
    mathAnwswer.showOther();//show info 
}