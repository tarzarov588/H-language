<condition>
     writing=true
       $IF (idade >= 18) {
        show("Maior de idade!");
          }

   connect, $ELSE(

    $ELSE() {
        show("Menor de idade!");
    } )
</condition>
