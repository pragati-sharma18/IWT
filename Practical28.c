<!DOCTYPE html>
<html>
<head>
<title>CSS Animation</title>
<style>
.box {
    width: 100px;
    height: 100px;
    background: crimson;
    position: relative;
    animation: move 4s infinite alternate;
}

@keyframes move {
    from {
        left: 0;
    }
    to {
        left: 250px;
    }
}
</style>
</head>
<body>
<h2>CSS Animation</h2>
<div class="box"></div>
</body>
</html>
