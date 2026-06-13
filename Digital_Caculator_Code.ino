#include <Keypad.h>
#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, A0, A1, A2, A3);

// Keypad Setup
const byte ROWS = 4;
const byte COLS = 4;

char keys[ROWS][COLS] = {
  {'1','2','3','A'},
  {'4','5','6','B'},
  {'7','8','9','C'},
  {'*','0','#','D'}
};

byte rowPins[ROWS] = {2, 3, 4, 5};
byte colPins[COLS] = {6, 7, 8, 9};

Keypad keypad = Keypad(makeKeymap(keys), rowPins, colPins, ROWS, COLS);

String firstNumber = "";
String secondNumber = "";
char operation;
bool secondInput = false;

void setup()
{
  lcd.begin(16, 2);

  lcd.setCursor(0, 0);
  lcd.print("Digital");
  lcd.setCursor(0, 1);
  lcd.print("Calculator");

  delay(2000);

  lcd.clear();
  lcd.print("Enter Expr:");
}

void loop()
{
  char key = keypad.getKey();

  if (key)
  {
    // Clear
    if (key == '*')
    {
      firstNumber = "";
      secondNumber = "";
      operation = '\0';
      secondInput = false;

      lcd.clear();
      lcd.print("Enter Expr:");
    }

    // Calculate
    else if (key == '#')
    {
      float num1 = firstNumber.toFloat();
      float num2 = secondNumber.toFloat();
      float result = 0;

      switch(operation)
      {
        case 'A':
          result = num1 + num2;
          break;

        case 'B':
          result = num1 - num2;
          break;

        case 'C':
          result = num1 * num2;
          break;

        case 'D':
          if(num2 != 0)
            result = num1 / num2;
          else
          {
            lcd.clear();
            lcd.print("Divide Error");
            delay(2000);

            lcd.clear();
            lcd.print("Enter Expr:");

            firstNumber = "";
            secondNumber = "";
            operation = '\0';
            secondInput = false;
            return;
          }
          break;
      }

      lcd.clear();

      lcd.setCursor(0, 0);
      lcd.print("Result:");

      lcd.setCursor(0, 1);
      lcd.print(result);

      delay(5000);

      firstNumber = "";
      secondNumber = "";
      operation = '\0';
      secondInput = false;

      lcd.clear();
      lcd.print("Enter Expr:");
    }

    // Operations
    else if (key == 'A' || key == 'B' || key == 'C' || key == 'D')
    {
      operation = key;
      secondInput = true;

      lcd.print(key);
    }

    // Numbers
    else
    {
      if (!secondInput)
      {
        firstNumber += key;
      }
      else
      {
        secondNumber += key;
      }

      lcd.print(key);
    }
  }
}