String homePagePart      = F(R"=====(
<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>NoyZee</title>
</head>

<body style="
    margin:0;
    padding:0;
    background:#202020;
    font-family:Arial,sans-serif;
    color:white;
">

    <div style="
        display:flex;
        justify-content:center;
        align-items:center;
        gap:20px;
        height:100vh;
    ">

        <button onclick="octaveDown()" style="
            padding:20px 30px;
            font-size:18px;
            background:#3498db;
            color:white;
            border:none;
            border-radius:10px;
            cursor:pointer;
        ">
            Octave Down
        </button>

        <button onclick="reset()" style="
            padding:20px 30px;
            font-size:18px;
            background:#e67e22;
            color:white;
            border:none;
            border-radius:10px;
            cursor:pointer;
        ">
            Reset
        </button>

                <button onclick="octaveUp()" style="
            padding:20px 30px;
            font-size:18px;
            background:#4C212A;
            color:white;
            border:none;
            border-radius:10px;
            cursor:pointer;
        ">
            Octave Up
        </button>

    </div>

    <script>
        function octaveDown() {
            fetch('/octaveDown');
        }

        function octaveUp() {
            fetch('/octaveUp');
        }

                function reset() {
            fetch('/reset');
        }
    </script>

</body>
</html>
)=====");