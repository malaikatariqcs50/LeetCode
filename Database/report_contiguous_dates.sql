With dates AS (
SELECT fail_date AS date, 'failed' AS state
From Failed Where fail_date between '2019-01-01' AND '2019-12-31'

Union all

SELECT success_date AS date, 'succeeded' AS state
From Succeeded Where success_date between '2019-01-01' AND '2019-12-31'
),

grouped AS (
Select 
date, state
Date_sub(Interval Row number() Over(partition by state order by date) day, date) As grp
FROM dates
)

Select state as period_state, Min(date) as start_date, max(date) as end_date
From grouped
Group by state, grp 
Order by start_date
