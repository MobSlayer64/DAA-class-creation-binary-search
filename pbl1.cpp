#include <iostream>
using namespace std;

class mobileuser
{
  string username;
  long mobilenumber;
  string address;

public:
  void accept();
  void display();
  void search(mobileuser s1[20], int n, string key);
};

void mobileuser::accept()
{

  cout << "Enter username: ";
  cin >> username;
  cout << "Enter mobile number: ";
  cin >> mobilenumber;
  cout << "Enter address: ";
  cin >> address;
}

void mobileuser::display()
{

  printf("%-10s | %-12ld | %-20s\n", username.c_str(), mobilenumber, address.c_str());
}

void mobileuser::search(mobileuser s1[20], int n, string key)
{
  for (int i = 0; i < n; i++)
  {
    if (s1[i].username == key)
    {
      s1[i].display();
      return;
    }
  }
  cout << "User not found." << endl;
}

int main()
{
  mobileuser s1[20];
  int n, a = 0;

  while (n != 4)
  {
    cout << "\nwhat do you wanna do \n 1. accept details \n 2. display details \n 3. search details \n4. exit\nChoice : ";
    cin >> n;
    switch (n)
    {
    case 1:

      s1[a].accept();
      a++;

      break;
    case 2:
      cout << " USERNAME  | MOBILE NO. | ADDRESS" << endl;
      cout << "----------------------------------------" << endl;
      for (int i = 0; i < a; i++)
        s1[i].display();

      break;
    case 3:
    {
      string key;
      cout << "Enter username to search: ";
      cin >> key;
      s1[0].search(s1, 20, key);
    }
    break;
    case 4:
      cout << "Exiting program.o(*￣▽￣*)ブ" << endl;
      break;
    default:
      cout << "Invalid choice. Please try again." << endl;
    }
  }
  return 0;
}
