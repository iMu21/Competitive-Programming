select 
convert(varchar,year(trans_date)) + '-' + format(month(trans_date),'00') as month,
country as country,
count(*) as trans_count,
sum(
    case when state = 'approved' then 1 else 0 end
) as approved_count,
sum(
    amount
) as trans_total_amount,
sum(
    case when state = 'approved' then amount else 0 end
) as approved_total_amount
from Transactions
group by country,year(trans_date),month(trans_date)
