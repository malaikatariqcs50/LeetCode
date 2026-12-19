WITH ranks AS (
SELECT transaction_id, day, amount,
RANK() OVER(PARTITION BY day ORDER BY amount DESC) AS rnk
FROM Transactions
)

SELECT transaction_id, day, amount FROM
ranks WHERE rnk = 1