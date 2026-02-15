/* Write your T-SQL query statement below */

select e.name from Employee e join  (
select
 managerId as id ,
 count(*) as reportCount from Employee 
where managerId is not null
group by managerId) as manager on e.id = manager.id
where manager.reportCount>4 