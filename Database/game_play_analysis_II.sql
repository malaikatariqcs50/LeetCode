SELECT a.player_id, a.device_id
FROM Activity account_id
JOIN Activity b ON a.player_id = b.player_id AND a.event_date > b.event_date
WHERE b.event_date IS NULL