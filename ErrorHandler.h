#pragma once
#include <exception>

using namespace std;
class ErrorHandler : public exception
{
public:
    
    const char* cantDisplayWInner() const throw();

    //Define an error with a return type of char which is a constant. 
    // This way we return the intended error message.
    const char* cantAcknowledgeTurn() const throw();

    const char* cantShowWinnerDetails() const throw();

    const char* cantDisplayPicture() const throw();

    const char* cantTakeTurn() const throw();
 
};

