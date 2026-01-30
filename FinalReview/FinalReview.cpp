#include <iostream>
#include <string>
#include <vector>

// Our file includes
#include "Day7.cpp" // note the difference our files use " " for the include


/*
    Questions: How do you make a function that removes items
    Answer: While I'll not show that exactly as that is very directly related to the final we can see 
    an example of removing a value from a string
    see Day 6 method

    Question: what do you call for (;;)
    Answer: Naming this statement is just a for loop
    but the ( ) will have 3 statements inside of it
    statement1 - initializer
    statement2 - condition
    statement3 - steps
    for (statement1;statement2;statement3)
    {
    }
    
    for (int i = 0; i < 5; i++)
    {

    }


    Question: If there are errors in the final that cause devestating issues will that be fixed?
    Answer: Yes to a point, I'll go through and fix the project as best I can to a point where I can grade the work
    you have that does work.



*/

// Enums
enum Games {
    WoW, // 0
    FF14, // 1
    GW2, // 2
    SC, // 3
    DoW // 4

    /*
        When we make an enum it's similar to just providing words to numeric values similar to an int variable
        however once made these ints "can not be changed" we of course can change their value but if we're already
        using the enum as part of the code we would also have to change that code around to reflect the changes
        of the enum, i.e we check for 0 which right now corresponds to WoW but if we set WoW to 100 later on in the project
        we would have to change what we check for
    */

};

enum Artists {
    NINE_INCH_NAILS = 100, // 100
    MR_KITTY, // 101
    KESHA = 200, // 200
    MESSHUGAH, // 201
    GOJIRA = 300 // 300
};

// methods
void Line()
{
    std::cout << "-------------------------------------" << std::endl;
}

void Message(std::string words)
{
    Line();
    std::cout << words << std::endl;
    Line();
}

// Day Methods

