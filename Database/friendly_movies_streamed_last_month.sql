SELECT DISTINCT c.title FROM Content c
JOIN TVProgram p ON p.content_id = c.content_id
WHERE p.program_date >= '2020-06-01' AND p.program_date < '2020-07-01' AND
c.kids_content = 'Y' AND c.content_type = 'Movies';