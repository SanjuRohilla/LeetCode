# Write your MySQL query statement below
Select A.student_id, A.student_name, A.subject_name, COUNT(E.subject_name) as attended_exams 
from (Select * from Students cross join Subjects ) A left join Examinations E on 
A.student_id = E.student_id and
A.subject_name = E.subject_name group by A.student_id,A.student_name,A.subject_name

Order By A.student_id,A.subject_name