void Day4()
{
    // enums - use - variable - output
    // output the values
    std::cout << "Games::WoW: " << Games::WoW << std::endl; // 0
    std::cout << "Games::FF14: " << Games::FF14 << std::endl; // 1
    std::cout << "Games::GW2: " << Games::GW2 << std::endl; // 2
    std::cout << "Games::SC: " << Games::SC << std::endl; // 3
    std::cout << "Games::DoW: " << Games::DoW << std::endl; // 4

    Line();

    std::cout << "Artists::NINE_INCH_NAILS: " << Artists::NINE_INCH_NAILS << std::endl;
    std::cout << "Artists::MR_KITTY: " << Artists::MR_KITTY << std::endl;
    std::cout << "Artists::KESHA: " << Artists::KESHA << std::endl;
    std::cout << "Artists::MESSHUGAH: " << Artists::MESSHUGAH << std::endl;
    std::cout << "Artists::GOJIRA: " << Artists::GOJIRA << std::endl;

    Line();

    // Create a variable of each enum
    // So like classes which we've been working for a few days now we can create a "variable" or construct from our enum
    // it's a type we provide so we can make the object/construct/variable of it
    Games myGame = Games::SC;

    Artists myArtist = Artists::GOJIRA;

    std::cout << "myGame: " << myGame << std::endl; // 3

    std::cout << "myArtist: " << myArtist << std::endl; // 4

    Line();


    /*
        condition
            a condition is a statement inside of loops and ifs typically wrapped in ()
            if (condition)

            conditions evaluate or break down to either true or false nothing else
                You should never assign a value as part of a condition, more often then not you'll get a warning 
                at the very least

            You can also chain conditions in the same set of () using logical operators like and/or 
                The more that we add, the more complicated understanding how it would evaluate becomes
                Depending on what you're doing I recommend either breaking the condition as best you can
                provided it makes sense think of and/or see the age and isEligibleToVote examples from day4 recording/live demo
                i.e have multiple conditions/ifs or nest them


        Operators
        = 
            assignment
        ==
            comparison/is equal to
        !=
            not equals to
        > 
            greater than
        >=
            greater than or equal to
        <
            less than
        <=
            less than or equal to

        &&
            logical and
        ||
            logical or


        Example use of these in a condition

        if (2 > 3)
        {
        }
        
        if (3 < 5)
        {
        }

        if (2!=3)
        {
        }
    */

    // if
    /*
        if (condition)
        {
        }

        the condition can be anything you want really but it does need to be a comparison and the variables
        you use need to have already been made
    
    */

    int x = 3; // initialize int x to the value of 3

    if (x == 2) // if x is equal to 2
    {
        // the above condition is false we won't see anything
    }

    if (x == 3) // if x is equal to 3
    {
        // the above condition is true so everything inside the { } will happen
        std::cout << "x is 3 so we see this" << std::endl;
    }
    
    if (x > 2) // if x is greater than 2
    {
        std::cout << "x is greater than 2 so we see this" << std::endl;
    }

    if (x >= 2) // i fx is greater than or equal to 2
    {
        std::cout << "x is greater than or equal to 2 so we see this" << std::endl;
    }

    if (x < 2) // if x is less than 2
    {
        // the condition is false so we will not see anything in the { } of this if
        std::cout << "won't see" << std::endl;
    }

    if (x <= 2) // if x is less than or equal to 2
    {
        // the condition is false so we won't see anything in the { } of the if
        std::cout << "still won't see" << std::endl;
    }

    if (x != 2) // if x does not equal 2
    {
        // this is true so we'll see this
        std::cout << "x does not equal 2" << std::endl;
    }

    // note how I did not use the assignment operator in any of the conditions
    Line();

    // if else
    /*
        if (condition)
        {
        }
        else
        {
        }

        the else is an optional keyword that can be applied to an if ladder

        else is the final keyword of the if ladder as in it is placed last - matter when we add in any else ifs

        There is only one else per if ladder and we can think of it as a catch all, think of the conditions as things
        were testing for or accounting for, but if we get something that we aren't testing for the else will catch it
        i.e if every condition apart of the if ladder evaluates to false the else { } will run
    */

    std::string input = "yes"; // we initialize a string input to the value of "yes"

    if (input == "no")
    {
        // we know this is false by what we just did
        // so this { } won't happen
        std::cout << "won't see this" << std::endl;
    }
    else
    {
        // because the above condition(s) are false the else will happen
        std::cout << "input has a value of yes" << std::endl;
    }

    // if else if
    /*
        For an if else if

        if (condition)
        {
        }
        else if (anotherCondition)
        {

        } // end of the ladder

        the thing with if ladders when we start adding in else ifs, the ladder is started with the if keyword
        it is ended when the final {} of the if ladder is reached so in this above pseudo code example
        the end would be considered the final } of the ladder so if we had an else after it would be ended by
        the } of the else
        the reason I make note of this is because when the if runs it's checking top down each condition for the FIRST
        to be true, the moment one of the conditions is true, only that { } will run

        It doesn't matter if we have say 10 else ifs, and the first condition to be true is the 3rd and we know that other
        conditions below say the 5 and 7 conditions are also true, only the 3rd will run

        On that note you can have as many else ifs as you want
        They're placed below the if or a preceeding else if but never below a regular else - else is always the last
        block

    */
    Line();
    if (x != 3) // if x does not equal 3
    {
        // this is false we know x is 3
        std::cout << "won't see" << std::endl;
    }
    else if (input == "yes") // else if input is equal to "yes"
    {
        // this is true
        std::cout << "input is yes" << std::endl;
    }
    else if (x == 3) // else if x is equal to 3
    {
        // we know this to be true however the above else if, the input == yes is also true and before the check
        // of if x is equal to 3 and because of that we'll only see the code inside that {} will happen nothing in here happen
        std::cout << "even though the condition for this { } is true we won't see this " << std::endl;
    }

    // if else if else
    /*
        if (condition)
        {
        }
        else if (anotherCondition)
        {
        }
        else
        {
        }
    
        With this psuedo code example - we have our initial condition apart of the if statement, if that isn't true
        it then goes and checks the else ifs condition, if that isn't true, then it runs the else
    
    
    */
    Line();
    if (x == 1) // if x is equal to 1
    {
        // x is 3 so this is false
        std::cout << "x is 3" << std::endl;
    }
    else if (input == "no") // eles if input is equal to "no"
    {
        // input is "yes" so this is false
        std::cout << "input is yes" << std::endl;
    }
    else // catch all - none of the conditions attached to this if ladder are true
    {
        // because both conditions above are false this else block will run
        std::cout << "because both conditions in this if ladder are false we see the else happen " << std::endl;
    }

    // break until 2:22 pm est

    Line();

    // switch
    /*
        Difference between if and switch
        
        ifs can compare values with the above mentioned operators, you can do pretty much whatever you like
        in the scope of an if else if else

        you can use all types in an if

        switches can only check for specific numeric values, no comparison will happen
        switches only uses numeric types or types that could be numeric i.e enum, char


        swich(variable)
        {
            case value:
                break;

            case anotherValue:
                break;

            default:
                break;


        }


        notice how the cases do not get { } everything in the case between the : and break would be considered the scope

        case value is checking for that specific value

        break is a keyword that will end a program flow control statement 
            if, else if, else, for, while, do while

        default is the else of a switch
            this is the catch all just like the else for an if statement

        we can have as many case statements as we want
            think of these as our "conditions" even though switches don't get conditions

        if the value in the variable is not present in a case statement but we have a default
        the default will run


        We can not create variables/objects in the scope of a case
    */

    // switch on x


    x = 2;

    switch (x)
    {
    case 0: // the same as if x is equal to 0
        std::cout << "x has a value of 0" << std::endl;
        break;
    case 1: // the same as if x is equal to 1
        std::cout << "x has a value of 1" << std::endl;
        break;
    case 2: // the same as if x is equal to 2
        std::cout << "x has a value of 2" << std::endl;
        break;
    case 3: // the same as if x is equal to 3
        std::cout << "x has a value of 3" << std::endl;
        break;
    default: // the same as an else
        std::cout << "x was none of those values it is " << x << std::endl;
        break;
    }

    // switch with enum
    // Artists or Games / myGame myArtist
    // games, 0,1,2,3,4
    // artist is 100, 101, 200, 201, 300

    // myGames should have SC as its value
    Line();

    switch ((int)myGame) // switching on the cast value of the enum variable we made
    {
    case (int)Games::WoW: // we cast the Games value of wow
        std::cout << "Games is WoW" << std::endl;
        break;

    case (int)Games::FF14: // we cast the Games value of ff14
        std::cout << "Game is Ff14" << std::endl;
        break;

    case (int)Games::GW2: // we cast the Games value of GW2

        std::cout << "game is gw2" << std::endl;
        break;

    case (int)Games::SC: // we cast the Games value of SC
        std::cout << "game is sc" << std::endl;
        break;

    case (int)Games::DoW: // we cast the Games value of SC
        std::cout << "game is dow" << std::endl;
        break;

    }
    Line();

    // switch on a char
    char letter = 'd';


    switch ((int)letter) // switching on the int cast of letter
    {
    case (int)'a': // casting 'a' to int
        std::cout << "letter is a" << std::endl;
        break;
    case (int)'A': // casting 'A' to int
        std::cout << "letter is A" << std::endl;
        break;
    default:
        std::cout << "letter was neither, it is: " << letter << std::endl;
        break;

    }
}

