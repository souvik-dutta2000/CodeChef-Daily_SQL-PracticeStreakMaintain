// Problem: GSQ23
// Platform: codechef
// Language: select * from Flights
where origin = 'Mumbai'
and passenger_id BETWEEN 10001 AND 10007;
// Verdict: Accepted
// URL: https://www.codechef.com/learn/course/sql/SQ00LS05/problems/GSQ23
// Solved on: 2026-12-16T10:55:04.850Z

/* write a query below that returns the rows which meet the following conditions
- Gender - Female
- Destination - Cairo */

select * from Flights
where destination = 'Cairo'
and gender =  'Female';