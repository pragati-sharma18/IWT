<!DOCTYPE html>
<html>
<head>
    <title>Feedback Form</title>
</head>
<body>

    <h1>Feedback Form</h1>

    <form>
        <label>Name:</label>
        <input type="text" name="name">
        <br><br>

        <label>Select Department:</label>
        <select name="department">
            <option>CSE</option>
            <option>IT</option>
            <option>ECE</option>
            <option>Mechanical</option>
        </select>
        <br><br>

        <label>Feedback:</label>
        <br>
        <textarea name="feedback" rows="5" cols="30"></textarea>
        <br><br>

        <input type="submit" value="Submit">
    </form>

</body>
</html>
