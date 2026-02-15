SELECT
    Round(AVG(
        case when d.order_date=d.customer_pref_delivery_date then 1.0
        else 0.0
        end
        )*100.0,2) as immediate_percentage 
FROM Delivery d
join 
(
    select MIN(order_date) as order_date,
    customer_id as customer_id
    from Delivery group by customer_id
) dd on d.customer_id = dd.customer_id

where d.order_date=dd.order_date
