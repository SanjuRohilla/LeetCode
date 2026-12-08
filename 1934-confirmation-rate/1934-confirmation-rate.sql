# Write your MySQL query statement below
Select s.user_id, ROUND(IFNULL(SUM(Case when c.action = 'confirmed' then 1 else 0 end)/COUNT(c.action),0),2) as confirmation_rate from Signups s left join Confirmations c on 
s.user_id = c.user_id group by s.user_id