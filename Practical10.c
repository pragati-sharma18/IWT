<!DOCTYPE html>
<html>
<head>
    <title>Image Map</title>
</head>
<body>

    <h1>Clickable Image Map</h1>

    <img src="shapes.png" usemap="#shapemap"
         width="400" height="200" alt="Shapes">

    <map name="shapemap">
        <area shape="rect"
              coords="0,0,130,200"
              href="https://www.google.com"
              alt="Rectangle">

        <area shape="circle"
              coords="200,100,50"
              href="https://www.wikipedia.org"
              alt="Circle">

        <area shape="rect"
              coords="270,0,400,200"
              href="https://www.openai.com"
              alt="Last shape">
    </map>

</body>
</html>
