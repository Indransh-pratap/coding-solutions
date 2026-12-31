# Write your MySQL query statement below
SELECT p.firstName , p.lastName , city , state
 FROM person AS p
 left join Address as a
 on p.personId = a.personId 

