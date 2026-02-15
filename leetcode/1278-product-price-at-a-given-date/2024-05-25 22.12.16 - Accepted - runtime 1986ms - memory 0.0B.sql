select p.product_id, COALESCE(
 (select top 1 pp.new_price
 from Products pp
 where p.product_id =pp.product_id and pp.change_date<'2019-08-17'
 order by pp.change_date desc),10
) as price

from (select distinct product_id from Products) p