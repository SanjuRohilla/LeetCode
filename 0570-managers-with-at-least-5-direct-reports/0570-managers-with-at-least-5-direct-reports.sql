# Write your MySQL query statement below
Select b.name from Employee a inner join Employee b on 
a.managerId = b.id group by a.managerId having COUNT(a.managerId) >=5 