/* Write your T-SQL query statement below */
DECLARE @last_person_id INT;
DECLARE @cumulative_sum INT;

SET @cumulative_sum = 0;
SET @last_person_id = null;

SELECT @cumulative_sum = @cumulative_sum + q.weight,
       @last_person_id = CASE 
                          WHEN @cumulative_sum < 1001 THEN q.person_id
                          ELSE @last_person_id
                         END
FROM Queue q
ORDER BY q.turn;

select top 1 person_name from Queue where person_id =  @last_person_id