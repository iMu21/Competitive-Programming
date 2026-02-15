/* Write your T-SQL query statement below */
with incomeCategories as(
    select 'Low Salary' as category
    union all
    select 'Average Salary'
    union all 
    select 'High Salary'
)

select ic.category,
IIF(acc.accounts_count is null,0,acc.accounts_count) as accounts_count
from incomeCategories ic
left join 
(
select acc.category, count(*) as accounts_count
from (select 
case when income < 20000 then 'Low Salary'
     when income > 50000 then 'High Salary'
     else 'Average Salary'
end as category
from Accounts) acc
group by acc.category
) acc on acc.category = ic.category