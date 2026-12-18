SELECT DISTINCT l.page_id AS recommended_pages FROM Likes l 
JOIN Friendship f ON f.user1_id = l.user_id OR f.user2_id = l.user_id
WHERE (f.user1_id = '1' OR f.user2_id = '1')
AND
l.page_id NOT IN (
    SELECT a.page_id FROM Likes a WHERE a.user_id = 1
);