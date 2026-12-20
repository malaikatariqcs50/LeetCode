WITH RECURSIVE subtasks AS (
SELECT a.task_id, a.subtasks_count FROM Tasks a 
UNION ALL
SELECT b.task_id, b.subtasks_count-1 FROM subtasks b
WHERE subtasks_count>1
)

SELECT s.task_id, s.subtasks_count AS subtask_id FROM subtasks s
LEFT JOIN Executed e ON e.task_id = s.task_id AND e.subtask_id = s.subtasks_count 
WHERE e.subtask_id IS NULL
ORDER BY s.task_id, sub_task_id;