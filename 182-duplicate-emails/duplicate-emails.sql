# Write your MySQL query statement below
select p1.email as Email from Person as p1
join person as p2
on (p1.email = p2.email and p1.id <> p2.id)
group by p1.email;