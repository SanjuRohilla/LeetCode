# Write your MySQL query statement below
Select w.id from Weather w inner join Weather p on 
datediff(w.recordDate,p.recordDate)=1 where w.temperature > p.temperature