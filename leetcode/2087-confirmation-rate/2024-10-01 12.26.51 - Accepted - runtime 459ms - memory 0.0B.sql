/* Write your T-SQL query statement below */
select 
s.user_id as user_id,
ROUND(
sum(
    Case
        When c.action is not null and c.action = 'confirmed'     then 1.0
        else 0.0
    end 
)
/
count(*),2) as confirmation_rate 
from Signups s
left join Confirmations c on s.user_id = c.user_id
group by s.user_id