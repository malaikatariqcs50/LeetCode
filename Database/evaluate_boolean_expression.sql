-- Write your query below
SELECT e.left_operand, e.operator, e.right_operand,
CASE
    WHEN e.operator = '>' THEN (
        CASE WHEN lv.value > rv.value THEN 'true'
        ELSE 'false'
        END
    )
    WHEN e.operator = '<' THEN (
        CASE WHEN lv.value < rv.value THEN 'true'
        ELSE 'false'
        END
    )
    WHEN e.operator = '=' THEN (CASE WHEN lv.value = rv.value THEN 'true' ELSE 'false'
          END)
    ELSE 'false'
    END
AS value
FROM expressions e
JOIN variables lv ON lv.name = e.left_operand
JOIN variables rv ON rv.name = e.right_operand

