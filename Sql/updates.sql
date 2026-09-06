USE startingsql;
SELECT  * FROM Users;

UPDATE Users SET date_of_birth ='2005-11-23'WHERE name = 'Matter';
UPDATE Users SET date_of_birth ='2005-09-20'WHERE name = 'monika';
UPDATE Users SET email='matterhogya@321'WHERE name = 'matter';

DELETE FROM Users WHERE name='Naman';
INSERT INTO Users VALUES(6,'Badshah','Female','2002-06-04','Badu@345@gmail.com',DEFAULT);


