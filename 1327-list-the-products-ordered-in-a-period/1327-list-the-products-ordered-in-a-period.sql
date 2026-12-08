# Write your MySQL query statement below
Select product_name,SUM(unit) as unit from Products join Orders on
Products.product_id = Orders.product_id 
where month(order_date)=2 and year(order_date)=2020
group by Orders.product_id having
SUM(unit)>=100 ;