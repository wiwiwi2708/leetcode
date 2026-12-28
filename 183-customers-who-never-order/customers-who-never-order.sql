# Write your MySQL query statement below
select c.name as Customers 
from Customers as c
left join Orders as o on o.customerId  = c.id
WHERE o.customerId IS Null;