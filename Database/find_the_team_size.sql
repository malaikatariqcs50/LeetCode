SELECT a.employee_id,
    (SELECT COUNT(*)
     FROM Employee b
     WHERE a.team_id = b.team_id) AS team_size
FROM Employee a;

SELECT employee_id, COUNT(*) OVER(PARTITION BY team_id) AS team_size
FROM Employee;

Group by gives only one row,
Partition by gives all the rows even after sum/count;