void Day5()
{
    // while loop
    /*
        All loops except for the for each will have a condition that we write

        depending on the loop will dictate its placement and how and when it is checked

        while loops being the first we look at will look very similar to an if statement

        while (condition)
        {

        }

        the key difference is an if will run the { } once, a while will run the { } repeatidly until the condition evaluates to false
    */

    int counter = 0; // initializes an int called counter to the value of 0
    while (counter < 5) // while counter is less than 5
    {
        // All we're going to do here is output the value of counter
        std::cout << "counter: " << counter << std::endl;
        
        counter++; // with out altering the value of counter for this loop it was infinite
        // to fix we needed to alter the value of a variable present in the loops condition, in this case the value
        // of counter


    }

    // infinite loop - see above and live demo but I'll put it in comments below as well
    /*
        counter = 0;
        while(counter < 5)
        {

            std::cout << "counter: " << counter << std::endl;
        }
    
    */

    // how to fix infinite loop
    /*
        First identify the loop that is infinite - look for any output or previous behavior that worked
        prior to the infinite.

        Follow the code path to that loop

        Check the condition of the loop

        Find the "end" condition of the loop - that could be the condition it self or how you alter a value
        in the condition as part of the loop

        Make the needed changes
    */

    // do while loop
    // diferences
    /*
        while(condition)
        {

        }

        do
        {

        } while (condition);

        A while loop will evaluate the condition first then if true will run the { } this continues until the loop evaluates the condition
        to false

        A do while loop will run the { } once, then check the condition, if the condition evaluate to true it repeats the { } until the condition 
        is false

        A do while's {} will always run once.
    */
    Line();
    do
    {
        std::cout << "the value of counter: " << counter << std::endl;
        // noting we're not altering the value of counter right now

    } while (counter < 5); 


    Line();

    do
    {
        std::cout << "counter: " << counter << std::endl;
        counter++;
    } while (counter < 10);

    Line();

    // for loop
    /*
        for loop or your typical counting loop 
        for(statement1; statement2; statement3)
        {

        }

        statement 1 - initializer
        statement 2 - condition
        statement 3 - steps

        There are other names for these that you'll see out there, but this what I generally will call them

        for (int i = 0; i < 5; i++)
        {

        }

        statement 1 - initializer: int i = 0;
        statement 2 - condition: i < 5
        statement 3 - steps: i++

        Now it's important to understand how a for loop will run

        when your compiler reaches your code statement 1 is the first thing to happen, and it happens once

        Immediately statement 2 is evaluated, if it's true we go inside of the { } and run any code
        Once the } is reached we then go to statement 3
        Statement 3 will alter a value inside of the condition, typically i or whatever you call the variable in statement 1

        Statement 2 is re-evaluated, and if true will run the { } this repeats until statement is false


        Important to note that you can alter the value of i however you want, we can do --, += anyValue, divide, multiply etc
    */
    for (int i = 0; i < 5; i++)
    {
        std::cout << "i: " << i << std::endl;
    }

    Line();

    for (int i = 10; i > 0; i--)
    {
        std::cout << "i: " << i << std::endl;
    }

    Line();

    for (int i = 2; i < 100; i += 2)
    {
        std::cout << "i: " << i << std::endl;
    }
    Line();

    for (int i = 1000; i > 0; i /= 2)
    {
        std::cout << "i: " << i << std::endl;
    }

    Line();

    for (int i = 2; i < 100; i *= 2)
    {
        std::cout << "i: " << i << std::endl;
    }

    Line();

    // break until 3:14 pm est

}

