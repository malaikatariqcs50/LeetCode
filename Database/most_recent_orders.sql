WITH ranks AS (
    SELECT
        product_id,
        order_id,
        order_date,
        ROW_NUMBER() OVER(
            PARTITION BY product_id
            ORDER BY order_date DESC, order_id DESC
        ) AS rn
    FROM Orders
)

SELECT
    p.product_name,
    p.product_id,
    r.order_id,
    r.order_date
FROM Products p
JOIN ranks r ON r.product_id = p.product_id
WHERE r.rn <= 3
ORDER BY p.product_id, r.order_date DESC, r.order_id DESC;