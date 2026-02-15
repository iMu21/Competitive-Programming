SELECT 
cast(round(
    SUM(
    CASE WHEN m_date = event_date THEN 1.0
    ELSE 0.0
    END
)
    /
    COUNT(DISTINCT a.player_id),2
    ) as numeric(36,2)) as fraction 
 FROM Activity  a
join (select player_id, DATEADD(day, 1, MIN(event_date)) AS m_date
from Activity
group by player_id)  aa on a.player_id = aa.player_id