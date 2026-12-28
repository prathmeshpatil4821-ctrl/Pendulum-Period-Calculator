# Pendulum Period Calculator

Enter pendulum length in metres, greater than zero and at most 100. The ideal small-angle period is T = 2*pi*sqrt(L/g), with g = 9.81 m/s². This formula assumes negligible friction and a point mass; it is a synthetic classroom calculator.

## Build and run

```sh
g++ -std=c++17 -Wall -Wextra -Werror -pedantic main.cpp -o pendulum
printf '%s\n' '1' | ./pendulum
```

Expected output:

```text
Period: 2.006 s
```

Original beginner console practice program.
