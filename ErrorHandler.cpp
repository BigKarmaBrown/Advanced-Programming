#include "ErrorHandler.h"

const char* ErrorHandler::cantDisplayWInner() const throw()
{
    return "Error: cant display winner";
}

const char* ErrorHandler::cantAcknowledgeTurn() const throw()
{
    return "Error: dont know whos turn";
}

const char* ErrorHandler::cantShowWinnerDetails() const throw()
{
    return "Error: End battle answers";
}

const char* ErrorHandler::cantDisplayPicture() const throw()
{
    {
        return "Error: Cant show enemy picture";
    }
}

const char* ErrorHandler::cantTakeTurn() const throw()
{
    return "Error: Cant take enemy turn";
}
