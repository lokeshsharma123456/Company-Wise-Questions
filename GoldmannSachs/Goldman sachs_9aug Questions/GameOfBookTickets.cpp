/*
Problem Description
The Game of Book Cricket is played by 2 players. 
Each player randomly opens the book and as you open the pages you score runs. 
The last digit of the even numbered page corresponds to your score.

So if you opened page number 236, your score is 6. 
Hence possible scores are either 0, 2, 4, 6 or 8.

However if the number ends with a 0 or 8, you are out and you lose your turn.

Every time you open the book, note the score and keep on adding. 
So if you opened pages 124, 56, 22 your score is 4 + 6 + 2 = 12.

Given that player 1 has scored N(totalScore) runs and the number of 
pages in the book is only 10, your task is to identify the number of 
ways you can match the score and remain not out?
*/
#include <bits/stdc++.h>
using namespace std;
int main()
{
#ifndef ONLINE_JUDGE
    freopen("../../input.txt", "r", stdin);
    freopen("../../output.txt", "w", stdout);
#endif
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        cout << n << endl;
        //write code here
    }
    return 0;
}