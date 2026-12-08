# Write your MySQL query statement below
Select p.product_id, ROUND(IFNULL(SUM(price*units)/SUM(units),0),2) as average_price from Prices p left join
UnitsSold u on p.product_id = u.product_id and
u.purchase_date >= p.start_date AND
u.purchase_date <= p.end_date  group by p.product_id