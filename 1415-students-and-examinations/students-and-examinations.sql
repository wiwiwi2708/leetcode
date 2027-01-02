# Write your MySQL query statement below
select new_table.student_id, new_table.student_name, new_table.subject_name, count(e.student_id) as attended_exams 
from Examinations as e
right join (select st.student_id, st.student_name , sub.subject_name
from students as st
cross join Subjects  as sub) as new_table
on e.student_id = new_table.student_id and  e.subject_name = new_table.subject_name 
group by new_table.student_id,new_table.subject_name
order by student_id, subject_name