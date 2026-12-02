<!DOCTYPE html>
<html>
<head>
    <title>Student Details Form</title>
</head>
<body>

    <h1>Student Details</h1>

    <form>
        <label>Name:</label>
        <input type="text" name="name">
        <br><br>

        <label>Email:</label>
        <input type="email" name="email">
        <br><br>

        <label>Gender:</label>
        <input type="radio" name="gender" value="Male"> Male
        <input type="radio" name="gender" value="Female"> Female
        <br><br>

        <label>Hobbies:</label>
        <input type="checkbox" name="hobby" value="Reading"> Reading
        <input type="checkbox" name="hobby" value="Music"> Music
        <input type="checkbox" name="hobby" value="Sports"> Sports
        <br><br>

        <input type="submit" value="Submit">
        <input type="reset" value="Reset">
    </form>

</body>
</html>
