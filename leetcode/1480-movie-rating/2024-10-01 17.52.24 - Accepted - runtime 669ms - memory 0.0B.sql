SELECT results 
FROM (
    SELECT TOP 1 u.name AS results 
    FROM Users u
    JOIN (
        SELECT user_id, COUNT(*) AS totalRating 
        FROM MovieRating 
        GROUP BY user_id
    ) AS r ON r.user_id = u.user_id 
    ORDER BY r.totalRating DESC, u.name
) AS userResult

UNION all

SELECT results 
FROM (
    SELECT TOP 1 m.title AS results 
    FROM Movies m
    JOIN (
        SELECT movie_id, SUM(rating * 1.0) / COUNT(*) AS avrg 
        FROM MovieRating 
        GROUP BY YEAR(created_at), MONTH(created_at), movie_id
        HAVING YEAR(created_at) = 2020 AND MONTH(created_at) = 2
    ) AS r ON r.movie_id = m.movie_id 
    ORDER BY r.avrg DESC, m.title
) AS movieResult;