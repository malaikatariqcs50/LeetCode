SELECT d.name AS Department, e.name AS Employee, e.salary AS Salary
FROM Employee e
JOIN Department d ON e.departmentId = d.id
WHERE e.salary = (
    SELECT MAX(a.salary) FROM Employee a
    WHERE a.departmentId = e.departmentId
);

WITH salary_rank AS (
    SELECT d.name AS Department, e.name AS Employee, e.salary AS Salary,
    RANK() OVER(PARTITION BY e.departmentId ORDER BY e.salary DESC) AS rnk
    FROM Employee e
    JOIN Department d ON e.departmentId = d.id
)

SELECT Department, Employee, Salary
FROM salary_rank
WHERE rnk = 1;