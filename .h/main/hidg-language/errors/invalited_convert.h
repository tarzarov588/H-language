<variables>
    $VAR idade["string"]("abc")
</variables>

execute as; {
    convert(idade, ["int"])
    show(idade)
}

Code Result =

Conversion Error:
...abc... *Not convert "abc" from string for int
   ^^^
