WITH product_counts AS (
SELECT customer_id, product_id, COUNT(*) AS cnt FROM Orders o
GROUP BY customer_id, product_id
),

ranks AS (
SELECT customer_id, product_id, RANK() OVER(PARTITION BY customer_id ORDER BY cnt DESC) AS rnk
FROM product_counts
)

SELECT r.customer_id, r.product_id, p.product_name
FROM ranks r
JOIN Products p ON p.product_id = r.product_id
WHERE r.rnk = 1