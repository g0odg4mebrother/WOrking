#include <iostream>
#include <string>
#include <cmath>
#include <locale>

using namespace std;

void task_sleep_mode() {
    setlocale(LC_ALL, "");
    int A, B, H;
    cin >> A >> B >> H;
    if (H < A) cout << "Недосып\n";
    else if (H > B) cout << "Пересып\n";
    else cout << "Это нормально\n";
}

void task_leap_year() {
    setlocale(LC_ALL, "");
    int n;
    cin >> n;
    bool leap = ((n % 400 == 0) || ((n % 4 == 0) && (n % 100 != 0)));
    if (leap)
        cout << "Високосный\n";
    else
        cout << "Обычный\n";
}

void task_interval_check() {
    setlocale(LC_ALL, "");
    int x;
    cin >> x;
    // (-15,12]∪(14,17)∪[19,+∞)
    bool inside = (x > -15 && x <= 12) || (x > 14 && x < 17) || (x >= 19);
    cout << (inside ? "True\n" : "False\n");
}

void task_simple_calculator() {
    setlocale(LC_ALL, "");
    double a, b;
    string op;
    cin >> a >> b >> op;

    if ((op == "mod" || op == "div" || op == "/") && b == 0) {
        cout << "Деление на 0!\n";
        return;
    }

    if (op == "+") cout << a + b << "\n";
    else if (op == "-") cout << a - b << "\n";
    else if (op == "*") cout << a * b << "\n";
    else if (op == "/") cout << a / b << "\n";
    else if (op == "mod") cout << static_cast<int>(a) % static_cast<int>(b) << "\n";
    else if (op == "pow") cout << pow(a, b) << "\n";
    else if (op == "div") cout << static_cast<int>(a) / static_cast<int>(b) << "\n";
}

void task_malevia_rooms() {
    setlocale(LC_ALL, "");
    string shape;
    getline(cin, shape);

    if (shape == "треугольник") {
        int a, b, c;
        cin >> a >> b >> c;
        double p = (a + b + c) / 2.0;
        double area = sqrt(p * (p - a) * (p - b) * (p - c));
        cout << area << "\n";
    }
    else if (shape == "прямоугольник") {
        int a, b;
        cin >> a >> b;
        cout << static_cast<double>(a * b) << "\n";
    }
    else if (shape == "круг") {
        int r;
        cin >> r;
        const double pi = 3.14;
        cout << pi * r * r << "\n";
    }
}

void task_three_numbers() {
    setlocale(LC_ALL, "");
    int x, y, z;
    cin >> x >> y >> z;
    int maxv = max(x, max(y, z));
    int minv = min(x, min(y, z));
    int mid = x + y + z - maxv - minv;
    cout << maxv << "\n" << minv << "\n" << mid << "\n";
}

void task_programmers() {
    setlocale(LC_ALL, "");
    int n;
    cin >> n;
    cout << n << ' ';

    int last_two = n % 100;
    int last = n % 10;

    if (last_two >= 11 && last_two <= 14) {
        cout << "программистов\n";
    }
    else {
        if (last == 1) cout << "программист\n";
        else if (last >= 2 && last <= 4) cout << "программиста\n";
        else cout << "программистов\n";
    }
}

void task_lucky_ticket() {
    setlocale(LC_ALL, "");
    string s;
    cin >> s;
    int sum1 = 0, sum2 = 0;
    for (int i = 0; i < 3; i++) sum1 += s[i] - '0';
    for (int i = 3; i < 6; i++) sum2 += s[i] - '0';
    if (sum1 == sum2)
        cout << "Счастливый\n";
    else
        cout << "Обычный\n";
}

void task_sum_until_zero() {
    int sum = 0, x;
    while (true) {
        cin >> x;
        if (x == 0)
            break;
        sum += x;
    }
    cout << sum << "\n";
}

void task_lcm() {
    int a, b;
    cin >> a >> b;

    int gcd = 1;

    int x = a, y = b;
    while (y != 0) {
        int r = x % y;
        x = y;
        y = r;
    }
    gcd = x;
    int lcm = (a / gcd) * b;
    cout << lcm << "\n";
}

void task_filter_numbers() {
  
    while (true) {
        int n;
        if (!(cin >> n)) break;
        if (n > 100)
            break;
        if (n < 10)
            continue;
        cout << n << "\n";
    }
}

void task_multiplication_table() {
    int a, b, c, d;
    cin >> a >> b >> c >> d;

    cout << "\t";
    for (int j = c; j <= d; j++) {
        cout << j << "\t";
    }
    cout << "\n";

    for (int i = a; i <= b; i++) {
        cout << i << "\t";
        for (int j = c; j <= d; j++) {
            cout << i * j << "\t";
        }
        cout << "\n";
    }
}

void task_average_multiples_of_3() {
    int a, b;
    cin >> a >> b;
    double sum = 0;
    int count = 0;
    for (int i = a; i <= b; i++) {
        if (i % 3 == 0) {
            sum += i;
            count++;
        }
    }
    if (count > 0) {
        cout << double(sum) / count << "\n";
    }
}


int main() {
    /*
    task_sleep_mode();
    task_leap_year();
    task_interval_check();
    task_simple_calculator();
    task_malevia_rooms();
    task_three_numbers();
    task_programmers();
    task_lucky_ticket();
    task_sum_until_zero();
    task_lcm();
    task_filter_numbers();
    task_multiplication_table();
    task_average_multiples_of_3();
    */

    return 0;
}
