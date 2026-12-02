<!DOCTYPE html>
<html>
<head>
    <title>JavaScript Calculator</title>
</head>
<body>

    <h1>Simple Calculator</h1>

    <input type="number" id="num1" placeholder="First Number">
    <input type="number" id="num2" placeholder="Second Number">

    <br><br>

    <button onclick="calculate('+')">Add</button>
    <button onclick="calculate('-')">Subtract</button>
    <button onclick="calculate('*')">Multiply</button>
    <button onclick="calculate('/')">Divide</button>

    <h2 id="result">Result:</h2>

    <script>
        function calculate(operator) {
            let a = Number(document.getElementById("num1").value);
            let b = Number(document.getElementById("num2").value);
            let result;

            if (operator === '+')
                result = a + b;
            else if (operator === '-')
                result = a - b;
            else if (operator === '*')
                result = a * b;
            else if (operator === '/') {
                if (b === 0) {
                    document.getElementById("result").innerHTML =
                        "Division by zero is not possible";
                    return;
                }
                result = a / b;
            }

            document.getElementById("result").innerHTML =
                "Result: " + result;
        }
    </script>

</body>
</html>