void Day6()
{

    // arrays
    // arrays are a type of collection that can be made on any type, once made their size can not change (for this course)
    // there are ways to get the size with out knowing the size initially for an array but we don't cover that in this course
    // feel free to look it up but do not use it
    // on that note arrays do not have any publically available fields or methods so when we work with the arrays
    // we generally will know what the size is because either you make it or we give it to you

    // pattern for making an array is 
    // type identifier[size];
    // note that the size must be an int literal value

    int myIntArray[3];
    std::string myStringArray[3];


    // When we create an array we provide the size, the size of the array will tell us how many values the array
    // can hold

    // for this array 3 has the index or position of 0
    // 2 has the index or position of 1
    // and 1 has the index or position of 2
    short myShortArray[3] = { 3,2,1 };

    long myLongArray[3] = { 2 };

    // note that we must provide a size that is positive, whole, and greater than 0
    // We can then provide any number of values up to the size of the array



    // outputting
    std::cout << "myLongArray[0]: " << myLongArray[0] << std::endl; // 2

    Line();

    std::cout << "myShortArray[0]: " << myShortArray[0] << std::endl; // 3
    std::cout << "myShortArray[1]: " << myShortArray[1] << std::endl; // 2
    std::cout << "myShortArray[2]: " << myShortArray[2] << std::endl; // 1

    Line();
    // assigning
    myShortArray[0] = 100;
    myShortArray[1] = 200;
    myShortArray[2] = 300;

    std::cout << "myShortArray[0]: " << myShortArray[0] << std::endl; // 100
    std::cout << "myShortArray[1]: " << myShortArray[1] << std::endl; // 200
    std::cout << "myShortArray[2]: " << myShortArray[2] << std::endl; // 300

    Line();
    // reassigning with a loop
    for (int i = 0; i < 3; i++)
    {
        myShortArray[i] = i;
    }

    // [0] = 0
    // [1] = 1
    // [2] = 2

    std::cout << "myShortArray[0]: " << myShortArray[0] << std::endl; // 1
    std::cout << "myShortArray[1]: " << myShortArray[1] << std::endl; // 2
    std::cout << "myShortArray[2]: " << myShortArray[2] << std::endl; // 3

    // vectors
    std::vector<int> myIntVector;
    std::vector<std::string> myStringVector(3);

    std::vector<short>myShortVector = { 32,43,54 };

    // Here we have three different assignments of vectors
    // first is no size no values
    // second is size no values
    // third is no size but value

    // Unlike the array a vector can't have it's size made and values provided on the same line

    /*
        Another key difference between arrays and vectors is that vectors have publically available methods
        like size and push_back

        among many others that we don't into in this course

        And their use is pretty much the same as a array
    */
    Line();
    // assign values 
    // we can target the position because this vector has a size, if it didn't have size or values we wouldn't be able to
    myStringVector[0] = "Hello";
    myStringVector[1] = " ";
    myStringVector[2] = "World";

    // outputting
    std::cout << "myStringVector[0]: " << myStringVector[0] << std::endl;
    std::cout << "myStringVector[1]: " << myStringVector[1] << std::endl;
    std::cout << "myStringVector[2]: " << myStringVector[2] << std::endl;

    Line();

    // etc etc

    /*
        resize is a method that will apply a new size to the collection
            it is EXPLICITLY stated in the external material policy do not use this

        size however is good to use it will just return the size of the collection
            it is used to loop through the collection more often than not
    */


    for (int i = 0; i < myStringVector.size(); i++)
    {
        std::cout << "myStringVector[" << i << "]: " << myStringVector[i] << std::endl;
    }

    // for each loop as well
    // range based for loop
    // for each value of type in typed collection
    /*
        for (int number : intCollection)
        {


        }
    
    */

    Line();

    for (short number : myShortArray)
    {
        std::cout << "number: " << number << std::endl;
    }

    Line();

    for (short number : myShortVector)
    {
        std::cout << "number in vector: " << number << std::endl;
    }

    Line();






    // Remove a value from a string
    std::string hello = "hello";
    std::cout << "hello: " << hello << std::endl;
    // we can treat the string like a vector of chars
    for (int i = 0; i < hello.size(); i++)
    {
        // We're going to specifically remove the e
        if (hello[i] == 'e')
        {
            hello[i] = ' ';
        }
    }
    std::cout << "hello: " << hello << std::endl;


}

