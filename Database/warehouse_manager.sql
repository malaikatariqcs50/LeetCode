SELECT w.name, 
SUM(w.units * p.width * p.height * p.length) 
AS volume
FROM Warehouse w
JOIN Products p
ON p.product_id = w.product_id
GROUP BY w.name;