WITH RECURSIVE hierarchy AS (
    SELECT employee_id
    FROM Employees
    WHERE manager_id = 1

    UNION

    SELECT e.employee_id
    FROM Employees e
    JOIN hierarchy h
    ON e.manager_id = h.employee_id
)
SELECT * FROM hierarchy WHERE employee_id != 1;