// Day 7 will be its own class



int main()
{
    Message("Welcome to Final Review");


    // Day Method calls
    // Day4();
     //Day5();
     //Day6();

    // Day 7 Object made
    // Pattern to make an object is the same as making a variable
    // type/Class identifier
     Day7 review;
     
     // Other thing to note in this language when we make an object using the default constructor we don't need ()
     // other languages you will
     

     // Second Day 7 object - using the overloaded constructor
     Day7 newDay("Pg1", 2025);

     // call the methods our getters and setters

     std::string name = review.GetClassName();

     std::cout << "name: " << name << std::endl;

     std::cout << review.GetClassName() << std::endl;


     std::string newDayName = newDay.GetClassName();

     std::cout << "newDayName: " << newDayName << std::endl;

     std::cout << newDay.GetClassName() << std::endl;

     Line();

     review.SetClassName("Programming 2");
     std::cout << review.GetClassName() << std::endl;

     newDay.SetClassName("Pg2");
     std::cout << newDay.GetClassName() << std::endl;

     Line();

     int year = review.GetYear();

     std::cout << "year: " << year << std::endl;

     std::cout << review.GetYear() << std::endl;

     review.SetYear(2021);

     std::cout << review.GetYear() << std::endl;

     Line();

     int newDayYear = newDay.GetYear();
     std::cout << "newDayYear: " << newDayYear << std::endl;
     std::cout << newDay.GetYear() << std::endl;

     newDay.SetYear(1995);

     std::cout << newDay.GetYear() << std::endl;

     Line();

}

