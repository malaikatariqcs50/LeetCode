SELECT p.player_id, p.player_name,
COUNT(*) AS grand_slams_count
FROM PLayers p
JOIN (
    SELECT Wimbledon AS player_id FROM Championship
    UNION ALL
    SELECT Fr_opon FROM Championship
    UNION ALL
    SELECT US_open FROM Championship
    UNION ALL
    SELECT Au_open FROM Championship
) c
ON p.player_id = c.player_id
GROUP BY p.player_id, p.player_name