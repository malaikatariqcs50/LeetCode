SELECT
    b.player_id,
    b.event_date,
    SUM(a.games_played) AS games_played_so_far
FROM Activity b
JOIN Activity a
    ON a.player_id = b.player_id
    AND b.event_date >= a.event_date
GROUP BY b.player_id, b.event_date;