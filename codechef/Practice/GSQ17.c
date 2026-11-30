// Problem: GSQ17
// Platform: codechef
// Language: select column_1, column_2
    from Flights;
// Verdict: Accepted
// URL: https://www.codechef.com/learn/course/sql/SQ00LS04/problems/GSQ17
// Solved on: 2026-11-30T17:28:23.060Z

/* Write a query which does the following
- Fetch the entry specifically from 2 columns - 'Passenger_name' and 'Gender' */
select passenger_name, gender
from flights;