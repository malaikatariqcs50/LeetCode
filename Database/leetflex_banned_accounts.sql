SELECT a.account_id FROM LogInfo a
WHERE account_id IN (
SELECT b.account_id FROM LogInfo b WHERE a.account_id = b.account_id AND a.ip_address != b.ip_address AND
a.login < b.logout AND b.login < a.logout
)