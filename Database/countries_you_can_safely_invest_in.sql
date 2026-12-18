SELECT c.name AS country FROM Country c 
JOIN Person p ON LEFT(p.phone_number, 3) = c.country_code
JOIN Calls ca ON ca.caller_id = p.id OR p.id = ca.callee_id
GROUP BY c.name
HAVING AVG(ca.duration) > (SELECT AVG(duration) FROM Calls)