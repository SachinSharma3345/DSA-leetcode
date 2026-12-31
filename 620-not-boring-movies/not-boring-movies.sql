# Write your MySQL query statement below
select * from Cinema  C where C.id % 2 != 0 and C.description != "boring" order by rating desc;   