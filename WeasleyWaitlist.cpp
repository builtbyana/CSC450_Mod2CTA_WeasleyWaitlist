//============================================================================
// Name        : WeasleyWaitlist.cpp
// Author      : Ana Gutierrez
// Version     :
// Copyright   : Your copyright notice
// Description : Program for adding name and email to a wait-list invitation
// to the soft opening of a second Weasley's Wizard Wheezes at Godric's Hollow
//============================================================================

/**
 * @file main.cpp
 * @brief Soft launch waitlist for Weasley's Wizard Wheezes in Godric's Hollow.
 *
 * Reads two strings from the user (a name and an email address), concatenates
 * them into a single waitlist entry, and prints the result. The process is
 * repeated three times so the program is exercised with strings of varying length.
 *
 * @author Ana Gutierrez
 */

// ===========================================================================
// SECTION 1: INCLUDES AND CONSTANTS
// ===========================================================================

#include <iostream>   // std::cout and std::cin for console input and output
#include <string>     // std::string and std::getline for text handling

// Number of waitlist entries to collect (the assignment asks for 3 rounds)
const int NUM_ENTRIES = 3;

// ===========================================================================
// SECTION 2: HELPER FUNCTIONS
// ===========================================================================

/**
 * @brief Prompts the user and reads one full line of text.
 *
 * Uses std::getline so that names with spaces (for example "Fred Weasley")
 * are captured completely. Re-prompts if the user presses Enter on an empty line.
 *
 * @param prompt The message shown to the user before they type.
 * @return The text the user typed, or an empty string if input was closed.
 */
std::string readNonEmptyLine(const std::string& prompt) {
    // Holds whatever the user types on the current line
    std::string input;

    // Keep asking until we get something usable or the input stream ends
    while (true) {
        // Show the prompt without moving to a new line
        std::cout << prompt;

        // Read the whole line; if reading fails (stream closed), stop and return empty
        if (!std::getline(std::cin, input)) {
            return "";
        }

        // A non-empty line is valid, so hand it back to the caller
        if (!input.empty()) {
            return input;
        }

        // Empty line: nudge the user and loop again
        std::cout << "  Even a house-elf needs something to write down. Please try again.\n";
    }
}

/**
 * @brief Joins a name and an email into one waitlist entry.
 *
 * The two strings are concatenated with the + operator, with a short
 * separator in between so the result stays readable.
 *
 * @param name  The wizard's name.
 * @param email The wizard's email address.
 * @return The combined entry in the form "name - email".
 */
std::string buildEntry(const std::string& name, const std::string& email) {
    // Concatenate name + separator + email into a single string and return it
    return name + " - " + email;
}

// ===========================================================================
// SECTION 3: MAIN PROGRAM
// ===========================================================================

/**
 * @brief Program entry point. Collects three waitlist entries and prints each.
 *
 * @return 0 on normal completion.
 */
int main() {
    // -----------------------------------------------------------------------
    // STEP 1: Welcome banner
    // -----------------------------------------------------------------------
    std::cout << "==============================================================\n";
    std::cout << "  WEASLEY'S WIZARD WHEEZES - GODRIC'S HOLLOW\n";
    std::cout << "  Soft Launch Sneak Peak Waitlist Sign-Up\n";
    std::cout << "==============================================================\n\n";

    // -----------------------------------------------------------------------
    // STEP 2: Collect, concatenate, and print each entry
    // -----------------------------------------------------------------------
    for (int i = 1; i <= NUM_ENTRIES; i++) {
        // Tell the user which entry they are on
        std::cout << "--- Waitlist Entry " << i << " of " << NUM_ENTRIES << " ---\n";

        // Read the first string (the name)
        std::string name = readNonEmptyLine("Enter your name: ");

        // Read the second string (the email)
        std::string email = readNonEmptyLine("Enter your email: ");

        // If input was closed early, stop gracefully instead of printing blanks
        if (name.empty() || email.empty()) {
            std::cout << "\nInput ended early. Closing the waitlist.\n";
            return 0;
        }

        // Concatenate the two strings into one entry
        std::string entry = buildEntry(name, email);

        // Print the combined result and its length to show the varying sizes
        std::cout << "\nAdded to the waitlist: " << entry << "\n";
        std::cout << "(Entry length: " << entry.length() << " characters)\n\n";
    }

    // -----------------------------------------------------------------------
    // STEP 3: Closing message
    // -----------------------------------------------------------------------
    std::cout << "Thank you! We will owl you if spots become available.\n";

    // Signal successful completion to the operating system
    return 0;
}
