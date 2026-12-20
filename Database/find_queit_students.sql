WITH ranked AS (
    SELECT exam_id, student_id, score,
           MAX(score) OVER(PARTITION BY exam_id) AS highest,
           MIN(score) OVER(PARTITION BY exam_id) AS lowest
    FROM Exam
)

SELECT student_id FROM ranked
GROUP BY student_id
HAVING MAX(
    CASE WHEN score = highest OR score = lowest THEN 1
    ELSE 0
) = 0
ORDER BY student_id;