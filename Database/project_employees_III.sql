SELECT p.project_id, p.employee_id
FROM Project p
JOIN Employee e ON e.employee_id = p.employee_id
WHERE e.experience_years = (
             SELECT MAX(a.experience_years) 
FROM Employee a JOIN Project b ON a.employee_id = b.employee_id
WHERE b.project_id = p.project_id
);

WITH ranks AS (
    SELECT p.project_id, p.employee_id,
    RANK() OVER(PARTITION BY p.project_id ORDER BY e.experience_years DESC) AS rnk
    FROM Project p
    JOIN Employee e ON e.employee_id = p.employee_id
);

SELECT project_id, employee_id FROM ranks WHERE rnk = 1;