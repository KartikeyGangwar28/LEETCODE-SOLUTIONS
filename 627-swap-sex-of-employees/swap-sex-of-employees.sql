-- Write your PostgreSQL query statement below
-- ALTER TABLE Salary
-- UPDATE Salary
-- SET sex = CASE
--     WHEN sex = 'm' THEN 'f'
--     WHEN sex = 'f' THEN 'm'
-- END;
UPDATE Salary
SET sex=CASE
  WHEN sex='m' then 'f'
  WHEN sex='f' THEN 'm'
END;