SHOW DATABASES ;
CREATE DATABASE IF NOT EXISTS hello;

SHOW DATABASES ;

CREATE TABLE IF NOT EXISTS Students(
    stud_id INT AUTO_INCREMENT PRIMARY KEY,
    name varchar(30) NOT NULL  ,
    age INT CHECK ( age>=18 ) NOT NULL ,
    college varchar(60) NOT NULL DEFAULT 'IIT MADRAS'

);
INSERT INTO Students(name,age) VALUES('Hemant',18);

SELECT * FROM Students;
ALTER TABLE Students ADD COLUMN Email_id varchar(50) NOT NULL;
USE hello;
SHOW TABLES ;

SELECT * FROM Students;